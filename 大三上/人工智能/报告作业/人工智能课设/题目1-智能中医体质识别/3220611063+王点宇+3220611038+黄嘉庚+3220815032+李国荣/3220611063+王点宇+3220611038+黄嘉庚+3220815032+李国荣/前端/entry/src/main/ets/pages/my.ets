import router from '@ohos.router';
@Entry
@Component
struct My {
  //@State myphone:string ='111'
  @State myphone:string = router.getParams()['myphone'];
  @Builder
  itemBuilder(title: string, icon: Resource, onItemClick?: () => void) {
    Stack({ alignContent: Alignment.Bottom }) {
      Row() {
        Image(icon).width(30).height(30)
        Text(title)
          .fontSize(20)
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
            Image($r('app.media.head'))
              .height($r('app.float.size_70'))
              .width($r('app.float.size_70'))
              .border({ radius: $r('app.float.size_35') })
            Text(this.myphone)
              .fontColor($r('app.color.color_black'))
              .fontSize(20)
              .margin({ top: $r('app.float.size_10') })
          }
          .backgroundImage($r('app.media.bj'))
          .width("100%")
          .height($r('app.float.size_250'))
          .justifyContent(FlexAlign.Center)
          .alignItems(HorizontalAlign.Center)
          .backgroundImageSize({
            width: '100%',
            height: '100%'
          })

          this.itemBuilder("进入问卷", $r('app.media.icon_type'), () => {
              router.pushUrl({
                url: "pages/ask",
                params: {
                  myphone: this.myphone
                }
              })
          })
          this.itemBuilder("问卷结果", $r('app.media.icon_type'), () => {
            router.pushUrl({
              url: "pages/result",
              params: {
                myphone: this.myphone
              }
            })
          })

        }.justifyContent(FlexAlign.Start).height("90%")

      }
      .height('87%')


    }
    .justifyContent(FlexAlign.Start)
    .width('100%')
    .height('100%')
  }

}