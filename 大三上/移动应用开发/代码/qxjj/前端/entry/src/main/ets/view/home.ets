// @ts-nocheck
import router from '@ohos.router';
import http from '@ohos.net.http';
import prompt from '@ohos.promptAction';
import promptAction from '@ohos.promptAction';

@Component
export default struct Home {
  @State message: string = '首页'
  private swiperController: SwiperController = new SwiperController();
  @State submitValue: string = ''
  @Link myphone:string
  @State searchList:Array<ItemType> =[]
  @State hotList:Array<ItemType> =[]
  @State newList:Array<ItemType> =[
    {
      title:'hhh',
      img:$rawfile('book/小王子.jpg')
    },
    {
      title:'hhh',
      img:$rawfile('book/小王子.jpg')
    },
    {
      title:'hhh',
      img:$rawfile('book/小王子.jpg')
    },
  ]

  async aboutToAppear() {

    // 构建请求 URL
    const url = `http://localhost/qxjj/21book_id_name`;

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
        if (result.success) {
            console.log(this.hotList)
            this.hotList=result.data
            this.newList=result.data1
            console.log(this.hotList)
        }
      } else {
        console.log('CG2')
        promptAction.showToast({
          message: '网络请求失败，请稍后再试', // "Network request failed, please try again later"
          duration: 3000
        });
      }
    });

  }

  getid(name) {
    // 构建请求 URL
    const url = `http://localhost/qxjj/21book_id_name1?name=${encodeURIComponent(name)}`;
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
        console.log(result.success)
        if (result.success) {
          this.searchList=result.data
          console.log(this.searchList)
        }

      } else {
        console.log('CG2')
        promptAction.showToast({
          message: '网络请求失败，请稍后再试', // "Network request failed, please try again later"
          duration: 3000
        });
      }
    });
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
            .onChange((value: string) => {
              this.submitValue = value
              console.log(this.submitValue)
              this.getid(value)
            })
            .margin(20)

          Column(){
          Swiper(this.swiperController) {
              // 绑定翻页控制器
              Image($rawfile('guanggao/t1.jpg'))
                .objectFit(ImageFit.Fill)
                .width('100%')
                .borderRadius(5)
              Image($rawfile('guanggao/t2.jpg'))
                .objectFit(ImageFit.Fill)
                .width('100%')
                .borderRadius(5)
            }
            .width('90%')
            .height(180)
            .margin(10)
            .padding(0)
            .index(0) // 默认显示第1页
            .indicator(true) // 显示导航指示器
            .autoPlay(true)
            .loop(true)

          Scroll(){
              Column(){
                Text('热门书目:')
                .fontSize(18)
                .fontColor($r('app.color.color_white'))
                .alignSelf((ItemAlign.Start))
                .margin({left:10,bottom:10})
                .padding(5)
                .backgroundColor($r('app.color.color_red'))
                .borderRadius(10)

                List({ space: 10, initialIndex: 0 }) {
                  ForEach(this.hotList, (item:ItemType, index: number) => {
                    ListItem() {
                      Image($rawfile(item.image))
                        .objectFit(ImageFit.Cover)
                        .borderRadius(5)
                    }
                    .margin({right:5})
                    .onClick(()=>{
                      router.pushUrl({
                        url: "pages/Book",
                        params: {
                          id: item.id,
                          myphone:this.myphone
                        }
                      })
                    })
                  })
                }
                .margin({left:10,right:10,bottom:30})
                .height(200)
                .listDirection(Axis.Horizontal) // 排列方向
                .divider({
                  color: $r('app.color.color_red'),
                  startMargin: 10,
                  endMargin: 10
                }) // 每行之间的分界线

                Text('最新书目:')
                  .fontSize(18)
                  .fontColor($r('app.color.color_white'))
                  .alignSelf((ItemAlign.Start))
                  .margin({left:10,bottom:10})
                  .padding(5)
                  .backgroundColor($r('app.color.color_red'))
                  .borderRadius(10)

                List({ space: 10, initialIndex: 0 }) {
                  ForEach(this.newList, (item:ItemType, index: number) => {
                    ListItem() {
                      Image($rawfile(item.image))
                        .objectFit(ImageFit.Cover)
                        .borderRadius(5)
                    }
                    .margin({right:5})
                    .onClick(()=>{
                      console.log('phone:'+this.myphone)
                      router.pushUrl({
                        url: "pages/Book",
                        params: {
                          id: item.id,
                          myphone:this.myphone
                        }
                      })
                    })
                  })
                }
                .margin({left:10,right:10,bottom:30})
                .height(200)
                .listDirection(Axis.Horizontal) // 排列方向
                .divider({
                  color: $r('app.color.color_red'),
                  startMargin: 10,
                  endMargin: 10
                }) // 每行之间的分界线

              }
            .width('100%')
            .margin({bottom:300})
          }
          .scrollBar(BarState.Auto)
          }
          .visibility((this.submitValue=='') ? Visibility.Visible : Visibility.None)

          Column(){
            Scroll(){
              Column(){
                Text('搜索结果:')
                  .fontSize(18)
                  .fontColor($r('app.color.color_white'))
                  .alignSelf((ItemAlign.Start))
                  .margin({left:10,bottom:10})
                  .padding(5)
                  .backgroundColor($r('app.color.color_red'))
                  .borderRadius(10)

                List({ space: 10, initialIndex: 0 }) {
                  ForEach(this.searchList, (item:ItemType, index: number) => {
                    ListItem() {
                      Image($rawfile(item.image))
                        .objectFit(ImageFit.Cover)
                        .borderRadius(5)
                    }
                    .margin({right:5})
                    .onClick(()=>{
                      router.pushUrl({
                        url: "pages/Book",
                        params: {
                          id: item.id,
                          myphone:this.myphone
                        }
                      })
                    })
                  })
                }
                .margin({left:10,right:10,bottom:30})
                .height(200)
                .listDirection(Axis.Horizontal) // 排列方向
                .divider({
                  color: $r('app.color.color_red'),
                  startMargin: 10,
                  endMargin: 10
                }) // 每行之间的分界线

              }
              .width('100%')
              .margin({bottom:300})
            }
            .scrollBar(BarState.Auto)
          }
          .visibility((this.submitValue!='') ? Visibility.Visible : Visibility.None)
        }
        .height('100%')
  }
}
