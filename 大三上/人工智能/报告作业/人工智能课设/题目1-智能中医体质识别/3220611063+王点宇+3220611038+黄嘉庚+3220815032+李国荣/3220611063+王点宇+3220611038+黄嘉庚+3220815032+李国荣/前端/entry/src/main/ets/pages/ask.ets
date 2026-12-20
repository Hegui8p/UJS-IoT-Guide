import prompt from '@ohos.promptAction';
import promptAction from '@ohos.promptAction';
import http from '@ohos.net.http';
import router from '@ohos.router';

@Entry
@Component
struct QuestionnairePage {
  @State currentQuestionIndex: number = 0;
  @State selectedOptionIndex: number = 0;
  @State answers: string[] = [];
  @State myphone: string = router.getParams()['myphone'];
  @State isLoading: boolean = true;

  private questions: Array<{ question: string, options: string[] }> = [];

  initAnswers() {
    this.answers = new Array(64).fill("没有");
  }

  send(): void {
    const url = `http://127.0.0.1:5000/insert_user_answers`;
    const httpRequest = http.createHttp();
    
    const requestData = {
      username: this.myphone,
      answers: this.answers
    };
    
    const requestOption = {
      method: http.RequestMethod.POST,
      url: url,
      header: {
        'Content-Type': 'application/json'
      },
      extraData: JSON.stringify(requestData)
    };
    
    console.info('发送请求数据:', JSON.stringify(requestData));
    
    httpRequest.request(requestOption.url, requestOption, (err, data) => {
      if (!err) {
        try {
          const response = JSON.parse(data.result.toString());
          console.info('服务器响应:', response);
          
          if (response.message) {
            promptAction.showToast({
              message: '提交成功',
              duration: 3000
            });
            router.back();
          } else {
            promptAction.showToast({
              message: '提交失败：' + (response.error || '未知错误'),
              duration: 3000
            });
          }
        } catch (error) {
          console.error('解析响应失败:', error);
          promptAction.showToast({
            message: '提交失败：响应格式错误',
            duration: 3000
          });
        }
      } else {
        console.error('请求失败:', err);
        promptAction.showToast({
          message: '网络请求失败，请稍后再试',
          duration: 3000
        });
      }
    });
  }

  async aboutToAppear() {
    try {
      const url = `http://127.0.0.1:5000/get_questions`;
      const httpRequest = http.createHttp();
      const requestOption = {
        method: http.RequestMethod.GET,
        url: url,
        header: {
          'Content-Type': 'application/json'
        }
      };

      httpRequest.request(requestOption.url, requestOption, (err, data) => {
        if (!err) {
          try {
            const result = JSON.parse(data.result.toString());
            this.questions = result.data;
            this.initAnswers();
            console.info('Received questions:', JSON.stringify(this.questions));
          } catch (parseError) {
            console.error('Error parsing questions:', parseError);
            promptAction.showToast({
              message: '解析问题数据失败',
              duration: 3000
            });
          }
        } else {
          console.error('Request failed:', err);
          promptAction.showToast({
            message: '获取问题失败',
            duration: 3000
          });
        }
        this.isLoading = false;
      });
    } catch (error) {
      console.error('Error in aboutToAppear:', error);
      this.isLoading = false;
      promptAction.showToast({
        message: '网络请求异常',
        duration: 3000
      });
    }
  }

  handleOptionSelect(index: number): void {
    this.selectedOptionIndex = index;
    this.answers[this.currentQuestionIndex] = this.questions[this.currentQuestionIndex].options[index];
    console.info(`选择了选项 ${index + 1}: ${this.answers[this.currentQuestionIndex]}`);
  }

  goToPreviousQuestion(): void {
    if (this.currentQuestionIndex > 0) {
      this.currentQuestionIndex -= 1;
      this.selectedOptionIndex = this.answers[this.currentQuestionIndex]
        ? this.questions[this.currentQuestionIndex].options.indexOf(this.answers[this.currentQuestionIndex]) : 0;
    } else {
      promptAction.showToast({
        message: '已经是第一题了'
      });
    }
  }

