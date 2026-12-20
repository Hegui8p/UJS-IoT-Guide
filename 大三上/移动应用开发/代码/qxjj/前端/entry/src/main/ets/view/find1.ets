// @ts-nocheck
import router from '@ohos.router';
import SelectedDateDialog from '../view/SelectedDateDialog'
import promptAction from '@ohos.promptAction';
import http from '@ohos.net.http';
import prompt from '@ohos.promptAction';

@Component
export default struct Find1 {
  @Link show:number
  @Link myphone:string
  @State teacher_id:string=''
  @State price:string=''
  @State Math:Array<ItemType> =[]
  @State English:Array<ItemType> =[]
  @State Chinese:Array<ItemType> =[
    {
      teach_sub:'语文',
      teach_grade:'大一',
      teach_phone:'13800138000',
      teach_name:'张老师',
      img:$rawfile('teacher/teacher1.png')
    },
    {
      teach_sub:'语文',
      teach_grade:'大一',
      teach_phone:'13800138000',
      teach_name:'张老师',
      img:$rawfile('teacher/teacher2.png')
    },
    {
      teach_sub:'语文',
      teach_grade:'大一',
      teach_phone:'13800138000',
      teach_name:'张老师',
      img:$rawfile('teacher/teacher3.png')
    },
  ]
  controller: CustomDialogController = new CustomDialogController({
    builder: CustomBatteryDialog({teacher_id:$teacher_id,myphone:$myphone,price:$price}), // 弹框的构造器
    cancel: () => {
      console.log("cancel")         // 点击蒙层的回调
    },
    autoCancel: true,               // 允许点击蒙层关闭弹窗
    customStyle: true               // 使用自定义样式
  });

