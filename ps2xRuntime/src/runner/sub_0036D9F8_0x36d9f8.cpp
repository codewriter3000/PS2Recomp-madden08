#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_0036D9F8
// Address: 0x36d9f8 - 0x36e220
void sub_0036D9F8_0x36d9f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0036D9F8_0x36d9f8");
#endif

    switch (ctx->pc) {
        case 0x36d9f8u: goto label_36d9f8;
        case 0x36d9fcu: goto label_36d9fc;
        case 0x36da00u: goto label_36da00;
        case 0x36da04u: goto label_36da04;
        case 0x36da08u: goto label_36da08;
        case 0x36da0cu: goto label_36da0c;
        case 0x36da10u: goto label_36da10;
        case 0x36da14u: goto label_36da14;
        case 0x36da18u: goto label_36da18;
        case 0x36da1cu: goto label_36da1c;
        case 0x36da20u: goto label_36da20;
        case 0x36da24u: goto label_36da24;
        case 0x36da28u: goto label_36da28;
        case 0x36da2cu: goto label_36da2c;
        case 0x36da30u: goto label_36da30;
        case 0x36da34u: goto label_36da34;
        case 0x36da38u: goto label_36da38;
        case 0x36da3cu: goto label_36da3c;
        case 0x36da40u: goto label_36da40;
        case 0x36da44u: goto label_36da44;
        case 0x36da48u: goto label_36da48;
        case 0x36da4cu: goto label_36da4c;
        case 0x36da50u: goto label_36da50;
        case 0x36da54u: goto label_36da54;
        case 0x36da58u: goto label_36da58;
        case 0x36da5cu: goto label_36da5c;
        case 0x36da60u: goto label_36da60;
        case 0x36da64u: goto label_36da64;
        case 0x36da68u: goto label_36da68;
        case 0x36da6cu: goto label_36da6c;
        case 0x36da70u: goto label_36da70;
        case 0x36da74u: goto label_36da74;
        case 0x36da78u: goto label_36da78;
        case 0x36da7cu: goto label_36da7c;
        case 0x36da80u: goto label_36da80;
        case 0x36da84u: goto label_36da84;
        case 0x36da88u: goto label_36da88;
        case 0x36da8cu: goto label_36da8c;
        case 0x36da90u: goto label_36da90;
        case 0x36da94u: goto label_36da94;
        case 0x36da98u: goto label_36da98;
        case 0x36da9cu: goto label_36da9c;
        case 0x36daa0u: goto label_36daa0;
        case 0x36daa4u: goto label_36daa4;
        case 0x36daa8u: goto label_36daa8;
        case 0x36daacu: goto label_36daac;
        case 0x36dab0u: goto label_36dab0;
        case 0x36dab4u: goto label_36dab4;
        case 0x36dab8u: goto label_36dab8;
        case 0x36dabcu: goto label_36dabc;
        case 0x36dac0u: goto label_36dac0;
        case 0x36dac4u: goto label_36dac4;
        case 0x36dac8u: goto label_36dac8;
        case 0x36daccu: goto label_36dacc;
        case 0x36dad0u: goto label_36dad0;
        case 0x36dad4u: goto label_36dad4;
        case 0x36dad8u: goto label_36dad8;
        case 0x36dadcu: goto label_36dadc;
        case 0x36dae0u: goto label_36dae0;
        case 0x36dae4u: goto label_36dae4;
        case 0x36dae8u: goto label_36dae8;
        case 0x36daecu: goto label_36daec;
        case 0x36daf0u: goto label_36daf0;
        case 0x36daf4u: goto label_36daf4;
        case 0x36daf8u: goto label_36daf8;
        case 0x36dafcu: goto label_36dafc;
        case 0x36db00u: goto label_36db00;
        case 0x36db04u: goto label_36db04;
        case 0x36db08u: goto label_36db08;
        case 0x36db0cu: goto label_36db0c;
        case 0x36db10u: goto label_36db10;
        case 0x36db14u: goto label_36db14;
        case 0x36db18u: goto label_36db18;
        case 0x36db1cu: goto label_36db1c;
        case 0x36db20u: goto label_36db20;
        case 0x36db24u: goto label_36db24;
        case 0x36db28u: goto label_36db28;
        case 0x36db2cu: goto label_36db2c;
        case 0x36db30u: goto label_36db30;
        case 0x36db34u: goto label_36db34;
        case 0x36db38u: goto label_36db38;
        case 0x36db3cu: goto label_36db3c;
        case 0x36db40u: goto label_36db40;
        case 0x36db44u: goto label_36db44;
        case 0x36db48u: goto label_36db48;
        case 0x36db4cu: goto label_36db4c;
        case 0x36db50u: goto label_36db50;
        case 0x36db54u: goto label_36db54;
        case 0x36db58u: goto label_36db58;
        case 0x36db5cu: goto label_36db5c;
        case 0x36db60u: goto label_36db60;
        case 0x36db64u: goto label_36db64;
        case 0x36db68u: goto label_36db68;
        case 0x36db6cu: goto label_36db6c;
        case 0x36db70u: goto label_36db70;
        case 0x36db74u: goto label_36db74;
        case 0x36db78u: goto label_36db78;
        case 0x36db7cu: goto label_36db7c;
        case 0x36db80u: goto label_36db80;
        case 0x36db84u: goto label_36db84;
        case 0x36db88u: goto label_36db88;
        case 0x36db8cu: goto label_36db8c;
        case 0x36db90u: goto label_36db90;
        case 0x36db94u: goto label_36db94;
        case 0x36db98u: goto label_36db98;
        case 0x36db9cu: goto label_36db9c;
        case 0x36dba0u: goto label_36dba0;
        case 0x36dba4u: goto label_36dba4;
        case 0x36dba8u: goto label_36dba8;
        case 0x36dbacu: goto label_36dbac;
        case 0x36dbb0u: goto label_36dbb0;
        case 0x36dbb4u: goto label_36dbb4;
        case 0x36dbb8u: goto label_36dbb8;
        case 0x36dbbcu: goto label_36dbbc;
        case 0x36dbc0u: goto label_36dbc0;
        case 0x36dbc4u: goto label_36dbc4;
        case 0x36dbc8u: goto label_36dbc8;
        case 0x36dbccu: goto label_36dbcc;
        case 0x36dbd0u: goto label_36dbd0;
        case 0x36dbd4u: goto label_36dbd4;
        case 0x36dbd8u: goto label_36dbd8;
        case 0x36dbdcu: goto label_36dbdc;
        case 0x36dbe0u: goto label_36dbe0;
        case 0x36dbe4u: goto label_36dbe4;
        case 0x36dbe8u: goto label_36dbe8;
        case 0x36dbecu: goto label_36dbec;
        case 0x36dbf0u: goto label_36dbf0;
        case 0x36dbf4u: goto label_36dbf4;
        case 0x36dbf8u: goto label_36dbf8;
        case 0x36dbfcu: goto label_36dbfc;
        case 0x36dc00u: goto label_36dc00;
        case 0x36dc04u: goto label_36dc04;
        case 0x36dc08u: goto label_36dc08;
        case 0x36dc0cu: goto label_36dc0c;
        case 0x36dc10u: goto label_36dc10;
        case 0x36dc14u: goto label_36dc14;
        case 0x36dc18u: goto label_36dc18;
        case 0x36dc1cu: goto label_36dc1c;
        case 0x36dc20u: goto label_36dc20;
        case 0x36dc24u: goto label_36dc24;
        case 0x36dc28u: goto label_36dc28;
        case 0x36dc2cu: goto label_36dc2c;
        case 0x36dc30u: goto label_36dc30;
        case 0x36dc34u: goto label_36dc34;
        case 0x36dc38u: goto label_36dc38;
        case 0x36dc3cu: goto label_36dc3c;
        case 0x36dc40u: goto label_36dc40;
        case 0x36dc44u: goto label_36dc44;
        case 0x36dc48u: goto label_36dc48;
        case 0x36dc4cu: goto label_36dc4c;
        case 0x36dc50u: goto label_36dc50;
        case 0x36dc54u: goto label_36dc54;
        case 0x36dc58u: goto label_36dc58;
        case 0x36dc5cu: goto label_36dc5c;
        case 0x36dc60u: goto label_36dc60;
        case 0x36dc64u: goto label_36dc64;
        case 0x36dc68u: goto label_36dc68;
        case 0x36dc6cu: goto label_36dc6c;
        case 0x36dc70u: goto label_36dc70;
        case 0x36dc74u: goto label_36dc74;
        case 0x36dc78u: goto label_36dc78;
        case 0x36dc7cu: goto label_36dc7c;
        case 0x36dc80u: goto label_36dc80;
        case 0x36dc84u: goto label_36dc84;
        case 0x36dc88u: goto label_36dc88;
        case 0x36dc8cu: goto label_36dc8c;
        case 0x36dc90u: goto label_36dc90;
        case 0x36dc94u: goto label_36dc94;
        case 0x36dc98u: goto label_36dc98;
        case 0x36dc9cu: goto label_36dc9c;
        case 0x36dca0u: goto label_36dca0;
        case 0x36dca4u: goto label_36dca4;
        case 0x36dca8u: goto label_36dca8;
        case 0x36dcacu: goto label_36dcac;
        case 0x36dcb0u: goto label_36dcb0;
        case 0x36dcb4u: goto label_36dcb4;
        case 0x36dcb8u: goto label_36dcb8;
        case 0x36dcbcu: goto label_36dcbc;
        case 0x36dcc0u: goto label_36dcc0;
        case 0x36dcc4u: goto label_36dcc4;
        case 0x36dcc8u: goto label_36dcc8;
        case 0x36dcccu: goto label_36dccc;
        case 0x36dcd0u: goto label_36dcd0;
        case 0x36dcd4u: goto label_36dcd4;
        case 0x36dcd8u: goto label_36dcd8;
        case 0x36dcdcu: goto label_36dcdc;
        case 0x36dce0u: goto label_36dce0;
        case 0x36dce4u: goto label_36dce4;
        case 0x36dce8u: goto label_36dce8;
        case 0x36dcecu: goto label_36dcec;
        case 0x36dcf0u: goto label_36dcf0;
        case 0x36dcf4u: goto label_36dcf4;
        case 0x36dcf8u: goto label_36dcf8;
        case 0x36dcfcu: goto label_36dcfc;
        case 0x36dd00u: goto label_36dd00;
        case 0x36dd04u: goto label_36dd04;
        case 0x36dd08u: goto label_36dd08;
        case 0x36dd0cu: goto label_36dd0c;
        case 0x36dd10u: goto label_36dd10;
        case 0x36dd14u: goto label_36dd14;
        case 0x36dd18u: goto label_36dd18;
        case 0x36dd1cu: goto label_36dd1c;
        case 0x36dd20u: goto label_36dd20;
        case 0x36dd24u: goto label_36dd24;
        case 0x36dd28u: goto label_36dd28;
        case 0x36dd2cu: goto label_36dd2c;
        case 0x36dd30u: goto label_36dd30;
        case 0x36dd34u: goto label_36dd34;
        case 0x36dd38u: goto label_36dd38;
        case 0x36dd3cu: goto label_36dd3c;
        case 0x36dd40u: goto label_36dd40;
        case 0x36dd44u: goto label_36dd44;
        case 0x36dd48u: goto label_36dd48;
        case 0x36dd4cu: goto label_36dd4c;
        case 0x36dd50u: goto label_36dd50;
        case 0x36dd54u: goto label_36dd54;
        case 0x36dd58u: goto label_36dd58;
        case 0x36dd5cu: goto label_36dd5c;
        case 0x36dd60u: goto label_36dd60;
        case 0x36dd64u: goto label_36dd64;
        case 0x36dd68u: goto label_36dd68;
        case 0x36dd6cu: goto label_36dd6c;
        case 0x36dd70u: goto label_36dd70;
        case 0x36dd74u: goto label_36dd74;
        case 0x36dd78u: goto label_36dd78;
        case 0x36dd7cu: goto label_36dd7c;
        case 0x36dd80u: goto label_36dd80;
        case 0x36dd84u: goto label_36dd84;
        case 0x36dd88u: goto label_36dd88;
        case 0x36dd8cu: goto label_36dd8c;
        case 0x36dd90u: goto label_36dd90;
        case 0x36dd94u: goto label_36dd94;
        case 0x36dd98u: goto label_36dd98;
        case 0x36dd9cu: goto label_36dd9c;
        case 0x36dda0u: goto label_36dda0;
        case 0x36dda4u: goto label_36dda4;
        case 0x36dda8u: goto label_36dda8;
        case 0x36ddacu: goto label_36ddac;
        case 0x36ddb0u: goto label_36ddb0;
        case 0x36ddb4u: goto label_36ddb4;
        case 0x36ddb8u: goto label_36ddb8;
        case 0x36ddbcu: goto label_36ddbc;
        case 0x36ddc0u: goto label_36ddc0;
        case 0x36ddc4u: goto label_36ddc4;
        case 0x36ddc8u: goto label_36ddc8;
        case 0x36ddccu: goto label_36ddcc;
        case 0x36ddd0u: goto label_36ddd0;
        case 0x36ddd4u: goto label_36ddd4;
        case 0x36ddd8u: goto label_36ddd8;
        case 0x36dddcu: goto label_36dddc;
        case 0x36dde0u: goto label_36dde0;
        case 0x36dde4u: goto label_36dde4;
        case 0x36dde8u: goto label_36dde8;
        case 0x36ddecu: goto label_36ddec;
        case 0x36ddf0u: goto label_36ddf0;
        case 0x36ddf4u: goto label_36ddf4;
        case 0x36ddf8u: goto label_36ddf8;
        case 0x36ddfcu: goto label_36ddfc;
        case 0x36de00u: goto label_36de00;
        case 0x36de04u: goto label_36de04;
        case 0x36de08u: goto label_36de08;
        case 0x36de0cu: goto label_36de0c;
        case 0x36de10u: goto label_36de10;
        case 0x36de14u: goto label_36de14;
        case 0x36de18u: goto label_36de18;
        case 0x36de1cu: goto label_36de1c;
        case 0x36de20u: goto label_36de20;
        case 0x36de24u: goto label_36de24;
        case 0x36de28u: goto label_36de28;
        case 0x36de2cu: goto label_36de2c;
        case 0x36de30u: goto label_36de30;
        case 0x36de34u: goto label_36de34;
        case 0x36de38u: goto label_36de38;
        case 0x36de3cu: goto label_36de3c;
        case 0x36de40u: goto label_36de40;
        case 0x36de44u: goto label_36de44;
        case 0x36de48u: goto label_36de48;
        case 0x36de4cu: goto label_36de4c;
        case 0x36de50u: goto label_36de50;
        case 0x36de54u: goto label_36de54;
        case 0x36de58u: goto label_36de58;
        case 0x36de5cu: goto label_36de5c;
        case 0x36de60u: goto label_36de60;
        case 0x36de64u: goto label_36de64;
        case 0x36de68u: goto label_36de68;
        case 0x36de6cu: goto label_36de6c;
        case 0x36de70u: goto label_36de70;
        case 0x36de74u: goto label_36de74;
        case 0x36de78u: goto label_36de78;
        case 0x36de7cu: goto label_36de7c;
        case 0x36de80u: goto label_36de80;
        case 0x36de84u: goto label_36de84;
        case 0x36de88u: goto label_36de88;
        case 0x36de8cu: goto label_36de8c;
        case 0x36de90u: goto label_36de90;
        case 0x36de94u: goto label_36de94;
        case 0x36de98u: goto label_36de98;
        case 0x36de9cu: goto label_36de9c;
        case 0x36dea0u: goto label_36dea0;
        case 0x36dea4u: goto label_36dea4;
        case 0x36dea8u: goto label_36dea8;
        case 0x36deacu: goto label_36deac;
        case 0x36deb0u: goto label_36deb0;
        case 0x36deb4u: goto label_36deb4;
        case 0x36deb8u: goto label_36deb8;
        case 0x36debcu: goto label_36debc;
        case 0x36dec0u: goto label_36dec0;
        case 0x36dec4u: goto label_36dec4;
        case 0x36dec8u: goto label_36dec8;
        case 0x36deccu: goto label_36decc;
        case 0x36ded0u: goto label_36ded0;
        case 0x36ded4u: goto label_36ded4;
        case 0x36ded8u: goto label_36ded8;
        case 0x36dedcu: goto label_36dedc;
        case 0x36dee0u: goto label_36dee0;
        case 0x36dee4u: goto label_36dee4;
        case 0x36dee8u: goto label_36dee8;
        case 0x36deecu: goto label_36deec;
        case 0x36def0u: goto label_36def0;
        case 0x36def4u: goto label_36def4;
        case 0x36def8u: goto label_36def8;
        case 0x36defcu: goto label_36defc;
        case 0x36df00u: goto label_36df00;
        case 0x36df04u: goto label_36df04;
        case 0x36df08u: goto label_36df08;
        case 0x36df0cu: goto label_36df0c;
        case 0x36df10u: goto label_36df10;
        case 0x36df14u: goto label_36df14;
        case 0x36df18u: goto label_36df18;
        case 0x36df1cu: goto label_36df1c;
        case 0x36df20u: goto label_36df20;
        case 0x36df24u: goto label_36df24;
        case 0x36df28u: goto label_36df28;
        case 0x36df2cu: goto label_36df2c;
        case 0x36df30u: goto label_36df30;
        case 0x36df34u: goto label_36df34;
        case 0x36df38u: goto label_36df38;
        case 0x36df3cu: goto label_36df3c;
        case 0x36df40u: goto label_36df40;
        case 0x36df44u: goto label_36df44;
        case 0x36df48u: goto label_36df48;
        case 0x36df4cu: goto label_36df4c;
        case 0x36df50u: goto label_36df50;
        case 0x36df54u: goto label_36df54;
        case 0x36df58u: goto label_36df58;
        case 0x36df5cu: goto label_36df5c;
        case 0x36df60u: goto label_36df60;
        case 0x36df64u: goto label_36df64;
        case 0x36df68u: goto label_36df68;
        case 0x36df6cu: goto label_36df6c;
        case 0x36df70u: goto label_36df70;
        case 0x36df74u: goto label_36df74;
        case 0x36df78u: goto label_36df78;
        case 0x36df7cu: goto label_36df7c;
        case 0x36df80u: goto label_36df80;
        case 0x36df84u: goto label_36df84;
        case 0x36df88u: goto label_36df88;
        case 0x36df8cu: goto label_36df8c;
        case 0x36df90u: goto label_36df90;
        case 0x36df94u: goto label_36df94;
        case 0x36df98u: goto label_36df98;
        case 0x36df9cu: goto label_36df9c;
        case 0x36dfa0u: goto label_36dfa0;
        case 0x36dfa4u: goto label_36dfa4;
        case 0x36dfa8u: goto label_36dfa8;
        case 0x36dfacu: goto label_36dfac;
        case 0x36dfb0u: goto label_36dfb0;
        case 0x36dfb4u: goto label_36dfb4;
        case 0x36dfb8u: goto label_36dfb8;
        case 0x36dfbcu: goto label_36dfbc;
        case 0x36dfc0u: goto label_36dfc0;
        case 0x36dfc4u: goto label_36dfc4;
        case 0x36dfc8u: goto label_36dfc8;
        case 0x36dfccu: goto label_36dfcc;
        case 0x36dfd0u: goto label_36dfd0;
        case 0x36dfd4u: goto label_36dfd4;
        case 0x36dfd8u: goto label_36dfd8;
        case 0x36dfdcu: goto label_36dfdc;
        case 0x36dfe0u: goto label_36dfe0;
        case 0x36dfe4u: goto label_36dfe4;
        case 0x36dfe8u: goto label_36dfe8;
        case 0x36dfecu: goto label_36dfec;
        case 0x36dff0u: goto label_36dff0;
        case 0x36dff4u: goto label_36dff4;
        case 0x36dff8u: goto label_36dff8;
        case 0x36dffcu: goto label_36dffc;
        case 0x36e000u: goto label_36e000;
        case 0x36e004u: goto label_36e004;
        case 0x36e008u: goto label_36e008;
        case 0x36e00cu: goto label_36e00c;
        case 0x36e010u: goto label_36e010;
        case 0x36e014u: goto label_36e014;
        case 0x36e018u: goto label_36e018;
        case 0x36e01cu: goto label_36e01c;
        case 0x36e020u: goto label_36e020;
        case 0x36e024u: goto label_36e024;
        case 0x36e028u: goto label_36e028;
        case 0x36e02cu: goto label_36e02c;
        case 0x36e030u: goto label_36e030;
        case 0x36e034u: goto label_36e034;
        case 0x36e038u: goto label_36e038;
        case 0x36e03cu: goto label_36e03c;
        case 0x36e040u: goto label_36e040;
        case 0x36e044u: goto label_36e044;
        case 0x36e048u: goto label_36e048;
        case 0x36e04cu: goto label_36e04c;
        case 0x36e050u: goto label_36e050;
        case 0x36e054u: goto label_36e054;
        case 0x36e058u: goto label_36e058;
        case 0x36e05cu: goto label_36e05c;
        case 0x36e060u: goto label_36e060;
        case 0x36e064u: goto label_36e064;
        case 0x36e068u: goto label_36e068;
        case 0x36e06cu: goto label_36e06c;
        case 0x36e070u: goto label_36e070;
        case 0x36e074u: goto label_36e074;
        case 0x36e078u: goto label_36e078;
        case 0x36e07cu: goto label_36e07c;
        case 0x36e080u: goto label_36e080;
        case 0x36e084u: goto label_36e084;
        case 0x36e088u: goto label_36e088;
        case 0x36e08cu: goto label_36e08c;
        case 0x36e090u: goto label_36e090;
        case 0x36e094u: goto label_36e094;
        case 0x36e098u: goto label_36e098;
        case 0x36e09cu: goto label_36e09c;
        case 0x36e0a0u: goto label_36e0a0;
        case 0x36e0a4u: goto label_36e0a4;
        case 0x36e0a8u: goto label_36e0a8;
        case 0x36e0acu: goto label_36e0ac;
        case 0x36e0b0u: goto label_36e0b0;
        case 0x36e0b4u: goto label_36e0b4;
        case 0x36e0b8u: goto label_36e0b8;
        case 0x36e0bcu: goto label_36e0bc;
        case 0x36e0c0u: goto label_36e0c0;
        case 0x36e0c4u: goto label_36e0c4;
        case 0x36e0c8u: goto label_36e0c8;
        case 0x36e0ccu: goto label_36e0cc;
        case 0x36e0d0u: goto label_36e0d0;
        case 0x36e0d4u: goto label_36e0d4;
        case 0x36e0d8u: goto label_36e0d8;
        case 0x36e0dcu: goto label_36e0dc;
        case 0x36e0e0u: goto label_36e0e0;
        case 0x36e0e4u: goto label_36e0e4;
        case 0x36e0e8u: goto label_36e0e8;
        case 0x36e0ecu: goto label_36e0ec;
        case 0x36e0f0u: goto label_36e0f0;
        case 0x36e0f4u: goto label_36e0f4;
        case 0x36e0f8u: goto label_36e0f8;
        case 0x36e0fcu: goto label_36e0fc;
        case 0x36e100u: goto label_36e100;
        case 0x36e104u: goto label_36e104;
        case 0x36e108u: goto label_36e108;
        case 0x36e10cu: goto label_36e10c;
        case 0x36e110u: goto label_36e110;
        case 0x36e114u: goto label_36e114;
        case 0x36e118u: goto label_36e118;
        case 0x36e11cu: goto label_36e11c;
        case 0x36e120u: goto label_36e120;
        case 0x36e124u: goto label_36e124;
        case 0x36e128u: goto label_36e128;
        case 0x36e12cu: goto label_36e12c;
        case 0x36e130u: goto label_36e130;
        case 0x36e134u: goto label_36e134;
        case 0x36e138u: goto label_36e138;
        case 0x36e13cu: goto label_36e13c;
        case 0x36e140u: goto label_36e140;
        case 0x36e144u: goto label_36e144;
        case 0x36e148u: goto label_36e148;
        case 0x36e14cu: goto label_36e14c;
        case 0x36e150u: goto label_36e150;
        case 0x36e154u: goto label_36e154;
        case 0x36e158u: goto label_36e158;
        case 0x36e15cu: goto label_36e15c;
        case 0x36e160u: goto label_36e160;
        case 0x36e164u: goto label_36e164;
        case 0x36e168u: goto label_36e168;
        case 0x36e16cu: goto label_36e16c;
        case 0x36e170u: goto label_36e170;
        case 0x36e174u: goto label_36e174;
        case 0x36e178u: goto label_36e178;
        case 0x36e17cu: goto label_36e17c;
        case 0x36e180u: goto label_36e180;
        case 0x36e184u: goto label_36e184;
        case 0x36e188u: goto label_36e188;
        case 0x36e18cu: goto label_36e18c;
        case 0x36e190u: goto label_36e190;
        case 0x36e194u: goto label_36e194;
        case 0x36e198u: goto label_36e198;
        case 0x36e19cu: goto label_36e19c;
        case 0x36e1a0u: goto label_36e1a0;
        case 0x36e1a4u: goto label_36e1a4;
        case 0x36e1a8u: goto label_36e1a8;
        case 0x36e1acu: goto label_36e1ac;
        case 0x36e1b0u: goto label_36e1b0;
        case 0x36e1b4u: goto label_36e1b4;
        case 0x36e1b8u: goto label_36e1b8;
        case 0x36e1bcu: goto label_36e1bc;
        case 0x36e1c0u: goto label_36e1c0;
        case 0x36e1c4u: goto label_36e1c4;
        case 0x36e1c8u: goto label_36e1c8;
        case 0x36e1ccu: goto label_36e1cc;
        case 0x36e1d0u: goto label_36e1d0;
        case 0x36e1d4u: goto label_36e1d4;
        case 0x36e1d8u: goto label_36e1d8;
        case 0x36e1dcu: goto label_36e1dc;
        case 0x36e1e0u: goto label_36e1e0;
        case 0x36e1e4u: goto label_36e1e4;
        case 0x36e1e8u: goto label_36e1e8;
        case 0x36e1ecu: goto label_36e1ec;
        case 0x36e1f0u: goto label_36e1f0;
        case 0x36e1f4u: goto label_36e1f4;
        case 0x36e1f8u: goto label_36e1f8;
        case 0x36e1fcu: goto label_36e1fc;
        case 0x36e200u: goto label_36e200;
        case 0x36e204u: goto label_36e204;
        case 0x36e208u: goto label_36e208;
        case 0x36e20cu: goto label_36e20c;
        case 0x36e210u: goto label_36e210;
        case 0x36e214u: goto label_36e214;
        case 0x36e218u: goto label_36e218;
        case 0x36e21cu: goto label_36e21c;
        default: break;
    }

    ctx->pc = 0x36d9f8u;

