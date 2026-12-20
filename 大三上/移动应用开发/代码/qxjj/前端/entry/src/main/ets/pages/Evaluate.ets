// @ts-nocheck
import router from '@ohos.router';
import promptAction from '@ohos.promptAction';
import http from '@ohos.net.http';
import prompt from '@ohos.promptAction';

@Entry
@Component
struct Evaluate {
  @State myphone: string = router.getParams()['myphone'];
  @State appointList: Array<ItemType> = [];

  async aboutToAppear() {
    const url = `http://localhost/qxjj/25look_sub?phone=${encodeURIComponent(this.myphone)}&qiandao=待上课`;
    const httpRequest = http.createHttp();
    const requestOption = {
      method: http.RequestMethod.GET,
      url: url,
      header: {
        'Content-Type': 'application/json',
      },
    };

    httpRequest.request(requestOption.url, requestOption, (err, data) => {
      if (!err) {
        const result = JSON.parse(data.result.toString());
        this.appointList = result.data;
      } else {
        promptAction.showToast({
          message: '网络请求失败，请稍后再试',
          duration: 3000,
        });
      }
    });

    setTimeout(() => {
      this.aboutToAppear();
    }, 1000);
  }

  build() {
    Column() {
      // 页面标题
      Text('课程评价')
        .fontSize(30)
        .fontWeight(FontWeight.Bold)
        .textAlign(TextAlign.Center)
        .width('100%')
        .margin({ top: 20, bottom: 20 });

      Scroll() {
        List({ space: 10, initialIndex: 0 }) {
          ForEach(this.appointList, (item: ItemType, index: number) => {
            ListItem() {
              Column() {
                // 教师名称
                Text(item.teach_name)
                  .fontSize(25)
                  .fontWeight(FontWeight.Bold)
                  .margin({ bottom: 5 })
                  .textAlign(TextAlign.Start)
                  .width('100%');

                // 手机号
                Text('手机号：' + item.teach_phone)
                  .fontSize(20)
                  .margin({ bottom: 5 })
                  .textAlign(TextAlign.Start)
                  .width('100%');

                // 科目
                Text('科目：' + item.teach_sub)
                  .fontSize(20)
                  .margin({ bottom: 5 })
                  .textAlign(TextAlign.Start)
                  .width('100%');

                // 日期
                Text('日期：' + item.date)
                  .fontSize(20)
                  .margin({ bottom: 5 })
                  .textAlign(TextAlign.Start)
                  .width('100%');

                // 时间
                Text('时间：' + item.time)
                  .fontSize(20)
                  .margin({ bottom: 10 })
                  .textAlign(TextAlign.Start)
                  .width('100%');

                // 评价
                Text('评价：' + item.comment)
                  .fontSize(20)
                  .fontColor(Color.Brown)
                  .margin({ bottom: 5 })
                  .textAlign(TextAlign.Start)
                  .width('100%');
              }
              .padding({ top: 20, bottom: 20, left: 30, right: 30 })
              .backgroundColor('#F8FAFC')
              .borderRadius(15)
              .shadow({ color: '#000000', offsetX: 0, offsetY: 5, blurRadius: 10, spreadRadius: 0 })
              .margin({ top: 10, bottom: 10 });
            }
            .margin({ right: 5 })
            .width('100%');
          });
        }
        .margin({ left: 10, right: 10, bottom: 30 })
        .alignListItem(Alignment.Start)
        .listDirection(Axis.Vertical)
        .divider({
          strokeWidth: 1,
          color: '#e0e0e0',
          startMargin: 10,
          endMargin: 10,
        });
      }
      .width('100%');
    }
    .margin({ top: 20, left: 20, right: 20 ,bottom:50});
  }
}
