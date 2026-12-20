import prompt from '@ohos.promptAction';
import promptAction from '@ohos.promptAction';
import http from '@ohos.net.http';
import router from '@ohos.router';


@Entry
@Component
struct QuestionnairePage {
  @State myphone:string = router.getParams()['myphone'];
  @State highestConstitution: string = ''; // 默认最高体质类型
  @State advice: string = ''; // 默认调养建议
  @State scores: { [key: string]: number } = { // 默认各体质分数
    "平和体质": 15,
    "气虚体质": 690,
    "气郁体质": 630,
    "湿热体质": 610,
    "特禀体质": 610,
    "痰湿体质": 605,
    "血瘀体质": 610,
    "阳虚体质": 630,
    "阴虚体质": 625
  };

  async aboutToAppear() {
    // 构建请求 URL
    const url = `http://127.0.0.1:5000/get_constitution_scores?username=${encodeURIComponent(this.myphone)}`;

    // 创建 HTTP 请求对象
    const httpRequest = http.createHttp();

    // 定义请求选项
    const requestOption = {
      method: http.RequestMethod.GET,
      url: url,
      header: {
        'Content-Type': 'application/json'
      }
    };

    // 发送请求
    httpRequest.request(requestOption.url, requestOption, (err, data) => {
      if (!err) {
        const result = JSON.parse(data.result.toString());
        this.highestConstitution = result.data.highest_constitution;
        this.advice = result.data.advice;
        this.scores = result.data.scores;
      } else {
        promptAction.showToast({
          message: '网络请求失败，请稍后再试',
          duration: 3000
        });
      }
    });
  }

  build() {
    Stack() {
      // 背景图片
      Image($r('app.media.bj'))
        .objectFit(ImageFit.Cover)
        .width('100%')
        .height('100%')

      // 内容区域
      Column() {
        // 显示最高体质类型
        Text(`最高体质类型: ${this.highestConstitution}`)
          .fontSize(25)
          .fontWeight(FontWeight.Bold)
          .fontColor('#484745')
          .fontWeight(FontWeight.Bold)
          .margin({ bottom: 10 })

        // 显示调养建议
        Text(`调养建议: ${this.advice}`)
          .fontSize(18)
          .fontColor('#484745')
          .fontWeight(FontWeight.Bold)
          .margin({ bottom: 40 })

        // 显示各体质分数为柱状图
        if (Object.keys(this.scores).length > 0) {
          Text('体质分数柱状图:')
            .fontSize(18)
            .fontColor('#484745')
            .fontWeight(FontWeight.Bold)
            .margin({ bottom: 10 })

          Column(){
            ForEach(Object.entries(this.scores), ([key, value]) => {
              Row() {
                Text(key)
                  .fontSize(16)
                  .fontColor('#484745')
                  .fontWeight(FontWeight.Bold)
                  .margin({ bottom: 5 })

                // 使用 Row 模拟柱状图
                Row() {
                  Text('') // 占位元素
                    .width(`${value * 50}px`) // 根据分数动态调整宽度
                    .height(20)
                    .backgroundColor('#62804A')
                    .borderRadius(4) // 圆角边框
                }
                .margin({ bottom: 5 ,left:5,right:5})

                Text(value.toString())
                  .fontSize(14)
                  .fontColor('#484745')
                  .fontWeight(FontWeight.Bold)
              }
              .margin({ bottom: 10 })
              .width('100%')
              .align(Alignment.Start)
            })
          }
          .backgroundColor('#ffffff')
          .padding(20)
          .borderRadius(20)

        }
      }
      .width('100%')
      .padding({ top: 45, left: 25, bottom: 25, right: 25 })
    }
  }
}