label_36d9f8:
    // 0x36d9f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x36d9f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_36d9fc:
    // 0x36d9fc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36d9fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_36da00:
    // 0x36da00: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36da00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36da04:
    // 0x36da04: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x36da04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_36da08:
    // 0x36da08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36da08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36da0c:
    // 0x36da0c: 0xc0ddb28  jal         func_376CA0
label_36da10:
    if (ctx->pc == 0x36DA10u) {
        ctx->pc = 0x36DA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DA0Cu;
        // 0x36da10: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DA14u;
        goto label_36da14;
    }
    ctx->pc = 0x36DA0Cu;
    SET_GPR_U32(ctx, 31, 0x36DA14u);
    ctx->pc = 0x36DA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36DA0Cu;
    // 0x36da10: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x376CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x376CA0u, 0x36DA0Cu, 0x36DA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36DA14u;
label_36da14:
    // 0x36da14: 0xc0db888  jal         func_36E220
label_36da18:
    if (ctx->pc == 0x36DA18u) {
        ctx->pc = 0x36DA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DA14u;
        // 0x36da18: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DA1Cu;
        goto label_36da1c;
    }
    ctx->pc = 0x36DA14u;
    SET_GPR_U32(ctx, 31, 0x36DA1Cu);
    ctx->pc = 0x36DA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36DA14u;
    // 0x36da18: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36E220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36E220u, 0x36DA14u, 0x36DA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36DA1Cu;
