import Find1 from '../view/find1'
import Find2 from '../view/find2'
import Find3 from '../view/find3'
import promptAction from '@ohos.promptAction';
import http from '@ohos.net.http';

@Component
export default struct Find {
  @State message: string = '找老师'
  @State submitValue: string = ''
  private controller: TabsController=new TabsController()
  @State show: number = 0
  @State currentIndex: number = 0
  @Link myphone:string
  @Builder tabBuilder(index: number, title: string) {
    Column() {
      Text(title)
        .fontColor(this.currentIndex == index ? Color.White:'#88898a')
    }
    .padding({top:10})
    .padding({bottom:3})
    .width('100%')
    .height('100%')
    .justifyContent(FlexAlign.Center)
    .backgroundColor($r('app.color.color_red'))
  }

  build() {
    Column() {
      Search({ placeholder: 'Search...' })
        .searchButton('SEARCH')
        .width('90%')
        .height(40)
        .backgroundColor('#F5F5F5')
        .placeholderColor(Color.Grey)
        .placeholderFont({ size: 18, weight: 400 })
        .textFont({ size: 18, weight: 400 })
        .onSubmit((value: string) => {
          this.submitValue = value
          console.log(this.submitValue)
          if(this.submitValue=='english'){
            this.show=2
          }
          if(this.submitValue=='math'){
            this.show=1
          }
          if(this.submitValue==''){
            this.show=0
          }
          console.log('show:'+this.show)
        })
        .margin(20)

    Row() {
      Tabs({
        index: this.currentIndex,
        barPosition: BarPosition.Start
      }){
        //index
        TabContent() {
          Find1({myphone:$myphone,show:$show})
        }
        .tabBar(this.tabBuilder(0, '七年级'))

        //发现
        TabContent() {
          Find2({myphone:$myphone,show:$show})
        }
        .tabBar(this.tabBuilder(1, '八年级'))

        //我
        TabContent() {
          Find3({myphone:$myphone,show:$show})
        }
        .tabBar(this.tabBuilder(2, '九年级'))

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
