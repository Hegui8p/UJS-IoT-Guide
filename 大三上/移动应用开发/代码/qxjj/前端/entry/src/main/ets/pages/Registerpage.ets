import router from '@ohos.router';
import promptAction from '@ohos.promptAction';
import http from '@ohos.net.http';
import prompt from '@ohos.promptAction';

@Entry
@Component
struct Login {
  @State message: string = '注册'
  @State phone: string = ''
  @State password: string = ''
  @State password2: string = ''

  register(): void {
    // 检查输入是否为空
    if (this.phone === '' || this.password === '') {
      prompt.showToast({
        message: '输入不能为空'// 提示输入不能为空
      });
      return;
    }

    // 手动输入的变量（假设从用户输入的 TextInput 中获取）
    let phone = this.phone; // 用户输入的手机号
    let password = this.password; // 用户输入的密码

    // 构建请求的 URL，注意使用 encodeURIComponent 进行编码
    let url = `http://localhost/qxjj/2insert_user_log?phone=${encodeURIComponent(phone)}&paswd=${encodeURIComponent(password)}`;

    // 创建 HTTP 请求对象
    let httpRequest = http.createHttp();

    // 定义请求选项
    let requestOption = {
      method: http.RequestMethod.GET, // 使用 GET 方法发送请求
      url: url, // 使用构建的 URL
      header: {
        'Content-Type': 'application/json' // 根据需要设置内容类型
      }
    };

    // 发送请求
    httpRequest.request(requestOption.url, requestOption, (err, data) => {
      if (!err) {
        let result = JSON.parse(data.result.toString());
        prompt.showToast({
          message: result.message, // 显示后端返回的消息
        });

        if(result.success){
          setTimeout(() => {
            router.pushUrl({ url:
            'pages/Loginpage' }).then(() => {
              console.info('Succeeded in jumping to the main page.')
            }).catch((err) => {
              console.error(`Failed to jump.Code is ${err.code}, message is ${err.message}`)
            })
          },1000)
        }

      } else {
        prompt.showToast({
          message: '网络请求失败，请稍后再试' // "Network request failed, please try again later"
        });
      }
    });
  }

  build() {
    Row() {
      Column() {
        Text(this.message)
          .fontSize(50)
          .fontWeight(FontWeight.Bold)
          .margin({ bottom: 40 })
        TextInput({placeholder:'请输入手机号'})
          .placeholderColor(0x999999)
          .maxLength(11)
          .padding(15)
          .margin(10)
          .width(300)
          .onChange(data=>{
            this.phone=data;
            console.info('phone:'+data);
          }
          )
        TextInput({placeholder:'请输入密码'})
          .placeholderColor(0x999999)
          .maxLength(6)
          .padding(15)
          .margin(10)
          .width(300)
          .type(InputType.Password)
          .onChange(data=>{
            this.password=data;
            console.info('password:'+data);
          }
          )
        TextInput({placeholder:'确认密码'})
          .placeholderColor(0x999999)
          .maxLength(6)
          .padding(15)
          .margin(10)
          .width(300)
          .type(InputType.Password)
          .onChange(data=>{
            this.password2=data;
            console.info('password2:'+data);
          }
          )
        Button("Register")
          .height(60)
          .width(300)
          .fontSize(25)
          .fontColor('#ffffff')
          .backgroundColor($r('app.color.color_red'))
          .margin({ top: 40 })
          .type(ButtonType.Normal)
          .borderRadius(10)
          .onClick(()=>{
            if(this.password!=this.password2){
              promptAction.showToast({
                message:'确认密码不一致',
                duration:3000
              })
            }else {
              this.register()
            }
          })
      }
      .width('100%')
    }
    .height('100%')
  }
}