label_36da1c:
    // 0x36da1c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x36da1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_36da20:
    // 0x36da20: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36da20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_36da24:
    // 0x36da24: 0x2463b498  addiu       $v1, $v1, -0x4B68
    ctx->pc = 0x36da24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947992));
label_36da28:
    // 0x36da28: 0x2442b4b8  addiu       $v0, $v0, -0x4B48
    ctx->pc = 0x36da28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948024));
label_36da2c:
    // 0x36da2c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x36da2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_36da30:
    // 0x36da30: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x36da30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_36da34:
    // 0x36da34: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x36da34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_36da38:
    // 0x36da38: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x36da38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36da3c:
    // 0x36da3c: 0xae040030  sw          $a0, 0x30($s0)
    ctx->pc = 0x36da3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 4));
label_36da40:
    // 0x36da40: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x36da40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_36da44:
    // 0x36da44: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x36da44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_36da48:
    // 0x36da48: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x36da48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_36da4c:
    // 0x36da4c: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x36da4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_36da50:
    // 0x36da50: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x36da50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_36da54:
    // 0x36da54: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x36da54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_36da58:
    // 0x36da58: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x36da58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_36da5c:
    // 0x36da5c: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x36da5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_36da60:
    // 0x36da60: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x36da60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
label_36da64:
    // 0x36da64: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x36da64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_36da68:
    // 0x36da68: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x36da68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_36da6c:
    // 0x36da6c: 0x8c640034  lw          $a0, 0x34($v1)
    ctx->pc = 0x36da6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_36da70:
    // 0x36da70: 0x8c86001c  lw          $a2, 0x1C($a0)
    ctx->pc = 0x36da70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_36da74:
    // 0x36da74: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x36da74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_36da78:
    // 0x36da78: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x36da78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_36da7c:
    // 0x36da7c: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x36da7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_36da80:
    // 0x36da80: 0x40f809  jalr        $v0
label_36da84:
    if (ctx->pc == 0x36DA84u) {
        ctx->pc = 0x36DA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DA80u;
        // 0x36da84: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DA88u;
        goto label_36da88;
    }
    ctx->pc = 0x36DA80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36DA88u);
        ctx->pc = 0x36DA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DA80u;
        // 0x36da84: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36DA80u, 0x36DA88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36DA88u;
label_36da88:
    // 0x36da88: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x36da88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_36da8c:
    // 0x36da8c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x36da8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36da90:
    // 0x36da90: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x36da90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36da94:
    // 0x36da94: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36da94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36da98:
    // 0x36da98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36da98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36da9c:
    // 0x36da9c: 0x3e00008  jr          $ra
label_36daa0:
    if (ctx->pc == 0x36DAA0u) {
        ctx->pc = 0x36DAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DA9Cu;
        // 0x36daa0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DAA4u;
        goto label_36daa4;
    }
    ctx->pc = 0x36DA9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36DAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DA9Cu;
        // 0x36daa0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36DA9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36DAA4u;
label_36daa4:
    // 0x36daa4: 0x0  nop
    ctx->pc = 0x36daa4u;
    // NOP
label_36daa8:
    // 0x36daa8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x36daa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_36daac:
    // 0x36daac: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36daacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_36dab0:
    // 0x36dab0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36dab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_36dab4:
    // 0x36dab4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x36dab4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_36dab8:
    // 0x36dab8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x36dab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_36dabc:
    // 0x36dabc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36dabcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36dac0:
    // 0x36dac0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36dac0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36dac4:
    // 0x36dac4: 0x2442b498  addiu       $v0, $v0, -0x4B68
    ctx->pc = 0x36dac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947992));
label_36dac8:
    // 0x36dac8: 0x2463b4b8  addiu       $v1, $v1, -0x4B48
    ctx->pc = 0x36dac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948024));
label_36dacc:
    // 0x36dacc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x36daccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_36dad0:
    // 0x36dad0: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x36dad0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_36dad4:
    // 0x36dad4: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x36dad4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_36dad8:
    // 0x36dad8: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_36dadc:
    if (ctx->pc == 0x36DADCu) {
        ctx->pc = 0x36DADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DAD8u;
        // 0x36dadc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DAE0u;
        goto label_36dae0;
    }
    ctx->pc = 0x36DAD8u;
    {
        const bool branch_taken_0x36dad8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x36DADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DAD8u;
        // 0x36dadc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36dad8) {
            ctx->pc = 0x36DAF4u;
            goto label_36daf4;
        }
    }
    ctx->pc = 0x36DAE0u;
label_36dae0:
    // 0x36dae0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x36dae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_36dae4:
    // 0x36dae4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x36dae4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_36dae8:
    // 0x36dae8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x36dae8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_36daec:
    // 0x36daec: 0x60f809  jalr        $v1
label_36daf0:
    if (ctx->pc == 0x36DAF0u) {
        ctx->pc = 0x36DAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DAECu;
        // 0x36daf0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DAF4u;
        goto label_36daf4;
    }
    ctx->pc = 0x36DAECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36DAF4u);
        ctx->pc = 0x36DAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DAECu;
        // 0x36daf0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36DAECu, 0x36DAF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36DAF4u;
label_36daf4:
    // 0x36daf4: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x36daf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_36daf8:
    // 0x36daf8: 0xc0db88e  jal         func_36E238
label_36dafc:
    if (ctx->pc == 0x36DAFCu) {
        ctx->pc = 0x36DAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DAF8u;
        // 0x36dafc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DB00u;
        goto label_36db00;
    }
    ctx->pc = 0x36DAF8u;
    SET_GPR_U32(ctx, 31, 0x36DB00u);
    ctx->pc = 0x36DAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36DAF8u;
    // 0x36dafc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36E238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36E238u, 0x36DAF8u, 0x36DB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36DB00u;
label_36db00:
    // 0x36db00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36db00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36db04:
    // 0x36db04: 0xc0ddb36  jal         func_376CD8
label_36db08:
    if (ctx->pc == 0x36DB08u) {
        ctx->pc = 0x36DB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DB04u;
        // 0x36db08: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DB0Cu;
        goto label_36db0c;
    }
    ctx->pc = 0x36DB04u;
    SET_GPR_U32(ctx, 31, 0x36DB0Cu);
    ctx->pc = 0x36DB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36DB04u;
    // 0x36db08: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x376CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x376CD8u, 0x36DB04u, 0x36DB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36DB0Cu;
label_36db0c:
    // 0x36db0c: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x36db0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_36db10:
    // 0x36db10: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_36db14:
    if (ctx->pc == 0x36DB14u) {
        ctx->pc = 0x36DB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DB10u;
        // 0x36db14: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DB18u;
        goto label_36db18;
    }
    ctx->pc = 0x36DB10u;
    {
        const bool branch_taken_0x36db10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x36db10) {
            ctx->pc = 0x36DB14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36DB10u;
            // 0x36db14: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36DB24u;
            goto label_36db24;
        }
    }
    ctx->pc = 0x36DB18u;
label_36db18:
    // 0x36db18: 0xc115cfa  jal         func_4573E8
label_36db1c:
    if (ctx->pc == 0x36DB1Cu) {
        ctx->pc = 0x36DB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DB18u;
        // 0x36db1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DB20u;
        goto label_36db20;
    }
    ctx->pc = 0x36DB18u;
    SET_GPR_U32(ctx, 31, 0x36DB20u);
    ctx->pc = 0x36DB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36DB18u;
    // 0x36db1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x36DB18u, 0x36DB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36DB20u;
label_36db20:
    // 0x36db20: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36db20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36db24:
    // 0x36db24: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x36db24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36db28:
    // 0x36db28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36db28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36db2c:
    // 0x36db2c: 0x3e00008  jr          $ra
label_36db30:
    if (ctx->pc == 0x36DB30u) {
        ctx->pc = 0x36DB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DB2Cu;
        // 0x36db30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DB34u;
        goto label_36db34;
    }
    ctx->pc = 0x36DB2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36DB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DB2Cu;
        // 0x36db30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36DB2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36DB34u;
label_36db34:
    // 0x36db34: 0x0  nop
    ctx->pc = 0x36db34u;
    // NOP