  goToNextQuestion(): void {
    if (this.currentQuestionIndex < this.questions.length - 1) {
      this.currentQuestionIndex += 1;
      this.selectedOptionIndex = this.answers[this.currentQuestionIndex]
        ? this.questions[this.currentQuestionIndex].options.indexOf(this.answers[this.currentQuestionIndex]) : 0;
    } else {
      AlertDialog.show({
        title: "确认提交",
        message: "请确认是否提交答案？",
        autoCancel: true,
        alignment: DialogAlignment.Center,
        primaryButton: {
          value: "取消",
          action: () => {
            console.info("用户选择取消");
            promptAction.showToast({
              message: "取消提交",
              duration: 3000
            });
          }
        },
        secondaryButton: {
          value: "确定",
          action: () => {
            console.info("用户选择提交");
            this.send();
          }
        }
      });
    }
  }

  build() {
    Stack() {
      Image($r('app.media.bj'))
        .objectFit(ImageFit.Cover)
        .width('100%')
        .height('100%')

      if (this.isLoading) {
        Column() {
          LoadingProgress()
            .width(50)
            .height(50)
          Text('加载中...')
            .fontSize(16)
            .margin({ top: 10 })
        }
        .width('100%')
        .height('100%')
        .justifyContent(FlexAlign.Center)
      } else if (this.questions.length > 0) {
        Column() {
          Text(`问题：${this.currentQuestionIndex + 1}/${this.questions.length}`)
            .fontSize(25)
            .fontWeight(FontWeight.Bold)
            .textAlign(TextAlign.Start)
            .margin({ top: 20, bottom: 0 })
            .fontColor('#626463')
            .width('100%')

          Text(this.questions[this.currentQuestionIndex].question)
            .fontSize(28)
            .fontWeight(FontWeight.Bold)
            .textAlign(TextAlign.Start)
            .margin({ top: 15, bottom: 20 })
            .fontColor('#626463')
            .width('100%')

          Column() {
            ForEach(this.questions[this.currentQuestionIndex].options, (option, index) => {
              Button(option)
                .width('90%')
                .height(60)
                .margin({ top: 10 })
                .backgroundColor(this.selectedOptionIndex === index ? '#628049' : '#FFFFFF')
                .fontColor(this.selectedOptionIndex === index ? '#FFFFFF' : '#484745')
                .fontSize(20)
                .borderRadius(10)
                .onClick(() => this.handleOptionSelect(index))
            })
          }
          .width('100%')
          .padding(20)
          .backgroundColor('#FFFFFF')
          .borderRadius(20)
          .margin({ bottom: 12 })

          Row({ space: 20 }) {
            Text('上一题')
              .width('45%')
              .height(60)
              .backgroundColor('#62804a')
              .fontColor('#FFFFFF')
              .fontSize(20)
              .borderRadius(10)
              .textAlign(TextAlign.Center)
              .onClick(() => this.goToPreviousQuestion())

            Text(this.currentQuestionIndex === this.questions.length - 1 ? '提交' : '下一题')
              .width('45%')
              .height(60)
              .backgroundColor('#62804a')
              .fontColor('#FFFFFF')
              .fontSize(20)
              .borderRadius(10)
              .textAlign(TextAlign.Center)
              .onClick(() => this.goToNextQuestion())
          }
          .justifyContent(FlexAlign.Center)
          .margin({ top: 20 })
        }
        .width('100%')
        .padding({ top: 45, left: 25, bottom: 25, right: 25 })
      } else {
        Column() {
          Text('加载失败，请重试')
            .fontSize(16)
        }
        .width('100%')
        .height('100%')
        .justifyContent(FlexAlign.Center)
      }
    }
  }
}