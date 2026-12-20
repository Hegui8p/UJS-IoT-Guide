import router from '@ohos.router';
@Component
export default struct My {
  @State phone: string = '15950158891'
  @Link myphone:string
  @Builder
  itemBuilder(title: string, icon: Resource, onItemClick?: () => void) {
    Stack({ alignContent: Alignment.Bottom }) {
      Row() {
        Image(icon).width($r('app.float.size_25')).height($r('app.float.size_25'))
        Text(title)
          .fontSize($r('app.float.size_text_15'))
          .fontColor($r('app.color.color_333'))
          .margin({ left: $r('app.float.size_10') })
      }
      .height($r('app.float.size_50'))
      .width("100%")
      .alignItems(VerticalAlign.Center)
      .padding({ left: $r('app.float.size_10') })

      Divider()
        .color($r('app.color.color_f5f5f5'))
        .width("100%")
    }
    .height($r('app.float.size_50'))
    .width("100%")
    .onClick(() => {
      onItemClick?.()
    })
  }

  build() {
    Column() {
      Column() {
        Column() {
          Column() {
            Image($rawfile('user/head.jpg'))
              .height($r('app.float.size_70'))
              .width($r('app.float.size_70'))
              .border({ radius: $r('app.float.size_35') })
            Text(this.myphone)
              .fontColor($r('app.color.color_white'))
              .fontSize($r('app.float.size_text_16'))
              .margin({ top: $r('app.float.size_10') })
          }
          .backgroundImage($r('app.media.back_mine'))
          .width("100%")
          .height($r('app.float.size_250'))
          .justifyContent(FlexAlign.Center)
          .alignItems(HorizontalAlign.Center)

          this.itemBuilder("我的预约", $r('app.media.icon_focus'), () => {
              router.pushUrl({
                url: "pages/Appointment",
                params: {
                  myphone: this.myphone
                }
              })
          })
          this.itemBuilder("积分查询", $r('app.media.icon_type'), () => {
            router.pushUrl({
              url: "pages/Allowance",
              params: {
                myphone: this.myphone
              }
            })
          })
          this.itemBuilder("评价", $r('app.media.icon_topic'), () => {
            router.pushUrl({
              url: "pages/Evaluate",
              params: {
                myphone: this.myphone
              }
            })
          })

        }.justifyContent(FlexAlign.Start).height("90%")


        Row(){
          Button({type: ButtonType.Normal}) {
            Row(){
              Image($rawfile('user/wallet.png'))
                .width(45)
                .height(45)

              Text('钱包')
                .fontColor(Color.White)
            }
          }
          .onClick(()=>{
            router.pushUrl({
              url: "pages/Wallet",
              params: {
                myphone: this.myphone
              }
            })
          })
          .backgroundColor('#67C23A')
          .width(150)
          .height(70)
          .margin(10)
          .borderRadius(8)

          Button({type: ButtonType.Normal}) {
            Row(){
              Image($rawfile('user/order.png'))
                .width(45)
                .height(45)
              Text('订单')
                .fontColor(Color.White)
            }
          }
          .onClick(()=>{
            router.pushUrl({
              url:"pages/Order",
              params:{
                myphone: this.myphone
              }
            })
          })
          .backgroundColor('#409eff')
          .width(150)
          .height(70)
          .margin(10)
          .borderRadius(8)
        }
        .margin(10)

      }
      .height('87%')


    }
    .justifyContent(FlexAlign.Start)
    .width('100%')
    .height('100%')
  }

}