label_36db38:
    // 0x36db38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36db38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36db3c:
    // 0x36db3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36db3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36db40:
    // 0x36db40: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x36db40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_36db44:
    // 0x36db44: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_36db48:
    if (ctx->pc == 0x36DB48u) {
        ctx->pc = 0x36DB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DB44u;
        // 0x36db48: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DB4Cu;
        goto label_36db4c;
    }
    ctx->pc = 0x36DB44u;
    {
        const bool branch_taken_0x36db44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x36DB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DB44u;
        // 0x36db48: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36db44) {
            ctx->pc = 0x36DB74u;
            goto label_36db74;
        }
    }
    ctx->pc = 0x36DB4Cu;
label_36db4c:
    // 0x36db4c: 0xac870014  sw          $a3, 0x14($a0)
    ctx->pc = 0x36db4cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 7));
label_36db50:
    // 0x36db50: 0x24860008  addiu       $a2, $a0, 0x8
    ctx->pc = 0x36db50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_36db54:
    // 0x36db54: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x36db54u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_36db58:
    // 0x36db58: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x36db58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_36db5c:
    // 0x36db5c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x36db5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_36db60:
    // 0x36db60: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x36db60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_36db64:
    // 0x36db64: 0x40f809  jalr        $v0
label_36db68:
    if (ctx->pc == 0x36DB68u) {
        ctx->pc = 0x36DB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DB64u;
        // 0x36db68: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DB6Cu;
        goto label_36db6c;
    }
    ctx->pc = 0x36DB64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36DB6Cu);
        ctx->pc = 0x36DB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DB64u;
        // 0x36db68: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36DB64u, 0x36DB6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36DB6Cu;
label_36db6c:
    // 0x36db6c: 0x1000000a  b           . + 4 + (0xA << 2)
label_36db70:
    if (ctx->pc == 0x36DB70u) {
        ctx->pc = 0x36DB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DB6Cu;
        // 0x36db70: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DB74u;
        goto label_36db74;
    }
    ctx->pc = 0x36DB6Cu;
    {
        const bool branch_taken_0x36db6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36DB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DB6Cu;
        // 0x36db70: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36db6c) {
            ctx->pc = 0x36DB98u;
            goto label_36db98;
        }
    }
    ctx->pc = 0x36DB74u;
label_36db74:
    // 0x36db74: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x36db74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_36db78:
    // 0x36db78: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36db78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36db7c:
    // 0x36db7c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x36db7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_36db80:
    // 0x36db80: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x36db80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_36db84:
    // 0x36db84: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x36db84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36db88:
    // 0x36db88: 0x60f809  jalr        $v1
label_36db8c:
    if (ctx->pc == 0x36DB8Cu) {
        ctx->pc = 0x36DB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DB88u;
        // 0x36db8c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DB90u;
        goto label_36db90;
    }
    ctx->pc = 0x36DB88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36DB90u);
        ctx->pc = 0x36DB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DB88u;
        // 0x36db8c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36DB88u, 0x36DB90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36DB90u;
label_36db90:
    // 0x36db90: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x36db90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36db94:
    // 0x36db94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36db94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36db98:
    // 0x36db98: 0x3e00008  jr          $ra
label_36db9c:
    if (ctx->pc == 0x36DB9Cu) {
        ctx->pc = 0x36DB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DB98u;
        // 0x36db9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DBA0u;
        goto label_36dba0;
    }
    ctx->pc = 0x36DB98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36DB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DB98u;
        // 0x36db9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36DB98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36DBA0u;
label_36dba0:
    // 0x36dba0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36dba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36dba4:
    // 0x36dba4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x36dba4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_36dba8:
    // 0x36dba8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36dba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36dbac:
    // 0x36dbac: 0x24a50620  addiu       $a1, $a1, 0x620
    ctx->pc = 0x36dbacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1568));
label_36dbb0:
    // 0x36dbb0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x36dbb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_36dbb4:
    // 0x36dbb4: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x36dbb4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_36dbb8:
    // 0x36dbb8: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x36dbb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_36dbbc:
    // 0x36dbbc: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x36dbbcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_36dbc0:
    // 0x36dbc0: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x36dbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_36dbc4:
    // 0x36dbc4: 0x40f809  jalr        $v0
label_36dbc8:
    if (ctx->pc == 0x36DBC8u) {
        ctx->pc = 0x36DBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DBC4u;
        // 0x36dbc8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DBCCu;
        goto label_36dbcc;
    }
    ctx->pc = 0x36DBC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36DBCCu);
        ctx->pc = 0x36DBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DBC4u;
        // 0x36dbc8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36DBC4u, 0x36DBCCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36DBCCu;
label_36dbcc:
    // 0x36dbcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36dbccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36dbd0:
    // 0x36dbd0: 0x3e00008  jr          $ra
label_36dbd4:
    if (ctx->pc == 0x36DBD4u) {
        ctx->pc = 0x36DBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DBD0u;
        // 0x36dbd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DBD8u;
        goto label_36dbd8;
    }
    ctx->pc = 0x36DBD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36DBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DBD0u;
        // 0x36dbd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36DBD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36DBD8u;
label_36dbd8:
    // 0x36dbd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36dbd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36dbdc:
    // 0x36dbdc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x36dbdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_36dbe0:
    // 0x36dbe0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36dbe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36dbe4:
    // 0x36dbe4: 0x24a50620  addiu       $a1, $a1, 0x620
    ctx->pc = 0x36dbe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1568));
label_36dbe8:
    // 0x36dbe8: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x36dbe8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_36dbec:
    // 0x36dbec: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x36dbecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_36dbf0:
    // 0x36dbf0: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x36dbf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_36dbf4:
    // 0x36dbf4: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x36dbf4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_36dbf8:
    // 0x36dbf8: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x36dbf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_36dbfc:
    // 0x36dbfc: 0x40f809  jalr        $v0
label_36dc00:
    if (ctx->pc == 0x36DC00u) {
        ctx->pc = 0x36DC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DBFCu;
        // 0x36dc00: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DC04u;
        goto label_36dc04;
    }
    ctx->pc = 0x36DBFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36DC04u);
        ctx->pc = 0x36DC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DBFCu;
        // 0x36dc00: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36DBFCu, 0x36DC04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36DC04u;
label_36dc04:
    // 0x36dc04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36dc04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36dc08:
    // 0x36dc08: 0x3e00008  jr          $ra
label_36dc0c:
    if (ctx->pc == 0x36DC0Cu) {
        ctx->pc = 0x36DC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DC08u;
        // 0x36dc0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DC10u;
        goto label_36dc10;
    }
    ctx->pc = 0x36DC08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36DC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DC08u;
        // 0x36dc0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36DC08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36DC10u;
label_36dc10:
    // 0x36dc10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36dc10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36dc14:
    // 0x36dc14: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x36dc14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_36dc18:
    // 0x36dc18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36dc18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36dc1c:
    // 0x36dc1c: 0x24a50620  addiu       $a1, $a1, 0x620
    ctx->pc = 0x36dc1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1568));
label_36dc20:
    // 0x36dc20: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x36dc20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_36dc24:
    // 0x36dc24: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x36dc24u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_36dc28:
    // 0x36dc28: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x36dc28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_36dc2c:
    // 0x36dc2c: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x36dc2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_36dc30:
    // 0x36dc30: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x36dc30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_36dc34:
    // 0x36dc34: 0x40f809  jalr        $v0
label_36dc38:
    if (ctx->pc == 0x36DC38u) {
        ctx->pc = 0x36DC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DC34u;
        // 0x36dc38: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DC3Cu;
        goto label_36dc3c;
    }
    ctx->pc = 0x36DC34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36DC3Cu);
        ctx->pc = 0x36DC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DC34u;
        // 0x36dc38: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36DC34u, 0x36DC3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36DC3Cu;
label_36dc3c:
    // 0x36dc3c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x36dc3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_36dc40:
    // 0x36dc40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36dc40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36dc44:
    // 0x36dc44: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x36dc44u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_36dc48:
    // 0x36dc48: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x36dc48u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_36dc4c:
    // 0x36dc4c: 0x3e00008  jr          $ra
label_36dc50:
    if (ctx->pc == 0x36DC50u) {
        ctx->pc = 0x36DC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DC4Cu;
        // 0x36dc50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DC54u;
        goto label_36dc54;
    }
    ctx->pc = 0x36DC4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36DC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DC4Cu;
        // 0x36dc50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36DC4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36DC54u;
label_36dc54:
    // 0x36dc54: 0x0  nop
    ctx->pc = 0x36dc54u;
    // NOP
label_36dc58:
    // 0x36dc58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36dc58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36dc5c:
    // 0x36dc5c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x36dc5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_36dc60:
    // 0x36dc60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36dc60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36dc64:
    // 0x36dc64: 0x24a50628  addiu       $a1, $a1, 0x628
    ctx->pc = 0x36dc64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1576));
label_36dc68:
    // 0x36dc68: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x36dc68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_36dc6c:
    // 0x36dc6c: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x36dc6cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_36dc70:
    // 0x36dc70: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x36dc70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_36dc74:
    // 0x36dc74: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x36dc74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_36dc78:
    // 0x36dc78: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x36dc78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_36dc7c:
    // 0x36dc7c: 0x40f809  jalr        $v0
label_36dc80:
    if (ctx->pc == 0x36DC80u) {
        ctx->pc = 0x36DC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DC7Cu;
        // 0x36dc80: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DC84u;
        goto label_36dc84;
    }
    ctx->pc = 0x36DC7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36DC84u);
        ctx->pc = 0x36DC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DC7Cu;
        // 0x36dc80: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36DC7Cu, 0x36DC84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36DC84u;
label_36dc84:
    // 0x36dc84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36dc84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36dc88:
    // 0x36dc88: 0x3e00008  jr          $ra
label_36dc8c:
    if (ctx->pc == 0x36DC8Cu) {
        ctx->pc = 0x36DC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DC88u;
        // 0x36dc8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DC90u;
        goto label_36dc90;
    }
    ctx->pc = 0x36DC88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36DC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DC88u;
        // 0x36dc8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36DC88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36DC90u;
label_36dc90:
    // 0x36dc90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36dc90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36dc94:
    // 0x36dc94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36dc94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36dc98:
    // 0x36dc98: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x36dc98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_36dc9c:
    // 0x36dc9c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_36dca0:
    if (ctx->pc == 0x36DCA0u) {
        ctx->pc = 0x36DCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DC9Cu;
        // 0x36dca0: 0x8c86000c  lw          $a2, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DCA4u;
        goto label_36dca4;
    }
    ctx->pc = 0x36DC9Cu;
    {
        const bool branch_taken_0x36dc9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x36dc9c) {
            ctx->pc = 0x36DCA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36DC9Cu;
            // 0x36dca0: 0x8c86000c  lw          $a2, 0xC($a0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36DCB0u;
            goto label_36dcb0;
        }
    }
    ctx->pc = 0x36DCA4u;
label_36dca4:
    // 0x36dca4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x36dca4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_36dca8:
    // 0x36dca8: 0x10000006  b           . + 4 + (0x6 << 2)
label_36dcac:
    if (ctx->pc == 0x36DCACu) {
        ctx->pc = 0x36DCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DCA8u;
        // 0x36dcac: 0x24420618  addiu       $v0, $v0, 0x618 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1560));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DCB0u;
        goto label_36dcb0;
    }
    ctx->pc = 0x36DCA8u;
    {
        const bool branch_taken_0x36dca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36DCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DCA8u;
        // 0x36dcac: 0x24420618  addiu       $v0, $v0, 0x618 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1560));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36dca8) {
            ctx->pc = 0x36DCC4u;
            goto label_36dcc4;
        }
    }
    ctx->pc = 0x36DCB0u;
label_36dcb0:
    // 0x36dcb0: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x36dcb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_36dcb4:
    // 0x36dcb4: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x36dcb4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_36dcb8:
    // 0x36dcb8: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x36dcb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_36dcbc:
    // 0x36dcbc: 0x40f809  jalr        $v0
label_36dcc0:
    if (ctx->pc == 0x36DCC0u) {
        ctx->pc = 0x36DCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DCBCu;
        // 0x36dcc0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DCC4u;
        goto label_36dcc4;
    }
    ctx->pc = 0x36DCBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36DCC4u);
        ctx->pc = 0x36DCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DCBCu;
        // 0x36dcc0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36DCBCu, 0x36DCC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36DCC4u;