  async aboutToAppear() {
    console.log('show:'+this.show)
    // 构建请求 URL
    const url = `http://localhost/qxjj/6query_teacher?teach_grade=七年级`;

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
        console.log('ls:'+result.数学)
        this.Math=result.数学
        this.English=result.英语
      } else {
        promptAction.showToast({
          message: '网络请求失败，请稍后再试', // "Network request failed, please try again later"
          duration: 3000
        });
      }
    });

  }

  build() {
    Column() {
      Scroll(){
        Column(){
        // if(show==1||show==0) {
          Text('数学:')
            .fontSize(18)
            .fontColor($r('app.color.color_white'))
            .alignSelf((ItemAlign.Start))
            .margin({ left: 10, bottom: 10,top:10 })
            .padding(5)
            .backgroundColor($r('app.color.color_red'))
            .borderRadius(10)
            .visibility((this.show==1||this.show==0) ? Visibility.Visible : Visibility.None)

          List({ space: 10, initialIndex: 0 }) {
            ForEach(this.Math, (item: ItemType, index: number) => {
              ListItem() {
                Column() {
                  Image($rawfile(item.image))
                    .width(80)
                    .height(80)
                    .borderRadius(40)
                    .margin({ bottom: 20 })
                  Text(item.teach_name)
                    .fontSize(20)
                    .fontColor($r('app.color.color_white'))
                    .margin({ bottom: 5 })
                  Text('手机号：' + item.teach_phone)
                    .fontSize(20)
                    .fontColor($r('app.color.color_white'))
                    .margin({ bottom: 5 })
                  Text('学历：' + item.teach_background)
                    .fontSize(20)
                    .fontColor($r('app.color.color_white'))
                    .margin({ bottom: 5 })
                  Text('科目：' + item.teach_sub)
                    .fontSize(20)
                    .fontColor($r('app.color.color_white'))
                    .margin({ bottom: 5 })
                  Text('授课年级：' + item.teach_grade)
                    .fontSize(20)
                    .fontColor($r('app.color.color_white'))
                    .margin({ bottom: 5 })
                  Text('课程单价：￥' + item.prices)
                    .fontSize(20)
                    .fontColor($r('app.color.color_white'))
                    .margin({ bottom: 5 })
                  Button("预约")
                    .height(40)
                    .width(100)
                    .fontSize(20)
                    .fontColor('#ffffff')
                    .backgroundColor($r('app.color.color_red'))
                    .margin({ top: 10 })
                    .type(ButtonType.Normal)
                    .borderRadius(10)
                    .onClick(() => {
                      // this.selectInspectionDialog.open()
                      console.log('showw:'+this.show)
                      this.teacher_id = item.id
                      this.price = item.prices
                      console.log('ok' + this.teacher_id + ' ' + this.price)
                      this.controller.open()

                    })

                }
                .backgroundColor('#608bc1')
                .width(230)
                .borderRadius(10)
                .padding({ top: 20, bottom: 20 })
              }
              .margin({ right: 5 })
            })
          }
          .margin({ left: 10, right: 10, bottom: 30 })
          .listDirection(Axis.Horizontal) // 排列方向
          .divider({
            color: $r('app.color.color_red'),
            startMargin: 10,
            endMargin: 10
          }) // 每行之间的分界线
          .visibility((this.show==1||this.show==0) ? Visibility.Visible : Visibility.None)
        // }

          // if(show==2||show==0){
            Text('英语:')
              .fontSize(18)
              .fontColor($r('app.color.color_white'))
              .alignSelf((ItemAlign.Start))
              .margin({ left: 10, bottom: 10 ,top:10})
              .padding(5)
              .backgroundColor($r('app.color.color_red'))
              .borderRadius(10)
              .visibility((this.show==2||this.show==0) ? Visibility.Visible : Visibility.None)

            List({ space: 10, initialIndex: 0 }) {
              ForEach(this.English, (item: ItemType, index: number) => {
                ListItem() {
                  Column() {
                    Image($rawfile(item.image))
                      .width(80)
                      .height(80)
                      .borderRadius(40)
                      .margin({ bottom: 20 })
                    Text(item.teach_name)
                      .fontSize(20)
                      .fontColor($r('app.color.color_white'))
                      .margin({ bottom: 5 })
                    Text('手机号：' + item.teach_phone)
                      .fontSize(20)
                      .fontColor($r('app.color.color_white'))
                      .margin({ bottom: 5 })
                    Text('学历：' + item.teach_background)
                      .fontSize(20)
                      .fontColor($r('app.color.color_white'))
                      .margin({ bottom: 5 })
                    Text('科目：' + item.teach_sub)
                      .fontSize(20)
                      .fontColor($r('app.color.color_white'))
                      .margin({ bottom: 5 })
                    Text('授课年级：' + item.teach_grade)
                      .fontSize(20)
                      .fontColor($r('app.color.color_white'))
                      .margin({ bottom: 5 })
                    Text('课程单价：￥' + item.prices)
                      .fontSize(20)
                      .fontColor($r('app.color.color_white'))
                      .margin({ bottom: 5 })
                    Button("预约")
                      .height(40)
                      .width(100)
                      .fontSize(20)
                      .fontColor('#ffffff')
                      .backgroundColor($r('app.color.color_red'))
                      .margin({ top: 10 })
                      .type(ButtonType.Normal)
                      .borderRadius(10)
                      .onClick(() => {
                        // this.selectInspectionDialog.open()
                        this.teacher_id = item.id
                        this.price = item.prices
                        console.log('ok' + this.teacher_id + ' ' + this.price)
                        this.controller.open()

                      })

                  }
                  .backgroundColor('#608bc1')
                  .width(230)
                  .borderRadius(10)
                  .padding({ top: 20, bottom: 20 })
                }
                .margin({ right: 5 })
              })
            }
            .margin({ left: 10, right: 10, bottom: 30 })
            .listDirection(Axis.Horizontal) // 排列方向
            .divider({
              color: $r('app.color.color_red'),
              startMargin: 10,
              endMargin: 10
            }) // 每行之间的分界线
            .visibility((this.show==2||this.show==0) ? Visibility.Visible : Visibility.None)
          // }

        }
        .width('100%')
        .margin({bottom:80})
        // .height('100%')
      }
      .scrollBar(BarState.Auto)
    }
    .height('100%')
  }
}

@CustomDialog struct CustomBatteryDialog {
  @State youhui:string=''
  @State time:string='待选'
  @State data:string='待选'
  @State id:string=''
  @State phone:string=''
  @Link teacher_id:string
  @Link myphone:string
  @Link price:string
  controller: CustomDialogController; // 定义controller
  @State selectedDate: Date = new Date('2024-12-16T08:30:00')
  @State allowance: string[] = ['100元优惠券', '20元优惠券', '10元优惠券','不使用优惠券']
  @State select:number=1

  async aboutToAppear() {
    this.id=this.teacher_id
    this.phone=this.myphone
    console.log('id:'+this.teacher_id+this.id+this.myphone)
    // 构建请求 URL
    const url = `http://localhost/qxjj/15quary_reward1?phone=${encodeURIComponent(this.myphone)}`;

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
    console.log('ok')
    // 发送请求
    httpRequest.request(requestOption.url, requestOption, (err, data) => {
      if (!err) {
        const result = JSON.parse(data.result.toString());
        this.allowance=result.data
      } else {
        promptAction.showToast({
          message: '网络请求失败，请稍后再试', // "Network request failed, please try again later"
          duration: 3000
        });
      }
    });

  }

