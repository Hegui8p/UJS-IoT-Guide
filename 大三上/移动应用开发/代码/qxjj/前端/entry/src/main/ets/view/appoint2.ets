// @ts-nocheck
import router from '@ohos.router';
import promptAction from '@ohos.promptAction';
import http from '@ohos.net.http';
import prompt from '@ohos.promptAction';
@Component
export default struct Appoint2 {
  @Link myphone:string
  @State id:string=''
  // 创建一个controller
  controller: CustomDialogController = new CustomDialogController({
    builder: CustomBatteryDialog({ id: $id }), // 弹框的构造器
    cancel: () => {
      console.log("cancel")         // 点击蒙层的回调
    },
    autoCancel: true,               // 允许点击蒙层关闭弹窗
    customStyle: true               // 使用自定义样式
  });

  @State appointList:Array<ItemType> =[
    // {
    //   teach_name:'张老师',
    //   teach_phone:'13800138000',
    //   teach_sub:'语文',
    //   date:'2024.12.7 星期六',
    //   time:'8:30'
    // },
    // {
    //   teach_name:'张老师',
    //   teach_phone:'13800138000',
    //   teach_sub:'语文',
    //   date:'2024.12.7 星期六',
    //   time:'8:30'
    //
    // },
  ]

  async aboutToAppear() {
    // 构建请求 URL
    const url = `http://localhost/qxjj/24mei_qiandao?phone=${encodeURIComponent(this.myphone)}&qiandao=已上课`;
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
    console.log('dai')
    // 发送请求
    httpRequest.request(requestOption.url, requestOption, (err, data) => {
      if (!err) {
        const result = JSON.parse(data.result.toString());
        if(result.success){
          this.appointList = result.data
        }
        else{
          this.appointList =[]
        }
      } else {
        promptAction.showToast({
          message: '网络请求失败，请稍后再试', // "Network request failed, please try again later"
          duration: 3000
        });
      }
    });
    setTimeout(() => {
      this.aboutToAppear()
    },500)
  }

  build() {
    Column(){
      Scroll() {
        List({ space: 10, initialIndex: 0 }) {
          ForEach(this.appointList, (item:ItemType, index: number) => {
            ListItem() {
              Row(){
                Column() {
                  Text(item.teach_name)
                    .fontSize(20)
                    .fontColor($r('app.color.color_white'))
                    .margin({ bottom: 5 })
                    .textAlign(TextAlign.Start)
                    .width(250)
                  Text('手机号：' + item.teach_phone)
                    .fontSize(20)
                    .fontColor($r('app.color.color_white'))
                    .margin({ bottom: 5 })
                    .textAlign(TextAlign.Start)
                    .width(250)
                  Text('科目：' + item.teach_sub)
                    .fontSize(20)
                    .fontColor($r('app.color.color_white'))
                    .margin({ bottom: 5 })
                    .textAlign(TextAlign.Start)
                    .width(250)
                  Text('日期：' + item.date)
                    .fontSize(20)
                    .fontColor($r('app.color.color_white'))
                    .margin({ bottom: 5 })
                    .textAlign(TextAlign.Start)
                    .width(250)
                  Text('时间：' + item.time)
                    .fontSize(20)
                    .fontColor($r('app.color.color_white'))
                    .width(250)
                    .margin({ bottom: 5 })
                    .textAlign(TextAlign.Start)
                }
                .padding({ top: 20, bottom: 20 ,left:10})

                if(item.pingjia=='待评价'){
                  Column() {
                    Text('评')
                      .fontSize(20)
                      .fontColor($r('app.color.color_black'))
                      .margin({ top: 10, bottom: 10 })
                    Text('价')
                      .fontSize(20)
                      .fontColor($r('app.color.color_black'))
                      .margin({ bottom: 10 })
                  }
                  .backgroundColor('#FAB12F')
                  .width('10%')
                  .borderRadius(10)
                  .onClick(() => {
                    this.id = item.id
                    this.controller.open()
                  })
                }
                else{
                  Column() {
                    Text('已')
                      .fontSize(20)
                      .fontColor($r('app.color.color_black'))
                      .margin({ top: 10, bottom: 10 })
                    Text('评')
                      .fontSize(20)
                      .fontColor($r('app.color.color_black'))
                      .margin({ bottom: 10 })
                    Text('价')
                      .fontSize(20)
                      .fontColor($r('app.color.color_black'))
                      .margin({ bottom: 10 })
                  }
                  .backgroundColor('#cccccc')
                  .width('10%')
                  .borderRadius(10)
                }
              }
            }
            .margin({right:5})
            .backgroundColor('#608bc1')
            .width('100%')
            .borderRadius(10)
          })
        }
        .margin({left:10,right:10,bottom:30})
        .alignListItem(Alignment.Start)
        .listDirection(Axis.Vertical) // 排列方向
        .divider({
          color: $r('app.color.color_red'),
          startMargin: 10,
          endMargin: 10
        }) // 每行之间的分界线

      }
      .width('100%')
    }
    .margin({top:20})
    .height('100%')
    .justifyContent(FlexAlign.Start)
  }
}

@CustomDialog struct CustomBatteryDialog {

  controller: CustomDialogController; // 定义controller
  @State evaluate:string=''
  @Link id:string
  pingjia() {
    // 构建请求 URL
    const url = `http://localhost/qxjj/11read_advice?id=${encodeURIComponent(this.id)}&sub=${encodeURIComponent(this.evaluate)}`;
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
    console.log('dai')
    // 发送请求
    httpRequest.request(requestOption.url, requestOption, (err, data) => {
      if (!err) {
        let result = JSON.parse(data.result.toString());
        prompt.showToast({
          message: '评价成功！'+result.message // 显示后端返回的消息
        });
        this.aboutToAppear()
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
        Text('请输入评价')
          .fontSize(20)
          .margin({top: 15})
        TextArea()
          .width('80%')
          .height(100)
          .margin(15)
          .onChange(data=>{
            this.evaluate=data;
            console.info(this.evaluate)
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
              this.pingjia()
              this.controller.close(); // 关闭弹窗
              console.log('评价：'+this.evaluate)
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