label_36dcc4:
    // 0x36dcc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36dcc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36dcc8:
    // 0x36dcc8: 0x3e00008  jr          $ra
label_36dccc:
    if (ctx->pc == 0x36DCCCu) {
        ctx->pc = 0x36DCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DCC8u;
        // 0x36dccc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DCD0u;
        goto label_36dcd0;
    }
    ctx->pc = 0x36DCC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36DCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DCC8u;
        // 0x36dccc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36DCC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36DCD0u;
label_36dcd0:
    // 0x36dcd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36dcd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36dcd4:
    // 0x36dcd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36dcd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36dcd8:
    // 0x36dcd8: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x36dcd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_36dcdc:
    // 0x36dcdc: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_36dce0:
    if (ctx->pc == 0x36DCE0u) {
        ctx->pc = 0x36DCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DCDCu;
        // 0x36dce0: 0x8c86000c  lw          $a2, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DCE4u;
        goto label_36dce4;
    }
    ctx->pc = 0x36DCDCu;
    {
        const bool branch_taken_0x36dcdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x36dcdc) {
            ctx->pc = 0x36DCE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36DCDCu;
            // 0x36dce0: 0x8c86000c  lw          $a2, 0xC($a0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36DCF0u;
            goto label_36dcf0;
        }
    }
    ctx->pc = 0x36DCE4u;
label_36dce4:
    // 0x36dce4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x36dce4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_36dce8:
    // 0x36dce8: 0x10000006  b           . + 4 + (0x6 << 2)
label_36dcec:
    if (ctx->pc == 0x36DCECu) {
        ctx->pc = 0x36DCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DCE8u;
        // 0x36dcec: 0x24420618  addiu       $v0, $v0, 0x618 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1560));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DCF0u;
        goto label_36dcf0;
    }
    ctx->pc = 0x36DCE8u;
    {
        const bool branch_taken_0x36dce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36DCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DCE8u;
        // 0x36dcec: 0x24420618  addiu       $v0, $v0, 0x618 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1560));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36dce8) {
            ctx->pc = 0x36DD04u;
            goto label_36dd04;
        }
    }
    ctx->pc = 0x36DCF0u;
label_36dcf0:
    // 0x36dcf0: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x36dcf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_36dcf4:
    // 0x36dcf4: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x36dcf4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_36dcf8:
    // 0x36dcf8: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x36dcf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_36dcfc:
    // 0x36dcfc: 0x40f809  jalr        $v0
label_36dd00:
    if (ctx->pc == 0x36DD00u) {
        ctx->pc = 0x36DD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DCFCu;
        // 0x36dd00: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DD04u;
        goto label_36dd04;
    }
    ctx->pc = 0x36DCFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36DD04u);
        ctx->pc = 0x36DD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DCFCu;
        // 0x36dd00: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36DCFCu, 0x36DD04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36DD04u;
label_36dd04:
    // 0x36dd04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36dd04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36dd08:
    // 0x36dd08: 0x3e00008  jr          $ra
label_36dd0c:
    if (ctx->pc == 0x36DD0Cu) {
        ctx->pc = 0x36DD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DD08u;
        // 0x36dd0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DD10u;
        goto label_36dd10;
    }
    ctx->pc = 0x36DD08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36DD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DD08u;
        // 0x36dd0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36DD08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36DD10u;
label_36dd10:
    // 0x36dd10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36dd10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36dd14:
    // 0x36dd14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36dd14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36dd18:
    // 0x36dd18: 0xc00013  mtlo        $a2
    ctx->pc = 0x36dd18u;
    ctx->lo = GPR_U64(ctx, 6);
label_36dd1c:
    // 0x36dd1c: 0x8c82002c  lw          $v0, 0x2C($a0)
    ctx->pc = 0x36dd1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
label_36dd20:
    // 0x36dd20: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_36dd24:
    if (ctx->pc == 0x36DD24u) {
        ctx->pc = 0x36DD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DD20u;
        // 0x36dd24: 0xa0402d  daddu       $t0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DD28u;
        goto label_36dd28;
    }
    ctx->pc = 0x36DD20u;
    {
        const bool branch_taken_0x36dd20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36DD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DD20u;
        // 0x36dd24: 0xa0402d  daddu       $t0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36dd20) {
            ctx->pc = 0x36DD58u;
            goto label_36dd58;
        }
    }
    ctx->pc = 0x36DD28u;
label_36dd28:
    // 0x36dd28: 0x8c830020  lw          $v1, 0x20($a0)
    ctx->pc = 0x36dd28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_36dd2c:
    // 0x36dd2c: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x36dd2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_36dd30:
    // 0x36dd30: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x36dd30u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_36dd34:
    // 0x36dd34: 0x71031800  madd        $v1, $t0, $v1
    ctx->pc = 0x36dd34u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 3); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_36dd38:
    // 0x36dd38: 0x8c850028  lw          $a1, 0x28($a0)
    ctx->pc = 0x36dd38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
label_36dd3c:
    // 0x36dd3c: 0x8ce60004  lw          $a2, 0x4($a3)
    ctx->pc = 0x36dd3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_36dd40:
    // 0x36dd40: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x36dd40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_36dd44:
    // 0x36dd44: 0x84c40030  lh          $a0, 0x30($a2)
    ctx->pc = 0x36dd44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 48)));
label_36dd48:
    // 0x36dd48: 0x8cc20034  lw          $v0, 0x34($a2)
    ctx->pc = 0x36dd48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 52)));
label_36dd4c:
    // 0x36dd4c: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x36dd4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_36dd50:
    // 0x36dd50: 0x10000008  b           . + 4 + (0x8 << 2)
label_36dd54:
    if (ctx->pc == 0x36DD54u) {
        ctx->pc = 0x36DD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DD50u;
        // 0x36dd54: 0x652821  addu        $a1, $v1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DD58u;
        goto label_36dd58;
    }
    ctx->pc = 0x36DD50u;
    {
        const bool branch_taken_0x36dd50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36DD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DD50u;
        // 0x36dd54: 0x652821  addu        $a1, $v1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36dd50) {
            ctx->pc = 0x36DD74u;
            goto label_36dd74;
        }
    }
    ctx->pc = 0x36DD58u;
label_36dd58:
    // 0x36dd58: 0x8c86000c  lw          $a2, 0xC($a0)
    ctx->pc = 0x36dd58u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_36dd5c:
    // 0x36dd5c: 0x8c85001c  lw          $a1, 0x1C($a0)
    ctx->pc = 0x36dd5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_36dd60:
    // 0x36dd60: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x36dd60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_36dd64:
    // 0x36dd64: 0x71052800  madd        $a1, $t0, $a1
    ctx->pc = 0x36dd64u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 5); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_36dd68:
    // 0x36dd68: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x36dd68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_36dd6c:
    // 0x36dd6c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x36dd6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_36dd70:
    // 0x36dd70: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x36dd70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_36dd74:
    // 0x36dd74: 0x40f809  jalr        $v0
label_36dd78:
    if (ctx->pc == 0x36DD78u) {
        ctx->pc = 0x36DD7Cu;
        goto label_36dd7c;
    }
    ctx->pc = 0x36DD74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36DD7Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36DD74u, 0x36DD7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36DD7Cu;
label_36dd7c:
    // 0x36dd7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36dd7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36dd80:
    // 0x36dd80: 0x3e00008  jr          $ra
label_36dd84:
    if (ctx->pc == 0x36DD84u) {
        ctx->pc = 0x36DD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DD80u;
        // 0x36dd84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DD88u;
        goto label_36dd88;
    }
    ctx->pc = 0x36DD80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36DD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DD80u;
        // 0x36dd84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36DD80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36DD88u;
label_36dd88:
    // 0x36dd88: 0x3e00008  jr          $ra
label_36dd8c:
    if (ctx->pc == 0x36DD8Cu) {
        ctx->pc = 0x36DD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DD88u;
        // 0x36dd8c: 0x8c820018  lw          $v0, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DD90u;
        goto label_36dd90;
    }
    ctx->pc = 0x36DD88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36DD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DD88u;
        // 0x36dd8c: 0x8c820018  lw          $v0, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36DD88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36DD90u;
label_36dd90:
    // 0x36dd90: 0x3e00008  jr          $ra
label_36dd94:
    if (ctx->pc == 0x36DD94u) {
        ctx->pc = 0x36DD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DD90u;
        // 0x36dd94: 0x8c820020  lw          $v0, 0x20($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DD98u;
        goto label_36dd98;
    }
    ctx->pc = 0x36DD90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36DD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DD90u;
        // 0x36dd94: 0x8c820020  lw          $v0, 0x20($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36DD90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36DD98u;
label_36dd98:
    // 0x36dd98: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x36dd98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_36dd9c:
    // 0x36dd9c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x36dd9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_36dda0:
    // 0x36dda0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x36dda0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_36dda4:
    // 0x36dda4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x36dda4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_36dda8:
    // 0x36dda8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x36dda8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_36ddac:
    // 0x36ddac: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x36ddacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_36ddb0:
    // 0x36ddb0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x36ddb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_36ddb4:
    // 0x36ddb4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x36ddb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36ddb8:
    // 0x36ddb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36ddb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36ddbc:
    // 0x36ddbc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x36ddbcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36ddc0:
    // 0x36ddc0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x36ddc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_36ddc4:
    // 0x36ddc4: 0x8e07000c  lw          $a3, 0xC($s0)
    ctx->pc = 0x36ddc4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_36ddc8:
    // 0x36ddc8: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x36ddc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_36ddcc:
    // 0x36ddcc: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x36ddccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_36ddd0:
    // 0x36ddd0: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x36ddd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_36ddd4:
    // 0x36ddd4: 0x40f809  jalr        $v0
label_36ddd8:
    if (ctx->pc == 0x36DDD8u) {
        ctx->pc = 0x36DDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DDD4u;
        // 0x36ddd8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DDDCu;
        goto label_36dddc;
    }
    ctx->pc = 0x36DDD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36DDDCu);
        ctx->pc = 0x36DDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DDD4u;
        // 0x36ddd8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36DDD4u, 0x36DDDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36DDDCu;
label_36dddc:
    // 0x36dddc: 0x8e07000c  lw          $a3, 0xC($s0)
    ctx->pc = 0x36dddcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_36dde0:
    // 0x36dde0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x36dde0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36dde4:
    // 0x36dde4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x36dde4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36dde8:
    // 0x36dde8: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x36dde8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_36ddec:
    // 0x36ddec: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x36ddecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_36ddf0:
    // 0x36ddf0: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x36ddf0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_36ddf4:
    // 0x36ddf4: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x36ddf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_36ddf8:
    // 0x36ddf8: 0x40f809  jalr        $v0
label_36ddfc:
    if (ctx->pc == 0x36DDFCu) {
        ctx->pc = 0x36DDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DDF8u;
        // 0x36ddfc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DE00u;
        goto label_36de00;
    }
    ctx->pc = 0x36DDF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36DE00u);
        ctx->pc = 0x36DDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DDF8u;
        // 0x36ddfc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36DDF8u, 0x36DE00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36DE00u;
label_36de00:
    // 0x36de00: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x36de00u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36de04:
    // 0x36de04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x36de04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_36de08:
    // 0x36de08: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_36de0c:
    if (ctx->pc == 0x36DE0Cu) {
        ctx->pc = 0x36DE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DE08u;
        // 0x36de0c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DE10u;
        goto label_36de10;
    }
    ctx->pc = 0x36DE08u;
    {
        const bool branch_taken_0x36de08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x36DE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DE08u;
        // 0x36de0c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36de08) {
            ctx->pc = 0x36DE20u;
            goto label_36de20;
        }
    }
    ctx->pc = 0x36DE10u;
label_36de10:
    // 0x36de10: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_36de14:
    if (ctx->pc == 0x36DE14u) {
        ctx->pc = 0x36DE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DE10u;
        // 0x36de14: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DE18u;
        goto label_36de18;
    }
    ctx->pc = 0x36DE10u;
    {
        const bool branch_taken_0x36de10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x36DE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DE10u;
        // 0x36de14: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36de10) {
            ctx->pc = 0x36DE28u;
            goto label_36de28;
        }
    }
    ctx->pc = 0x36DE18u;
label_36de18:
    // 0x36de18: 0x10000005  b           . + 4 + (0x5 << 2)
