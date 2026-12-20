import Home from '../view/home'
import My from '../view/my'
import Find from '../view/find'
import router from '@ohos.router';
import http from '@ohos.net.http';

@Entry
@Component
struct Main {
  @State myphone:string = router.getParams()['myphone'];
  @State message: string = '首页'
  private controller: TabsController=new TabsController()
  @State currentIndex: number = 0

  @Builder tabBuilder(index: number, title: string, selectedImage: Resource, normalImage: Resource) {
    Column() {
      Image(this.currentIndex == index ? selectedImage : normalImage)
        .size({width: 20, height:20})
      Text(title)
        .fontColor(this.currentIndex == index ? $r('app.color.color_red') : Color.Gray)
    }
    .padding({top:10})
    .padding({bottom:3})
    .width('100%')
    .height('100%')
    .justifyContent(FlexAlign.Center)
    .backgroundColor('#f5f5f5')
  }

  build() {
    Row() {
      Tabs({
        index: this.currentIndex,
        barPosition: BarPosition.End
      }){
        //index
        TabContent() {
          Home({myphone:$myphone})
        }
        .tabBar(this.tabBuilder(0, '主页', $r('app.media.icon_sel_home'), $r('app.media.icon_unsel_home')))

        //发现
        TabContent() {
          Find({myphone:$myphone})
        }
        .tabBar(this.tabBuilder(1, '找老师', $r('app.media.icon_sel_find'),  $r('app.media.icon_unsel_find')))

        //我
        TabContent() {
          My({myphone:$myphone})
        }
        .tabBar(this.tabBuilder(2, '我',$r('app.media.icon_sel_mine'), $r('app.media.icon_unsel_mine')))

      }
      .margin(0)
      .barMode(BarMode.Fixed)
      .onChange((index) => {
        this.currentIndex = index
      })

    }
    .padding(0)
    .margin(0)
    .size({width: '100%', height: '100%'})
  }

}
