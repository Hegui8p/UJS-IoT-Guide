import router from '@ohos.router';
import AppContext from '@ohos.app.ability.common';
import promptAction from '@ohos.promptAction';
import http from '@ohos.net.http';
import prompt from '@ohos.promptAction';

@CustomDialog struct CustomBatteryDialog {

  controller: CustomDialogController; // 定义controller
  // @Link money:number
  @State chong:number=0
  @Link myphone:string
  chongzhi() {

    // 构建请求 URL
    const url = `http://localhost/qxjj/14chongzhi?phone=${encodeURIComponent(this.myphone)}&amount=${encodeURIComponent(this.chong)}`;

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
    console.log('chong')
    // 发送请求
    httpRequest.request(requestOption.url, requestOption, (err, data) => {
      if (!err) {
        let result = JSON.parse(data.result.toString());
        prompt.showToast({
          message: result.message // 显示后端返回的消息
        });
        console.log(result)

      } else {
        promptAction.showToast({
          message: '网络请求失败，请稍后再试', // "Network request failed, please try again later"
          duration: 3000
        });
      }
    });

  }

  build() {
    Stack() {
      Column() {
        Text('请输入充值金额')
          .fontSize(20)
          .margin({top: 15})
        TextInput()
          .width('80%')
          .margin(15)
          .type(InputType.Number)
          .onChange(data=>{
            this.chong =Number(data);
          }
          )
        Text()
          .size({width: "100%", height: "2px"})
          .backgroundColor("#bebbc1")
          .margin({top: 15})
        Row() {
          Text("关闭")
            .height("100%")
            .fontColor(Color.Red)
            .layoutWeight(1)
            .textAlign(TextAlign.Center)
            .fontSize(18)
            .onClick(() => {
              this.controller.close(); // 关闭弹窗
            })
          Text()
            .size({width: "2px", height: "100%"})
            .backgroundColor("#bebbc1")
          Text("确认")
            .textAlign(TextAlign.Center)
            .fontSize(18)
            .fontColor("#317ef5")
            .height("100%")
            .layoutWeight(1)
            .onClick(() => {
              this.chongzhi()
              this.controller.close(); // 关闭弹窗
              // this.money =Number(this.chong)+Number(this.money);
              // console.info(this.money+'块');
            })
        }
        .height(45)
        .width('100%')
      }
      .backgroundColor("#e6ffffff")
      .borderRadius(20)
    }
    .padding({left: 40, right: 40})
    .width("100%")
  }
}


@Entry
@Component
struct Wallet {
  @State myphone:string = router.getParams()['myphone'];
  @State money:number = 0;
  // 创建一个controller
  controller: CustomDialogController = new CustomDialogController({
    builder: CustomBatteryDialog({myphone:$myphone}), // 弹框的构造器
    cancel: () => {
      console.log("cancel")         // 点击蒙层的回调
    },
    autoCancel: true,               // 允许点击蒙层关闭弹窗
    customStyle: true               // 使用自定义样式
  });

  async aboutToAppear() {

    // 构建请求 URL
    const url = `http://localhost/qxjj/12quary_money?phone=${encodeURIComponent(this.myphone)}`;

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
        this.money=result.data.money
      } else {
        promptAction.showToast({
          message: '网络请求失败，请稍后再试', // "Network request failed, please try again later"
          duration: 3000
        });
      }
    });

  }

  build() {
    Row() {
      Column() {

        Image($rawfile('detail/money.png'))
          .size({width: 80,height: 80})
          .margin(30)
        Text("我的零钱")
          .fontSize(20)
          .margin(10)
        Text('￥'+this.money.toString())
          .fontSize(50)
          .fontWeight(FontWeight.Bold)
          .margin({right:15,top:10})

        Button("充值")
          .height(50)
          .width(200)
          .fontSize(20)
          .fontColor('#ffffff')
          .backgroundColor('#6B9D68')
          .margin({ top: 40 ,bottom: 20})
          .type(ButtonType.Normal)
          .borderRadius(8)
          .onClick(function() {
            this.controller.open()    // 打开弹窗
            setInterval(() => {
              this.aboutToAppear()
            },1000)
          }.bind(this))
      }
      .width('100%')
    }
    .height('100%')
  }
}