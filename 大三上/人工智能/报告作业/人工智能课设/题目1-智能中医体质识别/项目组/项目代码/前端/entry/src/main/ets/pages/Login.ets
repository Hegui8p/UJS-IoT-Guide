import router from '@ohos.router';
@Entry
@Component
struct Login {
  @State message1: string = '智能中医'
  @State message2: string = '体质识别'

  build() {
    Row() {
      Column() {
        Text(this.message1)
          .fontSize(50)
          .fontWeight(FontWeight.Bold)
        Text(this.message2)
          .fontSize(50)
          .fontWeight(FontWeight.Bold)
          .margin({ top: 10 })
        Button("Login")
          .height(60)
          .width(200)
          .fontSize(25)
          .fontColor('#ffffff')
          .backgroundColor($r('app.color.color_red'))
          .margin({ top: 40 })
          .type(ButtonType.Normal)
          .borderRadius(10)
          .onClick(()=>{
                router.pushUrl({ url:
                'pages/Loginpage' }).then(() => {
                  console.info('Succeeded in jumping to the login page.')
                }).catch((err) => {
                  console.error(`Failed to jump.Code is ${err.code}, message is ${err.message}`)
                })
          })
        Button("Register")
          .height(60)
          .width(200)
          .fontSize(25)
          .fontColor('#ffffff')
          .backgroundColor($r('app.color.color_red'))
          .margin({ top: 20 ,bottom: 20})
          .type(ButtonType.Normal)
          .borderRadius(10)
          .onClick(()=>{
                router.pushUrl({ url:
                'pages/Registerpage' }).then(() => {
                  console.info('Succeeded in jumping to the Register page.')
                }).catch((err) => {
                  console.error(`Failed to jump.Code is ${err.code}, message is ${err.message}`)
                })
          })
      }
      .width('100%')
    }
    .height('100%')
  }
}