label_36de1c:
    if (ctx->pc == 0x36DE1Cu) {
        ctx->pc = 0x36DE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DE18u;
        // 0x36de1c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DE20u;
        goto label_36de20;
    }
    ctx->pc = 0x36DE18u;
    {
        const bool branch_taken_0x36de18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36DE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DE18u;
        // 0x36de1c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36de18) {
            ctx->pc = 0x36DE30u;
            goto label_36de30;
        }
    }
    ctx->pc = 0x36DE20u;
label_36de20:
    // 0x36de20: 0x10000002  b           . + 4 + (0x2 << 2)
label_36de24:
    if (ctx->pc == 0x36DE24u) {
        ctx->pc = 0x36DE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DE20u;
        // 0x36de24: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DE28u;
        goto label_36de28;
    }
    ctx->pc = 0x36DE20u;
    {
        const bool branch_taken_0x36de20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36DE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DE20u;
        // 0x36de24: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36de20) {
            ctx->pc = 0x36DE2Cu;
            goto label_36de2c;
        }
    }
    ctx->pc = 0x36DE28u;
label_36de28:
    // 0x36de28: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x36de28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_36de2c:
    // 0x36de2c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x36de2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_36de30:
    // 0x36de30: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x36de30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_36de34:
    // 0x36de34: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x36de34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36de38:
    // 0x36de38: 0xc0dd87c  jal         func_3761F0
label_36de3c:
    if (ctx->pc == 0x36DE3Cu) {
        ctx->pc = 0x36DE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DE38u;
        // 0x36de3c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DE40u;
        goto label_36de40;
    }
    ctx->pc = 0x36DE38u;
    SET_GPR_U32(ctx, 31, 0x36DE40u);
    ctx->pc = 0x36DE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36DE38u;
    // 0x36de3c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3761F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3761F0u, 0x36DE38u, 0x36DE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36DE40u;
label_36de40:
    // 0x36de40: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x36de40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_36de44:
    // 0x36de44: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x36de44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36de48:
    // 0x36de48: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x36de48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36de4c:
    // 0x36de4c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x36de4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36de50:
    // 0x36de50: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x36de50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36de54:
    // 0x36de54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36de54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36de58:
    // 0x36de58: 0x3e00008  jr          $ra
label_36de5c:
    if (ctx->pc == 0x36DE5Cu) {
        ctx->pc = 0x36DE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DE58u;
        // 0x36de5c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DE60u;
        goto label_36de60;
    }
    ctx->pc = 0x36DE58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36DE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DE58u;
        // 0x36de5c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36DE58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36DE60u;
label_36de60:
    // 0x36de60: 0x8c830030  lw          $v1, 0x30($a0)
    ctx->pc = 0x36de60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
label_36de64:
    // 0x36de64: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
label_36de68:
    if (ctx->pc == 0x36DE68u) {
        ctx->pc = 0x36DE6Cu;
        goto label_36de6c;
    }
    ctx->pc = 0x36DE64u;
    {
        const bool branch_taken_0x36de64 = (GPR_S32(ctx, 3) < 0);
        if (branch_taken_0x36de64) {
            ctx->pc = 0x36DE78u;
            goto label_36de78;
        }
    }
    ctx->pc = 0x36DE6Cu;
label_36de6c:
    // 0x36de6c: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x36de6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_36de70:
    // 0x36de70: 0x3e00008  jr          $ra
label_36de74:
    if (ctx->pc == 0x36DE74u) {
        ctx->pc = 0x36DE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DE70u;
        // 0x36de74: 0x431023  subu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DE78u;
        goto label_36de78;
    }
    ctx->pc = 0x36DE70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36DE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DE70u;
        // 0x36de74: 0x431023  subu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36DE70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36DE78u;
label_36de78:
    // 0x36de78: 0x3e00008  jr          $ra
label_36de7c:
    if (ctx->pc == 0x36DE7Cu) {
        ctx->pc = 0x36DE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DE78u;
        // 0x36de7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DE80u;
        goto label_36de80;
    }
    ctx->pc = 0x36DE78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36DE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DE78u;
        // 0x36de7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36DE78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36DE80u;
label_36de80:
    // 0x36de80: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x36de80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_36de84:
    // 0x36de84: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x36de84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_36de88:
    // 0x36de88: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x36de88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_36de8c:
    // 0x36de8c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x36de8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_36de90:
    // 0x36de90: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x36de90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_36de94:
    // 0x36de94: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x36de94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_36de98:
    // 0x36de98: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x36de98u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36de9c:
    // 0x36de9c: 0x8ca7000c  lw          $a3, 0xC($a1)
    ctx->pc = 0x36de9cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_36dea0:
    // 0x36dea0: 0x8ca50030  lw          $a1, 0x30($a1)
    ctx->pc = 0x36dea0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 48)));
label_36dea4:
    // 0x36dea4: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x36dea4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_36dea8:
    // 0x36dea8: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x36dea8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
label_36deac:
    // 0x36deac: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x36deacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_36deb0:
    // 0x36deb0: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x36deb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_36deb4:
    // 0x36deb4: 0x40f809  jalr        $v0
label_36deb8:
    if (ctx->pc == 0x36DEB8u) {
        ctx->pc = 0x36DEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DEB4u;
        // 0x36deb8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DEBCu;
        goto label_36debc;
    }
    ctx->pc = 0x36DEB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36DEBCu);
        ctx->pc = 0x36DEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DEB4u;
        // 0x36deb8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36DEB4u, 0x36DEBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36DEBCu;
label_36debc:
    // 0x36debc: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x36debcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
label_36dec0:
    // 0x36dec0: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x36dec0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_36dec4:
    // 0x36dec4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x36dec4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36dec8:
    // 0x36dec8: 0x26310630  addiu       $s1, $s1, 0x630
    ctx->pc = 0x36dec8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1584));
label_36decc:
    // 0x36decc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x36deccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36ded0:
    // 0x36ded0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x36ded0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36ded4:
    // 0x36ded4: 0x24060019  addiu       $a2, $zero, 0x19
    ctx->pc = 0x36ded4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_36ded8:
    // 0x36ded8: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x36ded8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_36dedc:
    // 0x36dedc: 0x2409007c  addiu       $t1, $zero, 0x7C
    ctx->pc = 0x36dedcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
label_36dee0:
    // 0x36dee0: 0xc0f7b0c  jal         func_3DEC30
label_36dee4:
    if (ctx->pc == 0x36DEE4u) {
        ctx->pc = 0x36DEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DEE0u;
        // 0x36dee4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DEE8u;
        goto label_36dee8;
    }
    ctx->pc = 0x36DEE0u;
    SET_GPR_U32(ctx, 31, 0x36DEE8u);
    ctx->pc = 0x36DEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36DEE0u;
    // 0x36dee4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x36DEE0u, 0x36DEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36DEE8u;
label_36dee8:
    // 0x36dee8: 0xc1eba78  jal         func_7AE9E0
label_36deec:
    if (ctx->pc == 0x36DEECu) {
        ctx->pc = 0x36DEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DEE8u;
        // 0x36deec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DEF0u;
        goto label_36def0;
    }
    ctx->pc = 0x36DEE8u;
    SET_GPR_U32(ctx, 31, 0x36DEF0u);
    ctx->pc = 0x36DEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36DEE8u;
    // 0x36deec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x36DEE8u, 0x36DEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36DEF0u;
label_36def0:
    // 0x36def0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x36def0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_36def4:
    // 0x36def4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x36def4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36def8:
    // 0x36def8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x36def8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36defc:
    // 0x36defc: 0x24060019  addiu       $a2, $zero, 0x19
    ctx->pc = 0x36defcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_36df00:
    // 0x36df00: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x36df00u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_36df04:
    // 0x36df04: 0x2409007c  addiu       $t1, $zero, 0x7C
    ctx->pc = 0x36df04u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
label_36df08:
    // 0x36df08: 0xc0f7b0c  jal         func_3DEC30
label_36df0c:
    if (ctx->pc == 0x36DF0Cu) {
        ctx->pc = 0x36DF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DF08u;
        // 0x36df0c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DF10u;
        goto label_36df10;
    }
    ctx->pc = 0x36DF08u;
    SET_GPR_U32(ctx, 31, 0x36DF10u);
    ctx->pc = 0x36DF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36DF08u;
    // 0x36df0c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x36DF08u, 0x36DF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36DF10u;
label_36df10:
    // 0x36df10: 0xc1eba78  jal         func_7AE9E0
label_36df14:
    if (ctx->pc == 0x36DF14u) {
        ctx->pc = 0x36DF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DF10u;
        // 0x36df14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DF18u;
        goto label_36df18;
    }
    ctx->pc = 0x36DF10u;
    SET_GPR_U32(ctx, 31, 0x36DF18u);
    ctx->pc = 0x36DF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36DF10u;
    // 0x36df14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x36DF10u, 0x36DF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36DF18u;
label_36df18:
    // 0x36df18: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x36df18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_36df1c:
    // 0x36df1c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x36df1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36df20:
    // 0x36df20: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x36df20u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36df24:
    // 0x36df24: 0x24060019  addiu       $a2, $zero, 0x19
    ctx->pc = 0x36df24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_36df28:
    // 0x36df28: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x36df28u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_36df2c:
    // 0x36df2c: 0x2409007c  addiu       $t1, $zero, 0x7C
    ctx->pc = 0x36df2cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
label_36df30:
    // 0x36df30: 0xc0f7b0c  jal         func_3DEC30
label_36df34:
    if (ctx->pc == 0x36DF34u) {
        ctx->pc = 0x36DF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DF30u;
        // 0x36df34: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DF38u;
        goto label_36df38;
    }
    ctx->pc = 0x36DF30u;
    SET_GPR_U32(ctx, 31, 0x36DF38u);
    ctx->pc = 0x36DF34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36DF30u;
    // 0x36df34: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x36DF30u, 0x36DF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36DF38u;
label_36df38:
    // 0x36df38: 0xc1eba78  jal         func_7AE9E0
label_36df3c:
    if (ctx->pc == 0x36DF3Cu) {
        ctx->pc = 0x36DF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DF38u;
        // 0x36df3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DF40u;
        goto label_36df40;
    }
    ctx->pc = 0x36DF38u;
    SET_GPR_U32(ctx, 31, 0x36DF40u);
    ctx->pc = 0x36DF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36DF38u;
    // 0x36df3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x36DF38u, 0x36DF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36DF40u;
label_36df40:
    // 0x36df40: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x36df40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_36df44:
    // 0x36df44: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x36df44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36df48:
    // 0x36df48: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x36df48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36df4c:
    // 0x36df4c: 0x24060019  addiu       $a2, $zero, 0x19
    ctx->pc = 0x36df4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_36df50:
    // 0x36df50: 0x24080005  addiu       $t0, $zero, 0x5
    ctx->pc = 0x36df50u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_36df54:
    // 0x36df54: 0x2409007c  addiu       $t1, $zero, 0x7C
    ctx->pc = 0x36df54u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
label_36df58:
    // 0x36df58: 0xc0f7b0c  jal         func_3DEC30
label_36df5c:
    if (ctx->pc == 0x36DF5Cu) {
        ctx->pc = 0x36DF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DF58u;
        // 0x36df5c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DF60u;
        goto label_36df60;
    }
    ctx->pc = 0x36DF58u;
    SET_GPR_U32(ctx, 31, 0x36DF60u);
    ctx->pc = 0x36DF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36DF58u;
    // 0x36df5c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x36DF58u, 0x36DF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36DF60u;
label_36df60:
    // 0x36df60: 0xc1eba78  jal         func_7AE9E0
label_36df64:
    if (ctx->pc == 0x36DF64u) {
        ctx->pc = 0x36DF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DF60u;
        // 0x36df64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DF68u;
        goto label_36df68;
    }
    ctx->pc = 0x36DF60u;
    SET_GPR_U32(ctx, 31, 0x36DF68u);
    ctx->pc = 0x36DF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36DF60u;
    // 0x36df64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x36DF60u, 0x36DF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36DF68u;
label_36df68:
    // 0x36df68: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x36df68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
