import router from '@ohos.router';
import promptAction from '@ohos.promptAction';
import http from '@ohos.net.http';
import prompt from '@ohos.promptAction';

@Entry
@Component
struct Book {
  @State index:string = router.getParams()['id'];
  @State myphone:string = router.getParams()['myphone'];
  @State bookname:string=''
  @State num:number=0;
  @State max:number=100;
  @State image:string=''
  @State price:number=0
  async aboutToAppear() {

    // 构建请求 URL
    const url = `http://localhost/qxjj/16quary_book?id=${encodeURIComponent(this.index)}`;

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
    console.log('CG2')
    // 发送请求
    httpRequest.request(requestOption.url, requestOption, (err, data) => {
      if (!err) {
        const result = JSON.parse(data.result.toString());
        console.log(result)
        this.max=result.count
        this.bookname=result.bookname
        this.image=result.image
        this.price=result.price
      } else {
        promptAction.showToast({
          message: '网络请求失败，请稍后再试', // "Network request failed, please try again later"
          duration: 3000
        });
      }
    });

  }

  buy() {
    console.log('phone:'+this.myphone)
    // 构建请求 URL
    const url = `http://localhost/qxjj/17buy_book?phone=${encodeURIComponent(this.myphone)}&bookname=${encodeURIComponent(this.bookname)}&count=${encodeURIComponent(this.num)}`;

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
        let result = JSON.parse(data.result.toString());
        prompt.showToast({
          message: result.message, // 显示后端返回的消息
          duration: 3000
        });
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
        Image($rawfile(this.image))
          .size({height: 300})
          .margin(30)
        Text('书名：'+this.bookname)
          .fontSize(30)
          .fontWeight(FontWeight.Bold)
        Text('单价：'+this.price+'元')
          .fontSize(25)
          .fontWeight(FontWeight.Bold)
        Text('库存：'+this.max+'件')
          .fontSize(25)
          .fontWeight(FontWeight.Bold)
        Row(){
          Image($r('app.media.jian'))
            .size({height: 50})
            .margin(30)
            .onClick(()=>{
              if(this.num>0){
                this.num = this.num - 1
              }
            })

          Text(this.num+'件')
            .fontSize(25)
          Image($r('app.media.jia'))
            .size({height: 50})
            .margin(30)
            .onClick(()=>{
              if(this.num<this.max){
                this.num = this.num + 1
              }
            })
        }
        .margin({ top: 30 })

        Button("购买")
          .height(60)
          .width(250)
          .fontSize(25)
          .fontColor('#ffffff')
          .backgroundColor($r('app.color.color_red'))
          .margin({ top: 10 })
          .type(ButtonType.Normal)
          .borderRadius(10)
          .onClick(()=>{
            if(this.num>0){
              this.buy()
              this.num=0
              this.aboutToAppear()
            }
            else{
              promptAction.showToast({
                message: '件数少于0',
                duration: 3000,
              })
            }
          })

      }
      .width('100%')
    }
    .height('100%')
  }
}
