import Appoint1 from '../view/appoint1'
import Appoint2 from '../view/appoint2'
import router from '@ohos.router';
@Entry
@Component
struct Appointment {
  @State myphone:string = router.getParams()['myphone'];
  @State message: string = '找老师'
  @State submitValue: string = ''
  private controller: TabsController=new TabsController()
  @State currentIndex: number = 0

  @Builder tabBuilder(index: number, title: string) {
    Column() {
      Text(title)
        .fontColor(this.currentIndex == index ? Color.Red:'#88898a')
    }
    .padding({top:10})
    .width('100%')
    .height('100%')
    .justifyContent(FlexAlign.Center)
  }

  build() {
    Column() {
      Row() {
        Tabs({
          index: this.currentIndex,
          barPosition: BarPosition.Start
        }){
          //index
          TabContent() {
            Appoint1({myphone:$myphone})
          }
          .tabBar(this.tabBuilder(0, '待上课'))

          //发现
          TabContent() {
            Appoint2({myphone:$myphone})
          }
          .tabBar(this.tabBuilder(1, '已上课'))

        }
        .margin(0)
        .barMode(BarMode.Fixed)
        .onChange((index) => {
          this.currentIndex = index
        })

      }
      .size({width: '100%', height: '100%'})

    }
    .height('100%')
  }
}