  yuyue()
  {
    console.log('phone:'+this.myphone)
    // 构建请求 URL
    const url = `http://localhost/qxjj/9reserve?phone=${encodeURIComponent(this.phone)}&teacher_id=${encodeURIComponent(this.id)}&teach_time1=${encodeURIComponent(this.data)}&teach_time2=${encodeURIComponent(this.time)}&youhui=${encodeURIComponent(this.youhui)}`;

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
    Stack() {
      Column() {
        Text('预约')
          .fontSize(25)
          .margin({top: 15})
        Text('日期：'+this.data)
          .fontSize(20)
          .margin({top: 15})
        Text('时间：'+this.time)
          .fontSize(20)
          .margin({top: 15})
        Text('价格：'+this.price+'元')
          .fontSize(20)
          .margin({top: 15})
        Row() {
          Text("关闭")
            .height("100%")
            .fontColor(Color.Red)
            .layoutWeight(1)
            .textAlign(TextAlign.Center)
            .fontSize(18)
            .onClick(() => {
              this.controller.close(); // 关闭弹窗
            })
          Text("选择时间")
            .height("100%")
            .fontColor(Color.Black)
            .layoutWeight(1)
            .textAlign(TextAlign.Center)
            .fontSize(18)
            .onClick(() => {
              // this.controller.close(); // 关闭弹窗
              DatePickerDialog.show({
                start: new Date("2024-12-1"),
                end: new Date("2025-1-31"),
                selected: this.selectedDate,
                onAccept: (value: DatePickerResult) => {
                  // 通过Date的setFullYear方法设置按下确定按钮时的日期，这样当弹窗再次弹出时显示选中的是上一次确定的日期
                  this.selectedDate.setFullYear(value.year, value.month, value.day)
                  console.info("DatePickerDialog:onAccept()" + JSON.stringify(value))
                  console.log(this.selectedDate)
                  // this.controller.open()
                  TimePickerDialog.show({
                  selected: this.selectedDate,
                  onAccept: (value: TimePickerResult) => {
                    // 设置selectTime为按下确定按钮时的时间，这样当弹窗再次弹出时显示选中的为上一次确定的时间
                    this.selectedDate.setHours(value.hour, value.minute)
                    console.info("TimePickerDialog:onAccept()" + JSON.stringify(value))
                    this.data=this.selectedDate.getFullYear()+'年'+(this.selectedDate.getMonth()+1)+'月'+this.selectedDate.getDate()+'日'
                    this.time=this.selectedDate.getHours()+'点'+this.selectedDate.getMinutes()+'分'
                  },
                  onCancel: () => {
                    console.info("TimePickerDialog:onCancel()")
                  },
                  onChange: (value: TimePickerResult) => {
                    console.info("TimePickerDialog:onChange()" + JSON.stringify(value))
                  }
                })

                },
                onCancel: () => {
                  console.info("DatePickerDialog:onCancel()")
                },
                onChange: (value: DatePickerResult) => {
                  console.info("DatePickerDialog:onChange()" + JSON.stringify(value))
                }
              })
            })
          Text("确认")
            .textAlign(TextAlign.Center)
            .fontSize(18)
            .fontColor("#317ef5")
            .height("100%")
            .layoutWeight(1)
            .onClick(() => {
              this.controller.close(); // 关闭弹窗
              // this.money =this.chong+this.money;
              // console.info(this.money+'块');
              TextPickerDialog.show({
              range: this.allowance,
              selected: this.select,
              onAccept: (value: TextPickerResult) => {
                // 设置select为按下确定按钮时候的选中项index，这样当弹窗再次弹出时显示选中的是上一次确定的选项
                this.select = value.index
                console.info("TextPickerDialog:onAccept()" + JSON.stringify(value))
                console.log(this.select)
                console.log(value.value)
                this.youhui=value.value
                this.yuyue()
              },
              onCancel: () => {
                console.info("TextPickerDialog:onCancel()")
              },
              onChange: (value: TextPickerResult) => {
                console.info("TextPickerDialog:onChange()" + JSON.stringify(value))
              }
            })

            })
        }
        .height(45)
        .width('100%')
        .margin({top: 15})
      }
      .backgroundColor("#e6ffffff")
      .borderRadius(20)
    }
    .padding({left: 40, right: 40})
    .width("100%")
  }
}