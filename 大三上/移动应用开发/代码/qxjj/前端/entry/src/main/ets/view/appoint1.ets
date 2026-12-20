// @ts-nocheck
import router from '@ohos.router';
import promptAction from '@ohos.promptAction';
import http from '@ohos.net.http';
import prompt from '@ohos.promptAction';
@Component
export default struct Appoint1 {
  @Link myphone:string
  @State appointList:Array<ItemType> =[
    // {
    //   teach_name:'张老师',
    //   teach_phone:'13800138000',
    //   teach_sub:'语文',
    //   data:'2024.12.7 星期六',
    //   time:'8:30'
    // },
    // {
    //   teach_name:'张老师',
    //   teach_phone:'13800138000',
    //   teach_sub:'语文',
    //   data:'2024.12.7 星期六',
    //   time:'8:30'
    //
    // },
  ]

  async aboutToAppear() {
    // 构建请求 URL
    const url = `http://localhost/qxjj/24mei_qiandao?phone=${encodeURIComponent(this.myphone)}&qiandao=待上课`;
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
    },1000)
  }

  qiandao(id) {
    // 构建请求 URL
    const url = `http://localhost/qxjj/20qiandao?id=${encodeURIComponent(id)}&qian=1`;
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
          message: '签到成功！'+result.points_message // 显示后端返回的消息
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
    Column() {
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

                Column(){
                  Text('签')
                    .fontSize(20)
                    .fontColor($r('app.color.color_white'))
                    .margin({ top:10,bottom: 10 })
                  Text('到')
                    .fontSize(20)
                    .fontColor($r('app.color.color_white'))
                    .margin({ bottom: 10 })
                }
                .backgroundColor($r('app.color.color_red'))
                .width('10%')
                .borderRadius(10)
                .onClick(()=>{
                    this.qiandao(item.id)
                })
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