label_36df6c:
    // 0x36df6c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x36df6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36df70:
    // 0x36df70: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x36df70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36df74:
    // 0x36df74: 0x24060019  addiu       $a2, $zero, 0x19
    ctx->pc = 0x36df74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_36df78:
    // 0x36df78: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x36df78u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_36df7c:
    // 0x36df7c: 0x2409007c  addiu       $t1, $zero, 0x7C
    ctx->pc = 0x36df7cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
label_36df80:
    // 0x36df80: 0xc0f7b0c  jal         func_3DEC30
label_36df84:
    if (ctx->pc == 0x36DF84u) {
        ctx->pc = 0x36DF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DF80u;
        // 0x36df84: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DF88u;
        goto label_36df88;
    }
    ctx->pc = 0x36DF80u;
    SET_GPR_U32(ctx, 31, 0x36DF88u);
    ctx->pc = 0x36DF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36DF80u;
    // 0x36df84: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x36DF80u, 0x36DF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36DF88u;
label_36df88:
    // 0x36df88: 0xc1eba78  jal         func_7AE9E0
label_36df8c:
    if (ctx->pc == 0x36DF8Cu) {
        ctx->pc = 0x36DF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DF88u;
        // 0x36df8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DF90u;
        goto label_36df90;
    }
    ctx->pc = 0x36DF88u;
    SET_GPR_U32(ctx, 31, 0x36DF90u);
    ctx->pc = 0x36DF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36DF88u;
    // 0x36df8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x36DF88u, 0x36DF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36DF90u;
label_36df90:
    // 0x36df90: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x36df90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_36df94:
    // 0x36df94: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x36df94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36df98:
    // 0x36df98: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x36df98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36df9c:
    // 0x36df9c: 0x24060019  addiu       $a2, $zero, 0x19
    ctx->pc = 0x36df9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_36dfa0:
    // 0x36dfa0: 0x24080007  addiu       $t0, $zero, 0x7
    ctx->pc = 0x36dfa0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_36dfa4:
    // 0x36dfa4: 0x2409007c  addiu       $t1, $zero, 0x7C
    ctx->pc = 0x36dfa4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
label_36dfa8:
    // 0x36dfa8: 0xc0f7b0c  jal         func_3DEC30
label_36dfac:
    if (ctx->pc == 0x36DFACu) {
        ctx->pc = 0x36DFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DFA8u;
        // 0x36dfac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DFB0u;
        goto label_36dfb0;
    }
    ctx->pc = 0x36DFA8u;
    SET_GPR_U32(ctx, 31, 0x36DFB0u);
    ctx->pc = 0x36DFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36DFA8u;
    // 0x36dfac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x36DFA8u, 0x36DFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36DFB0u;
label_36dfb0:
    // 0x36dfb0: 0xc1eba78  jal         func_7AE9E0
label_36dfb4:
    if (ctx->pc == 0x36DFB4u) {
        ctx->pc = 0x36DFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DFB0u;
        // 0x36dfb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DFB8u;
        goto label_36dfb8;
    }
    ctx->pc = 0x36DFB0u;
    SET_GPR_U32(ctx, 31, 0x36DFB8u);
    ctx->pc = 0x36DFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36DFB0u;
    // 0x36dfb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x36DFB0u, 0x36DFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36DFB8u;
label_36dfb8:
    // 0x36dfb8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x36dfb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36dfbc:
    // 0x36dfbc: 0x24060019  addiu       $a2, $zero, 0x19
    ctx->pc = 0x36dfbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_36dfc0:
    // 0x36dfc0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x36dfc0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36dfc4:
    // 0x36dfc4: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x36dfc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
label_36dfc8:
    // 0x36dfc8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x36dfc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_36dfcc:
    // 0x36dfcc: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x36dfccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_36dfd0:
    // 0x36dfd0: 0xc0f7b0c  jal         func_3DEC30
label_36dfd4:
    if (ctx->pc == 0x36DFD4u) {
        ctx->pc = 0x36DFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DFD0u;
        // 0x36dfd4: 0x2409007c  addiu       $t1, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DFD8u;
        goto label_36dfd8;
    }
    ctx->pc = 0x36DFD0u;
    SET_GPR_U32(ctx, 31, 0x36DFD8u);
    ctx->pc = 0x36DFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36DFD0u;
    // 0x36dfd4: 0x2409007c  addiu       $t1, $zero, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x36DFD0u, 0x36DFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36DFD8u;
label_36dfd8:
    // 0x36dfd8: 0xc1eba78  jal         func_7AE9E0
label_36dfdc:
    if (ctx->pc == 0x36DFDCu) {
        ctx->pc = 0x36DFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DFD8u;
        // 0x36dfdc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DFE0u;
        goto label_36dfe0;
    }
    ctx->pc = 0x36DFD8u;
    SET_GPR_U32(ctx, 31, 0x36DFE0u);
    ctx->pc = 0x36DFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36DFD8u;
    // 0x36dfdc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x36DFD8u, 0x36DFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36DFE0u;
label_36dfe0:
    // 0x36dfe0: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x36dfe0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
label_36dfe4:
    // 0x36dfe4: 0x6ba30007  ldl         $v1, 0x7($sp)
    ctx->pc = 0x36dfe4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_36dfe8:
    // 0x36dfe8: 0x6fa30000  ldr         $v1, 0x0($sp)
    ctx->pc = 0x36dfe8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_36dfec:
    // 0x36dfec: 0x6ba4000f  ldl         $a0, 0xF($sp)
    ctx->pc = 0x36dfecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_36dff0:
    // 0x36dff0: 0x6fa40008  ldr         $a0, 0x8($sp)
    ctx->pc = 0x36dff0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_36dff4:
    // 0x36dff4: 0x6ba50017  ldl         $a1, 0x17($sp)
    ctx->pc = 0x36dff4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
label_36dff8:
    // 0x36dff8: 0x6fa50010  ldr         $a1, 0x10($sp)
    ctx->pc = 0x36dff8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_36dffc:
    // 0x36dffc: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x36dffcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_36e000:
    // 0x36e000: 0xb2630007  sdl         $v1, 0x7($s3)
    ctx->pc = 0x36e000u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_36e004:
    // 0x36e004: 0xb6630000  sdr         $v1, 0x0($s3)
    ctx->pc = 0x36e004u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_36e008:
    // 0x36e008: 0xb264000f  sdl         $a0, 0xF($s3)
    ctx->pc = 0x36e008u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_36e00c:
    // 0x36e00c: 0xb6640008  sdr         $a0, 0x8($s3)
    ctx->pc = 0x36e00cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_36e010:
    // 0x36e010: 0xb2650017  sdl         $a1, 0x17($s3)
    ctx->pc = 0x36e010u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_36e014:
    // 0x36e014: 0xb6650010  sdr         $a1, 0x10($s3)
    ctx->pc = 0x36e014u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_36e018:
    // 0x36e018: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x36e018u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_36e01c:
    // 0x36e01c: 0xae660018  sw          $a2, 0x18($s3)
    ctx->pc = 0x36e01cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 6));
label_36e020:
    // 0x36e020: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x36e020u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_36e024:
    // 0x36e024: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x36e024u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_36e028:
    // 0x36e028: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x36e028u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_36e02c:
    // 0x36e02c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x36e02cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_36e030:
    // 0x36e030: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x36e030u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_36e034:
    // 0x36e034: 0x3e00008  jr          $ra
label_36e038:
    if (ctx->pc == 0x36E038u) {
        ctx->pc = 0x36E038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E034u;
        // 0x36e038: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E03Cu;
        goto label_36e03c;
    }
    ctx->pc = 0x36E034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36E038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E034u;
        // 0x36e038: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36E03Cu;
label_36e03c:
    // 0x36e03c: 0x0  nop
    ctx->pc = 0x36e03cu;
    // NOP
label_36e040:
    // 0x36e040: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36e040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36e044:
    // 0x36e044: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x36e044u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36e048:
    // 0x36e048: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36e048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36e04c:
    // 0x36e04c: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x36e04cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_36e050:
    // 0x36e050: 0x8d02002c  lw          $v0, 0x2C($t0)
    ctx->pc = 0x36e050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 44)));
label_36e054:
    // 0x36e054: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_36e058:
    if (ctx->pc == 0x36E058u) {
        ctx->pc = 0x36E058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E054u;
        // 0x36e058: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E05Cu;
        goto label_36e05c;
    }
    ctx->pc = 0x36E054u;
    {
        const bool branch_taken_0x36e054 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36E058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E054u;
        // 0x36e058: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e054) {
            ctx->pc = 0x36E094u;
            goto label_36e094;
        }
    }
    ctx->pc = 0x36E05Cu;
label_36e05c:
    // 0x36e05c: 0x8d02001c  lw          $v0, 0x1C($t0)
    ctx->pc = 0x36e05cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 28)));
label_36e060:
    // 0x36e060: 0x8d07000c  lw          $a3, 0xC($t0)
    ctx->pc = 0x36e060u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
label_36e064:
    // 0x36e064: 0x8d030028  lw          $v1, 0x28($t0)
    ctx->pc = 0x36e064u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 40)));
label_36e068:
    // 0x36e068: 0x8ce60004  lw          $a2, 0x4($a3)
    ctx->pc = 0x36e068u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_36e06c:
    // 0x36e06c: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x36e06cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_36e070:
    // 0x36e070: 0x8d050030  lw          $a1, 0x30($t0)
    ctx->pc = 0x36e070u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 48)));
label_36e074:
    // 0x36e074: 0x84c40030  lh          $a0, 0x30($a2)
    ctx->pc = 0x36e074u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 48)));
label_36e078:
    // 0x36e078: 0x1252821  addu        $a1, $t1, $a1
    ctx->pc = 0x36e078u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 5)));
label_36e07c:
    // 0x36e07c: 0x8cc20034  lw          $v0, 0x34($a2)
    ctx->pc = 0x36e07cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 52)));
label_36e080:
    // 0x36e080: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x36e080u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_36e084:
    // 0x36e084: 0x40f809  jalr        $v0
label_36e088:
    if (ctx->pc == 0x36E088u) {
        ctx->pc = 0x36E088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E084u;
        // 0x36e088: 0xa32821  addu        $a1, $a1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E08Cu;
        goto label_36e08c;
    }
    ctx->pc = 0x36E084u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36E08Cu);
        ctx->pc = 0x36E088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E084u;
        // 0x36e088: 0xa32821  addu        $a1, $a1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E084u, 0x36E08Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36E08Cu;
label_36e08c:
    // 0x36e08c: 0x10000009  b           . + 4 + (0x9 << 2)
label_36e090:
    if (ctx->pc == 0x36E090u) {
        ctx->pc = 0x36E090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E08Cu;
        // 0x36e090: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E094u;
        goto label_36e094;
    }
    ctx->pc = 0x36E08Cu;
    {
        const bool branch_taken_0x36e08c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36E090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E08Cu;
        // 0x36e090: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e08c) {
            ctx->pc = 0x36E0B4u;
            goto label_36e0b4;
        }
    }
    ctx->pc = 0x36E094u;
label_36e094:
    // 0x36e094: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x36e094u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_36e098:
    // 0x36e098: 0x8d060030  lw          $a2, 0x30($t0)
    ctx->pc = 0x36e098u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 48)));
label_36e09c:
    // 0x36e09c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x36e09cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_36e0a0:
    // 0x36e0a0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x36e0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_36e0a4:
    // 0x36e0a4: 0x1263021  addu        $a2, $t1, $a2
    ctx->pc = 0x36e0a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
label_36e0a8:
    // 0x36e0a8: 0x40f809  jalr        $v0
label_36e0ac:
    if (ctx->pc == 0x36E0ACu) {
        ctx->pc = 0x36E0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E0A8u;
        // 0x36e0ac: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E0B0u;
        goto label_36e0b0;
    }
    ctx->pc = 0x36E0A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36E0B0u);
        ctx->pc = 0x36E0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E0A8u;
        // 0x36e0ac: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E0A8u, 0x36E0B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36E0B0u;
label_36e0b0:
    // 0x36e0b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36e0b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36e0b4:
    // 0x36e0b4: 0x3e00008  jr          $ra
label_36e0b8:
    if (ctx->pc == 0x36E0B8u) {
        ctx->pc = 0x36E0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E0B4u;
        // 0x36e0b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E0BCu;
        goto label_36e0bc;
    }
    ctx->pc = 0x36E0B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36E0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E0B4u;
        // 0x36e0b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E0B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36E0BCu;
