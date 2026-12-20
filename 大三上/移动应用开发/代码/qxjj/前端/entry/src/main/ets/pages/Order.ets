// @ts-nocheck
import router from '@ohos.router';
import promptAction from '@ohos.promptAction';
import http from '@ohos.net.http';
import prompt from '@ohos.promptAction';

@Entry
@Component
struct Order {
  @State myphone:string = router.getParams()['myphone'];
  @State order_id:String=''
  @State orderList:Array<ItemType> =[
    {
      time:'2024.12.07 8:12',
      book_url:'book/解忧杂货店.jpg',
      book_name:'三体',
      book_cost:50,
      book_num:3,
      allcost:150,
      state:'配货中'
    },
    {
      time:'2024.12.07 8:12',
      book_url:'book/解忧杂货店.jpg',
      book_name:'三体',
      book_cost:50,
      book_num:3,
      allcost:150,
      state:'已签收'
    },
    {
      time:'2024.12.07 8:12',
      book_url:'book/解忧杂货店.jpg',
      book_name:'三体',
      book_cost:50,
      book_num:3,
      allcost:150,
      state:'已签收'
    },
    {
      time:'2024.12.07 8:12',
      book_url:'book/解忧杂货店.jpg',
      book_name:'三体',
      book_cost:50,
      book_num:3,
      allcost:150,
      state:'已签收'
    },
  ]

  async aboutToAppear() {

    // 构建请求 URL
    const url = `http://localhost/qxjj/19quary_order?phone=${encodeURIComponent(this.myphone)}`;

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
        this.orderList=result.data
      } else {
        promptAction.showToast({
          message: '网络请求失败，请稍后再试', // "Network request failed, please try again later"
          duration: 3000
        });
      }
    });

  }

  qianshou(id) {
    console.log(id)
    // 构建请求 URL
    const url = `http://localhost/qxjj/18sure_book?order_id=${encodeURIComponent(id)}`;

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
      Scroll() {
        List({ space: 10, initialIndex: 0 }) {
          ForEach(this.orderList, (item:ItemType, index: number) => {
            ListItem() {
              Column(){
                Row(){
                  Text(item.time)
                    .fontSize(18)
                    .margin({ top: 5, left: 20 })
                    .textAlign(TextAlign.Start)

                  Text(item.state)
                    .fontSize(18)
                    .margin({ top: 5, right: 20 })
                    .textAlign(TextAlign.End)
                }
                .width('100%')
                .justifyContent(FlexAlign.SpaceBetween)

                Row() {
                  Image($rawfile(item.book_url))
                    .size({ width:75})
                    .margin(25)

                  Column() {
                    Text(item.book_name)
                      .fontSize(25)
                      .margin({ bottom: 5 })
                      .textAlign(TextAlign.Start)
                      .width('100%')
                      .fontWeight(FontWeight.Bold)
                    Text('单价：￥' + item.book_cost)
                      .fontSize(20)
                      .margin({ bottom: 5 })
                      .textAlign(TextAlign.Start)
                      .width('100%')
                    Text('购买件数：' + item.book_num)
                      .fontSize(20)
                      .margin({ bottom: 5 })
                      .textAlign(TextAlign.Start)
                      .width('100%')
                    Text('总花费：￥' + item.allcost)
                      .fontSize(25)
                      .margin({ bottom: 5 })
                      .textAlign(TextAlign.Start)
                      .width('100%')
                      .fontWeight(FontWeight.Bold)
                      .fontColor(Color.Red)
                  }
                  .padding({ top: 20, bottom: 10, left: 10 })

                }

                if(item.state!='已收货'){
                  Button("签收")
                    .height(50)
                    .width(300)
                    .fontSize(22)
                    .fontColor('#ffffff')
                    .backgroundColor($r('app.color.color_red'))
                    .margin({ bottom: 10 })
                    .type(ButtonType.Normal)
                    .borderRadius(10)
                    .onClick(() => {
                        this.order_id=item.id
                        console.log(item.id);
                        this.qianshou(item.id)
                        this.aboutToAppear()
                    })
                }
              }
            }
            .margin({right:5})
            .width('100%')
            .borderRadius(10)
          })
        }
        .margin({left:10,right:10,bottom:30})
        .alignListItem(Alignment.Start)
        .listDirection(Axis.Vertical) // 排列方向
        .divider({
          strokeWidth: 1,
          color: '#4e4e4e',
          startMargin: 10,
          endMargin: 10
        }) // 每行之间的分界线

      }
      .width('100%')
    }
    .margin({top:20})
  }
}