label_36e0bc:
    // 0x36e0bc: 0x0  nop
    ctx->pc = 0x36e0bcu;
    // NOP
label_36e0c0:
    // 0x36e0c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x36e0c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_36e0c4:
    // 0x36e0c4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x36e0c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_36e0c8:
    // 0x36e0c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x36e0c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_36e0cc:
    // 0x36e0cc: 0x24a50638  addiu       $a1, $a1, 0x638
    ctx->pc = 0x36e0ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1592));
label_36e0d0:
    // 0x36e0d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36e0d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36e0d4:
    // 0x36e0d4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x36e0d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36e0d8:
    // 0x36e0d8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36e0d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_36e0dc:
    // 0x36e0dc: 0x8c90000c  lw          $s0, 0xC($a0)
    ctx->pc = 0x36e0dcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_36e0e0:
    // 0x36e0e0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x36e0e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_36e0e4:
    // 0x36e0e4: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x36e0e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_36e0e8:
    // 0x36e0e8: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x36e0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_36e0ec:
    // 0x36e0ec: 0x40f809  jalr        $v0
label_36e0f0:
    if (ctx->pc == 0x36E0F0u) {
        ctx->pc = 0x36E0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E0ECu;
        // 0x36e0f0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E0F4u;
        goto label_36e0f4;
    }
    ctx->pc = 0x36E0ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36E0F4u);
        ctx->pc = 0x36E0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E0ECu;
        // 0x36e0f0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E0ECu, 0x36E0F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36E0F4u;
label_36e0f4:
    // 0x36e0f4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x36e0f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36e0f8:
    // 0x36e0f8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x36e0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_36e0fc:
    // 0x36e0fc: 0x10a20008  beq         $a1, $v0, . + 4 + (0x8 << 2)
label_36e100:
    if (ctx->pc == 0x36E100u) {
        ctx->pc = 0x36E100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E0FCu;
        // 0x36e100: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E104u;
        goto label_36e104;
    }
    ctx->pc = 0x36E0FCu;
    {
        const bool branch_taken_0x36e0fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x36E100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E0FCu;
        // 0x36e100: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e0fc) {
            ctx->pc = 0x36E120u;
            goto label_36e120;
        }
    }
    ctx->pc = 0x36E104u;
label_36e104:
    // 0x36e104: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x36e104u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_36e108:
    // 0x36e108: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x36e108u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_36e10c:
    // 0x36e10c: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x36e10cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_36e110:
    // 0x36e110: 0x40f809  jalr        $v0
label_36e114:
    if (ctx->pc == 0x36E114u) {
        ctx->pc = 0x36E114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E110u;
        // 0x36e114: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E118u;
        goto label_36e118;
    }
    ctx->pc = 0x36E110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36E118u);
        ctx->pc = 0x36E114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E110u;
        // 0x36e114: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E110u, 0x36E118u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36E118u;
label_36e118:
    // 0x36e118: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x36e118u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36e11c:
    // 0x36e11c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x36e11cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36e120:
    // 0x36e120: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36e120u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36e124:
    // 0x36e124: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x36e124u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36e128:
    // 0x36e128: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36e128u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36e12c:
    // 0x36e12c: 0x3e00008  jr          $ra
label_36e130:
    if (ctx->pc == 0x36E130u) {
        ctx->pc = 0x36E130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E12Cu;
        // 0x36e130: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E134u;
        goto label_36e134;
    }
    ctx->pc = 0x36E12Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36E130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E12Cu;
        // 0x36e130: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E12Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36E134u;
label_36e134:
    // 0x36e134: 0x0  nop
    ctx->pc = 0x36e134u;
    // NOP
label_36e138:
    // 0x36e138: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x36e138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_36e13c:
    // 0x36e13c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36e13cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_36e140:
    // 0x36e140: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x36e140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_36e144:
    // 0x36e144: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36e144u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36e148:
    // 0x36e148: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36e148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36e14c:
    // 0x36e14c: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x36e14cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_36e150:
    // 0x36e150: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_36e154:
    if (ctx->pc == 0x36E154u) {
        ctx->pc = 0x36E154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E150u;
        // 0x36e154: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E158u;
        goto label_36e158;
    }
    ctx->pc = 0x36E150u;
    {
        const bool branch_taken_0x36e150 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36E154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E150u;
        // 0x36e154: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e150) {
            ctx->pc = 0x36E19Cu;
            goto label_36e19c;
        }
    }
    ctx->pc = 0x36E158u;
label_36e158:
    // 0x36e158: 0x8e110028  lw          $s1, 0x28($s0)
    ctx->pc = 0x36e158u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_36e15c:
    // 0x36e15c: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x36e15cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_36e160:
    // 0x36e160: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x36e160u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_36e164:
    // 0x36e164: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x36e164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_36e168:
    // 0x36e168: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x36e168u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_36e16c:
    // 0x36e16c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
label_36e170:
    if (ctx->pc == 0x36E170u) {
        ctx->pc = 0x36E170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E16Cu;
        // 0x36e170: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E174u;
        goto label_36e174;
    }
    ctx->pc = 0x36E16Cu;
    {
        const bool branch_taken_0x36e16c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x36E170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E16Cu;
        // 0x36e170: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e16c) {
            ctx->pc = 0x36E178u;
            goto label_36e178;
        }
    }
    ctx->pc = 0x36E174u;
label_36e174:
    // 0x36e174: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x36e174u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_36e178:
    // 0x36e178: 0xc0db646  jal         func_36D918
label_36e17c:
    if (ctx->pc == 0x36E17Cu) {
        ctx->pc = 0x36E17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E178u;
        // 0x36e17c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E180u;
        goto label_36e180;
    }
    ctx->pc = 0x36E178u;
    SET_GPR_U32(ctx, 31, 0x36E180u);
    ctx->pc = 0x36E17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E178u;
    // 0x36e17c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36D918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36D918u, 0x36E178u, 0x36E180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E180u;
label_36e180:
    // 0x36e180: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x36e180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_36e184:
    // 0x36e184: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
label_36e188:
    if (ctx->pc == 0x36E188u) {
        ctx->pc = 0x36E188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E184u;
        // 0x36e188: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E18Cu;
        goto label_36e18c;
    }
    ctx->pc = 0x36E184u;
    {
        const bool branch_taken_0x36e184 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x36E188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E184u;
        // 0x36e188: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e184) {
            ctx->pc = 0x36E19Cu;
            goto label_36e19c;
        }
    }
    ctx->pc = 0x36E18Cu;
label_36e18c:
    // 0x36e18c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x36e18cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_36e190:
    // 0x36e190: 0x5040fff3  beql        $v0, $zero, . + 4 + (-0xD << 2)
label_36e194:
    if (ctx->pc == 0x36E194u) {
        ctx->pc = 0x36E194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E190u;
        // 0x36e194: 0x8e020028  lw          $v0, 0x28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E198u;
        goto label_36e198;
    }
    ctx->pc = 0x36E190u;
    {
        const bool branch_taken_0x36e190 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x36e190) {
            ctx->pc = 0x36E194u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36E190u;
            // 0x36e194: 0x8e020028  lw          $v0, 0x28($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36E160u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_36e160;
        }
    }
    ctx->pc = 0x36E198u;
label_36e198:
    // 0x36e198: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x36e198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_36e19c:
    // 0x36e19c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36e19cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36e1a0:
    // 0x36e1a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x36e1a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36e1a4:
    // 0x36e1a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36e1a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36e1a8:
    // 0x36e1a8: 0x3e00008  jr          $ra
label_36e1ac:
    if (ctx->pc == 0x36E1ACu) {
        ctx->pc = 0x36E1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E1A8u;
        // 0x36e1ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E1B0u;
        goto label_36e1b0;
    }
    ctx->pc = 0x36E1A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36E1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E1A8u;
        // 0x36e1ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E1A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36E1B0u;
label_36e1b0:
    // 0x36e1b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x36e1b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_36e1b4:
    // 0x36e1b4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36e1b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_36e1b8:
    // 0x36e1b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x36e1b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_36e1bc:
    // 0x36e1bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36e1bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36e1c0:
    // 0x36e1c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36e1c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36e1c4:
    // 0x36e1c4: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x36e1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_36e1c8:
    // 0x36e1c8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_36e1cc:
    if (ctx->pc == 0x36E1CCu) {
        ctx->pc = 0x36E1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E1C8u;
        // 0x36e1cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E1D0u;
        goto label_36e1d0;
    }
    ctx->pc = 0x36E1C8u;
    {
        const bool branch_taken_0x36e1c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36E1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E1C8u;
        // 0x36e1cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e1c8) {
            ctx->pc = 0x36E20Cu;
            goto label_36e20c;
        }
    }
    ctx->pc = 0x36E1D0u;
label_36e1d0:
    // 0x36e1d0: 0x8e110028  lw          $s1, 0x28($s0)
    ctx->pc = 0x36e1d0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_36e1d4:
    // 0x36e1d4: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x36e1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_36e1d8:
    // 0x36e1d8: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_36e1dc:
    if (ctx->pc == 0x36E1DCu) {
        ctx->pc = 0x36E1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E1D8u;
        // 0x36e1dc: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E1E0u;
        goto label_36e1e0;
    }
    ctx->pc = 0x36E1D8u;
    {
        const bool branch_taken_0x36e1d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x36E1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E1D8u;
        // 0x36e1dc: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e1d8) {
            ctx->pc = 0x36E1E4u;
            goto label_36e1e4;
        }
    }
    ctx->pc = 0x36E1E0u;
label_36e1e0:
    // 0x36e1e0: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x36e1e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_36e1e4:
    // 0x36e1e4: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x36e1e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
label_36e1e8:
    // 0x36e1e8: 0xc0db646  jal         func_36D918
label_36e1ec:
    if (ctx->pc == 0x36E1ECu) {
        ctx->pc = 0x36E1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E1E8u;
        // 0x36e1ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E1F0u;
        goto label_36e1f0;
    }
    ctx->pc = 0x36E1E8u;
    SET_GPR_U32(ctx, 31, 0x36E1F0u);
    ctx->pc = 0x36E1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E1E8u;
    // 0x36e1ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36D918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36D918u, 0x36E1E8u, 0x36E1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E1F0u;
label_36e1f0:
    // 0x36e1f0: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x36e1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_36e1f4:
    // 0x36e1f4: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
label_36e1f8:
    if (ctx->pc == 0x36E1F8u) {
        ctx->pc = 0x36E1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E1F4u;
        // 0x36e1f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E1FCu;
        goto label_36e1fc;
    }
    ctx->pc = 0x36E1F4u;
    {
        const bool branch_taken_0x36e1f4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x36E1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E1F4u;
        // 0x36e1f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e1f4) {
            ctx->pc = 0x36E20Cu;
            goto label_36e20c;
        }
    }
    ctx->pc = 0x36E1FCu;
label_36e1fc:
    // 0x36e1fc: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x36e1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_36e200:
    // 0x36e200: 0x5040fff5  beql        $v0, $zero, . + 4 + (-0xB << 2)
label_36e204:
    if (ctx->pc == 0x36E204u) {
        ctx->pc = 0x36E204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E200u;
        // 0x36e204: 0x8e020028  lw          $v0, 0x28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E208u;
        goto label_36e208;
    }
    ctx->pc = 0x36E200u;
    {
        const bool branch_taken_0x36e200 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x36e200) {
            ctx->pc = 0x36E204u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36E200u;
            // 0x36e204: 0x8e020028  lw          $v0, 0x28($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36E1D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_36e1d8;
        }
    }
    ctx->pc = 0x36E208u;
label_36e208:
    // 0x36e208: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x36e208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_36e20c:
    // 0x36e20c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36e20cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36e210:
    // 0x36e210: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x36e210u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36e214:
    // 0x36e214: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36e214u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36e218:
    // 0x36e218: 0x3e00008  jr          $ra
label_36e21c:
    if (ctx->pc == 0x36E21Cu) {
        ctx->pc = 0x36E21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E218u;
        // 0x36e21c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E220u;
        goto label_fallthrough_0x36e218;
    }
    ctx->pc = 0x36E218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36E21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E218u;
        // 0x36e21c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E218u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36e218:
    ctx->pc = 0x36E220u;
}
