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

// Function: sub_0031DAD8
// Address: 0x31dad8 - 0x31e9a8
void sub_0031DAD8_0x31dad8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031DAD8_0x31dad8");
#endif

    switch (ctx->pc) {
        case 0x31dad8u: goto label_31dad8;
        case 0x31dadcu: goto label_31dadc;
        case 0x31dae0u: goto label_31dae0;
        case 0x31dae4u: goto label_31dae4;
        case 0x31dae8u: goto label_31dae8;
        case 0x31daecu: goto label_31daec;
        case 0x31daf0u: goto label_31daf0;
        case 0x31daf4u: goto label_31daf4;
        case 0x31daf8u: goto label_31daf8;
        case 0x31dafcu: goto label_31dafc;
        case 0x31db00u: goto label_31db00;
        case 0x31db04u: goto label_31db04;
        case 0x31db08u: goto label_31db08;
        case 0x31db0cu: goto label_31db0c;
        case 0x31db10u: goto label_31db10;
        case 0x31db14u: goto label_31db14;
        case 0x31db18u: goto label_31db18;
        case 0x31db1cu: goto label_31db1c;
        case 0x31db20u: goto label_31db20;
        case 0x31db24u: goto label_31db24;
        case 0x31db28u: goto label_31db28;
        case 0x31db2cu: goto label_31db2c;
        case 0x31db30u: goto label_31db30;
        case 0x31db34u: goto label_31db34;
        case 0x31db38u: goto label_31db38;
        case 0x31db3cu: goto label_31db3c;
        case 0x31db40u: goto label_31db40;
        case 0x31db44u: goto label_31db44;
        case 0x31db48u: goto label_31db48;
        case 0x31db4cu: goto label_31db4c;
        case 0x31db50u: goto label_31db50;
        case 0x31db54u: goto label_31db54;
        case 0x31db58u: goto label_31db58;
        case 0x31db5cu: goto label_31db5c;
        case 0x31db60u: goto label_31db60;
        case 0x31db64u: goto label_31db64;
        case 0x31db68u: goto label_31db68;
        case 0x31db6cu: goto label_31db6c;
        case 0x31db70u: goto label_31db70;
        case 0x31db74u: goto label_31db74;
        case 0x31db78u: goto label_31db78;
        case 0x31db7cu: goto label_31db7c;
        case 0x31db80u: goto label_31db80;
        case 0x31db84u: goto label_31db84;
        case 0x31db88u: goto label_31db88;
        case 0x31db8cu: goto label_31db8c;
        case 0x31db90u: goto label_31db90;
        case 0x31db94u: goto label_31db94;
        case 0x31db98u: goto label_31db98;
        case 0x31db9cu: goto label_31db9c;
        case 0x31dba0u: goto label_31dba0;
        case 0x31dba4u: goto label_31dba4;
        case 0x31dba8u: goto label_31dba8;
        case 0x31dbacu: goto label_31dbac;
        case 0x31dbb0u: goto label_31dbb0;
        case 0x31dbb4u: goto label_31dbb4;
        case 0x31dbb8u: goto label_31dbb8;
        case 0x31dbbcu: goto label_31dbbc;
        case 0x31dbc0u: goto label_31dbc0;
        case 0x31dbc4u: goto label_31dbc4;
        case 0x31dbc8u: goto label_31dbc8;
        case 0x31dbccu: goto label_31dbcc;
        case 0x31dbd0u: goto label_31dbd0;
        case 0x31dbd4u: goto label_31dbd4;
        case 0x31dbd8u: goto label_31dbd8;
        case 0x31dbdcu: goto label_31dbdc;
        case 0x31dbe0u: goto label_31dbe0;
        case 0x31dbe4u: goto label_31dbe4;
        case 0x31dbe8u: goto label_31dbe8;
        case 0x31dbecu: goto label_31dbec;
        case 0x31dbf0u: goto label_31dbf0;
        case 0x31dbf4u: goto label_31dbf4;
        case 0x31dbf8u: goto label_31dbf8;
        case 0x31dbfcu: goto label_31dbfc;
        case 0x31dc00u: goto label_31dc00;
        case 0x31dc04u: goto label_31dc04;
        case 0x31dc08u: goto label_31dc08;
        case 0x31dc0cu: goto label_31dc0c;
        case 0x31dc10u: goto label_31dc10;
        case 0x31dc14u: goto label_31dc14;
        case 0x31dc18u: goto label_31dc18;
        case 0x31dc1cu: goto label_31dc1c;
        case 0x31dc20u: goto label_31dc20;
        case 0x31dc24u: goto label_31dc24;
        case 0x31dc28u: goto label_31dc28;
        case 0x31dc2cu: goto label_31dc2c;
        case 0x31dc30u: goto label_31dc30;
        case 0x31dc34u: goto label_31dc34;
        case 0x31dc38u: goto label_31dc38;
        case 0x31dc3cu: goto label_31dc3c;
        case 0x31dc40u: goto label_31dc40;
        case 0x31dc44u: goto label_31dc44;
        case 0x31dc48u: goto label_31dc48;
        case 0x31dc4cu: goto label_31dc4c;
        case 0x31dc50u: goto label_31dc50;
        case 0x31dc54u: goto label_31dc54;
        case 0x31dc58u: goto label_31dc58;
        case 0x31dc5cu: goto label_31dc5c;
        case 0x31dc60u: goto label_31dc60;
        case 0x31dc64u: goto label_31dc64;
        case 0x31dc68u: goto label_31dc68;
        case 0x31dc6cu: goto label_31dc6c;
        case 0x31dc70u: goto label_31dc70;
        case 0x31dc74u: goto label_31dc74;
        case 0x31dc78u: goto label_31dc78;
        case 0x31dc7cu: goto label_31dc7c;
        case 0x31dc80u: goto label_31dc80;
        case 0x31dc84u: goto label_31dc84;
        case 0x31dc88u: goto label_31dc88;
        case 0x31dc8cu: goto label_31dc8c;
        case 0x31dc90u: goto label_31dc90;
        case 0x31dc94u: goto label_31dc94;
        case 0x31dc98u: goto label_31dc98;
        case 0x31dc9cu: goto label_31dc9c;
        case 0x31dca0u: goto label_31dca0;
        case 0x31dca4u: goto label_31dca4;
        case 0x31dca8u: goto label_31dca8;
        case 0x31dcacu: goto label_31dcac;
        case 0x31dcb0u: goto label_31dcb0;
        case 0x31dcb4u: goto label_31dcb4;
        case 0x31dcb8u: goto label_31dcb8;
        case 0x31dcbcu: goto label_31dcbc;
        case 0x31dcc0u: goto label_31dcc0;
        case 0x31dcc4u: goto label_31dcc4;
        case 0x31dcc8u: goto label_31dcc8;
        case 0x31dcccu: goto label_31dccc;
        case 0x31dcd0u: goto label_31dcd0;
        case 0x31dcd4u: goto label_31dcd4;
        case 0x31dcd8u: goto label_31dcd8;
        case 0x31dcdcu: goto label_31dcdc;
        case 0x31dce0u: goto label_31dce0;
        case 0x31dce4u: goto label_31dce4;
        case 0x31dce8u: goto label_31dce8;
        case 0x31dcecu: goto label_31dcec;
        case 0x31dcf0u: goto label_31dcf0;
        case 0x31dcf4u: goto label_31dcf4;
        case 0x31dcf8u: goto label_31dcf8;
        case 0x31dcfcu: goto label_31dcfc;
        case 0x31dd00u: goto label_31dd00;
        case 0x31dd04u: goto label_31dd04;
        case 0x31dd08u: goto label_31dd08;
        case 0x31dd0cu: goto label_31dd0c;
        case 0x31dd10u: goto label_31dd10;
        case 0x31dd14u: goto label_31dd14;
        case 0x31dd18u: goto label_31dd18;
        case 0x31dd1cu: goto label_31dd1c;
        case 0x31dd20u: goto label_31dd20;
        case 0x31dd24u: goto label_31dd24;
        case 0x31dd28u: goto label_31dd28;
        case 0x31dd2cu: goto label_31dd2c;
        case 0x31dd30u: goto label_31dd30;
        case 0x31dd34u: goto label_31dd34;
        case 0x31dd38u: goto label_31dd38;
        case 0x31dd3cu: goto label_31dd3c;
        case 0x31dd40u: goto label_31dd40;
        case 0x31dd44u: goto label_31dd44;
        case 0x31dd48u: goto label_31dd48;
        case 0x31dd4cu: goto label_31dd4c;
        case 0x31dd50u: goto label_31dd50;
        case 0x31dd54u: goto label_31dd54;
        case 0x31dd58u: goto label_31dd58;
        case 0x31dd5cu: goto label_31dd5c;
        case 0x31dd60u: goto label_31dd60;
        case 0x31dd64u: goto label_31dd64;
        case 0x31dd68u: goto label_31dd68;
        case 0x31dd6cu: goto label_31dd6c;
        case 0x31dd70u: goto label_31dd70;
        case 0x31dd74u: goto label_31dd74;
        case 0x31dd78u: goto label_31dd78;
        case 0x31dd7cu: goto label_31dd7c;
        case 0x31dd80u: goto label_31dd80;
        case 0x31dd84u: goto label_31dd84;
        case 0x31dd88u: goto label_31dd88;
        case 0x31dd8cu: goto label_31dd8c;
        case 0x31dd90u: goto label_31dd90;
        case 0x31dd94u: goto label_31dd94;
        case 0x31dd98u: goto label_31dd98;
        case 0x31dd9cu: goto label_31dd9c;
        case 0x31dda0u: goto label_31dda0;
        case 0x31dda4u: goto label_31dda4;
        case 0x31dda8u: goto label_31dda8;
        case 0x31ddacu: goto label_31ddac;
        case 0x31ddb0u: goto label_31ddb0;
        case 0x31ddb4u: goto label_31ddb4;
        case 0x31ddb8u: goto label_31ddb8;
        case 0x31ddbcu: goto label_31ddbc;
        case 0x31ddc0u: goto label_31ddc0;
        case 0x31ddc4u: goto label_31ddc4;
        case 0x31ddc8u: goto label_31ddc8;
        case 0x31ddccu: goto label_31ddcc;
        case 0x31ddd0u: goto label_31ddd0;
        case 0x31ddd4u: goto label_31ddd4;
        case 0x31ddd8u: goto label_31ddd8;
        case 0x31dddcu: goto label_31dddc;
        case 0x31dde0u: goto label_31dde0;
        case 0x31dde4u: goto label_31dde4;
        case 0x31dde8u: goto label_31dde8;
        case 0x31ddecu: goto label_31ddec;
        case 0x31ddf0u: goto label_31ddf0;
        case 0x31ddf4u: goto label_31ddf4;
        case 0x31ddf8u: goto label_31ddf8;
        case 0x31ddfcu: goto label_31ddfc;
        case 0x31de00u: goto label_31de00;
        case 0x31de04u: goto label_31de04;
        case 0x31de08u: goto label_31de08;
        case 0x31de0cu: goto label_31de0c;
        case 0x31de10u: goto label_31de10;
        case 0x31de14u: goto label_31de14;
        case 0x31de18u: goto label_31de18;
        case 0x31de1cu: goto label_31de1c;
        case 0x31de20u: goto label_31de20;
        case 0x31de24u: goto label_31de24;
        case 0x31de28u: goto label_31de28;
        case 0x31de2cu: goto label_31de2c;
        case 0x31de30u: goto label_31de30;
        case 0x31de34u: goto label_31de34;
        case 0x31de38u: goto label_31de38;
        case 0x31de3cu: goto label_31de3c;
        case 0x31de40u: goto label_31de40;
        case 0x31de44u: goto label_31de44;
        case 0x31de48u: goto label_31de48;
        case 0x31de4cu: goto label_31de4c;
        case 0x31de50u: goto label_31de50;
        case 0x31de54u: goto label_31de54;
        case 0x31de58u: goto label_31de58;
        case 0x31de5cu: goto label_31de5c;
        case 0x31de60u: goto label_31de60;
        case 0x31de64u: goto label_31de64;
        case 0x31de68u: goto label_31de68;
        case 0x31de6cu: goto label_31de6c;
        case 0x31de70u: goto label_31de70;
        case 0x31de74u: goto label_31de74;
        case 0x31de78u: goto label_31de78;
        case 0x31de7cu: goto label_31de7c;
        case 0x31de80u: goto label_31de80;
        case 0x31de84u: goto label_31de84;
        case 0x31de88u: goto label_31de88;
        case 0x31de8cu: goto label_31de8c;
        case 0x31de90u: goto label_31de90;
        case 0x31de94u: goto label_31de94;
        case 0x31de98u: goto label_31de98;
        case 0x31de9cu: goto label_31de9c;
        case 0x31dea0u: goto label_31dea0;
        case 0x31dea4u: goto label_31dea4;
        case 0x31dea8u: goto label_31dea8;
        case 0x31deacu: goto label_31deac;
        case 0x31deb0u: goto label_31deb0;
        case 0x31deb4u: goto label_31deb4;
        case 0x31deb8u: goto label_31deb8;
        case 0x31debcu: goto label_31debc;
        case 0x31dec0u: goto label_31dec0;
        case 0x31dec4u: goto label_31dec4;
        case 0x31dec8u: goto label_31dec8;
        case 0x31deccu: goto label_31decc;
        case 0x31ded0u: goto label_31ded0;
        case 0x31ded4u: goto label_31ded4;
        case 0x31ded8u: goto label_31ded8;
        case 0x31dedcu: goto label_31dedc;
        case 0x31dee0u: goto label_31dee0;
        case 0x31dee4u: goto label_31dee4;
        case 0x31dee8u: goto label_31dee8;
        case 0x31deecu: goto label_31deec;
        case 0x31def0u: goto label_31def0;
        case 0x31def4u: goto label_31def4;
        case 0x31def8u: goto label_31def8;
        case 0x31defcu: goto label_31defc;
        case 0x31df00u: goto label_31df00;
        case 0x31df04u: goto label_31df04;
        case 0x31df08u: goto label_31df08;
        case 0x31df0cu: goto label_31df0c;
        case 0x31df10u: goto label_31df10;
        case 0x31df14u: goto label_31df14;
        case 0x31df18u: goto label_31df18;
        case 0x31df1cu: goto label_31df1c;
        case 0x31df20u: goto label_31df20;
        case 0x31df24u: goto label_31df24;
        case 0x31df28u: goto label_31df28;
        case 0x31df2cu: goto label_31df2c;
        case 0x31df30u: goto label_31df30;
        case 0x31df34u: goto label_31df34;
        case 0x31df38u: goto label_31df38;
        case 0x31df3cu: goto label_31df3c;
        case 0x31df40u: goto label_31df40;
        case 0x31df44u: goto label_31df44;
        case 0x31df48u: goto label_31df48;
        case 0x31df4cu: goto label_31df4c;
        case 0x31df50u: goto label_31df50;
        case 0x31df54u: goto label_31df54;
        case 0x31df58u: goto label_31df58;
        case 0x31df5cu: goto label_31df5c;
        case 0x31df60u: goto label_31df60;
        case 0x31df64u: goto label_31df64;
        case 0x31df68u: goto label_31df68;
        case 0x31df6cu: goto label_31df6c;
        case 0x31df70u: goto label_31df70;
        case 0x31df74u: goto label_31df74;
        case 0x31df78u: goto label_31df78;
        case 0x31df7cu: goto label_31df7c;
        case 0x31df80u: goto label_31df80;
        case 0x31df84u: goto label_31df84;
        case 0x31df88u: goto label_31df88;
        case 0x31df8cu: goto label_31df8c;
        case 0x31df90u: goto label_31df90;
        case 0x31df94u: goto label_31df94;
        case 0x31df98u: goto label_31df98;
        case 0x31df9cu: goto label_31df9c;
        case 0x31dfa0u: goto label_31dfa0;
        case 0x31dfa4u: goto label_31dfa4;
        case 0x31dfa8u: goto label_31dfa8;
        case 0x31dfacu: goto label_31dfac;
        case 0x31dfb0u: goto label_31dfb0;
        case 0x31dfb4u: goto label_31dfb4;
        case 0x31dfb8u: goto label_31dfb8;
        case 0x31dfbcu: goto label_31dfbc;
        case 0x31dfc0u: goto label_31dfc0;
        case 0x31dfc4u: goto label_31dfc4;
        case 0x31dfc8u: goto label_31dfc8;
        case 0x31dfccu: goto label_31dfcc;
        case 0x31dfd0u: goto label_31dfd0;
        case 0x31dfd4u: goto label_31dfd4;
        case 0x31dfd8u: goto label_31dfd8;
        case 0x31dfdcu: goto label_31dfdc;
        case 0x31dfe0u: goto label_31dfe0;
        case 0x31dfe4u: goto label_31dfe4;
        case 0x31dfe8u: goto label_31dfe8;
        case 0x31dfecu: goto label_31dfec;
        case 0x31dff0u: goto label_31dff0;
        case 0x31dff4u: goto label_31dff4;
        case 0x31dff8u: goto label_31dff8;
        case 0x31dffcu: goto label_31dffc;
        case 0x31e000u: goto label_31e000;
        case 0x31e004u: goto label_31e004;
        case 0x31e008u: goto label_31e008;
        case 0x31e00cu: goto label_31e00c;
        case 0x31e010u: goto label_31e010;
        case 0x31e014u: goto label_31e014;
        case 0x31e018u: goto label_31e018;
        case 0x31e01cu: goto label_31e01c;
        case 0x31e020u: goto label_31e020;
        case 0x31e024u: goto label_31e024;
        case 0x31e028u: goto label_31e028;
        case 0x31e02cu: goto label_31e02c;
        case 0x31e030u: goto label_31e030;
        case 0x31e034u: goto label_31e034;
        case 0x31e038u: goto label_31e038;
        case 0x31e03cu: goto label_31e03c;
        case 0x31e040u: goto label_31e040;
        case 0x31e044u: goto label_31e044;
        case 0x31e048u: goto label_31e048;
        case 0x31e04cu: goto label_31e04c;
        case 0x31e050u: goto label_31e050;
        case 0x31e054u: goto label_31e054;
        case 0x31e058u: goto label_31e058;
        case 0x31e05cu: goto label_31e05c;
        case 0x31e060u: goto label_31e060;
        case 0x31e064u: goto label_31e064;
        case 0x31e068u: goto label_31e068;
        case 0x31e06cu: goto label_31e06c;
        case 0x31e070u: goto label_31e070;
        case 0x31e074u: goto label_31e074;
        case 0x31e078u: goto label_31e078;
        case 0x31e07cu: goto label_31e07c;
        case 0x31e080u: goto label_31e080;
        case 0x31e084u: goto label_31e084;
        case 0x31e088u: goto label_31e088;
        case 0x31e08cu: goto label_31e08c;
        case 0x31e090u: goto label_31e090;
        case 0x31e094u: goto label_31e094;
        case 0x31e098u: goto label_31e098;
        case 0x31e09cu: goto label_31e09c;
        case 0x31e0a0u: goto label_31e0a0;
        case 0x31e0a4u: goto label_31e0a4;
        case 0x31e0a8u: goto label_31e0a8;
        case 0x31e0acu: goto label_31e0ac;
        case 0x31e0b0u: goto label_31e0b0;
        case 0x31e0b4u: goto label_31e0b4;
        case 0x31e0b8u: goto label_31e0b8;
        case 0x31e0bcu: goto label_31e0bc;
        case 0x31e0c0u: goto label_31e0c0;
        case 0x31e0c4u: goto label_31e0c4;
        case 0x31e0c8u: goto label_31e0c8;
        case 0x31e0ccu: goto label_31e0cc;
        case 0x31e0d0u: goto label_31e0d0;
        case 0x31e0d4u: goto label_31e0d4;
        case 0x31e0d8u: goto label_31e0d8;
        case 0x31e0dcu: goto label_31e0dc;
        case 0x31e0e0u: goto label_31e0e0;
        case 0x31e0e4u: goto label_31e0e4;
        case 0x31e0e8u: goto label_31e0e8;
        case 0x31e0ecu: goto label_31e0ec;
        case 0x31e0f0u: goto label_31e0f0;
        case 0x31e0f4u: goto label_31e0f4;
        case 0x31e0f8u: goto label_31e0f8;
        case 0x31e0fcu: goto label_31e0fc;
        case 0x31e100u: goto label_31e100;
        case 0x31e104u: goto label_31e104;
        case 0x31e108u: goto label_31e108;
        case 0x31e10cu: goto label_31e10c;
        case 0x31e110u: goto label_31e110;
        case 0x31e114u: goto label_31e114;
        case 0x31e118u: goto label_31e118;
        case 0x31e11cu: goto label_31e11c;
        case 0x31e120u: goto label_31e120;
        case 0x31e124u: goto label_31e124;
        case 0x31e128u: goto label_31e128;
        case 0x31e12cu: goto label_31e12c;
        case 0x31e130u: goto label_31e130;
        case 0x31e134u: goto label_31e134;
        case 0x31e138u: goto label_31e138;
        case 0x31e13cu: goto label_31e13c;
        case 0x31e140u: goto label_31e140;
        case 0x31e144u: goto label_31e144;
        case 0x31e148u: goto label_31e148;
        case 0x31e14cu: goto label_31e14c;
        case 0x31e150u: goto label_31e150;
        case 0x31e154u: goto label_31e154;
        case 0x31e158u: goto label_31e158;
        case 0x31e15cu: goto label_31e15c;
        case 0x31e160u: goto label_31e160;
        case 0x31e164u: goto label_31e164;
        case 0x31e168u: goto label_31e168;
        case 0x31e16cu: goto label_31e16c;
        case 0x31e170u: goto label_31e170;
        case 0x31e174u: goto label_31e174;
        case 0x31e178u: goto label_31e178;
        case 0x31e17cu: goto label_31e17c;
        case 0x31e180u: goto label_31e180;
        case 0x31e184u: goto label_31e184;
        case 0x31e188u: goto label_31e188;
        case 0x31e18cu: goto label_31e18c;
        case 0x31e190u: goto label_31e190;
        case 0x31e194u: goto label_31e194;
        case 0x31e198u: goto label_31e198;
        case 0x31e19cu: goto label_31e19c;
        case 0x31e1a0u: goto label_31e1a0;
        case 0x31e1a4u: goto label_31e1a4;
        case 0x31e1a8u: goto label_31e1a8;
        case 0x31e1acu: goto label_31e1ac;
        case 0x31e1b0u: goto label_31e1b0;
        case 0x31e1b4u: goto label_31e1b4;
        case 0x31e1b8u: goto label_31e1b8;
        case 0x31e1bcu: goto label_31e1bc;
        case 0x31e1c0u: goto label_31e1c0;
        case 0x31e1c4u: goto label_31e1c4;
        case 0x31e1c8u: goto label_31e1c8;
        case 0x31e1ccu: goto label_31e1cc;
        case 0x31e1d0u: goto label_31e1d0;
        case 0x31e1d4u: goto label_31e1d4;
        case 0x31e1d8u: goto label_31e1d8;
        case 0x31e1dcu: goto label_31e1dc;
        case 0x31e1e0u: goto label_31e1e0;
        case 0x31e1e4u: goto label_31e1e4;
        case 0x31e1e8u: goto label_31e1e8;
        case 0x31e1ecu: goto label_31e1ec;
        case 0x31e1f0u: goto label_31e1f0;
        case 0x31e1f4u: goto label_31e1f4;
        case 0x31e1f8u: goto label_31e1f8;
        case 0x31e1fcu: goto label_31e1fc;
        case 0x31e200u: goto label_31e200;
        case 0x31e204u: goto label_31e204;
        case 0x31e208u: goto label_31e208;
        case 0x31e20cu: goto label_31e20c;
        case 0x31e210u: goto label_31e210;
        case 0x31e214u: goto label_31e214;
        case 0x31e218u: goto label_31e218;
        case 0x31e21cu: goto label_31e21c;
        case 0x31e220u: goto label_31e220;
        case 0x31e224u: goto label_31e224;
        case 0x31e228u: goto label_31e228;
        case 0x31e22cu: goto label_31e22c;
        case 0x31e230u: goto label_31e230;
        case 0x31e234u: goto label_31e234;
        case 0x31e238u: goto label_31e238;
        case 0x31e23cu: goto label_31e23c;
        case 0x31e240u: goto label_31e240;
        case 0x31e244u: goto label_31e244;
        case 0x31e248u: goto label_31e248;
        case 0x31e24cu: goto label_31e24c;
        case 0x31e250u: goto label_31e250;
        case 0x31e254u: goto label_31e254;
        case 0x31e258u: goto label_31e258;
        case 0x31e25cu: goto label_31e25c;
        case 0x31e260u: goto label_31e260;
        case 0x31e264u: goto label_31e264;
        case 0x31e268u: goto label_31e268;
        case 0x31e26cu: goto label_31e26c;
        case 0x31e270u: goto label_31e270;
        case 0x31e274u: goto label_31e274;
        case 0x31e278u: goto label_31e278;
        case 0x31e27cu: goto label_31e27c;
        case 0x31e280u: goto label_31e280;
        case 0x31e284u: goto label_31e284;
        case 0x31e288u: goto label_31e288;
        case 0x31e28cu: goto label_31e28c;
        case 0x31e290u: goto label_31e290;
        case 0x31e294u: goto label_31e294;
        case 0x31e298u: goto label_31e298;
        case 0x31e29cu: goto label_31e29c;
        case 0x31e2a0u: goto label_31e2a0;
        case 0x31e2a4u: goto label_31e2a4;
        case 0x31e2a8u: goto label_31e2a8;
        case 0x31e2acu: goto label_31e2ac;
        case 0x31e2b0u: goto label_31e2b0;
        case 0x31e2b4u: goto label_31e2b4;
        case 0x31e2b8u: goto label_31e2b8;
        case 0x31e2bcu: goto label_31e2bc;
        case 0x31e2c0u: goto label_31e2c0;
        case 0x31e2c4u: goto label_31e2c4;
        case 0x31e2c8u: goto label_31e2c8;
        case 0x31e2ccu: goto label_31e2cc;
        case 0x31e2d0u: goto label_31e2d0;
        case 0x31e2d4u: goto label_31e2d4;
        case 0x31e2d8u: goto label_31e2d8;
        case 0x31e2dcu: goto label_31e2dc;
        case 0x31e2e0u: goto label_31e2e0;
        case 0x31e2e4u: goto label_31e2e4;
        case 0x31e2e8u: goto label_31e2e8;
        case 0x31e2ecu: goto label_31e2ec;
        case 0x31e2f0u: goto label_31e2f0;
        case 0x31e2f4u: goto label_31e2f4;
        case 0x31e2f8u: goto label_31e2f8;
        case 0x31e2fcu: goto label_31e2fc;
        case 0x31e300u: goto label_31e300;
        case 0x31e304u: goto label_31e304;
        case 0x31e308u: goto label_31e308;
        case 0x31e30cu: goto label_31e30c;
        case 0x31e310u: goto label_31e310;
        case 0x31e314u: goto label_31e314;
        case 0x31e318u: goto label_31e318;
        case 0x31e31cu: goto label_31e31c;
        case 0x31e320u: goto label_31e320;
        case 0x31e324u: goto label_31e324;
        case 0x31e328u: goto label_31e328;
        case 0x31e32cu: goto label_31e32c;
        case 0x31e330u: goto label_31e330;
        case 0x31e334u: goto label_31e334;
        case 0x31e338u: goto label_31e338;
        case 0x31e33cu: goto label_31e33c;
        case 0x31e340u: goto label_31e340;
        case 0x31e344u: goto label_31e344;
        case 0x31e348u: goto label_31e348;
        case 0x31e34cu: goto label_31e34c;
        case 0x31e350u: goto label_31e350;
        case 0x31e354u: goto label_31e354;
        case 0x31e358u: goto label_31e358;
        case 0x31e35cu: goto label_31e35c;
        case 0x31e360u: goto label_31e360;
        case 0x31e364u: goto label_31e364;
        case 0x31e368u: goto label_31e368;
        case 0x31e36cu: goto label_31e36c;
        case 0x31e370u: goto label_31e370;
        case 0x31e374u: goto label_31e374;
        case 0x31e378u: goto label_31e378;
        case 0x31e37cu: goto label_31e37c;
        case 0x31e380u: goto label_31e380;
        case 0x31e384u: goto label_31e384;
        case 0x31e388u: goto label_31e388;
        case 0x31e38cu: goto label_31e38c;
        case 0x31e390u: goto label_31e390;
        case 0x31e394u: goto label_31e394;
        case 0x31e398u: goto label_31e398;
        case 0x31e39cu: goto label_31e39c;
        case 0x31e3a0u: goto label_31e3a0;
        case 0x31e3a4u: goto label_31e3a4;
        case 0x31e3a8u: goto label_31e3a8;
        case 0x31e3acu: goto label_31e3ac;
        case 0x31e3b0u: goto label_31e3b0;
        case 0x31e3b4u: goto label_31e3b4;
        case 0x31e3b8u: goto label_31e3b8;
        case 0x31e3bcu: goto label_31e3bc;
        case 0x31e3c0u: goto label_31e3c0;
        case 0x31e3c4u: goto label_31e3c4;
        case 0x31e3c8u: goto label_31e3c8;
        case 0x31e3ccu: goto label_31e3cc;
        case 0x31e3d0u: goto label_31e3d0;
        case 0x31e3d4u: goto label_31e3d4;
        case 0x31e3d8u: goto label_31e3d8;
        case 0x31e3dcu: goto label_31e3dc;
        case 0x31e3e0u: goto label_31e3e0;
        case 0x31e3e4u: goto label_31e3e4;
        case 0x31e3e8u: goto label_31e3e8;
        case 0x31e3ecu: goto label_31e3ec;
        case 0x31e3f0u: goto label_31e3f0;
        case 0x31e3f4u: goto label_31e3f4;
        case 0x31e3f8u: goto label_31e3f8;
        case 0x31e3fcu: goto label_31e3fc;
        case 0x31e400u: goto label_31e400;
        case 0x31e404u: goto label_31e404;
        case 0x31e408u: goto label_31e408;
        case 0x31e40cu: goto label_31e40c;
        case 0x31e410u: goto label_31e410;
        case 0x31e414u: goto label_31e414;
        case 0x31e418u: goto label_31e418;
        case 0x31e41cu: goto label_31e41c;
        case 0x31e420u: goto label_31e420;
        case 0x31e424u: goto label_31e424;
        case 0x31e428u: goto label_31e428;
        case 0x31e42cu: goto label_31e42c;
        case 0x31e430u: goto label_31e430;
        case 0x31e434u: goto label_31e434;
        case 0x31e438u: goto label_31e438;
        case 0x31e43cu: goto label_31e43c;
        case 0x31e440u: goto label_31e440;
        case 0x31e444u: goto label_31e444;
        case 0x31e448u: goto label_31e448;
        case 0x31e44cu: goto label_31e44c;
        case 0x31e450u: goto label_31e450;
        case 0x31e454u: goto label_31e454;
        case 0x31e458u: goto label_31e458;
        case 0x31e45cu: goto label_31e45c;
        case 0x31e460u: goto label_31e460;
        case 0x31e464u: goto label_31e464;
        case 0x31e468u: goto label_31e468;
        case 0x31e46cu: goto label_31e46c;
        case 0x31e470u: goto label_31e470;
        case 0x31e474u: goto label_31e474;
        case 0x31e478u: goto label_31e478;
        case 0x31e47cu: goto label_31e47c;
        case 0x31e480u: goto label_31e480;
        case 0x31e484u: goto label_31e484;
        case 0x31e488u: goto label_31e488;
        case 0x31e48cu: goto label_31e48c;
        case 0x31e490u: goto label_31e490;
        case 0x31e494u: goto label_31e494;
        case 0x31e498u: goto label_31e498;
        case 0x31e49cu: goto label_31e49c;
        case 0x31e4a0u: goto label_31e4a0;
        case 0x31e4a4u: goto label_31e4a4;
        case 0x31e4a8u: goto label_31e4a8;
        case 0x31e4acu: goto label_31e4ac;
        case 0x31e4b0u: goto label_31e4b0;
        case 0x31e4b4u: goto label_31e4b4;
        case 0x31e4b8u: goto label_31e4b8;
        case 0x31e4bcu: goto label_31e4bc;
        case 0x31e4c0u: goto label_31e4c0;
        case 0x31e4c4u: goto label_31e4c4;
        case 0x31e4c8u: goto label_31e4c8;
        case 0x31e4ccu: goto label_31e4cc;
        case 0x31e4d0u: goto label_31e4d0;
        case 0x31e4d4u: goto label_31e4d4;
        case 0x31e4d8u: goto label_31e4d8;
        case 0x31e4dcu: goto label_31e4dc;
        case 0x31e4e0u: goto label_31e4e0;
        case 0x31e4e4u: goto label_31e4e4;
        case 0x31e4e8u: goto label_31e4e8;
        case 0x31e4ecu: goto label_31e4ec;
        case 0x31e4f0u: goto label_31e4f0;
        case 0x31e4f4u: goto label_31e4f4;
        case 0x31e4f8u: goto label_31e4f8;
        case 0x31e4fcu: goto label_31e4fc;
        case 0x31e500u: goto label_31e500;
        case 0x31e504u: goto label_31e504;
        case 0x31e508u: goto label_31e508;
        case 0x31e50cu: goto label_31e50c;
        case 0x31e510u: goto label_31e510;
        case 0x31e514u: goto label_31e514;
        case 0x31e518u: goto label_31e518;
        case 0x31e51cu: goto label_31e51c;
        case 0x31e520u: goto label_31e520;
        case 0x31e524u: goto label_31e524;
        case 0x31e528u: goto label_31e528;
        case 0x31e52cu: goto label_31e52c;
        case 0x31e530u: goto label_31e530;
        case 0x31e534u: goto label_31e534;
        case 0x31e538u: goto label_31e538;
        case 0x31e53cu: goto label_31e53c;
        case 0x31e540u: goto label_31e540;
        case 0x31e544u: goto label_31e544;
        case 0x31e548u: goto label_31e548;
        case 0x31e54cu: goto label_31e54c;
        case 0x31e550u: goto label_31e550;
        case 0x31e554u: goto label_31e554;
        case 0x31e558u: goto label_31e558;
        case 0x31e55cu: goto label_31e55c;
        case 0x31e560u: goto label_31e560;
        case 0x31e564u: goto label_31e564;
        case 0x31e568u: goto label_31e568;
        case 0x31e56cu: goto label_31e56c;
        case 0x31e570u: goto label_31e570;
        case 0x31e574u: goto label_31e574;
        case 0x31e578u: goto label_31e578;
        case 0x31e57cu: goto label_31e57c;
        case 0x31e580u: goto label_31e580;
        case 0x31e584u: goto label_31e584;
        case 0x31e588u: goto label_31e588;
        case 0x31e58cu: goto label_31e58c;
        case 0x31e590u: goto label_31e590;
        case 0x31e594u: goto label_31e594;
        case 0x31e598u: goto label_31e598;
        case 0x31e59cu: goto label_31e59c;
        case 0x31e5a0u: goto label_31e5a0;
        case 0x31e5a4u: goto label_31e5a4;
        case 0x31e5a8u: goto label_31e5a8;
        case 0x31e5acu: goto label_31e5ac;
        case 0x31e5b0u: goto label_31e5b0;
        case 0x31e5b4u: goto label_31e5b4;
        case 0x31e5b8u: goto label_31e5b8;
        case 0x31e5bcu: goto label_31e5bc;
        case 0x31e5c0u: goto label_31e5c0;
        case 0x31e5c4u: goto label_31e5c4;
        case 0x31e5c8u: goto label_31e5c8;
        case 0x31e5ccu: goto label_31e5cc;
        case 0x31e5d0u: goto label_31e5d0;
        case 0x31e5d4u: goto label_31e5d4;
        case 0x31e5d8u: goto label_31e5d8;
        case 0x31e5dcu: goto label_31e5dc;
        case 0x31e5e0u: goto label_31e5e0;
        case 0x31e5e4u: goto label_31e5e4;
        case 0x31e5e8u: goto label_31e5e8;
        case 0x31e5ecu: goto label_31e5ec;
        case 0x31e5f0u: goto label_31e5f0;
        case 0x31e5f4u: goto label_31e5f4;
        case 0x31e5f8u: goto label_31e5f8;
        case 0x31e5fcu: goto label_31e5fc;
        case 0x31e600u: goto label_31e600;
        case 0x31e604u: goto label_31e604;
        case 0x31e608u: goto label_31e608;
        case 0x31e60cu: goto label_31e60c;
        case 0x31e610u: goto label_31e610;
        case 0x31e614u: goto label_31e614;
        case 0x31e618u: goto label_31e618;
        case 0x31e61cu: goto label_31e61c;
        case 0x31e620u: goto label_31e620;
        case 0x31e624u: goto label_31e624;
        case 0x31e628u: goto label_31e628;
        case 0x31e62cu: goto label_31e62c;
        case 0x31e630u: goto label_31e630;
        case 0x31e634u: goto label_31e634;
        case 0x31e638u: goto label_31e638;
        case 0x31e63cu: goto label_31e63c;
        case 0x31e640u: goto label_31e640;
        case 0x31e644u: goto label_31e644;
        case 0x31e648u: goto label_31e648;
        case 0x31e64cu: goto label_31e64c;
        case 0x31e650u: goto label_31e650;
        case 0x31e654u: goto label_31e654;
        case 0x31e658u: goto label_31e658;
        case 0x31e65cu: goto label_31e65c;
        case 0x31e660u: goto label_31e660;
        case 0x31e664u: goto label_31e664;
        case 0x31e668u: goto label_31e668;
        case 0x31e66cu: goto label_31e66c;
        case 0x31e670u: goto label_31e670;
        case 0x31e674u: goto label_31e674;
        case 0x31e678u: goto label_31e678;
        case 0x31e67cu: goto label_31e67c;
        case 0x31e680u: goto label_31e680;
        case 0x31e684u: goto label_31e684;
        case 0x31e688u: goto label_31e688;
        case 0x31e68cu: goto label_31e68c;
        case 0x31e690u: goto label_31e690;
        case 0x31e694u: goto label_31e694;
        case 0x31e698u: goto label_31e698;
        case 0x31e69cu: goto label_31e69c;
        case 0x31e6a0u: goto label_31e6a0;
        case 0x31e6a4u: goto label_31e6a4;
        case 0x31e6a8u: goto label_31e6a8;
        case 0x31e6acu: goto label_31e6ac;
        case 0x31e6b0u: goto label_31e6b0;
        case 0x31e6b4u: goto label_31e6b4;
        case 0x31e6b8u: goto label_31e6b8;
        case 0x31e6bcu: goto label_31e6bc;
        case 0x31e6c0u: goto label_31e6c0;
        case 0x31e6c4u: goto label_31e6c4;
        case 0x31e6c8u: goto label_31e6c8;
        case 0x31e6ccu: goto label_31e6cc;
        case 0x31e6d0u: goto label_31e6d0;
        case 0x31e6d4u: goto label_31e6d4;
        case 0x31e6d8u: goto label_31e6d8;
        case 0x31e6dcu: goto label_31e6dc;
        case 0x31e6e0u: goto label_31e6e0;
        case 0x31e6e4u: goto label_31e6e4;
        case 0x31e6e8u: goto label_31e6e8;
        case 0x31e6ecu: goto label_31e6ec;
        case 0x31e6f0u: goto label_31e6f0;
        case 0x31e6f4u: goto label_31e6f4;
        case 0x31e6f8u: goto label_31e6f8;
        case 0x31e6fcu: goto label_31e6fc;
        case 0x31e700u: goto label_31e700;
        case 0x31e704u: goto label_31e704;
        case 0x31e708u: goto label_31e708;
        case 0x31e70cu: goto label_31e70c;
        case 0x31e710u: goto label_31e710;
        case 0x31e714u: goto label_31e714;
        case 0x31e718u: goto label_31e718;
        case 0x31e71cu: goto label_31e71c;
        case 0x31e720u: goto label_31e720;
        case 0x31e724u: goto label_31e724;
        case 0x31e728u: goto label_31e728;
        case 0x31e72cu: goto label_31e72c;
        case 0x31e730u: goto label_31e730;
        case 0x31e734u: goto label_31e734;
        case 0x31e738u: goto label_31e738;
        case 0x31e73cu: goto label_31e73c;
        case 0x31e740u: goto label_31e740;
        case 0x31e744u: goto label_31e744;
        case 0x31e748u: goto label_31e748;
        case 0x31e74cu: goto label_31e74c;
        case 0x31e750u: goto label_31e750;
        case 0x31e754u: goto label_31e754;
        case 0x31e758u: goto label_31e758;
        case 0x31e75cu: goto label_31e75c;
        case 0x31e760u: goto label_31e760;
        case 0x31e764u: goto label_31e764;
        case 0x31e768u: goto label_31e768;
        case 0x31e76cu: goto label_31e76c;
        case 0x31e770u: goto label_31e770;
        case 0x31e774u: goto label_31e774;
        case 0x31e778u: goto label_31e778;
        case 0x31e77cu: goto label_31e77c;
        case 0x31e780u: goto label_31e780;
        case 0x31e784u: goto label_31e784;
        case 0x31e788u: goto label_31e788;
        case 0x31e78cu: goto label_31e78c;
        case 0x31e790u: goto label_31e790;
        case 0x31e794u: goto label_31e794;
        case 0x31e798u: goto label_31e798;
        case 0x31e79cu: goto label_31e79c;
        case 0x31e7a0u: goto label_31e7a0;
        case 0x31e7a4u: goto label_31e7a4;
        case 0x31e7a8u: goto label_31e7a8;
        case 0x31e7acu: goto label_31e7ac;
        case 0x31e7b0u: goto label_31e7b0;
        case 0x31e7b4u: goto label_31e7b4;
        case 0x31e7b8u: goto label_31e7b8;
        case 0x31e7bcu: goto label_31e7bc;
        case 0x31e7c0u: goto label_31e7c0;
        case 0x31e7c4u: goto label_31e7c4;
        case 0x31e7c8u: goto label_31e7c8;
        case 0x31e7ccu: goto label_31e7cc;
        case 0x31e7d0u: goto label_31e7d0;
        case 0x31e7d4u: goto label_31e7d4;
        case 0x31e7d8u: goto label_31e7d8;
        case 0x31e7dcu: goto label_31e7dc;
        case 0x31e7e0u: goto label_31e7e0;
        case 0x31e7e4u: goto label_31e7e4;
        case 0x31e7e8u: goto label_31e7e8;
        case 0x31e7ecu: goto label_31e7ec;
        case 0x31e7f0u: goto label_31e7f0;
        case 0x31e7f4u: goto label_31e7f4;
        case 0x31e7f8u: goto label_31e7f8;
        case 0x31e7fcu: goto label_31e7fc;
        case 0x31e800u: goto label_31e800;
        case 0x31e804u: goto label_31e804;
        case 0x31e808u: goto label_31e808;
        case 0x31e80cu: goto label_31e80c;
        case 0x31e810u: goto label_31e810;
        case 0x31e814u: goto label_31e814;
        case 0x31e818u: goto label_31e818;
        case 0x31e81cu: goto label_31e81c;
        case 0x31e820u: goto label_31e820;
        case 0x31e824u: goto label_31e824;
        case 0x31e828u: goto label_31e828;
        case 0x31e82cu: goto label_31e82c;
        case 0x31e830u: goto label_31e830;
        case 0x31e834u: goto label_31e834;
        case 0x31e838u: goto label_31e838;
        case 0x31e83cu: goto label_31e83c;
        case 0x31e840u: goto label_31e840;
        case 0x31e844u: goto label_31e844;
        case 0x31e848u: goto label_31e848;
        case 0x31e84cu: goto label_31e84c;
        case 0x31e850u: goto label_31e850;
        case 0x31e854u: goto label_31e854;
        case 0x31e858u: goto label_31e858;
        case 0x31e85cu: goto label_31e85c;
        case 0x31e860u: goto label_31e860;
        case 0x31e864u: goto label_31e864;
        case 0x31e868u: goto label_31e868;
        case 0x31e86cu: goto label_31e86c;
        case 0x31e870u: goto label_31e870;
        case 0x31e874u: goto label_31e874;
        case 0x31e878u: goto label_31e878;
        case 0x31e87cu: goto label_31e87c;
        case 0x31e880u: goto label_31e880;
        case 0x31e884u: goto label_31e884;
        case 0x31e888u: goto label_31e888;
        case 0x31e88cu: goto label_31e88c;
        case 0x31e890u: goto label_31e890;
        case 0x31e894u: goto label_31e894;
        case 0x31e898u: goto label_31e898;
        case 0x31e89cu: goto label_31e89c;
        case 0x31e8a0u: goto label_31e8a0;
        case 0x31e8a4u: goto label_31e8a4;
        case 0x31e8a8u: goto label_31e8a8;
        case 0x31e8acu: goto label_31e8ac;
        case 0x31e8b0u: goto label_31e8b0;
        case 0x31e8b4u: goto label_31e8b4;
        case 0x31e8b8u: goto label_31e8b8;
        case 0x31e8bcu: goto label_31e8bc;
        case 0x31e8c0u: goto label_31e8c0;
        case 0x31e8c4u: goto label_31e8c4;
        case 0x31e8c8u: goto label_31e8c8;
        case 0x31e8ccu: goto label_31e8cc;
        case 0x31e8d0u: goto label_31e8d0;
        case 0x31e8d4u: goto label_31e8d4;
        case 0x31e8d8u: goto label_31e8d8;
        case 0x31e8dcu: goto label_31e8dc;
        case 0x31e8e0u: goto label_31e8e0;
        case 0x31e8e4u: goto label_31e8e4;
        case 0x31e8e8u: goto label_31e8e8;
        case 0x31e8ecu: goto label_31e8ec;
        case 0x31e8f0u: goto label_31e8f0;
        case 0x31e8f4u: goto label_31e8f4;
        case 0x31e8f8u: goto label_31e8f8;
        case 0x31e8fcu: goto label_31e8fc;
        case 0x31e900u: goto label_31e900;
        case 0x31e904u: goto label_31e904;
        case 0x31e908u: goto label_31e908;
        case 0x31e90cu: goto label_31e90c;
        case 0x31e910u: goto label_31e910;
        case 0x31e914u: goto label_31e914;
        case 0x31e918u: goto label_31e918;
        case 0x31e91cu: goto label_31e91c;
        case 0x31e920u: goto label_31e920;
        case 0x31e924u: goto label_31e924;
        case 0x31e928u: goto label_31e928;
        case 0x31e92cu: goto label_31e92c;
        case 0x31e930u: goto label_31e930;
        case 0x31e934u: goto label_31e934;
        case 0x31e938u: goto label_31e938;
        case 0x31e93cu: goto label_31e93c;
        case 0x31e940u: goto label_31e940;
        case 0x31e944u: goto label_31e944;
        case 0x31e948u: goto label_31e948;
        case 0x31e94cu: goto label_31e94c;
        case 0x31e950u: goto label_31e950;
        case 0x31e954u: goto label_31e954;
        case 0x31e958u: goto label_31e958;
        case 0x31e95cu: goto label_31e95c;
        case 0x31e960u: goto label_31e960;
        case 0x31e964u: goto label_31e964;
        case 0x31e968u: goto label_31e968;
        case 0x31e96cu: goto label_31e96c;
        case 0x31e970u: goto label_31e970;
        case 0x31e974u: goto label_31e974;
        case 0x31e978u: goto label_31e978;
        case 0x31e97cu: goto label_31e97c;
        case 0x31e980u: goto label_31e980;
        case 0x31e984u: goto label_31e984;
        case 0x31e988u: goto label_31e988;
        case 0x31e98cu: goto label_31e98c;
        case 0x31e990u: goto label_31e990;
        case 0x31e994u: goto label_31e994;
        case 0x31e998u: goto label_31e998;
        case 0x31e99cu: goto label_31e99c;
        case 0x31e9a0u: goto label_31e9a0;
        case 0x31e9a4u: goto label_31e9a4;
        default: break;
    }

    ctx->pc = 0x31dad8u;

label_31dad8:
    // 0x31dad8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x31dad8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_31dadc:
    // 0x31dadc: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x31dadcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_31dae0:
    // 0x31dae0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x31dae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_31dae4:
    // 0x31dae4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x31dae4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_31dae8:
    // 0x31dae8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x31dae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_31daec:
    // 0x31daec: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x31daecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_31daf0:
    // 0x31daf0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x31daf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_31daf4:
    // 0x31daf4: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_31daf8:
    if (ctx->pc == 0x31DAF8u) {
        ctx->pc = 0x31DAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DAF4u;
        // 0x31daf8: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DAFCu;
        goto label_31dafc;
    }
    ctx->pc = 0x31DAF4u;
    {
        const bool branch_taken_0x31daf4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x31DAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DAF4u;
        // 0x31daf8: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31daf4) {
            ctx->pc = 0x31DB14u;
            goto label_31db14;
        }
    }
    ctx->pc = 0x31DAFCu;
label_31dafc:
    // 0x31dafc: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x31dafcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_31db00:
    // 0x31db00: 0x94850002  lhu         $a1, 0x2($a0)
    ctx->pc = 0x31db00u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_31db04:
    // 0x31db04: 0xc0c9a4e  jal         func_326938
label_31db08:
    if (ctx->pc == 0x31DB08u) {
        ctx->pc = 0x31DB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DB04u;
        // 0x31db08: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DB0Cu;
        goto label_31db0c;
    }
    ctx->pc = 0x31DB04u;
    SET_GPR_U32(ctx, 31, 0x31DB0Cu);
    ctx->pc = 0x31DB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DB04u;
    // 0x31db08: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x326938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x326938u, 0x31DB04u, 0x31DB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DB0Cu;
label_31db0c:
    // 0x31db0c: 0x10000002  b           . + 4 + (0x2 << 2)
label_31db10:
    if (ctx->pc == 0x31DB10u) {
        ctx->pc = 0x31DB14u;
        goto label_31db14;
    }
    ctx->pc = 0x31DB0Cu;
    {
        const bool branch_taken_0x31db0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x31db0c) {
            ctx->pc = 0x31DB18u;
            goto label_31db18;
        }
    }
    ctx->pc = 0x31DB14u;
label_31db14:
    // 0x31db14: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x31db14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31db18:
    // 0x31db18: 0x504002b5  beql        $v0, $zero, . + 4 + (0x2B5 << 2)
label_31db1c:
    if (ctx->pc == 0x31DB1Cu) {
        ctx->pc = 0x31DB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DB18u;
        // 0x31db1c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DB20u;
        goto label_31db20;
    }
    ctx->pc = 0x31DB18u;
    {
        const bool branch_taken_0x31db18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31db18) {
            ctx->pc = 0x31DB1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31DB18u;
            // 0x31db1c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31E5F0u;
            goto label_31e5f0;
        }
    }
    ctx->pc = 0x31DB20u;
label_31db20:
    // 0x31db20: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x31db20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_31db24:
    // 0x31db24: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x31db24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_31db28:
    // 0x31db28: 0x2c830010  sltiu       $v1, $a0, 0x10
    ctx->pc = 0x31db28u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
label_31db2c:
    // 0x31db2c: 0x106002af  beqz        $v1, . + 4 + (0x2AF << 2)
label_31db30:
    if (ctx->pc == 0x31DB30u) {
        ctx->pc = 0x31DB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DB2Cu;
        // 0x31db30: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DB34u;
        goto label_31db34;
    }
    ctx->pc = 0x31DB2Cu;
    {
        const bool branch_taken_0x31db2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x31DB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DB2Cu;
        // 0x31db30: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31db2c) {
            ctx->pc = 0x31E5ECu;
            goto label_31e5ec;
        }
    }
    ctx->pc = 0x31DB34u;
label_31db34:
    // 0x31db34: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x31db34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_31db38:
    // 0x31db38: 0x2442bed0  addiu       $v0, $v0, -0x4130
    ctx->pc = 0x31db38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950608));
label_31db3c:
    // 0x31db3c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x31db3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_31db40:
    // 0x31db40: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x31db40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_31db44:
    // 0x31db44: 0x800008  jr          $a0
label_31db48:
    if (ctx->pc == 0x31DB48u) {
        ctx->pc = 0x31DB4Cu;
        goto label_31db4c;
    }
    ctx->pc = 0x31DB44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x31DB4Cu: goto label_31db4c;
            case 0x31DBF4u: goto label_31dbf4;
            case 0x31DDACu: goto label_31ddac;
            case 0x31DE40u: goto label_31de40;
            case 0x31DEE8u: goto label_31dee8;
            case 0x31DF1Cu: goto label_31df1c;
            case 0x31DFC4u: goto label_31dfc4;
            case 0x31E06Cu: goto label_31e06c;
            case 0x31E088u: goto label_31e088;
            case 0x31E0A4u: goto label_31e0a4;
            case 0x31E1D0u: goto label_31e1d0;
            case 0x31E2A0u: goto label_31e2a0;
            case 0x31E3CCu: goto label_31e3cc;
            case 0x31E430u: goto label_31e430;
            case 0x31E49Cu: goto label_31e49c;
            case 0x31E544u: goto label_31e544;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31DB44u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x31DB4Cu;
label_31db4c:
    // 0x31db4c: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x31db4cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_31db50:
    // 0x31db50: 0x8e422ca4  lw          $v0, 0x2CA4($s2)
    ctx->pc = 0x31db50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11428)));
label_31db54:
    // 0x31db54: 0x144002a7  bnez        $v0, . + 4 + (0x2A7 << 2)
label_31db58:
    if (ctx->pc == 0x31DB58u) {
        ctx->pc = 0x31DB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DB54u;
        // 0x31db58: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DB5Cu;
        goto label_31db5c;
    }
    ctx->pc = 0x31DB54u;
    {
        const bool branch_taken_0x31db54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31DB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DB54u;
        // 0x31db58: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31db54) {
            ctx->pc = 0x31E5F4u;
            goto label_31e5f4;
        }
    }
    ctx->pc = 0x31DB5Cu;
label_31db5c:
    // 0x31db5c: 0xc0b614a  jal         func_2D8528
label_31db60:
    if (ctx->pc == 0x31DB60u) {
        ctx->pc = 0x31DB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DB5Cu;
        // 0x31db60: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DB64u;
        goto label_31db64;
    }
    ctx->pc = 0x31DB5Cu;
    SET_GPR_U32(ctx, 31, 0x31DB64u);
    ctx->pc = 0x31DB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DB5Cu;
    // 0x31db60: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x31DB5Cu, 0x31DB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DB64u;
label_31db64:
    // 0x31db64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31db64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31db68:
    // 0x31db68: 0x3c110032  lui         $s1, 0x32
    ctx->pc = 0x31db68u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)50 << 16));
label_31db6c:
    // 0x31db6c: 0x2631e610  addiu       $s1, $s1, -0x19F0
    ctx->pc = 0x31db6cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294960656));
label_31db70:
    // 0x31db70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31db70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31db74:
    // 0x31db74: 0xc0ca318  jal         func_328C60
label_31db78:
    if (ctx->pc == 0x31DB78u) {
        ctx->pc = 0x31DB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DB74u;
        // 0x31db78: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DB7Cu;
        goto label_31db7c;
    }
    ctx->pc = 0x31DB74u;
    SET_GPR_U32(ctx, 31, 0x31DB7Cu);
    ctx->pc = 0x31DB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DB74u;
    // 0x31db78: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31DB74u, 0x31DB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DB7Cu;
label_31db7c:
    // 0x31db7c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31db7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31db80:
    // 0x31db80: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x31db80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_31db84:
    // 0x31db84: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x31db84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_31db88:
    // 0x31db88: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x31db88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_31db8c:
    // 0x31db8c: 0xc0c447a  jal         func_3111E8
label_31db90:
    if (ctx->pc == 0x31DB90u) {
        ctx->pc = 0x31DB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DB8Cu;
        // 0x31db90: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DB94u;
        goto label_31db94;
    }
    ctx->pc = 0x31DB8Cu;
    SET_GPR_U32(ctx, 31, 0x31DB94u);
    ctx->pc = 0x31DB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DB8Cu;
    // 0x31db90: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x31DB8Cu, 0x31DB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DB94u;
label_31db94:
    // 0x31db94: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x31db94u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_31db98:
    // 0x31db98: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x31db98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_31db9c:
    // 0x31db9c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31db9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31dba0:
    // 0x31dba0: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x31dba0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_31dba4:
    // 0x31dba4: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x31dba4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_31dba8:
    // 0x31dba8: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x31dba8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_31dbac:
    // 0x31dbac: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x31dbacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_31dbb0:
    // 0x31dbb0: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x31dbb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_31dbb4:
    // 0x31dbb4: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x31dbb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_31dbb8:
    // 0x31dbb8: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x31dbb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_31dbbc:
    // 0x31dbbc: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x31dbbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_31dbc0:
    // 0x31dbc0: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x31dbc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_31dbc4:
    // 0x31dbc4: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x31dbc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_31dbc8:
    // 0x31dbc8: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x31dbc8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_31dbcc:
    // 0x31dbcc: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x31dbccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_31dbd0:
    // 0x31dbd0: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x31dbd0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_31dbd4:
    // 0x31dbd4: 0xae502ca4  sw          $s0, 0x2CA4($s2)
    ctx->pc = 0x31dbd4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 11428), GPR_U32(ctx, 16));
label_31dbd8:
    // 0x31dbd8: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x31dbd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_31dbdc:
    // 0x31dbdc: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x31dbdcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_31dbe0:
    // 0x31dbe0: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x31dbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_31dbe4:
    // 0x31dbe4: 0x40f809  jalr        $v0
label_31dbe8:
    if (ctx->pc == 0x31DBE8u) {
        ctx->pc = 0x31DBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DBE4u;
        // 0x31dbe8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DBECu;
        goto label_31dbec;
    }
    ctx->pc = 0x31DBE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31DBECu);
        ctx->pc = 0x31DBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DBE4u;
        // 0x31dbe8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31DBE4u, 0x31DBECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31DBECu;
label_31dbec:
    // 0x31dbec: 0x10000280  b           . + 4 + (0x280 << 2)
label_31dbf0:
    if (ctx->pc == 0x31DBF0u) {
        ctx->pc = 0x31DBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DBECu;
        // 0x31dbf0: 0x8e422ca4  lw          $v0, 0x2CA4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11428)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DBF4u;
        goto label_31dbf4;
    }
    ctx->pc = 0x31DBECu;
    {
        const bool branch_taken_0x31dbec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31DBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DBECu;
        // 0x31dbf0: 0x8e422ca4  lw          $v0, 0x2CA4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11428)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31dbec) {
            ctx->pc = 0x31E5F0u;
            goto label_31e5f0;
        }
    }
    ctx->pc = 0x31DBF4u;
label_31dbf4:
    // 0x31dbf4: 0xc0b614a  jal         func_2D8528
label_31dbf8:
    if (ctx->pc == 0x31DBF8u) {
        ctx->pc = 0x31DBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DBF4u;
        // 0x31dbf8: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DBFCu;
        goto label_31dbfc;
    }
    ctx->pc = 0x31DBF4u;
    SET_GPR_U32(ctx, 31, 0x31DBFCu);
    ctx->pc = 0x31DBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DBF4u;
    // 0x31dbf8: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x31DBF4u, 0x31DBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DBFCu;
label_31dbfc:
    // 0x31dbfc: 0x8e66001c  lw          $a2, 0x1C($s3)
    ctx->pc = 0x31dbfcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_31dc00:
    // 0x31dc00: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x31dc00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31dc04:
    // 0x31dc04: 0xc0c9ac4  jal         func_326B10
label_31dc08:
    if (ctx->pc == 0x31DC08u) {
        ctx->pc = 0x31DC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DC04u;
        // 0x31dc08: 0x24050022  addiu       $a1, $zero, 0x22 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DC0Cu;
        goto label_31dc0c;
    }
    ctx->pc = 0x31DC04u;
    SET_GPR_U32(ctx, 31, 0x31DC0Cu);
    ctx->pc = 0x31DC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DC04u;
    // 0x31dc08: 0x24050022  addiu       $a1, $zero, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    ctx->in_delay_slot = false;
    ctx->pc = 0x326B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x326B10u, 0x31DC04u, 0x31DC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DC0Cu;
label_31dc0c:
    // 0x31dc0c: 0x8e66001c  lw          $a2, 0x1C($s3)
    ctx->pc = 0x31dc0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_31dc10:
    // 0x31dc10: 0x10c00062  beqz        $a2, . + 4 + (0x62 << 2)
label_31dc14:
    if (ctx->pc == 0x31DC14u) {
        ctx->pc = 0x31DC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DC10u;
        // 0x31dc14: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DC18u;
        goto label_31dc18;
    }
    ctx->pc = 0x31DC10u;
    {
        const bool branch_taken_0x31dc10 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x31DC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DC10u;
        // 0x31dc14: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31dc10) {
            ctx->pc = 0x31DD9Cu;
            goto label_31dd9c;
        }
    }
    ctx->pc = 0x31DC18u;
label_31dc18:
    // 0x31dc18: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x31dc18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_31dc1c:
    // 0x31dc1c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x31dc1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_31dc20:
    // 0x31dc20: 0x84450018  lh          $a1, 0x18($v0)
    ctx->pc = 0x31dc20u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_31dc24:
    // 0x31dc24: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x31dc24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_31dc28:
    // 0x31dc28: 0x60f809  jalr        $v1
label_31dc2c:
    if (ctx->pc == 0x31DC2Cu) {
        ctx->pc = 0x31DC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DC28u;
        // 0x31dc2c: 0xc52821  addu        $a1, $a2, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DC30u;
        goto label_31dc30;
    }
    ctx->pc = 0x31DC28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31DC30u);
        ctx->pc = 0x31DC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DC28u;
        // 0x31dc2c: 0xc52821  addu        $a1, $a2, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31DC28u, 0x31DC30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31DC30u;
label_31dc30:
    // 0x31dc30: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x31dc30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_31dc34:
    // 0x31dc34: 0x10400059  beqz        $v0, . + 4 + (0x59 << 2)
label_31dc38:
    if (ctx->pc == 0x31DC38u) {
        ctx->pc = 0x31DC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DC34u;
        // 0x31dc38: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DC3Cu;
        goto label_31dc3c;
    }
    ctx->pc = 0x31DC34u;
    {
        const bool branch_taken_0x31dc34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31DC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DC34u;
        // 0x31dc38: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31dc34) {
            ctx->pc = 0x31DD9Cu;
            goto label_31dd9c;
        }
    }
    ctx->pc = 0x31DC3Cu;
label_31dc3c:
    // 0x31dc3c: 0x10400057  beqz        $v0, . + 4 + (0x57 << 2)
label_31dc40:
    if (ctx->pc == 0x31DC40u) {
        ctx->pc = 0x31DC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DC3Cu;
        // 0x31dc40: 0x3c140089  lui         $s4, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DC44u;
        goto label_31dc44;
    }
    ctx->pc = 0x31DC3Cu;
    {
        const bool branch_taken_0x31dc3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31DC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DC3Cu;
        // 0x31dc40: 0x3c140089  lui         $s4, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31dc3c) {
            ctx->pc = 0x31DD9Cu;
            goto label_31dd9c;
        }
    }
    ctx->pc = 0x31DC44u;
label_31dc44:
    // 0x31dc44: 0x8e902ce0  lw          $s0, 0x2CE0($s4)
    ctx->pc = 0x31dc44u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 11488)));
label_31dc48:
    // 0x31dc48: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
label_31dc4c:
    if (ctx->pc == 0x31DC4Cu) {
        ctx->pc = 0x31DC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DC48u;
        // 0x31dc4c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DC50u;
        goto label_31dc50;
    }
    ctx->pc = 0x31DC48u;
    {
        const bool branch_taken_0x31dc48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x31DC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DC48u;
        // 0x31dc4c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31dc48) {
            ctx->pc = 0x31DCD0u;
            goto label_31dcd0;
        }
    }
    ctx->pc = 0x31DC50u;
label_31dc50:
    // 0x31dc50: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31dc50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31dc54:
    // 0x31dc54: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x31dc54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_31dc58:
    // 0x31dc58: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x31dc58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_31dc5c:
    // 0x31dc5c: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x31dc5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_31dc60:
    // 0x31dc60: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x31dc60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_31dc64:
    // 0x31dc64: 0xae852ce0  sw          $a1, 0x2CE0($s4)
    ctx->pc = 0x31dc64u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 11488), GPR_U32(ctx, 5));
label_31dc68:
    // 0x31dc68: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x31dc68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_31dc6c:
    // 0x31dc6c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x31dc6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_31dc70:
    // 0x31dc70: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x31dc70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_31dc74:
    // 0x31dc74: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x31dc74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_31dc78:
    // 0x31dc78: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_31dc7c:
    if (ctx->pc == 0x31DC7Cu) {
        ctx->pc = 0x31DC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DC78u;
        // 0x31dc7c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DC80u;
        goto label_31dc80;
    }
    ctx->pc = 0x31DC78u;
    {
        const bool branch_taken_0x31dc78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31dc78) {
            ctx->pc = 0x31DC7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31DC78u;
            // 0x31dc7c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31DC94u;
            goto label_31dc94;
        }
    }
    ctx->pc = 0x31DC80u;
label_31dc80:
    // 0x31dc80: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x31dc80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_31dc84:
    // 0x31dc84: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x31dc84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_31dc88:
    // 0x31dc88: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x31dc88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_31dc8c:
    // 0x31dc8c: 0x10000006  b           . + 4 + (0x6 << 2)
label_31dc90:
    if (ctx->pc == 0x31DC90u) {
        ctx->pc = 0x31DC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DC8Cu;
        // 0x31dc90: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DC94u;
        goto label_31dc94;
    }
    ctx->pc = 0x31DC8Cu;
    {
        const bool branch_taken_0x31dc8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31DC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DC8Cu;
        // 0x31dc90: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31dc8c) {
            ctx->pc = 0x31DCA8u;
            goto label_31dca8;
        }
    }
    ctx->pc = 0x31DC94u;
label_31dc94:
    // 0x31dc94: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x31dc94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_31dc98:
    // 0x31dc98: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x31dc98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_31dc9c:
    // 0x31dc9c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x31dc9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_31dca0:
    // 0x31dca0: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x31dca0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_31dca4:
    // 0x31dca4: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x31dca4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_31dca8:
    // 0x31dca8: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x31dca8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_31dcac:
    // 0x31dcac: 0xc0c9d22  jal         func_327488
label_31dcb0:
    if (ctx->pc == 0x31DCB0u) {
        ctx->pc = 0x31DCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DCACu;
        // 0x31dcb0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DCB4u;
        goto label_31dcb4;
    }
    ctx->pc = 0x31DCACu;
    SET_GPR_U32(ctx, 31, 0x31DCB4u);
    ctx->pc = 0x31DCB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DCACu;
    // 0x31dcb0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x31DCACu, 0x31DCB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DCB4u;
label_31dcb4:
    // 0x31dcb4: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
label_31dcb8:
    if (ctx->pc == 0x31DCB8u) {
        ctx->pc = 0x31DCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DCB4u;
        // 0x31dcb8: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DCBCu;
        goto label_31dcbc;
    }
    ctx->pc = 0x31DCB4u;
    {
        const bool branch_taken_0x31dcb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31dcb4) {
            ctx->pc = 0x31DCB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31DCB4u;
            // 0x31dcb8: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31DCECu;
            goto label_31dcec;
        }
    }
    ctx->pc = 0x31DCBCu;
label_31dcbc:
    // 0x31dcbc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x31dcbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_31dcc0:
    // 0x31dcc0: 0xc0c7c90  jal         func_31F240
label_31dcc4:
    if (ctx->pc == 0x31DCC4u) {
        ctx->pc = 0x31DCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DCC0u;
        // 0x31dcc4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DCC8u;
        goto label_31dcc8;
    }
    ctx->pc = 0x31DCC0u;
    SET_GPR_U32(ctx, 31, 0x31DCC8u);
    ctx->pc = 0x31DCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DCC0u;
    // 0x31dcc4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x31DCC0u, 0x31DCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DCC8u;
label_31dcc8:
    // 0x31dcc8: 0x10000008  b           . + 4 + (0x8 << 2)
label_31dccc:
    if (ctx->pc == 0x31DCCCu) {
        ctx->pc = 0x31DCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DCC8u;
        // 0x31dccc: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DCD0u;
        goto label_31dcd0;
    }
    ctx->pc = 0x31DCC8u;
    {
        const bool branch_taken_0x31dcc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31DCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DCC8u;
        // 0x31dccc: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31dcc8) {
            ctx->pc = 0x31DCECu;
            goto label_31dcec;
        }
    }
    ctx->pc = 0x31DCD0u;
label_31dcd0:
    // 0x31dcd0: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31dcd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31dcd4:
    // 0x31dcd4: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x31dcd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_31dcd8:
    // 0x31dcd8: 0x40f809  jalr        $v0
label_31dcdc:
    if (ctx->pc == 0x31DCDCu) {
        ctx->pc = 0x31DCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DCD8u;
        // 0x31dcdc: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DCE0u;
        goto label_31dce0;
    }
    ctx->pc = 0x31DCD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31DCE0u);
        ctx->pc = 0x31DCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DCD8u;
        // 0x31dcdc: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31DCD8u, 0x31DCE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31DCE0u;
label_31dce0:
    // 0x31dce0: 0xc0c4dba  jal         func_3136E8
label_31dce4:
    if (ctx->pc == 0x31DCE4u) {
        ctx->pc = 0x31DCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DCE0u;
        // 0x31dce4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DCE8u;
        goto label_31dce8;
    }
    ctx->pc = 0x31DCE0u;
    SET_GPR_U32(ctx, 31, 0x31DCE8u);
    ctx->pc = 0x31DCE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DCE0u;
    // 0x31dce4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x31DCE0u, 0x31DCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DCE8u;
label_31dce8:
    // 0x31dce8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x31dce8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31dcec:
    // 0x31dcec: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x31dcecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_31dcf0:
    // 0x31dcf0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x31dcf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_31dcf4:
    // 0x31dcf4: 0xc0c9d30  jal         func_3274C0
label_31dcf8:
    if (ctx->pc == 0x31DCF8u) {
        ctx->pc = 0x31DCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DCF4u;
        // 0x31dcf8: 0x26300008  addiu       $s0, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DCFCu;
        goto label_31dcfc;
    }
    ctx->pc = 0x31DCF4u;
    SET_GPR_U32(ctx, 31, 0x31DCFCu);
    ctx->pc = 0x31DCF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DCF4u;
    // 0x31dcf8: 0x26300008  addiu       $s0, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x31DCF4u, 0x31DCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DCFCu;
label_31dcfc:
    // 0x31dcfc: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x31dcfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_31dd00:
    // 0x31dd00: 0xc0c9d5e  jal         func_327578
label_31dd04:
    if (ctx->pc == 0x31DD04u) {
        ctx->pc = 0x31DD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DD00u;
        // 0x31dd04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DD08u;
        goto label_31dd08;
    }
    ctx->pc = 0x31DD00u;
    SET_GPR_U32(ctx, 31, 0x31DD08u);
    ctx->pc = 0x31DD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DD00u;
    // 0x31dd04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x31DD00u, 0x31DD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DD08u;
label_31dd08:
    // 0x31dd08: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x31dd08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_31dd0c:
    // 0x31dd0c: 0xc0c9d42  jal         func_327508
label_31dd10:
    if (ctx->pc == 0x31DD10u) {
        ctx->pc = 0x31DD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DD0Cu;
        // 0x31dd10: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DD14u;
        goto label_31dd14;
    }
    ctx->pc = 0x31DD0Cu;
    SET_GPR_U32(ctx, 31, 0x31DD14u);
    ctx->pc = 0x31DD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DD0Cu;
    // 0x31dd10: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x31DD0Cu, 0x31DD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DD14u;
label_31dd14:
    // 0x31dd14: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x31dd14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_31dd18:
    // 0x31dd18: 0xc0c81fc  jal         func_3207F0
label_31dd1c:
    if (ctx->pc == 0x31DD1Cu) {
        ctx->pc = 0x31DD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DD18u;
        // 0x31dd1c: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DD20u;
        goto label_31dd20;
    }
    ctx->pc = 0x31DD18u;
    SET_GPR_U32(ctx, 31, 0x31DD20u);
    ctx->pc = 0x31DD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DD18u;
    // 0x31dd1c: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x31DD18u, 0x31DD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DD20u;
label_31dd20:
    // 0x31dd20: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x31dd20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_31dd24:
    // 0x31dd24: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x31dd24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_31dd28:
    // 0x31dd28: 0xc0c450e  jal         func_311438
label_31dd2c:
    if (ctx->pc == 0x31DD2Cu) {
        ctx->pc = 0x31DD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DD28u;
        // 0x31dd2c: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DD30u;
        goto label_31dd30;
    }
    ctx->pc = 0x31DD28u;
    SET_GPR_U32(ctx, 31, 0x31DD30u);
    ctx->pc = 0x31DD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DD28u;
    // 0x31dd2c: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x31DD28u, 0x31DD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DD30u;
label_31dd30:
    // 0x31dd30: 0x8e66001c  lw          $a2, 0x1C($s3)
    ctx->pc = 0x31dd30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_31dd34:
    // 0x31dd34: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x31dd34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_31dd38:
    // 0x31dd38: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x31dd38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_31dd3c:
    // 0x31dd3c: 0x84450020  lh          $a1, 0x20($v0)
    ctx->pc = 0x31dd3cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_31dd40:
    // 0x31dd40: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x31dd40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_31dd44:
    // 0x31dd44: 0x60f809  jalr        $v1
label_31dd48:
    if (ctx->pc == 0x31DD48u) {
        ctx->pc = 0x31DD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DD44u;
        // 0x31dd48: 0xc52821  addu        $a1, $a2, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DD4Cu;
        goto label_31dd4c;
    }
    ctx->pc = 0x31DD44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31DD4Cu);
        ctx->pc = 0x31DD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DD44u;
        // 0x31dd48: 0xc52821  addu        $a1, $a2, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31DD44u, 0x31DD4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31DD4Cu;
label_31dd4c:
    // 0x31dd4c: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x31dd4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_31dd50:
    // 0x31dd50: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x31dd50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_31dd54:
    // 0x31dd54: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x31dd54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_31dd58:
    // 0x31dd58: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x31dd58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_31dd5c:
    // 0x31dd5c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x31dd5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_31dd60:
    // 0x31dd60: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x31dd60u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_31dd64:
    // 0x31dd64: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x31dd64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_31dd68:
    // 0x31dd68: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x31dd68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_31dd6c:
    // 0x31dd6c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_31dd70:
    if (ctx->pc == 0x31DD70u) {
        ctx->pc = 0x31DD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DD6Cu;
        // 0x31dd70: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DD74u;
        goto label_31dd74;
    }
    ctx->pc = 0x31DD6Cu;
    {
        const bool branch_taken_0x31dd6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x31DD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DD6Cu;
        // 0x31dd70: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31dd6c) {
            ctx->pc = 0x31DD88u;
            goto label_31dd88;
        }
    }
    ctx->pc = 0x31DD74u;
label_31dd74:
    // 0x31dd74: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31dd74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31dd78:
    // 0x31dd78: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x31dd78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_31dd7c:
    // 0x31dd7c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x31dd7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_31dd80:
    // 0x31dd80: 0xa0f809  jalr        $a1
label_31dd84:
    if (ctx->pc == 0x31DD84u) {
        ctx->pc = 0x31DD88u;
        goto label_31dd88;
    }
    ctx->pc = 0x31DD80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x31DD88u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31DD80u, 0x31DD88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31DD88u;
label_31dd88:
    // 0x31dd88: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x31dd88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_31dd8c:
    // 0x31dd8c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_31dd90:
    if (ctx->pc == 0x31DD90u) {
        ctx->pc = 0x31DD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DD8Cu;
        // 0x31dd90: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DD94u;
        goto label_31dd94;
    }
    ctx->pc = 0x31DD8Cu;
    {
        const bool branch_taken_0x31dd8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31DD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DD8Cu;
        // 0x31dd90: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31dd8c) {
            ctx->pc = 0x31DD9Cu;
            goto label_31dd9c;
        }
    }
    ctx->pc = 0x31DD94u;
label_31dd94:
    // 0x31dd94: 0x1440ffac  bnez        $v0, . + 4 + (-0x54 << 2)
label_31dd98:
    if (ctx->pc == 0x31DD98u) {
        ctx->pc = 0x31DD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DD94u;
        // 0x31dd98: 0x8e902ce0  lw          $s0, 0x2CE0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 11488)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DD9Cu;
        goto label_31dd9c;
    }
    ctx->pc = 0x31DD94u;
    {
        const bool branch_taken_0x31dd94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31DD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DD94u;
        // 0x31dd98: 0x8e902ce0  lw          $s0, 0x2CE0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 11488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31dd94) {
            ctx->pc = 0x31DC48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_31dc48;
        }
    }
    ctx->pc = 0x31DD9Cu;
label_31dd9c:
    // 0x31dd9c: 0x124001bc  beqz        $s2, . + 4 + (0x1BC << 2)
label_31dda0:
    if (ctx->pc == 0x31DDA0u) {
        ctx->pc = 0x31DDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DD9Cu;
        // 0x31dda0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DDA4u;
        goto label_31dda4;
    }
    ctx->pc = 0x31DD9Cu;
    {
        const bool branch_taken_0x31dd9c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x31DDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DD9Cu;
        // 0x31dda0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31dd9c) {
            ctx->pc = 0x31E490u;
            goto label_31e490;
        }
    }
    ctx->pc = 0x31DDA4u;
label_31dda4:
    // 0x31dda4: 0x10000213  b           . + 4 + (0x213 << 2)
label_31dda8:
    if (ctx->pc == 0x31DDA8u) {
        ctx->pc = 0x31DDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DDA4u;
        // 0x31dda8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DDACu;
        goto label_31ddac;
    }
    ctx->pc = 0x31DDA4u;
    {
        const bool branch_taken_0x31dda4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31DDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DDA4u;
        // 0x31dda8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31dda4) {
            ctx->pc = 0x31E5F4u;
            goto label_31e5f4;
        }
    }
    ctx->pc = 0x31DDACu;
label_31ddac:
    // 0x31ddac: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x31ddacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_31ddb0:
    // 0x31ddb0: 0x104001b8  beqz        $v0, . + 4 + (0x1B8 << 2)
label_31ddb4:
    if (ctx->pc == 0x31DDB4u) {
        ctx->pc = 0x31DDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DDB0u;
        // 0x31ddb4: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DDB8u;
        goto label_31ddb8;
    }
    ctx->pc = 0x31DDB0u;
    {
        const bool branch_taken_0x31ddb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31DDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DDB0u;
        // 0x31ddb4: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ddb0) {
            ctx->pc = 0x31E494u;
            goto label_31e494;
        }
    }
    ctx->pc = 0x31DDB8u;
label_31ddb8:
    // 0x31ddb8: 0xc0b614a  jal         func_2D8528
label_31ddbc:
    if (ctx->pc == 0x31DDBCu) {
        ctx->pc = 0x31DDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DDB8u;
        // 0x31ddbc: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DDC0u;
        goto label_31ddc0;
    }
    ctx->pc = 0x31DDB8u;
    SET_GPR_U32(ctx, 31, 0x31DDC0u);
    ctx->pc = 0x31DDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DDB8u;
    // 0x31ddbc: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x31DDB8u, 0x31DDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DDC0u;
label_31ddc0:
    // 0x31ddc0: 0xc0bc364  jal         func_2F0D90
label_31ddc4:
    if (ctx->pc == 0x31DDC4u) {
        ctx->pc = 0x31DDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DDC0u;
        // 0x31ddc4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DDC8u;
        goto label_31ddc8;
    }
    ctx->pc = 0x31DDC0u;
    SET_GPR_U32(ctx, 31, 0x31DDC8u);
    ctx->pc = 0x31DDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DDC0u;
    // 0x31ddc4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F0D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F0D90u, 0x31DDC0u, 0x31DDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DDC8u;
label_31ddc8:
    // 0x31ddc8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x31ddc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31ddcc:
    // 0x31ddcc: 0x12200207  beqz        $s1, . + 4 + (0x207 << 2)
label_31ddd0:
    if (ctx->pc == 0x31DDD0u) {
        ctx->pc = 0x31DDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DDCCu;
        // 0x31ddd0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DDD4u;
        goto label_31ddd4;
    }
    ctx->pc = 0x31DDCCu;
    {
        const bool branch_taken_0x31ddcc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x31DDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DDCCu;
        // 0x31ddd0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ddcc) {
            ctx->pc = 0x31E5ECu;
            goto label_31e5ec;
        }
    }
    ctx->pc = 0x31DDD4u;
label_31ddd4:
    // 0x31ddd4: 0x8e65001c  lw          $a1, 0x1C($s3)
    ctx->pc = 0x31ddd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_31ddd8:
    // 0x31ddd8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x31ddd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_31dddc:
    // 0x31dddc: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x31dddcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_31dde0:
    // 0x31dde0: 0x10000010  b           . + 4 + (0x10 << 2)
label_31dde4:
    if (ctx->pc == 0x31DDE4u) {
        ctx->pc = 0x31DDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DDE0u;
        // 0x31dde4: 0x8c620034  lw          $v0, 0x34($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DDE8u;
        goto label_31dde8;
    }
    ctx->pc = 0x31DDE0u;
    {
        const bool branch_taken_0x31dde0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31DDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DDE0u;
        // 0x31dde4: 0x8c620034  lw          $v0, 0x34($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31dde0) {
            ctx->pc = 0x31DE24u;
            goto label_31de24;
        }
    }
    ctx->pc = 0x31DDE8u;
label_31dde8:
    // 0x31dde8: 0xc0b614a  jal         func_2D8528
label_31ddec:
    if (ctx->pc == 0x31DDECu) {
        ctx->pc = 0x31DDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DDE8u;
        // 0x31ddec: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DDF0u;
        goto label_31ddf0;
    }
    ctx->pc = 0x31DDE8u;
    SET_GPR_U32(ctx, 31, 0x31DDF0u);
    ctx->pc = 0x31DDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DDE8u;
    // 0x31ddec: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x31DDE8u, 0x31DDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DDF0u;
label_31ddf0:
    // 0x31ddf0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x31ddf0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31ddf4:
    // 0x31ddf4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x31ddf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31ddf8:
    // 0x31ddf8: 0xc0c75c0  jal         func_31D700
label_31ddfc:
    if (ctx->pc == 0x31DDFCu) {
        ctx->pc = 0x31DDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DDF8u;
        // 0x31ddfc: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DE00u;
        goto label_31de00;
    }
    ctx->pc = 0x31DDF8u;
    SET_GPR_U32(ctx, 31, 0x31DE00u);
    ctx->pc = 0x31DDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DDF8u;
    // 0x31ddfc: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D700u, 0x31DDF8u, 0x31DE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DE00u;
label_31de00:
    // 0x31de00: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x31de00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_31de04:
    // 0x31de04: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x31de04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31de08:
    // 0x31de08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x31de08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_31de0c:
    // 0x31de0c: 0xc0bc4c6  jal         func_2F1318
label_31de10:
    if (ctx->pc == 0x31DE10u) {
        ctx->pc = 0x31DE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DE0Cu;
        // 0x31de10: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DE14u;
        goto label_31de14;
    }
    ctx->pc = 0x31DE0Cu;
    SET_GPR_U32(ctx, 31, 0x31DE14u);
    ctx->pc = 0x31DE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DE0Cu;
    // 0x31de10: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F1318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F1318u, 0x31DE0Cu, 0x31DE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DE14u;
label_31de14:
    // 0x31de14: 0x8e65001c  lw          $a1, 0x1C($s3)
    ctx->pc = 0x31de14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_31de18:
    // 0x31de18: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x31de18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_31de1c:
    // 0x31de1c: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x31de1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_31de20:
    // 0x31de20: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x31de20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_31de24:
    // 0x31de24: 0x40f809  jalr        $v0
label_31de28:
    if (ctx->pc == 0x31DE28u) {
        ctx->pc = 0x31DE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DE24u;
        // 0x31de28: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DE2Cu;
        goto label_31de2c;
    }
    ctx->pc = 0x31DE24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31DE2Cu);
        ctx->pc = 0x31DE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DE24u;
        // 0x31de28: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31DE24u, 0x31DE2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31DE2Cu;
label_31de2c:
    // 0x31de2c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31de2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31de30:
    // 0x31de30: 0x1600ffed  bnez        $s0, . + 4 + (-0x13 << 2)
label_31de34:
    if (ctx->pc == 0x31DE34u) {
        ctx->pc = 0x31DE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DE30u;
        // 0x31de34: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DE38u;
        goto label_31de38;
    }
    ctx->pc = 0x31DE30u;
    {
        const bool branch_taken_0x31de30 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x31DE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DE30u;
        // 0x31de34: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31de30) {
            ctx->pc = 0x31DDE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_31dde8;
        }
    }
    ctx->pc = 0x31DE38u;
label_31de38:
    // 0x31de38: 0x100001ee  b           . + 4 + (0x1EE << 2)
label_31de3c:
    if (ctx->pc == 0x31DE3Cu) {
        ctx->pc = 0x31DE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DE38u;
        // 0x31de3c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DE40u;
        goto label_31de40;
    }
    ctx->pc = 0x31DE38u;
    {
        const bool branch_taken_0x31de38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31DE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DE38u;
        // 0x31de3c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31de38) {
            ctx->pc = 0x31E5F4u;
            goto label_31e5f4;
        }
    }
    ctx->pc = 0x31DE40u;
label_31de40:
    // 0x31de40: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x31de40u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_31de44:
    // 0x31de44: 0x8e422ca8  lw          $v0, 0x2CA8($s2)
    ctx->pc = 0x31de44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11432)));
label_31de48:
    // 0x31de48: 0x144001ea  bnez        $v0, . + 4 + (0x1EA << 2)
label_31de4c:
    if (ctx->pc == 0x31DE4Cu) {
        ctx->pc = 0x31DE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DE48u;
        // 0x31de4c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DE50u;
        goto label_31de50;
    }
    ctx->pc = 0x31DE48u;
    {
        const bool branch_taken_0x31de48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31DE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DE48u;
        // 0x31de4c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31de48) {
            ctx->pc = 0x31E5F4u;
            goto label_31e5f4;
        }
    }
    ctx->pc = 0x31DE50u;
label_31de50:
    // 0x31de50: 0xc0b614a  jal         func_2D8528
label_31de54:
    if (ctx->pc == 0x31DE54u) {
        ctx->pc = 0x31DE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DE50u;
        // 0x31de54: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DE58u;
        goto label_31de58;
    }
    ctx->pc = 0x31DE50u;
    SET_GPR_U32(ctx, 31, 0x31DE58u);
    ctx->pc = 0x31DE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DE50u;
    // 0x31de54: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x31DE50u, 0x31DE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DE58u;
label_31de58:
    // 0x31de58: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31de58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31de5c:
    // 0x31de5c: 0x3c110032  lui         $s1, 0x32
    ctx->pc = 0x31de5cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)50 << 16));
label_31de60:
    // 0x31de60: 0x2631e620  addiu       $s1, $s1, -0x19E0
    ctx->pc = 0x31de60u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294960672));
label_31de64:
    // 0x31de64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31de64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31de68:
    // 0x31de68: 0xc0ca318  jal         func_328C60
label_31de6c:
    if (ctx->pc == 0x31DE6Cu) {
        ctx->pc = 0x31DE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DE68u;
        // 0x31de6c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DE70u;
        goto label_31de70;
    }
    ctx->pc = 0x31DE68u;
    SET_GPR_U32(ctx, 31, 0x31DE70u);
    ctx->pc = 0x31DE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DE68u;
    // 0x31de6c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31DE68u, 0x31DE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DE70u;
label_31de70:
    // 0x31de70: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31de70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31de74:
    // 0x31de74: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x31de74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_31de78:
    // 0x31de78: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x31de78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_31de7c:
    // 0x31de7c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x31de7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_31de80:
    // 0x31de80: 0xc0c447a  jal         func_3111E8
label_31de84:
    if (ctx->pc == 0x31DE84u) {
        ctx->pc = 0x31DE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DE80u;
        // 0x31de84: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DE88u;
        goto label_31de88;
    }
    ctx->pc = 0x31DE80u;
    SET_GPR_U32(ctx, 31, 0x31DE88u);
    ctx->pc = 0x31DE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DE80u;
    // 0x31de84: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x31DE80u, 0x31DE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DE88u;
label_31de88:
    // 0x31de88: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x31de88u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_31de8c:
    // 0x31de8c: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x31de8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_31de90:
    // 0x31de90: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31de90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31de94:
    // 0x31de94: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x31de94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_31de98:
    // 0x31de98: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x31de98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_31de9c:
    // 0x31de9c: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x31de9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_31dea0:
    // 0x31dea0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x31dea0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_31dea4:
    // 0x31dea4: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x31dea4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_31dea8:
    // 0x31dea8: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x31dea8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_31deac:
    // 0x31deac: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x31deacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_31deb0:
    // 0x31deb0: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x31deb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_31deb4:
    // 0x31deb4: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x31deb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_31deb8:
    // 0x31deb8: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x31deb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_31debc:
    // 0x31debc: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x31debcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_31dec0:
    // 0x31dec0: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x31dec0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_31dec4:
    // 0x31dec4: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x31dec4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_31dec8:
    // 0x31dec8: 0xae502ca8  sw          $s0, 0x2CA8($s2)
    ctx->pc = 0x31dec8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 11432), GPR_U32(ctx, 16));
label_31decc:
    // 0x31decc: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x31deccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_31ded0:
    // 0x31ded0: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x31ded0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_31ded4:
    // 0x31ded4: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x31ded4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_31ded8:
    // 0x31ded8: 0x40f809  jalr        $v0
label_31dedc:
    if (ctx->pc == 0x31DEDCu) {
        ctx->pc = 0x31DEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DED8u;
        // 0x31dedc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DEE0u;
        goto label_31dee0;
    }
    ctx->pc = 0x31DED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31DEE0u);
        ctx->pc = 0x31DEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DED8u;
        // 0x31dedc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31DED8u, 0x31DEE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31DEE0u;
label_31dee0:
    // 0x31dee0: 0x100001c3  b           . + 4 + (0x1C3 << 2)
label_31dee4:
    if (ctx->pc == 0x31DEE4u) {
        ctx->pc = 0x31DEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DEE0u;
        // 0x31dee4: 0x8e422ca8  lw          $v0, 0x2CA8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DEE8u;
        goto label_31dee8;
    }
    ctx->pc = 0x31DEE0u;
    {
        const bool branch_taken_0x31dee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31DEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DEE0u;
        // 0x31dee4: 0x8e422ca8  lw          $v0, 0x2CA8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31dee0) {
            ctx->pc = 0x31E5F0u;
            goto label_31e5f0;
        }
    }
    ctx->pc = 0x31DEE8u;
label_31dee8:
    // 0x31dee8: 0x8e65001c  lw          $a1, 0x1C($s3)
    ctx->pc = 0x31dee8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_31deec:
    // 0x31deec: 0x10a00169  beqz        $a1, . + 4 + (0x169 << 2)
label_31def0:
    if (ctx->pc == 0x31DEF0u) {
        ctx->pc = 0x31DEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DEECu;
        // 0x31def0: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DEF4u;
        goto label_31def4;
    }
    ctx->pc = 0x31DEECu;
    {
        const bool branch_taken_0x31deec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x31DEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DEECu;
        // 0x31def0: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31deec) {
            ctx->pc = 0x31E494u;
            goto label_31e494;
        }
    }
    ctx->pc = 0x31DEF4u;
label_31def4:
    // 0x31def4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x31def4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_31def8:
    // 0x31def8: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x31def8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_31defc:
    // 0x31defc: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x31defcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_31df00:
    // 0x31df00: 0x40f809  jalr        $v0
label_31df04:
    if (ctx->pc == 0x31DF04u) {
        ctx->pc = 0x31DF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DF00u;
        // 0x31df04: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DF08u;
        goto label_31df08;
    }
    ctx->pc = 0x31DF00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31DF08u);
        ctx->pc = 0x31DF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DF00u;
        // 0x31df04: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31DF00u, 0x31DF08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31DF08u;
label_31df08:
    // 0x31df08: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31df08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31df0c:
    // 0x31df0c: 0x16000153  bnez        $s0, . + 4 + (0x153 << 2)
label_31df10:
    if (ctx->pc == 0x31DF10u) {
        ctx->pc = 0x31DF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DF0Cu;
        // 0x31df10: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DF14u;
        goto label_31df14;
    }
    ctx->pc = 0x31DF0Cu;
    {
        const bool branch_taken_0x31df0c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x31DF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DF0Cu;
        // 0x31df10: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31df0c) {
            ctx->pc = 0x31E45Cu;
            goto label_31e45c;
        }
    }
    ctx->pc = 0x31DF14u;
label_31df14:
    // 0x31df14: 0x100001b6  b           . + 4 + (0x1B6 << 2)
label_31df18:
    if (ctx->pc == 0x31DF18u) {
        ctx->pc = 0x31DF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DF14u;
        // 0x31df18: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DF1Cu;
        goto label_31df1c;
    }
    ctx->pc = 0x31DF14u;
    {
        const bool branch_taken_0x31df14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31DF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DF14u;
        // 0x31df18: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31df14) {
            ctx->pc = 0x31E5F0u;
            goto label_31e5f0;
        }
    }
    ctx->pc = 0x31DF1Cu;
label_31df1c:
    // 0x31df1c: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x31df1cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_31df20:
    // 0x31df20: 0x8e422cac  lw          $v0, 0x2CAC($s2)
    ctx->pc = 0x31df20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11436)));
label_31df24:
    // 0x31df24: 0x144001b3  bnez        $v0, . + 4 + (0x1B3 << 2)
label_31df28:
    if (ctx->pc == 0x31DF28u) {
        ctx->pc = 0x31DF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DF24u;
        // 0x31df28: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DF2Cu;
        goto label_31df2c;
    }
    ctx->pc = 0x31DF24u;
    {
        const bool branch_taken_0x31df24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31DF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DF24u;
        // 0x31df28: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31df24) {
            ctx->pc = 0x31E5F4u;
            goto label_31e5f4;
        }
    }
    ctx->pc = 0x31DF2Cu;
label_31df2c:
    // 0x31df2c: 0xc0b614a  jal         func_2D8528
label_31df30:
    if (ctx->pc == 0x31DF30u) {
        ctx->pc = 0x31DF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DF2Cu;
        // 0x31df30: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DF34u;
        goto label_31df34;
    }
    ctx->pc = 0x31DF2Cu;
    SET_GPR_U32(ctx, 31, 0x31DF34u);
    ctx->pc = 0x31DF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DF2Cu;
    // 0x31df30: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x31DF2Cu, 0x31DF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DF34u;
label_31df34:
    // 0x31df34: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31df34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31df38:
    // 0x31df38: 0x3c110032  lui         $s1, 0x32
    ctx->pc = 0x31df38u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)50 << 16));
label_31df3c:
    // 0x31df3c: 0x2631e630  addiu       $s1, $s1, -0x19D0
    ctx->pc = 0x31df3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294960688));
label_31df40:
    // 0x31df40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31df40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31df44:
    // 0x31df44: 0xc0ca318  jal         func_328C60
label_31df48:
    if (ctx->pc == 0x31DF48u) {
        ctx->pc = 0x31DF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DF44u;
        // 0x31df48: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DF4Cu;
        goto label_31df4c;
    }
    ctx->pc = 0x31DF44u;
    SET_GPR_U32(ctx, 31, 0x31DF4Cu);
    ctx->pc = 0x31DF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DF44u;
    // 0x31df48: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31DF44u, 0x31DF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DF4Cu;
label_31df4c:
    // 0x31df4c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31df4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31df50:
    // 0x31df50: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x31df50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_31df54:
    // 0x31df54: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x31df54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_31df58:
    // 0x31df58: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x31df58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_31df5c:
    // 0x31df5c: 0xc0c447a  jal         func_3111E8
label_31df60:
    if (ctx->pc == 0x31DF60u) {
        ctx->pc = 0x31DF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DF5Cu;
        // 0x31df60: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DF64u;
        goto label_31df64;
    }
    ctx->pc = 0x31DF5Cu;
    SET_GPR_U32(ctx, 31, 0x31DF64u);
    ctx->pc = 0x31DF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DF5Cu;
    // 0x31df60: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x31DF5Cu, 0x31DF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DF64u;
label_31df64:
    // 0x31df64: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x31df64u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_31df68:
    // 0x31df68: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x31df68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_31df6c:
    // 0x31df6c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31df6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31df70:
    // 0x31df70: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x31df70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_31df74:
    // 0x31df74: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x31df74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_31df78:
    // 0x31df78: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x31df78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_31df7c:
    // 0x31df7c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x31df7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_31df80:
    // 0x31df80: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x31df80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_31df84:
    // 0x31df84: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x31df84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_31df88:
    // 0x31df88: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x31df88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_31df8c:
    // 0x31df8c: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x31df8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_31df90:
    // 0x31df90: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x31df90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_31df94:
    // 0x31df94: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x31df94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_31df98:
    // 0x31df98: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x31df98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_31df9c:
    // 0x31df9c: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x31df9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_31dfa0:
    // 0x31dfa0: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x31dfa0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_31dfa4:
    // 0x31dfa4: 0xae502cac  sw          $s0, 0x2CAC($s2)
    ctx->pc = 0x31dfa4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 11436), GPR_U32(ctx, 16));
label_31dfa8:
    // 0x31dfa8: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x31dfa8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_31dfac:
    // 0x31dfac: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x31dfacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_31dfb0:
    // 0x31dfb0: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x31dfb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_31dfb4:
    // 0x31dfb4: 0x40f809  jalr        $v0
label_31dfb8:
    if (ctx->pc == 0x31DFB8u) {
        ctx->pc = 0x31DFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DFB4u;
        // 0x31dfb8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DFBCu;
        goto label_31dfbc;
    }
    ctx->pc = 0x31DFB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31DFBCu);
        ctx->pc = 0x31DFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DFB4u;
        // 0x31dfb8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31DFB4u, 0x31DFBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31DFBCu;
label_31dfbc:
    // 0x31dfbc: 0x1000018c  b           . + 4 + (0x18C << 2)
label_31dfc0:
    if (ctx->pc == 0x31DFC0u) {
        ctx->pc = 0x31DFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DFBCu;
        // 0x31dfc0: 0x8e422cac  lw          $v0, 0x2CAC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11436)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DFC4u;
        goto label_31dfc4;
    }
    ctx->pc = 0x31DFBCu;
    {
        const bool branch_taken_0x31dfbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31DFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DFBCu;
        // 0x31dfc0: 0x8e422cac  lw          $v0, 0x2CAC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11436)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31dfbc) {
            ctx->pc = 0x31E5F0u;
            goto label_31e5f0;
        }
    }
    ctx->pc = 0x31DFC4u;
label_31dfc4:
    // 0x31dfc4: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x31dfc4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_31dfc8:
    // 0x31dfc8: 0x8e422cb0  lw          $v0, 0x2CB0($s2)
    ctx->pc = 0x31dfc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11440)));
label_31dfcc:
    // 0x31dfcc: 0x14400189  bnez        $v0, . + 4 + (0x189 << 2)
label_31dfd0:
    if (ctx->pc == 0x31DFD0u) {
        ctx->pc = 0x31DFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DFCCu;
        // 0x31dfd0: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DFD4u;
        goto label_31dfd4;
    }
    ctx->pc = 0x31DFCCu;
    {
        const bool branch_taken_0x31dfcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31DFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DFCCu;
        // 0x31dfd0: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31dfcc) {
            ctx->pc = 0x31E5F4u;
            goto label_31e5f4;
        }
    }
    ctx->pc = 0x31DFD4u;
label_31dfd4:
    // 0x31dfd4: 0xc0b614a  jal         func_2D8528
label_31dfd8:
    if (ctx->pc == 0x31DFD8u) {
        ctx->pc = 0x31DFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DFD4u;
        // 0x31dfd8: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DFDCu;
        goto label_31dfdc;
    }
    ctx->pc = 0x31DFD4u;
    SET_GPR_U32(ctx, 31, 0x31DFDCu);
    ctx->pc = 0x31DFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DFD4u;
    // 0x31dfd8: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x31DFD4u, 0x31DFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DFDCu;
label_31dfdc:
    // 0x31dfdc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31dfdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31dfe0:
    // 0x31dfe0: 0x3c110032  lui         $s1, 0x32
    ctx->pc = 0x31dfe0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)50 << 16));
label_31dfe4:
    // 0x31dfe4: 0x2631e810  addiu       $s1, $s1, -0x17F0
    ctx->pc = 0x31dfe4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294961168));
label_31dfe8:
    // 0x31dfe8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31dfe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31dfec:
    // 0x31dfec: 0xc0ca318  jal         func_328C60
label_31dff0:
    if (ctx->pc == 0x31DFF0u) {
        ctx->pc = 0x31DFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DFECu;
        // 0x31dff0: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DFF4u;
        goto label_31dff4;
    }
    ctx->pc = 0x31DFECu;
    SET_GPR_U32(ctx, 31, 0x31DFF4u);
    ctx->pc = 0x31DFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DFECu;
    // 0x31dff0: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31DFECu, 0x31DFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DFF4u;
label_31dff4:
    // 0x31dff4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31dff4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31dff8:
    // 0x31dff8: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x31dff8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_31dffc:
    // 0x31dffc: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x31dffcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_31e000:
    // 0x31e000: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x31e000u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_31e004:
    // 0x31e004: 0xc0c447a  jal         func_3111E8
label_31e008:
    if (ctx->pc == 0x31E008u) {
        ctx->pc = 0x31E008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E004u;
        // 0x31e008: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E00Cu;
        goto label_31e00c;
    }
    ctx->pc = 0x31E004u;
    SET_GPR_U32(ctx, 31, 0x31E00Cu);
    ctx->pc = 0x31E008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E004u;
    // 0x31e008: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x31E004u, 0x31E00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E00Cu;
label_31e00c:
    // 0x31e00c: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x31e00cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_31e010:
    // 0x31e010: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x31e010u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_31e014:
    // 0x31e014: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31e014u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31e018:
    // 0x31e018: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x31e018u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_31e01c:
    // 0x31e01c: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x31e01cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_31e020:
    // 0x31e020: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x31e020u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_31e024:
    // 0x31e024: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x31e024u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_31e028:
    // 0x31e028: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x31e028u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_31e02c:
    // 0x31e02c: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x31e02cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_31e030:
    // 0x31e030: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x31e030u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_31e034:
    // 0x31e034: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x31e034u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_31e038:
    // 0x31e038: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x31e038u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_31e03c:
    // 0x31e03c: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x31e03cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_31e040:
    // 0x31e040: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x31e040u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_31e044:
    // 0x31e044: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x31e044u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_31e048:
    // 0x31e048: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x31e048u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_31e04c:
    // 0x31e04c: 0xae502cb0  sw          $s0, 0x2CB0($s2)
    ctx->pc = 0x31e04cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 11440), GPR_U32(ctx, 16));
label_31e050:
    // 0x31e050: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x31e050u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_31e054:
    // 0x31e054: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x31e054u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_31e058:
    // 0x31e058: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x31e058u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_31e05c:
    // 0x31e05c: 0x40f809  jalr        $v0
label_31e060:
    if (ctx->pc == 0x31E060u) {
        ctx->pc = 0x31E060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E05Cu;
        // 0x31e060: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E064u;
        goto label_31e064;
    }
    ctx->pc = 0x31E05Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31E064u);
        ctx->pc = 0x31E060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E05Cu;
        // 0x31e060: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31E05Cu, 0x31E064u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31E064u;
label_31e064:
    // 0x31e064: 0x10000162  b           . + 4 + (0x162 << 2)
label_31e068:
    if (ctx->pc == 0x31E068u) {
        ctx->pc = 0x31E068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E064u;
        // 0x31e068: 0x8e422cb0  lw          $v0, 0x2CB0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11440)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E06Cu;
        goto label_31e06c;
    }
    ctx->pc = 0x31E064u;
    {
        const bool branch_taken_0x31e064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E064u;
        // 0x31e068: 0x8e422cb0  lw          $v0, 0x2CB0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11440)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e064) {
            ctx->pc = 0x31E5F0u;
            goto label_31e5f0;
        }
    }
    ctx->pc = 0x31E06Cu;
label_31e06c:
    // 0x31e06c: 0x8e65001c  lw          $a1, 0x1C($s3)
    ctx->pc = 0x31e06cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_31e070:
    // 0x31e070: 0x10a00108  beqz        $a1, . + 4 + (0x108 << 2)
label_31e074:
    if (ctx->pc == 0x31E074u) {
        ctx->pc = 0x31E074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E070u;
        // 0x31e074: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E078u;
        goto label_31e078;
    }
    ctx->pc = 0x31E070u;
    {
        const bool branch_taken_0x31e070 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E070u;
        // 0x31e074: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e070) {
            ctx->pc = 0x31E494u;
            goto label_31e494;
        }
    }
    ctx->pc = 0x31E078u;
label_31e078:
    // 0x31e078: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x31e078u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_31e07c:
    // 0x31e07c: 0x84640060  lh          $a0, 0x60($v1)
    ctx->pc = 0x31e07cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 96)));
label_31e080:
    // 0x31e080: 0x1000ff9f  b           . + 4 + (-0x61 << 2)
label_31e084:
    if (ctx->pc == 0x31E084u) {
        ctx->pc = 0x31E084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E080u;
        // 0x31e084: 0x8c620064  lw          $v0, 0x64($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 100)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E088u;
        goto label_31e088;
    }
    ctx->pc = 0x31E080u;
    {
        const bool branch_taken_0x31e080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E080u;
        // 0x31e084: 0x8c620064  lw          $v0, 0x64($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e080) {
            ctx->pc = 0x31DF00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_31df00;
        }
    }
    ctx->pc = 0x31E088u;
label_31e088:
    // 0x31e088: 0x8e65001c  lw          $a1, 0x1C($s3)
    ctx->pc = 0x31e088u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_31e08c:
    // 0x31e08c: 0x10a00101  beqz        $a1, . + 4 + (0x101 << 2)
label_31e090:
    if (ctx->pc == 0x31E090u) {
        ctx->pc = 0x31E090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E08Cu;
        // 0x31e090: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E094u;
        goto label_31e094;
    }
    ctx->pc = 0x31E08Cu;
    {
        const bool branch_taken_0x31e08c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E08Cu;
        // 0x31e090: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e08c) {
            ctx->pc = 0x31E494u;
            goto label_31e494;
        }
    }
    ctx->pc = 0x31E094u;
label_31e094:
    // 0x31e094: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x31e094u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_31e098:
    // 0x31e098: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x31e098u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_31e09c:
    // 0x31e09c: 0x1000ff98  b           . + 4 + (-0x68 << 2)
label_31e0a0:
    if (ctx->pc == 0x31E0A0u) {
        ctx->pc = 0x31E0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E09Cu;
        // 0x31e0a0: 0x8c62006c  lw          $v0, 0x6C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E0A4u;
        goto label_31e0a4;
    }
    ctx->pc = 0x31E09Cu;
    {
        const bool branch_taken_0x31e09c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E09Cu;
        // 0x31e0a0: 0x8c62006c  lw          $v0, 0x6C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e09c) {
            ctx->pc = 0x31DF00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_31df00;
        }
    }
    ctx->pc = 0x31E0A4u;
label_31e0a4:
    // 0x31e0a4: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x31e0a4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_31e0a8:
    // 0x31e0a8: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x31e0a8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_31e0ac:
    // 0x31e0ac: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
label_31e0b0:
    if (ctx->pc == 0x31E0B0u) {
        ctx->pc = 0x31E0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E0ACu;
        // 0x31e0b0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E0B4u;
        goto label_31e0b4;
    }
    ctx->pc = 0x31E0ACu;
    {
        const bool branch_taken_0x31e0ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E0ACu;
        // 0x31e0b0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e0ac) {
            ctx->pc = 0x31E134u;
            goto label_31e134;
        }
    }
    ctx->pc = 0x31E0B4u;
label_31e0b4:
    // 0x31e0b4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31e0b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31e0b8:
    // 0x31e0b8: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x31e0b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_31e0bc:
    // 0x31e0bc: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x31e0bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_31e0c0:
    // 0x31e0c0: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x31e0c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_31e0c4:
    // 0x31e0c4: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x31e0c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_31e0c8:
    // 0x31e0c8: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x31e0c8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_31e0cc:
    // 0x31e0cc: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x31e0ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_31e0d0:
    // 0x31e0d0: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x31e0d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_31e0d4:
    // 0x31e0d4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x31e0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_31e0d8:
    // 0x31e0d8: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x31e0d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_31e0dc:
    // 0x31e0dc: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_31e0e0:
    if (ctx->pc == 0x31E0E0u) {
        ctx->pc = 0x31E0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E0DCu;
        // 0x31e0e0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E0E4u;
        goto label_31e0e4;
    }
    ctx->pc = 0x31E0DCu;
    {
        const bool branch_taken_0x31e0dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31e0dc) {
            ctx->pc = 0x31E0E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31E0DCu;
            // 0x31e0e0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31E0F8u;
            goto label_31e0f8;
        }
    }
    ctx->pc = 0x31E0E4u;
label_31e0e4:
    // 0x31e0e4: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x31e0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_31e0e8:
    // 0x31e0e8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x31e0e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_31e0ec:
    // 0x31e0ec: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x31e0ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_31e0f0:
    // 0x31e0f0: 0x10000006  b           . + 4 + (0x6 << 2)
label_31e0f4:
    if (ctx->pc == 0x31E0F4u) {
        ctx->pc = 0x31E0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E0F0u;
        // 0x31e0f4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E0F8u;
        goto label_31e0f8;
    }
    ctx->pc = 0x31E0F0u;
    {
        const bool branch_taken_0x31e0f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E0F0u;
        // 0x31e0f4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e0f0) {
            ctx->pc = 0x31E10Cu;
            goto label_31e10c;
        }
    }
    ctx->pc = 0x31E0F8u;
label_31e0f8:
    // 0x31e0f8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x31e0f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_31e0fc:
    // 0x31e0fc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x31e0fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_31e100:
    // 0x31e100: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x31e100u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_31e104:
    // 0x31e104: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x31e104u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_31e108:
    // 0x31e108: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x31e108u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_31e10c:
    // 0x31e10c: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x31e10cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_31e110:
    // 0x31e110: 0xc0c9d22  jal         func_327488
label_31e114:
    if (ctx->pc == 0x31E114u) {
        ctx->pc = 0x31E114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E110u;
        // 0x31e114: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E118u;
        goto label_31e118;
    }
    ctx->pc = 0x31E110u;
    SET_GPR_U32(ctx, 31, 0x31E118u);
    ctx->pc = 0x31E114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E110u;
    // 0x31e114: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x31E110u, 0x31E118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E118u;
label_31e118:
    // 0x31e118: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_31e11c:
    if (ctx->pc == 0x31E11Cu) {
        ctx->pc = 0x31E11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E118u;
        // 0x31e11c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E120u;
        goto label_31e120;
    }
    ctx->pc = 0x31E118u;
    {
        const bool branch_taken_0x31e118 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31E11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E118u;
        // 0x31e11c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e118) {
            ctx->pc = 0x31E154u;
            goto label_31e154;
        }
    }
    ctx->pc = 0x31E120u;
label_31e120:
    // 0x31e120: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x31e120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_31e124:
    // 0x31e124: 0xc0c7c90  jal         func_31F240
label_31e128:
    if (ctx->pc == 0x31E128u) {
        ctx->pc = 0x31E128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E124u;
        // 0x31e128: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E12Cu;
        goto label_31e12c;
    }
    ctx->pc = 0x31E124u;
    SET_GPR_U32(ctx, 31, 0x31E12Cu);
    ctx->pc = 0x31E128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E124u;
    // 0x31e128: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x31E124u, 0x31E12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E12Cu;
label_31e12c:
    // 0x31e12c: 0x10000009  b           . + 4 + (0x9 << 2)
label_31e130:
    if (ctx->pc == 0x31E130u) {
        ctx->pc = 0x31E130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E12Cu;
        // 0x31e130: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E134u;
        goto label_31e134;
    }
    ctx->pc = 0x31E12Cu;
    {
        const bool branch_taken_0x31e12c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E12Cu;
        // 0x31e130: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e12c) {
            ctx->pc = 0x31E154u;
            goto label_31e154;
        }
    }
    ctx->pc = 0x31E134u;
label_31e134:
    // 0x31e134: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31e134u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31e138:
    // 0x31e138: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x31e138u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_31e13c:
    // 0x31e13c: 0x40f809  jalr        $v0
label_31e140:
    if (ctx->pc == 0x31E140u) {
        ctx->pc = 0x31E140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E13Cu;
        // 0x31e140: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E144u;
        goto label_31e144;
    }
    ctx->pc = 0x31E13Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31E144u);
        ctx->pc = 0x31E140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E13Cu;
        // 0x31e140: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31E13Cu, 0x31E144u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31E144u;
label_31e144:
    // 0x31e144: 0xc0c4dba  jal         func_3136E8
label_31e148:
    if (ctx->pc == 0x31E148u) {
        ctx->pc = 0x31E148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E144u;
        // 0x31e148: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E14Cu;
        goto label_31e14c;
    }
    ctx->pc = 0x31E144u;
    SET_GPR_U32(ctx, 31, 0x31E14Cu);
    ctx->pc = 0x31E148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E144u;
    // 0x31e148: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x31E144u, 0x31E14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E14Cu;
label_31e14c:
    // 0x31e14c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31e14cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31e150:
    // 0x31e150: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x31e150u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_31e154:
    // 0x31e154: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x31e154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_31e158:
    // 0x31e158: 0x8c454590  lw          $a1, 0x4590($v0)
    ctx->pc = 0x31e158u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17808)));
label_31e15c:
    // 0x31e15c: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x31e15cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_31e160:
    // 0x31e160: 0xc0c9d30  jal         func_3274C0
label_31e164:
    if (ctx->pc == 0x31E164u) {
        ctx->pc = 0x31E164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E160u;
        // 0x31e164: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E168u;
        goto label_31e168;
    }
    ctx->pc = 0x31E160u;
    SET_GPR_U32(ctx, 31, 0x31E168u);
    ctx->pc = 0x31E164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E160u;
    // 0x31e164: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x31E160u, 0x31E168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E168u;
label_31e168:
    // 0x31e168: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x31e168u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_31e16c:
    // 0x31e16c: 0xc0c9d5e  jal         func_327578
label_31e170:
    if (ctx->pc == 0x31E170u) {
        ctx->pc = 0x31E170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E16Cu;
        // 0x31e170: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E174u;
        goto label_31e174;
    }
    ctx->pc = 0x31E16Cu;
    SET_GPR_U32(ctx, 31, 0x31E174u);
    ctx->pc = 0x31E170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E16Cu;
    // 0x31e170: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x31E16Cu, 0x31E174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E174u;
label_31e174:
    // 0x31e174: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x31e174u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_31e178:
    // 0x31e178: 0xc0c9d42  jal         func_327508
label_31e17c:
    if (ctx->pc == 0x31E17Cu) {
        ctx->pc = 0x31E17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E178u;
        // 0x31e17c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E180u;
        goto label_31e180;
    }
    ctx->pc = 0x31E178u;
    SET_GPR_U32(ctx, 31, 0x31E180u);
    ctx->pc = 0x31E17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E178u;
    // 0x31e17c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x31E178u, 0x31E180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E180u;
label_31e180:
    // 0x31e180: 0x8e65001c  lw          $a1, 0x1C($s3)
    ctx->pc = 0x31e180u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_31e184:
    // 0x31e184: 0x10a0011a  beqz        $a1, . + 4 + (0x11A << 2)
label_31e188:
    if (ctx->pc == 0x31E188u) {
        ctx->pc = 0x31E188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E184u;
        // 0x31e188: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E18Cu;
        goto label_31e18c;
    }
    ctx->pc = 0x31E184u;
    {
        const bool branch_taken_0x31e184 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E184u;
        // 0x31e188: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e184) {
            ctx->pc = 0x31E5F0u;
            goto label_31e5f0;
        }
    }
    ctx->pc = 0x31E18Cu;
label_31e18c:
    // 0x31e18c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x31e18cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_31e190:
    // 0x31e190: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x31e190u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_31e194:
    // 0x31e194: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x31e194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_31e198:
    // 0x31e198: 0x40f809  jalr        $v0
label_31e19c:
    if (ctx->pc == 0x31E19Cu) {
        ctx->pc = 0x31E19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E198u;
        // 0x31e19c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E1A0u;
        goto label_31e1a0;
    }
    ctx->pc = 0x31E198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31E1A0u);
        ctx->pc = 0x31E19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E198u;
        // 0x31e19c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31E198u, 0x31E1A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31E1A0u;
label_31e1a0:
    // 0x31e1a0: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
label_31e1a4:
    if (ctx->pc == 0x31E1A4u) {
        ctx->pc = 0x31E1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E1A0u;
        // 0x31e1a4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E1A8u;
        goto label_31e1a8;
    }
    ctx->pc = 0x31E1A0u;
    {
        const bool branch_taken_0x31e1a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E1A0u;
        // 0x31e1a4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e1a0) {
            ctx->pc = 0x31E260u;
            goto label_31e260;
        }
    }
    ctx->pc = 0x31E1A8u;
label_31e1a8:
    // 0x31e1a8: 0xc0c9d30  jal         func_3274C0
label_31e1ac:
    if (ctx->pc == 0x31E1ACu) {
        ctx->pc = 0x31E1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E1A8u;
        // 0x31e1ac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E1B0u;
        goto label_31e1b0;
    }
    ctx->pc = 0x31E1A8u;
    SET_GPR_U32(ctx, 31, 0x31E1B0u);
    ctx->pc = 0x31E1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E1A8u;
    // 0x31e1ac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x31E1A8u, 0x31E1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E1B0u;
label_31e1b0:
    // 0x31e1b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x31e1b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_31e1b4:
    // 0x31e1b4: 0xc0c9d5e  jal         func_327578
label_31e1b8:
    if (ctx->pc == 0x31E1B8u) {
        ctx->pc = 0x31E1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E1B4u;
        // 0x31e1b8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E1BCu;
        goto label_31e1bc;
    }
    ctx->pc = 0x31E1B4u;
    SET_GPR_U32(ctx, 31, 0x31E1BCu);
    ctx->pc = 0x31E1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E1B4u;
    // 0x31e1b8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x31E1B4u, 0x31E1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E1BCu;
label_31e1bc:
    // 0x31e1bc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x31e1bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_31e1c0:
    // 0x31e1c0: 0xc0c9d42  jal         func_327508
label_31e1c4:
    if (ctx->pc == 0x31E1C4u) {
        ctx->pc = 0x31E1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E1C0u;
        // 0x31e1c4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E1C8u;
        goto label_31e1c8;
    }
    ctx->pc = 0x31E1C0u;
    SET_GPR_U32(ctx, 31, 0x31E1C8u);
    ctx->pc = 0x31E1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E1C0u;
    // 0x31e1c4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x31E1C0u, 0x31E1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E1C8u;
label_31e1c8:
    // 0x31e1c8: 0x10000109  b           . + 4 + (0x109 << 2)
label_31e1cc:
    if (ctx->pc == 0x31E1CCu) {
        ctx->pc = 0x31E1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E1C8u;
        // 0x31e1cc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E1D0u;
        goto label_31e1d0;
    }
    ctx->pc = 0x31E1C8u;
    {
        const bool branch_taken_0x31e1c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E1C8u;
        // 0x31e1cc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e1c8) {
            ctx->pc = 0x31E5F0u;
            goto label_31e5f0;
        }
    }
    ctx->pc = 0x31E1D0u;
label_31e1d0:
    // 0x31e1d0: 0x8e65001c  lw          $a1, 0x1C($s3)
    ctx->pc = 0x31e1d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_31e1d4:
    // 0x31e1d4: 0x10a000af  beqz        $a1, . + 4 + (0xAF << 2)
label_31e1d8:
    if (ctx->pc == 0x31E1D8u) {
        ctx->pc = 0x31E1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E1D4u;
        // 0x31e1d8: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E1DCu;
        goto label_31e1dc;
    }
    ctx->pc = 0x31E1D4u;
    {
        const bool branch_taken_0x31e1d4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E1D4u;
        // 0x31e1d8: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e1d4) {
            ctx->pc = 0x31E494u;
            goto label_31e494;
        }
    }
    ctx->pc = 0x31E1DCu;
label_31e1dc:
    // 0x31e1dc: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x31e1dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_31e1e0:
    // 0x31e1e0: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x31e1e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_31e1e4:
    // 0x31e1e4: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x31e1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_31e1e8:
    // 0x31e1e8: 0x40f809  jalr        $v0
label_31e1ec:
    if (ctx->pc == 0x31E1ECu) {
        ctx->pc = 0x31E1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E1E8u;
        // 0x31e1ec: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E1F0u;
        goto label_31e1f0;
    }
    ctx->pc = 0x31E1E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31E1F0u);
        ctx->pc = 0x31E1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E1E8u;
        // 0x31e1ec: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31E1E8u, 0x31E1F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31E1F0u;
label_31e1f0:
    // 0x31e1f0: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x31e1f0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_31e1f4:
    // 0x31e1f4: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x31e1f4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_31e1f8:
    // 0x31e1f8: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_31e1fc:
    if (ctx->pc == 0x31E1FCu) {
        ctx->pc = 0x31E1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E1F8u;
        // 0x31e1fc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E200u;
        goto label_31e200;
    }
    ctx->pc = 0x31E1F8u;
    {
        const bool branch_taken_0x31e1f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E1F8u;
        // 0x31e1fc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e1f8) {
            ctx->pc = 0x31E268u;
            goto label_31e268;
        }
    }
    ctx->pc = 0x31E200u;
label_31e200:
    // 0x31e200: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31e200u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31e204:
    // 0x31e204: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31e204u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31e208:
    // 0x31e208: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x31e208u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_31e20c:
    // 0x31e20c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x31e20cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_31e210:
    // 0x31e210: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x31e210u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_31e214:
    // 0x31e214: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x31e214u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_31e218:
    // 0x31e218: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x31e218u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_31e21c:
    // 0x31e21c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x31e21cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_31e220:
    // 0x31e220: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x31e220u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_31e224:
    // 0x31e224: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x31e224u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_31e228:
    // 0x31e228: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x31e228u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_31e22c:
    // 0x31e22c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_31e230:
    if (ctx->pc == 0x31E230u) {
        ctx->pc = 0x31E230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E22Cu;
        // 0x31e230: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E234u;
        goto label_31e234;
    }
    ctx->pc = 0x31E22Cu;
    {
        const bool branch_taken_0x31e22c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31e22c) {
            ctx->pc = 0x31E230u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31E22Cu;
            // 0x31e230: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31E248u;
            goto label_31e248;
        }
    }
    ctx->pc = 0x31E234u;
label_31e234:
    // 0x31e234: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x31e234u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_31e238:
    // 0x31e238: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x31e238u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_31e23c:
    // 0x31e23c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x31e23cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_31e240:
    // 0x31e240: 0x10000006  b           . + 4 + (0x6 << 2)
label_31e244:
    if (ctx->pc == 0x31E244u) {
        ctx->pc = 0x31E244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E240u;
        // 0x31e244: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E248u;
        goto label_31e248;
    }
    ctx->pc = 0x31E240u;
    {
        const bool branch_taken_0x31e240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E240u;
        // 0x31e244: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e240) {
            ctx->pc = 0x31E25Cu;
            goto label_31e25c;
        }
    }
    ctx->pc = 0x31E248u;
label_31e248:
    // 0x31e248: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x31e248u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_31e24c:
    // 0x31e24c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x31e24cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_31e250:
    // 0x31e250: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x31e250u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_31e254:
    // 0x31e254: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x31e254u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_31e258:
    // 0x31e258: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x31e258u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_31e25c:
    // 0x31e25c: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x31e25cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_31e260:
    // 0x31e260: 0x100000e3  b           . + 4 + (0xE3 << 2)
label_31e264:
    if (ctx->pc == 0x31E264u) {
        ctx->pc = 0x31E264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E260u;
        // 0x31e264: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E268u;
        goto label_31e268;
    }
    ctx->pc = 0x31E260u;
    {
        const bool branch_taken_0x31e260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E260u;
        // 0x31e264: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e260) {
            ctx->pc = 0x31E5F0u;
            goto label_31e5f0;
        }
    }
    ctx->pc = 0x31E268u;
label_31e268:
    // 0x31e268: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31e268u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31e26c:
    // 0x31e26c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x31e26cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_31e270:
    // 0x31e270: 0x40f809  jalr        $v0
label_31e274:
    if (ctx->pc == 0x31E274u) {
        ctx->pc = 0x31E274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E270u;
        // 0x31e274: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E278u;
        goto label_31e278;
    }
    ctx->pc = 0x31E270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31E278u);
        ctx->pc = 0x31E274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E270u;
        // 0x31e274: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31E270u, 0x31E278u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31E278u;
label_31e278:
    // 0x31e278: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31e278u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31e27c:
    // 0x31e27c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x31e27cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_31e280:
    // 0x31e280: 0xc0ca318  jal         func_328C60
label_31e284:
    if (ctx->pc == 0x31E284u) {
        ctx->pc = 0x31E284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E280u;
        // 0x31e284: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E288u;
        goto label_31e288;
    }
    ctx->pc = 0x31E280u;
    SET_GPR_U32(ctx, 31, 0x31E288u);
    ctx->pc = 0x31E284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E280u;
    // 0x31e284: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31E280u, 0x31E288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E288u;
label_31e288:
    // 0x31e288: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31e288u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31e28c:
    // 0x31e28c: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x31e28cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_31e290:
    // 0x31e290: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x31e290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_31e294:
    // 0x31e294: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x31e294u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31e298:
    // 0x31e298: 0x100000d5  b           . + 4 + (0xD5 << 2)
label_31e29c:
    if (ctx->pc == 0x31E29Cu) {
        ctx->pc = 0x31E29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E298u;
        // 0x31e29c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E2A0u;
        goto label_31e2a0;
    }
    ctx->pc = 0x31E298u;
    {
        const bool branch_taken_0x31e298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E298u;
        // 0x31e29c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e298) {
            ctx->pc = 0x31E5F0u;
            goto label_31e5f0;
        }
    }
    ctx->pc = 0x31E2A0u;
label_31e2a0:
    // 0x31e2a0: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x31e2a0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_31e2a4:
    // 0x31e2a4: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x31e2a4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_31e2a8:
    // 0x31e2a8: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
label_31e2ac:
    if (ctx->pc == 0x31E2ACu) {
        ctx->pc = 0x31E2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E2A8u;
        // 0x31e2ac: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E2B0u;
        goto label_31e2b0;
    }
    ctx->pc = 0x31E2A8u;
    {
        const bool branch_taken_0x31e2a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E2A8u;
        // 0x31e2ac: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e2a8) {
            ctx->pc = 0x31E330u;
            goto label_31e330;
        }
    }
    ctx->pc = 0x31E2B0u;
label_31e2b0:
    // 0x31e2b0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31e2b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31e2b4:
    // 0x31e2b4: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x31e2b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_31e2b8:
    // 0x31e2b8: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x31e2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_31e2bc:
    // 0x31e2bc: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x31e2bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_31e2c0:
    // 0x31e2c0: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x31e2c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_31e2c4:
    // 0x31e2c4: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x31e2c4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_31e2c8:
    // 0x31e2c8: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x31e2c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_31e2cc:
    // 0x31e2cc: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x31e2ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_31e2d0:
    // 0x31e2d0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x31e2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_31e2d4:
    // 0x31e2d4: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x31e2d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_31e2d8:
    // 0x31e2d8: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_31e2dc:
    if (ctx->pc == 0x31E2DCu) {
        ctx->pc = 0x31E2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E2D8u;
        // 0x31e2dc: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E2E0u;
        goto label_31e2e0;
    }
    ctx->pc = 0x31E2D8u;
    {
        const bool branch_taken_0x31e2d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31e2d8) {
            ctx->pc = 0x31E2DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31E2D8u;
            // 0x31e2dc: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31E2F4u;
            goto label_31e2f4;
        }
    }
    ctx->pc = 0x31E2E0u;
label_31e2e0:
    // 0x31e2e0: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x31e2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_31e2e4:
    // 0x31e2e4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x31e2e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_31e2e8:
    // 0x31e2e8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x31e2e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_31e2ec:
    // 0x31e2ec: 0x10000006  b           . + 4 + (0x6 << 2)
label_31e2f0:
    if (ctx->pc == 0x31E2F0u) {
        ctx->pc = 0x31E2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E2ECu;
        // 0x31e2f0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E2F4u;
        goto label_31e2f4;
    }
    ctx->pc = 0x31E2ECu;
    {
        const bool branch_taken_0x31e2ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E2ECu;
        // 0x31e2f0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e2ec) {
            ctx->pc = 0x31E308u;
            goto label_31e308;
        }
    }
    ctx->pc = 0x31E2F4u;
label_31e2f4:
    // 0x31e2f4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x31e2f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_31e2f8:
    // 0x31e2f8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x31e2f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_31e2fc:
    // 0x31e2fc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x31e2fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_31e300:
    // 0x31e300: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x31e300u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_31e304:
    // 0x31e304: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x31e304u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_31e308:
    // 0x31e308: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x31e308u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_31e30c:
    // 0x31e30c: 0xc0c9d22  jal         func_327488
label_31e310:
    if (ctx->pc == 0x31E310u) {
        ctx->pc = 0x31E310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E30Cu;
        // 0x31e310: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E314u;
        goto label_31e314;
    }
    ctx->pc = 0x31E30Cu;
    SET_GPR_U32(ctx, 31, 0x31E314u);
    ctx->pc = 0x31E310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E30Cu;
    // 0x31e310: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x31E30Cu, 0x31E314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E314u;
label_31e314:
    // 0x31e314: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_31e318:
    if (ctx->pc == 0x31E318u) {
        ctx->pc = 0x31E318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E314u;
        // 0x31e318: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E31Cu;
        goto label_31e31c;
    }
    ctx->pc = 0x31E314u;
    {
        const bool branch_taken_0x31e314 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31E318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E314u;
        // 0x31e318: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e314) {
            ctx->pc = 0x31E350u;
            goto label_31e350;
        }
    }
    ctx->pc = 0x31E31Cu;
label_31e31c:
    // 0x31e31c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x31e31cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_31e320:
    // 0x31e320: 0xc0c7c90  jal         func_31F240
label_31e324:
    if (ctx->pc == 0x31E324u) {
        ctx->pc = 0x31E324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E320u;
        // 0x31e324: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E328u;
        goto label_31e328;
    }
    ctx->pc = 0x31E320u;
    SET_GPR_U32(ctx, 31, 0x31E328u);
    ctx->pc = 0x31E324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E320u;
    // 0x31e324: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x31E320u, 0x31E328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E328u;
label_31e328:
    // 0x31e328: 0x10000009  b           . + 4 + (0x9 << 2)
label_31e32c:
    if (ctx->pc == 0x31E32Cu) {
        ctx->pc = 0x31E32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E328u;
        // 0x31e32c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E330u;
        goto label_31e330;
    }
    ctx->pc = 0x31E328u;
    {
        const bool branch_taken_0x31e328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E328u;
        // 0x31e32c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e328) {
            ctx->pc = 0x31E350u;
            goto label_31e350;
        }
    }
    ctx->pc = 0x31E330u;
label_31e330:
    // 0x31e330: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31e330u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31e334:
    // 0x31e334: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x31e334u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_31e338:
    // 0x31e338: 0x40f809  jalr        $v0
label_31e33c:
    if (ctx->pc == 0x31E33Cu) {
        ctx->pc = 0x31E33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E338u;
        // 0x31e33c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E340u;
        goto label_31e340;
    }
    ctx->pc = 0x31E338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31E340u);
        ctx->pc = 0x31E33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E338u;
        // 0x31e33c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31E338u, 0x31E340u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31E340u;
label_31e340:
    // 0x31e340: 0xc0c4dba  jal         func_3136E8
label_31e344:
    if (ctx->pc == 0x31E344u) {
        ctx->pc = 0x31E344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E340u;
        // 0x31e344: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E348u;
        goto label_31e348;
    }
    ctx->pc = 0x31E340u;
    SET_GPR_U32(ctx, 31, 0x31E348u);
    ctx->pc = 0x31E344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E340u;
    // 0x31e344: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x31E340u, 0x31E348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E348u;
label_31e348:
    // 0x31e348: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31e348u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31e34c:
    // 0x31e34c: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x31e34cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_31e350:
    // 0x31e350: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x31e350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_31e354:
    // 0x31e354: 0x8c454590  lw          $a1, 0x4590($v0)
    ctx->pc = 0x31e354u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17808)));
label_31e358:
    // 0x31e358: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x31e358u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_31e35c:
    // 0x31e35c: 0xc0c9d30  jal         func_3274C0
label_31e360:
    if (ctx->pc == 0x31E360u) {
        ctx->pc = 0x31E360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E35Cu;
        // 0x31e360: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E364u;
        goto label_31e364;
    }
    ctx->pc = 0x31E35Cu;
    SET_GPR_U32(ctx, 31, 0x31E364u);
    ctx->pc = 0x31E360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E35Cu;
    // 0x31e360: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x31E35Cu, 0x31E364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E364u;
label_31e364:
    // 0x31e364: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x31e364u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_31e368:
    // 0x31e368: 0xc0c9d5e  jal         func_327578
label_31e36c:
    if (ctx->pc == 0x31E36Cu) {
        ctx->pc = 0x31E36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E368u;
        // 0x31e36c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E370u;
        goto label_31e370;
    }
    ctx->pc = 0x31E368u;
    SET_GPR_U32(ctx, 31, 0x31E370u);
    ctx->pc = 0x31E36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E368u;
    // 0x31e36c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x31E368u, 0x31E370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E370u;
label_31e370:
    // 0x31e370: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x31e370u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_31e374:
    // 0x31e374: 0xc0c9d42  jal         func_327508
label_31e378:
    if (ctx->pc == 0x31E378u) {
        ctx->pc = 0x31E378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E374u;
        // 0x31e378: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E37Cu;
        goto label_31e37c;
    }
    ctx->pc = 0x31E374u;
    SET_GPR_U32(ctx, 31, 0x31E37Cu);
    ctx->pc = 0x31E378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E374u;
    // 0x31e378: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x31E374u, 0x31E37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E37Cu;
label_31e37c:
    // 0x31e37c: 0x8e65001c  lw          $a1, 0x1C($s3)
    ctx->pc = 0x31e37cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_31e380:
    // 0x31e380: 0x10a0009b  beqz        $a1, . + 4 + (0x9B << 2)
label_31e384:
    if (ctx->pc == 0x31E384u) {
        ctx->pc = 0x31E384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E380u;
        // 0x31e384: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E388u;
        goto label_31e388;
    }
    ctx->pc = 0x31E380u;
    {
        const bool branch_taken_0x31e380 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E380u;
        // 0x31e384: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e380) {
            ctx->pc = 0x31E5F0u;
            goto label_31e5f0;
        }
    }
    ctx->pc = 0x31E388u;
label_31e388:
    // 0x31e388: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x31e388u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_31e38c:
    // 0x31e38c: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x31e38cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_31e390:
    // 0x31e390: 0x8c62008c  lw          $v0, 0x8C($v1)
    ctx->pc = 0x31e390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_31e394:
    // 0x31e394: 0x40f809  jalr        $v0
label_31e398:
    if (ctx->pc == 0x31E398u) {
        ctx->pc = 0x31E398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E394u;
        // 0x31e398: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E39Cu;
        goto label_31e39c;
    }
    ctx->pc = 0x31E394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31E39Cu);
        ctx->pc = 0x31E398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E394u;
        // 0x31e398: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31E394u, 0x31E39Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31E39Cu;
label_31e39c:
    // 0x31e39c: 0x1040ffb0  beqz        $v0, . + 4 + (-0x50 << 2)
label_31e3a0:
    if (ctx->pc == 0x31E3A0u) {
        ctx->pc = 0x31E3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E39Cu;
        // 0x31e3a0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E3A4u;
        goto label_31e3a4;
    }
    ctx->pc = 0x31E39Cu;
    {
        const bool branch_taken_0x31e39c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E39Cu;
        // 0x31e3a0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e39c) {
            ctx->pc = 0x31E260u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_31e260;
        }
    }
    ctx->pc = 0x31E3A4u;
label_31e3a4:
    // 0x31e3a4: 0xc0c9d30  jal         func_3274C0
label_31e3a8:
    if (ctx->pc == 0x31E3A8u) {
        ctx->pc = 0x31E3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E3A4u;
        // 0x31e3a8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E3ACu;
        goto label_31e3ac;
    }
    ctx->pc = 0x31E3A4u;
    SET_GPR_U32(ctx, 31, 0x31E3ACu);
    ctx->pc = 0x31E3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E3A4u;
    // 0x31e3a8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x31E3A4u, 0x31E3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E3ACu;
label_31e3ac:
    // 0x31e3ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x31e3acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_31e3b0:
    // 0x31e3b0: 0xc0c9d5e  jal         func_327578
label_31e3b4:
    if (ctx->pc == 0x31E3B4u) {
        ctx->pc = 0x31E3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E3B0u;
        // 0x31e3b4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E3B8u;
        goto label_31e3b8;
    }
    ctx->pc = 0x31E3B0u;
    SET_GPR_U32(ctx, 31, 0x31E3B8u);
    ctx->pc = 0x31E3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E3B0u;
    // 0x31e3b4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x31E3B0u, 0x31E3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E3B8u;
label_31e3b8:
    // 0x31e3b8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x31e3b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_31e3bc:
    // 0x31e3bc: 0xc0c9d42  jal         func_327508
label_31e3c0:
    if (ctx->pc == 0x31E3C0u) {
        ctx->pc = 0x31E3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E3BCu;
        // 0x31e3c0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E3C4u;
        goto label_31e3c4;
    }
    ctx->pc = 0x31E3BCu;
    SET_GPR_U32(ctx, 31, 0x31E3C4u);
    ctx->pc = 0x31E3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E3BCu;
    // 0x31e3c0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x31E3BCu, 0x31E3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E3C4u;
label_31e3c4:
    // 0x31e3c4: 0x1000008a  b           . + 4 + (0x8A << 2)
label_31e3c8:
    if (ctx->pc == 0x31E3C8u) {
        ctx->pc = 0x31E3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E3C4u;
        // 0x31e3c8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E3CCu;
        goto label_31e3cc;
    }
    ctx->pc = 0x31E3C4u;
    {
        const bool branch_taken_0x31e3c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E3C4u;
        // 0x31e3c8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e3c4) {
            ctx->pc = 0x31E5F0u;
            goto label_31e5f0;
        }
    }
    ctx->pc = 0x31E3CCu;
label_31e3cc:
    // 0x31e3cc: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x31e3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_31e3d0:
    // 0x31e3d0: 0x8e65001c  lw          $a1, 0x1C($s3)
    ctx->pc = 0x31e3d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_31e3d4:
    // 0x31e3d4: 0x10a0ffa2  beqz        $a1, . + 4 + (-0x5E << 2)
label_31e3d8:
    if (ctx->pc == 0x31E3D8u) {
        ctx->pc = 0x31E3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E3D4u;
        // 0x31e3d8: 0x8c5043dc  lw          $s0, 0x43DC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E3DCu;
        goto label_31e3dc;
    }
    ctx->pc = 0x31E3D4u;
    {
        const bool branch_taken_0x31e3d4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E3D4u;
        // 0x31e3d8: 0x8c5043dc  lw          $s0, 0x43DC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e3d4) {
            ctx->pc = 0x31E260u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_31e260;
        }
    }
    ctx->pc = 0x31E3DCu;
label_31e3dc:
    // 0x31e3dc: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x31e3dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_31e3e0:
    // 0x31e3e0: 0x84640098  lh          $a0, 0x98($v1)
    ctx->pc = 0x31e3e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 152)));
label_31e3e4:
    // 0x31e3e4: 0x8c62009c  lw          $v0, 0x9C($v1)
    ctx->pc = 0x31e3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 156)));
label_31e3e8:
    // 0x31e3e8: 0x40f809  jalr        $v0
label_31e3ec:
    if (ctx->pc == 0x31E3ECu) {
        ctx->pc = 0x31E3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E3E8u;
        // 0x31e3ec: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E3F0u;
        goto label_31e3f0;
    }
    ctx->pc = 0x31E3E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31E3F0u);
        ctx->pc = 0x31E3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E3E8u;
        // 0x31e3ec: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31E3E8u, 0x31E3F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31E3F0u;
label_31e3f0:
    // 0x31e3f0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x31e3f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31e3f4:
    // 0x31e3f4: 0x1220007e  beqz        $s1, . + 4 + (0x7E << 2)
label_31e3f8:
    if (ctx->pc == 0x31E3F8u) {
        ctx->pc = 0x31E3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E3F4u;
        // 0x31e3f8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E3FCu;
        goto label_31e3fc;
    }
    ctx->pc = 0x31E3F4u;
    {
        const bool branch_taken_0x31e3f4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E3F4u;
        // 0x31e3f8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e3f4) {
            ctx->pc = 0x31E5F0u;
            goto label_31e5f0;
        }
    }
    ctx->pc = 0x31E3FCu;
label_31e3fc:
    // 0x31e3fc: 0xc0b614a  jal         func_2D8528
label_31e400:
    if (ctx->pc == 0x31E400u) {
        ctx->pc = 0x31E400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E3FCu;
        // 0x31e400: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E404u;
        goto label_31e404;
    }
    ctx->pc = 0x31E3FCu;
    SET_GPR_U32(ctx, 31, 0x31E404u);
    ctx->pc = 0x31E400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E3FCu;
    // 0x31e400: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x31E3FCu, 0x31E404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E404u;
label_31e404:
    // 0x31e404: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x31e404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31e408:
    // 0x31e408: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x31e408u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_31e40c:
    // 0x31e40c: 0xc0c75c0  jal         func_31D700
label_31e410:
    if (ctx->pc == 0x31E410u) {
        ctx->pc = 0x31E410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E40Cu;
        // 0x31e410: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E414u;
        goto label_31e414;
    }
    ctx->pc = 0x31E40Cu;
    SET_GPR_U32(ctx, 31, 0x31E414u);
    ctx->pc = 0x31E410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E40Cu;
    // 0x31e410: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D700u, 0x31E40Cu, 0x31E414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E414u;
label_31e414:
    // 0x31e414: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31e414u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31e418:
    // 0x31e418: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x31e418u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31e41c:
    // 0x31e41c: 0x30638000  andi        $v1, $v1, 0x8000
    ctx->pc = 0x31e41cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_31e420:
    // 0x31e420: 0x54600074  bnel        $v1, $zero, . + 4 + (0x74 << 2)
label_31e424:
    if (ctx->pc == 0x31E424u) {
        ctx->pc = 0x31E424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E420u;
        // 0x31e424: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E428u;
        goto label_31e428;
    }
    ctx->pc = 0x31E420u;
    {
        const bool branch_taken_0x31e420 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x31e420) {
            ctx->pc = 0x31E424u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31E420u;
            // 0x31e424: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31E5F4u;
            goto label_31e5f4;
        }
    }
    ctx->pc = 0x31E428u;
label_31e428:
    // 0x31e428: 0x10000071  b           . + 4 + (0x71 << 2)
label_31e42c:
    if (ctx->pc == 0x31E42Cu) {
        ctx->pc = 0x31E42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E428u;
        // 0x31e42c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E430u;
        goto label_31e430;
    }
    ctx->pc = 0x31E428u;
    {
        const bool branch_taken_0x31e428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E428u;
        // 0x31e42c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e428) {
            ctx->pc = 0x31E5F0u;
            goto label_31e5f0;
        }
    }
    ctx->pc = 0x31E430u;
label_31e430:
    // 0x31e430: 0x8e65001c  lw          $a1, 0x1C($s3)
    ctx->pc = 0x31e430u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_31e434:
    // 0x31e434: 0x10a00017  beqz        $a1, . + 4 + (0x17 << 2)
label_31e438:
    if (ctx->pc == 0x31E438u) {
        ctx->pc = 0x31E438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E434u;
        // 0x31e438: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E43Cu;
        goto label_31e43c;
    }
    ctx->pc = 0x31E434u;
    {
        const bool branch_taken_0x31e434 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E434u;
        // 0x31e438: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e434) {
            ctx->pc = 0x31E494u;
            goto label_31e494;
        }
    }
    ctx->pc = 0x31E43Cu;
label_31e43c:
    // 0x31e43c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x31e43cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_31e440:
    // 0x31e440: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x31e440u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_31e444:
    // 0x31e444: 0x8c6200a4  lw          $v0, 0xA4($v1)
    ctx->pc = 0x31e444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_31e448:
    // 0x31e448: 0x40f809  jalr        $v0
label_31e44c:
    if (ctx->pc == 0x31E44Cu) {
        ctx->pc = 0x31E44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E448u;
        // 0x31e44c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E450u;
        goto label_31e450;
    }
    ctx->pc = 0x31E448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31E450u);
        ctx->pc = 0x31E44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E448u;
        // 0x31e44c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31E448u, 0x31E450u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31E450u;
label_31e450:
    // 0x31e450: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31e450u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31e454:
    // 0x31e454: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
label_31e458:
    if (ctx->pc == 0x31E458u) {
        ctx->pc = 0x31E458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E454u;
        // 0x31e458: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E45Cu;
        goto label_31e45c;
    }
    ctx->pc = 0x31E454u;
    {
        const bool branch_taken_0x31e454 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E454u;
        // 0x31e458: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e454) {
            ctx->pc = 0x31E494u;
            goto label_31e494;
        }
    }
    ctx->pc = 0x31E45Cu;
label_31e45c:
    // 0x31e45c: 0xc0b614a  jal         func_2D8528
label_31e460:
    if (ctx->pc == 0x31E460u) {
        ctx->pc = 0x31E460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E45Cu;
        // 0x31e460: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E464u;
        goto label_31e464;
    }
    ctx->pc = 0x31E45Cu;
    SET_GPR_U32(ctx, 31, 0x31E464u);
    ctx->pc = 0x31E460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E45Cu;
    // 0x31e460: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x31E45Cu, 0x31E464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E464u;
label_31e464:
    // 0x31e464: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x31e464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31e468:
    // 0x31e468: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x31e468u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31e46c:
    // 0x31e46c: 0xc0c75c0  jal         func_31D700
label_31e470:
    if (ctx->pc == 0x31E470u) {
        ctx->pc = 0x31E470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E46Cu;
        // 0x31e470: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E474u;
        goto label_31e474;
    }
    ctx->pc = 0x31E46Cu;
    SET_GPR_U32(ctx, 31, 0x31E474u);
    ctx->pc = 0x31E470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E46Cu;
    // 0x31e470: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D700u, 0x31E46Cu, 0x31E474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E474u;
label_31e474:
    // 0x31e474: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x31e474u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31e478:
    // 0x31e478: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x31e478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_31e47c:
    // 0x31e47c: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x31e47cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_31e480:
    // 0x31e480: 0x1040005a  beqz        $v0, . + 4 + (0x5A << 2)
label_31e484:
    if (ctx->pc == 0x31E484u) {
        ctx->pc = 0x31E484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E480u;
        // 0x31e484: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E488u;
        goto label_31e488;
    }
    ctx->pc = 0x31E480u;
    {
        const bool branch_taken_0x31e480 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E480u;
        // 0x31e484: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e480) {
            ctx->pc = 0x31E5ECu;
            goto label_31e5ec;
        }
    }
    ctx->pc = 0x31E488u;
label_31e488:
    // 0x31e488: 0x1000005a  b           . + 4 + (0x5A << 2)
label_31e48c:
    if (ctx->pc == 0x31E48Cu) {
        ctx->pc = 0x31E48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E488u;
        // 0x31e48c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E490u;
        goto label_31e490;
    }
    ctx->pc = 0x31E488u;
    {
        const bool branch_taken_0x31e488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E488u;
        // 0x31e48c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e488) {
            ctx->pc = 0x31E5F4u;
            goto label_31e5f4;
        }
    }
    ctx->pc = 0x31E490u;
label_31e490:
    // 0x31e490: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31e490u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31e494:
    // 0x31e494: 0x10000056  b           . + 4 + (0x56 << 2)
label_31e498:
    if (ctx->pc == 0x31E498u) {
        ctx->pc = 0x31E498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E494u;
        // 0x31e498: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E49Cu;
        goto label_31e49c;
    }
    ctx->pc = 0x31E494u;
    {
        const bool branch_taken_0x31e494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E494u;
        // 0x31e498: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e494) {
            ctx->pc = 0x31E5F0u;
            goto label_31e5f0;
        }
    }
    ctx->pc = 0x31E49Cu;
label_31e49c:
    // 0x31e49c: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x31e49cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_31e4a0:
    // 0x31e4a0: 0x8e422cb4  lw          $v0, 0x2CB4($s2)
    ctx->pc = 0x31e4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11444)));
label_31e4a4:
    // 0x31e4a4: 0x14400053  bnez        $v0, . + 4 + (0x53 << 2)
label_31e4a8:
    if (ctx->pc == 0x31E4A8u) {
        ctx->pc = 0x31E4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E4A4u;
        // 0x31e4a8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E4ACu;
        goto label_31e4ac;
    }
    ctx->pc = 0x31E4A4u;
    {
        const bool branch_taken_0x31e4a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31E4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E4A4u;
        // 0x31e4a8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e4a4) {
            ctx->pc = 0x31E5F4u;
            goto label_31e5f4;
        }
    }
    ctx->pc = 0x31E4ACu;
label_31e4ac:
    // 0x31e4ac: 0xc0b614a  jal         func_2D8528
label_31e4b0:
    if (ctx->pc == 0x31E4B0u) {
        ctx->pc = 0x31E4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E4ACu;
        // 0x31e4b0: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E4B4u;
        goto label_31e4b4;
    }
    ctx->pc = 0x31E4ACu;
    SET_GPR_U32(ctx, 31, 0x31E4B4u);
    ctx->pc = 0x31E4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E4ACu;
    // 0x31e4b0: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x31E4ACu, 0x31E4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E4B4u;
label_31e4b4:
    // 0x31e4b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31e4b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31e4b8:
    // 0x31e4b8: 0x3c110032  lui         $s1, 0x32
    ctx->pc = 0x31e4b8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)50 << 16));
label_31e4bc:
    // 0x31e4bc: 0x2631e820  addiu       $s1, $s1, -0x17E0
    ctx->pc = 0x31e4bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294961184));
label_31e4c0:
    // 0x31e4c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31e4c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31e4c4:
    // 0x31e4c4: 0xc0ca318  jal         func_328C60
label_31e4c8:
    if (ctx->pc == 0x31E4C8u) {
        ctx->pc = 0x31E4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E4C4u;
        // 0x31e4c8: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E4CCu;
        goto label_31e4cc;
    }
    ctx->pc = 0x31E4C4u;
    SET_GPR_U32(ctx, 31, 0x31E4CCu);
    ctx->pc = 0x31E4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E4C4u;
    // 0x31e4c8: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31E4C4u, 0x31E4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E4CCu;
label_31e4cc:
    // 0x31e4cc: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31e4ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31e4d0:
    // 0x31e4d0: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x31e4d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_31e4d4:
    // 0x31e4d4: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x31e4d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_31e4d8:
    // 0x31e4d8: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x31e4d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_31e4dc:
    // 0x31e4dc: 0xc0c447a  jal         func_3111E8
label_31e4e0:
    if (ctx->pc == 0x31E4E0u) {
        ctx->pc = 0x31E4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E4DCu;
        // 0x31e4e0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E4E4u;
        goto label_31e4e4;
    }
    ctx->pc = 0x31E4DCu;
    SET_GPR_U32(ctx, 31, 0x31E4E4u);
    ctx->pc = 0x31E4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E4DCu;
    // 0x31e4e0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x31E4DCu, 0x31E4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E4E4u;
label_31e4e4:
    // 0x31e4e4: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x31e4e4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_31e4e8:
    // 0x31e4e8: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x31e4e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_31e4ec:
    // 0x31e4ec: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31e4ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31e4f0:
    // 0x31e4f0: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x31e4f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_31e4f4:
    // 0x31e4f4: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x31e4f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_31e4f8:
    // 0x31e4f8: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x31e4f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_31e4fc:
    // 0x31e4fc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x31e4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_31e500:
    // 0x31e500: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x31e500u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_31e504:
    // 0x31e504: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x31e504u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_31e508:
    // 0x31e508: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x31e508u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_31e50c:
    // 0x31e50c: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x31e50cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_31e510:
    // 0x31e510: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x31e510u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_31e514:
    // 0x31e514: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x31e514u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_31e518:
    // 0x31e518: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x31e518u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_31e51c:
    // 0x31e51c: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x31e51cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_31e520:
    // 0x31e520: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x31e520u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_31e524:
    // 0x31e524: 0xae502cb4  sw          $s0, 0x2CB4($s2)
    ctx->pc = 0x31e524u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 11444), GPR_U32(ctx, 16));
label_31e528:
    // 0x31e528: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x31e528u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_31e52c:
    // 0x31e52c: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x31e52cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_31e530:
    // 0x31e530: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x31e530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_31e534:
    // 0x31e534: 0x40f809  jalr        $v0
label_31e538:
    if (ctx->pc == 0x31E538u) {
        ctx->pc = 0x31E538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E534u;
        // 0x31e538: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E53Cu;
        goto label_31e53c;
    }
    ctx->pc = 0x31E534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31E53Cu);
        ctx->pc = 0x31E538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E534u;
        // 0x31e538: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31E534u, 0x31E53Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31E53Cu;
label_31e53c:
    // 0x31e53c: 0x1000002c  b           . + 4 + (0x2C << 2)
label_31e540:
    if (ctx->pc == 0x31E540u) {
        ctx->pc = 0x31E540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E53Cu;
        // 0x31e540: 0x8e422cb4  lw          $v0, 0x2CB4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11444)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E544u;
        goto label_31e544;
    }
    ctx->pc = 0x31E53Cu;
    {
        const bool branch_taken_0x31e53c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E53Cu;
        // 0x31e540: 0x8e422cb4  lw          $v0, 0x2CB4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11444)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e53c) {
            ctx->pc = 0x31E5F0u;
            goto label_31e5f0;
        }
    }
    ctx->pc = 0x31E544u;
label_31e544:
    // 0x31e544: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x31e544u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_31e548:
    // 0x31e548: 0x8e422cb8  lw          $v0, 0x2CB8($s2)
    ctx->pc = 0x31e548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11448)));
label_31e54c:
    // 0x31e54c: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
label_31e550:
    if (ctx->pc == 0x31E550u) {
        ctx->pc = 0x31E550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E54Cu;
        // 0x31e550: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E554u;
        goto label_31e554;
    }
    ctx->pc = 0x31E54Cu;
    {
        const bool branch_taken_0x31e54c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31E550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E54Cu;
        // 0x31e550: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e54c) {
            ctx->pc = 0x31E5F4u;
            goto label_31e5f4;
        }
    }
    ctx->pc = 0x31E554u;
label_31e554:
    // 0x31e554: 0xc0b614a  jal         func_2D8528
label_31e558:
    if (ctx->pc == 0x31E558u) {
        ctx->pc = 0x31E558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E554u;
        // 0x31e558: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E55Cu;
        goto label_31e55c;
    }
    ctx->pc = 0x31E554u;
    SET_GPR_U32(ctx, 31, 0x31E55Cu);
    ctx->pc = 0x31E558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E554u;
    // 0x31e558: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x31E554u, 0x31E55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E55Cu;
label_31e55c:
    // 0x31e55c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31e55cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31e560:
    // 0x31e560: 0x3c110032  lui         $s1, 0x32
    ctx->pc = 0x31e560u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)50 << 16));
label_31e564:
    // 0x31e564: 0x2631e830  addiu       $s1, $s1, -0x17D0
    ctx->pc = 0x31e564u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294961200));
label_31e568:
    // 0x31e568: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31e568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31e56c:
    // 0x31e56c: 0xc0ca318  jal         func_328C60
label_31e570:
    if (ctx->pc == 0x31E570u) {
        ctx->pc = 0x31E570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E56Cu;
        // 0x31e570: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E574u;
        goto label_31e574;
    }
    ctx->pc = 0x31E56Cu;
    SET_GPR_U32(ctx, 31, 0x31E574u);
    ctx->pc = 0x31E570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E56Cu;
    // 0x31e570: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31E56Cu, 0x31E574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E574u;
label_31e574:
    // 0x31e574: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31e574u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31e578:
    // 0x31e578: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x31e578u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_31e57c:
    // 0x31e57c: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x31e57cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_31e580:
    // 0x31e580: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x31e580u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_31e584:
    // 0x31e584: 0xc0c447a  jal         func_3111E8
label_31e588:
    if (ctx->pc == 0x31E588u) {
        ctx->pc = 0x31E588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E584u;
        // 0x31e588: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E58Cu;
        goto label_31e58c;
    }
    ctx->pc = 0x31E584u;
    SET_GPR_U32(ctx, 31, 0x31E58Cu);
    ctx->pc = 0x31E588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E584u;
    // 0x31e588: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x31E584u, 0x31E58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E58Cu;
label_31e58c:
    // 0x31e58c: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x31e58cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_31e590:
    // 0x31e590: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x31e590u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_31e594:
    // 0x31e594: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31e594u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31e598:
    // 0x31e598: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x31e598u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_31e59c:
    // 0x31e59c: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x31e59cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_31e5a0:
    // 0x31e5a0: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x31e5a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_31e5a4:
    // 0x31e5a4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x31e5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_31e5a8:
    // 0x31e5a8: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x31e5a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_31e5ac:
    // 0x31e5ac: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x31e5acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_31e5b0:
    // 0x31e5b0: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x31e5b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_31e5b4:
    // 0x31e5b4: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x31e5b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_31e5b8:
    // 0x31e5b8: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x31e5b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_31e5bc:
    // 0x31e5bc: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x31e5bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_31e5c0:
    // 0x31e5c0: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x31e5c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_31e5c4:
    // 0x31e5c4: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x31e5c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_31e5c8:
    // 0x31e5c8: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x31e5c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_31e5cc:
    // 0x31e5cc: 0xae502cb8  sw          $s0, 0x2CB8($s2)
    ctx->pc = 0x31e5ccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 11448), GPR_U32(ctx, 16));
label_31e5d0:
    // 0x31e5d0: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x31e5d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_31e5d4:
    // 0x31e5d4: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x31e5d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_31e5d8:
    // 0x31e5d8: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x31e5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_31e5dc:
    // 0x31e5dc: 0x40f809  jalr        $v0
label_31e5e0:
    if (ctx->pc == 0x31E5E0u) {
        ctx->pc = 0x31E5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E5DCu;
        // 0x31e5e0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E5E4u;
        goto label_31e5e4;
    }
    ctx->pc = 0x31E5DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31E5E4u);
        ctx->pc = 0x31E5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E5DCu;
        // 0x31e5e0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31E5DCu, 0x31E5E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31E5E4u;
label_31e5e4:
    // 0x31e5e4: 0x10000002  b           . + 4 + (0x2 << 2)
label_31e5e8:
    if (ctx->pc == 0x31E5E8u) {
        ctx->pc = 0x31E5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E5E4u;
        // 0x31e5e8: 0x8e422cb8  lw          $v0, 0x2CB8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11448)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E5ECu;
        goto label_31e5ec;
    }
    ctx->pc = 0x31E5E4u;
    {
        const bool branch_taken_0x31e5e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E5E4u;
        // 0x31e5e8: 0x8e422cb8  lw          $v0, 0x2CB8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e5e4) {
            ctx->pc = 0x31E5F0u;
            goto label_31e5f0;
        }
    }
    ctx->pc = 0x31E5ECu;
label_31e5ec:
    // 0x31e5ec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x31e5ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31e5f0:
    // 0x31e5f0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x31e5f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_31e5f4:
    // 0x31e5f4: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x31e5f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_31e5f8:
    // 0x31e5f8: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x31e5f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_31e5fc:
    // 0x31e5fc: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x31e5fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_31e600:
    // 0x31e600: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x31e600u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_31e604:
    // 0x31e604: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x31e604u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_31e608:
    // 0x31e608: 0x3e00008  jr          $ra
label_31e60c:
    if (ctx->pc == 0x31E60Cu) {
        ctx->pc = 0x31E60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E608u;
        // 0x31e60c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E610u;
        goto label_31e610;
    }
    ctx->pc = 0x31E608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31E60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E608u;
        // 0x31e60c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31E608u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31E610u;
label_31e610:
    // 0x31e610: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31e610u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31e614:
    // 0x31e614: 0x3e00008  jr          $ra
label_31e618:
    if (ctx->pc == 0x31E618u) {
        ctx->pc = 0x31E618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E614u;
        // 0x31e618: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E61Cu;
        goto label_31e61c;
    }
    ctx->pc = 0x31E614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31E618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E614u;
        // 0x31e618: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31E614u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31E61Cu;
label_31e61c:
    // 0x31e61c: 0x0  nop
    ctx->pc = 0x31e61cu;
    // NOP
label_31e620:
    // 0x31e620: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31e620u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31e624:
    // 0x31e624: 0x3e00008  jr          $ra
label_31e628:
    if (ctx->pc == 0x31E628u) {
        ctx->pc = 0x31E628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E624u;
        // 0x31e628: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E62Cu;
        goto label_31e62c;
    }
    ctx->pc = 0x31E624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31E628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E624u;
        // 0x31e628: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31E624u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31E62Cu;
label_31e62c:
    // 0x31e62c: 0x0  nop
    ctx->pc = 0x31e62cu;
    // NOP
label_31e630:
    // 0x31e630: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x31e630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_31e634:
    // 0x31e634: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x31e634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_31e638:
    // 0x31e638: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x31e638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_31e63c:
    // 0x31e63c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31e63cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_31e640:
    // 0x31e640: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x31e640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_31e644:
    // 0x31e644: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x31e644u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_31e648:
    // 0x31e648: 0x38420020  xori        $v0, $v0, 0x20
    ctx->pc = 0x31e648u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)32);
label_31e64c:
    // 0x31e64c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_31e650:
    if (ctx->pc == 0x31E650u) {
        ctx->pc = 0x31E650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E64Cu;
        // 0x31e650: 0x3c080089  lui         $t0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E654u;
        goto label_31e654;
    }
    ctx->pc = 0x31E64Cu;
    {
        const bool branch_taken_0x31e64c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E64Cu;
        // 0x31e650: 0x3c080089  lui         $t0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e64c) {
            ctx->pc = 0x31E698u;
            goto label_31e698;
        }
    }
    ctx->pc = 0x31E654u;
label_31e654:
    // 0x31e654: 0x8d062cbc  lw          $a2, 0x2CBC($t0)
    ctx->pc = 0x31e654u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11452)));
label_31e658:
    // 0x31e658: 0x10c0005b  beqz        $a2, . + 4 + (0x5B << 2)
label_31e65c:
    if (ctx->pc == 0x31E65Cu) {
        ctx->pc = 0x31E65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E658u;
        // 0x31e65c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E660u;
        goto label_31e660;
    }
    ctx->pc = 0x31E658u;
    {
        const bool branch_taken_0x31e658 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E658u;
        // 0x31e65c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e658) {
            ctx->pc = 0x31E7C8u;
            goto label_31e7c8;
        }
    }
    ctx->pc = 0x31E660u;
label_31e660:
    // 0x31e660: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x31e660u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_31e664:
    // 0x31e664: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x31e664u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_31e668:
    // 0x31e668: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x31e668u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_31e66c:
    // 0x31e66c: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x31e66cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_31e670:
    // 0x31e670: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x31e670u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_31e674:
    // 0x31e674: 0xad052cbc  sw          $a1, 0x2CBC($t0)
    ctx->pc = 0x31e674u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11452), GPR_U32(ctx, 5));
label_31e678:
    // 0x31e678: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x31e678u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_31e67c:
    // 0x31e67c: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x31e67cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_31e680:
    // 0x31e680: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x31e680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_31e684:
    // 0x31e684: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x31e684u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_31e688:
    // 0x31e688: 0x10400042  beqz        $v0, . + 4 + (0x42 << 2)
label_31e68c:
    if (ctx->pc == 0x31E68Cu) {
        ctx->pc = 0x31E690u;
        goto label_31e690;
    }
    ctx->pc = 0x31E688u;
    {
        const bool branch_taken_0x31e688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31e688) {
            ctx->pc = 0x31E794u;
            goto label_31e794;
        }
    }
    ctx->pc = 0x31E690u;
label_31e690:
    // 0x31e690: 0x10000045  b           . + 4 + (0x45 << 2)
label_31e694:
    if (ctx->pc == 0x31E694u) {
        ctx->pc = 0x31E694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E690u;
        // 0x31e694: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E698u;
        goto label_31e698;
    }
    ctx->pc = 0x31E690u;
    {
        const bool branch_taken_0x31e690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E690u;
        // 0x31e694: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e690) {
            ctx->pc = 0x31E7A8u;
            goto label_31e7a8;
        }
    }
    ctx->pc = 0x31E698u;
label_31e698:
    // 0x31e698: 0x8c85001c  lw          $a1, 0x1C($a0)
    ctx->pc = 0x31e698u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_31e69c:
    // 0x31e69c: 0x10a0002f  beqz        $a1, . + 4 + (0x2F << 2)
label_31e6a0:
    if (ctx->pc == 0x31E6A0u) {
        ctx->pc = 0x31E6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E69Cu;
        // 0x31e6a0: 0x8d062cbc  lw          $a2, 0x2CBC($t0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11452)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E6A4u;
        goto label_31e6a4;
    }
    ctx->pc = 0x31E69Cu;
    {
        const bool branch_taken_0x31e69c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E69Cu;
        // 0x31e6a0: 0x8d062cbc  lw          $a2, 0x2CBC($t0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11452)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e69c) {
            ctx->pc = 0x31E75Cu;
            goto label_31e75c;
        }
    }
    ctx->pc = 0x31E6A4u;
label_31e6a4:
    // 0x31e6a4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x31e6a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_31e6a8:
    // 0x31e6a8: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x31e6a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_31e6ac:
    // 0x31e6ac: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x31e6acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_31e6b0:
    // 0x31e6b0: 0x40f809  jalr        $v0
label_31e6b4:
    if (ctx->pc == 0x31E6B4u) {
        ctx->pc = 0x31E6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E6B0u;
        // 0x31e6b4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E6B8u;
        goto label_31e6b8;
    }
    ctx->pc = 0x31E6B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31E6B8u);
        ctx->pc = 0x31E6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E6B0u;
        // 0x31e6b4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31E6B0u, 0x31E6B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31E6B8u;
label_31e6b8:
    // 0x31e6b8: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x31e6b8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_31e6bc:
    // 0x31e6bc: 0x8cf02cbc  lw          $s0, 0x2CBC($a3)
    ctx->pc = 0x31e6bcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11452)));
label_31e6c0:
    // 0x31e6c0: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_31e6c4:
    if (ctx->pc == 0x31E6C4u) {
        ctx->pc = 0x31E6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E6C0u;
        // 0x31e6c4: 0x2882b  sltu        $s1, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E6C8u;
        goto label_31e6c8;
    }
    ctx->pc = 0x31E6C0u;
    {
        const bool branch_taken_0x31e6c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E6C0u;
        // 0x31e6c4: 0x2882b  sltu        $s1, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e6c0) {
            ctx->pc = 0x31E730u;
            goto label_31e730;
        }
    }
    ctx->pc = 0x31E6C8u;
label_31e6c8:
    // 0x31e6c8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31e6c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31e6cc:
    // 0x31e6cc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31e6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31e6d0:
    // 0x31e6d0: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x31e6d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_31e6d4:
    // 0x31e6d4: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x31e6d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_31e6d8:
    // 0x31e6d8: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x31e6d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_31e6dc:
    // 0x31e6dc: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x31e6dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_31e6e0:
    // 0x31e6e0: 0xace52cbc  sw          $a1, 0x2CBC($a3)
    ctx->pc = 0x31e6e0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11452), GPR_U32(ctx, 5));
label_31e6e4:
    // 0x31e6e4: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x31e6e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_31e6e8:
    // 0x31e6e8: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x31e6e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_31e6ec:
    // 0x31e6ec: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x31e6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_31e6f0:
    // 0x31e6f0: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x31e6f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_31e6f4:
    // 0x31e6f4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_31e6f8:
    if (ctx->pc == 0x31E6F8u) {
        ctx->pc = 0x31E6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E6F4u;
        // 0x31e6f8: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E6FCu;
        goto label_31e6fc;
    }
    ctx->pc = 0x31E6F4u;
    {
        const bool branch_taken_0x31e6f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31e6f4) {
            ctx->pc = 0x31E6F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31E6F4u;
            // 0x31e6f8: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31E710u;
            goto label_31e710;
        }
    }
    ctx->pc = 0x31E6FCu;
label_31e6fc:
    // 0x31e6fc: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x31e6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_31e700:
    // 0x31e700: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x31e700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_31e704:
    // 0x31e704: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x31e704u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_31e708:
    // 0x31e708: 0x10000006  b           . + 4 + (0x6 << 2)
label_31e70c:
    if (ctx->pc == 0x31E70Cu) {
        ctx->pc = 0x31E70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E708u;
        // 0x31e70c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E710u;
        goto label_31e710;
    }
    ctx->pc = 0x31E708u;
    {
        const bool branch_taken_0x31e708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E708u;
        // 0x31e70c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e708) {
            ctx->pc = 0x31E724u;
            goto label_31e724;
        }
    }
    ctx->pc = 0x31E710u;
label_31e710:
    // 0x31e710: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x31e710u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_31e714:
    // 0x31e714: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x31e714u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_31e718:
    // 0x31e718: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x31e718u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_31e71c:
    // 0x31e71c: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x31e71cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_31e720:
    // 0x31e720: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x31e720u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_31e724:
    // 0x31e724: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x31e724u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_31e728:
    // 0x31e728: 0x10000034  b           . + 4 + (0x34 << 2)
label_31e72c:
    if (ctx->pc == 0x31E72Cu) {
        ctx->pc = 0x31E72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E728u;
        // 0x31e72c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E730u;
        goto label_31e730;
    }
    ctx->pc = 0x31E728u;
    {
        const bool branch_taken_0x31e728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E728u;
        // 0x31e72c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e728) {
            ctx->pc = 0x31E7FCu;
            goto label_31e7fc;
        }
    }
    ctx->pc = 0x31E730u;
label_31e730:
    // 0x31e730: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31e730u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31e734:
    // 0x31e734: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x31e734u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_31e738:
    // 0x31e738: 0x40f809  jalr        $v0
label_31e73c:
    if (ctx->pc == 0x31E73Cu) {
        ctx->pc = 0x31E73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E738u;
        // 0x31e73c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E740u;
        goto label_31e740;
    }
    ctx->pc = 0x31E738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31E740u);
        ctx->pc = 0x31E73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E738u;
        // 0x31e73c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31E738u, 0x31E740u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31E740u;
label_31e740:
    // 0x31e740: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31e740u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31e744:
    // 0x31e744: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x31e744u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_31e748:
    // 0x31e748: 0xc0ca318  jal         func_328C60
label_31e74c:
    if (ctx->pc == 0x31E74Cu) {
        ctx->pc = 0x31E74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E748u;
        // 0x31e74c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E750u;
        goto label_31e750;
    }
    ctx->pc = 0x31E748u;
    SET_GPR_U32(ctx, 31, 0x31E750u);
    ctx->pc = 0x31E74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E748u;
    // 0x31e74c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31E748u, 0x31E750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E750u;
label_31e750:
    // 0x31e750: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31e750u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31e754:
    // 0x31e754: 0x10000026  b           . + 4 + (0x26 << 2)
label_31e758:
    if (ctx->pc == 0x31E758u) {
        ctx->pc = 0x31E758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E754u;
        // 0x31e758: 0xae110008  sw          $s1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E75Cu;
        goto label_31e75c;
    }
    ctx->pc = 0x31E754u;
    {
        const bool branch_taken_0x31e754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E754u;
        // 0x31e758: 0xae110008  sw          $s1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e754) {
            ctx->pc = 0x31E7F0u;
            goto label_31e7f0;
        }
    }
    ctx->pc = 0x31E75Cu;
label_31e75c:
    // 0x31e75c: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
label_31e760:
    if (ctx->pc == 0x31E760u) {
        ctx->pc = 0x31E760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E75Cu;
        // 0x31e760: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E764u;
        goto label_31e764;
    }
    ctx->pc = 0x31E75Cu;
    {
        const bool branch_taken_0x31e75c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E75Cu;
        // 0x31e760: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e75c) {
            ctx->pc = 0x31E7C8u;
            goto label_31e7c8;
        }
    }
    ctx->pc = 0x31E764u;
label_31e764:
    // 0x31e764: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x31e764u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_31e768:
    // 0x31e768: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x31e768u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_31e76c:
    // 0x31e76c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x31e76cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_31e770:
    // 0x31e770: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x31e770u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_31e774:
    // 0x31e774: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x31e774u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_31e778:
    // 0x31e778: 0xad052cbc  sw          $a1, 0x2CBC($t0)
    ctx->pc = 0x31e778u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11452), GPR_U32(ctx, 5));
label_31e77c:
    // 0x31e77c: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x31e77cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_31e780:
    // 0x31e780: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x31e780u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_31e784:
    // 0x31e784: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x31e784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_31e788:
    // 0x31e788: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x31e788u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_31e78c:
    // 0x31e78c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_31e790:
    if (ctx->pc == 0x31E790u) {
        ctx->pc = 0x31E790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E78Cu;
        // 0x31e790: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E794u;
        goto label_31e794;
    }
    ctx->pc = 0x31E78Cu;
    {
        const bool branch_taken_0x31e78c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31e78c) {
            ctx->pc = 0x31E790u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31E78Cu;
            // 0x31e790: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31E7A8u;
            goto label_31e7a8;
        }
    }
    ctx->pc = 0x31E794u;
label_31e794:
    // 0x31e794: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x31e794u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_31e798:
    // 0x31e798: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x31e798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_31e79c:
    // 0x31e79c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x31e79cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_31e7a0:
    // 0x31e7a0: 0x10000006  b           . + 4 + (0x6 << 2)
label_31e7a4:
    if (ctx->pc == 0x31E7A4u) {
        ctx->pc = 0x31E7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E7A0u;
        // 0x31e7a4: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E7A8u;
        goto label_31e7a8;
    }
    ctx->pc = 0x31E7A0u;
    {
        const bool branch_taken_0x31e7a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E7A0u;
        // 0x31e7a4: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e7a0) {
            ctx->pc = 0x31E7BCu;
            goto label_31e7bc;
        }
    }
    ctx->pc = 0x31E7A8u;
label_31e7a8:
    // 0x31e7a8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x31e7a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_31e7ac:
    // 0x31e7ac: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x31e7acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_31e7b0:
    // 0x31e7b0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x31e7b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_31e7b4:
    // 0x31e7b4: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x31e7b4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_31e7b8:
    // 0x31e7b8: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x31e7b8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_31e7bc:
    // 0x31e7bc: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x31e7bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_31e7c0:
    // 0x31e7c0: 0x1000000e  b           . + 4 + (0xE << 2)
label_31e7c4:
    if (ctx->pc == 0x31E7C4u) {
        ctx->pc = 0x31E7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E7C0u;
        // 0x31e7c4: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E7C8u;
        goto label_31e7c8;
    }
    ctx->pc = 0x31E7C0u;
    {
        const bool branch_taken_0x31e7c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E7C0u;
        // 0x31e7c4: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e7c0) {
            ctx->pc = 0x31E7FCu;
            goto label_31e7fc;
        }
    }
    ctx->pc = 0x31E7C8u;
label_31e7c8:
    // 0x31e7c8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31e7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31e7cc:
    // 0x31e7cc: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x31e7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_31e7d0:
    // 0x31e7d0: 0x40f809  jalr        $v0
label_31e7d4:
    if (ctx->pc == 0x31E7D4u) {
        ctx->pc = 0x31E7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E7D0u;
        // 0x31e7d4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E7D8u;
        goto label_31e7d8;
    }
    ctx->pc = 0x31E7D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31E7D8u);
        ctx->pc = 0x31E7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E7D0u;
        // 0x31e7d4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31E7D0u, 0x31E7D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31E7D8u;
label_31e7d8:
    // 0x31e7d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31e7d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31e7dc:
    // 0x31e7dc: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x31e7dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_31e7e0:
    // 0x31e7e0: 0xc0ca318  jal         func_328C60
label_31e7e4:
    if (ctx->pc == 0x31E7E4u) {
        ctx->pc = 0x31E7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E7E0u;
        // 0x31e7e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E7E8u;
        goto label_31e7e8;
    }
    ctx->pc = 0x31E7E0u;
    SET_GPR_U32(ctx, 31, 0x31E7E8u);
    ctx->pc = 0x31E7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E7E0u;
    // 0x31e7e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31E7E0u, 0x31E7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E7E8u;
label_31e7e8:
    // 0x31e7e8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31e7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31e7ec:
    // 0x31e7ec: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x31e7ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_31e7f0:
    // 0x31e7f0: 0x24637d88  addiu       $v1, $v1, 0x7D88
    ctx->pc = 0x31e7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
label_31e7f4:
    // 0x31e7f4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x31e7f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31e7f8:
    // 0x31e7f8: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x31e7f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_31e7fc:
    // 0x31e7fc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x31e7fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31e800:
    // 0x31e800: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x31e800u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31e804:
    // 0x31e804: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31e804u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31e808:
    // 0x31e808: 0x3e00008  jr          $ra
label_31e80c:
    if (ctx->pc == 0x31E80Cu) {
        ctx->pc = 0x31E80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E808u;
        // 0x31e80c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E810u;
        goto label_31e810;
    }
    ctx->pc = 0x31E808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31E80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E808u;
        // 0x31e80c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31E808u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31E810u;
label_31e810:
    // 0x31e810: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31e810u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31e814:
    // 0x31e814: 0x3e00008  jr          $ra
label_31e818:
    if (ctx->pc == 0x31E818u) {
        ctx->pc = 0x31E818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E814u;
        // 0x31e818: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E81Cu;
        goto label_31e81c;
    }
    ctx->pc = 0x31E814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31E818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E814u;
        // 0x31e818: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31E814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31E81Cu;
label_31e81c:
    // 0x31e81c: 0x0  nop
    ctx->pc = 0x31e81cu;
    // NOP
label_31e820:
    // 0x31e820: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31e820u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31e824:
    // 0x31e824: 0x3e00008  jr          $ra
label_31e828:
    if (ctx->pc == 0x31E828u) {
        ctx->pc = 0x31E828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E824u;
        // 0x31e828: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E82Cu;
        goto label_31e82c;
    }
    ctx->pc = 0x31E824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31E828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E824u;
        // 0x31e828: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31E824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31E82Cu;
label_31e82c:
    // 0x31e82c: 0x0  nop
    ctx->pc = 0x31e82cu;
    // NOP
label_31e830:
    // 0x31e830: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x31e830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_31e834:
    // 0x31e834: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x31e834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_31e838:
    // 0x31e838: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x31e838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_31e83c:
    // 0x31e83c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x31e83cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_31e840:
    // 0x31e840: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x31e840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_31e844:
    // 0x31e844: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x31e844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_31e848:
    // 0x31e848: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x31e848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_31e84c:
    // 0x31e84c: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x31e84cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_31e850:
    // 0x31e850: 0x38420020  xori        $v0, $v0, 0x20
    ctx->pc = 0x31e850u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)32);
label_31e854:
    // 0x31e854: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_31e858:
    if (ctx->pc == 0x31E858u) {
        ctx->pc = 0x31E858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E854u;
        // 0x31e858: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E85Cu;
        goto label_31e85c;
    }
    ctx->pc = 0x31E854u;
    {
        const bool branch_taken_0x31e854 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E854u;
        // 0x31e858: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e854) {
            ctx->pc = 0x31E864u;
            goto label_31e864;
        }
    }
    ctx->pc = 0x31E85Cu;
label_31e85c:
    // 0x31e85c: 0x1000004b  b           . + 4 + (0x4B << 2)
label_31e860:
    if (ctx->pc == 0x31E860u) {
        ctx->pc = 0x31E860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E85Cu;
        // 0x31e860: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E864u;
        goto label_31e864;
    }
    ctx->pc = 0x31E85Cu;
    {
        const bool branch_taken_0x31e85c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E85Cu;
        // 0x31e860: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e85c) {
            ctx->pc = 0x31E98Cu;
            goto label_31e98c;
        }
    }
    ctx->pc = 0x31E864u;
label_31e864:
    // 0x31e864: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x31e864u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_31e868:
    // 0x31e868: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x31e868u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_31e86c:
    // 0x31e86c: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
label_31e870:
    if (ctx->pc == 0x31E870u) {
        ctx->pc = 0x31E870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E86Cu;
        // 0x31e870: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E874u;
        goto label_31e874;
    }
    ctx->pc = 0x31E86Cu;
    {
        const bool branch_taken_0x31e86c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E86Cu;
        // 0x31e870: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e86c) {
            ctx->pc = 0x31E8F4u;
            goto label_31e8f4;
        }
    }
    ctx->pc = 0x31E874u;
label_31e874:
    // 0x31e874: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31e874u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31e878:
    // 0x31e878: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x31e878u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_31e87c:
    // 0x31e87c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x31e87cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_31e880:
    // 0x31e880: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x31e880u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_31e884:
    // 0x31e884: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x31e884u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_31e888:
    // 0x31e888: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x31e888u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_31e88c:
    // 0x31e88c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x31e88cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_31e890:
    // 0x31e890: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x31e890u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_31e894:
    // 0x31e894: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x31e894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_31e898:
    // 0x31e898: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x31e898u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_31e89c:
    // 0x31e89c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_31e8a0:
    if (ctx->pc == 0x31E8A0u) {
        ctx->pc = 0x31E8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E89Cu;
        // 0x31e8a0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E8A4u;
        goto label_31e8a4;
    }
    ctx->pc = 0x31E89Cu;
    {
        const bool branch_taken_0x31e89c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31e89c) {
            ctx->pc = 0x31E8A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31E89Cu;
            // 0x31e8a0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31E8B8u;
            goto label_31e8b8;
        }
    }
    ctx->pc = 0x31E8A4u;
label_31e8a4:
    // 0x31e8a4: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x31e8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_31e8a8:
    // 0x31e8a8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x31e8a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_31e8ac:
    // 0x31e8ac: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x31e8acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_31e8b0:
    // 0x31e8b0: 0x10000006  b           . + 4 + (0x6 << 2)
label_31e8b4:
    if (ctx->pc == 0x31E8B4u) {
        ctx->pc = 0x31E8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E8B0u;
        // 0x31e8b4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E8B8u;
        goto label_31e8b8;
    }
    ctx->pc = 0x31E8B0u;
    {
        const bool branch_taken_0x31e8b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E8B0u;
        // 0x31e8b4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e8b0) {
            ctx->pc = 0x31E8CCu;
            goto label_31e8cc;
        }
    }
    ctx->pc = 0x31E8B8u;
label_31e8b8:
    // 0x31e8b8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x31e8b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_31e8bc:
    // 0x31e8bc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x31e8bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_31e8c0:
    // 0x31e8c0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x31e8c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_31e8c4:
    // 0x31e8c4: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x31e8c4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_31e8c8:
    // 0x31e8c8: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x31e8c8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_31e8cc:
    // 0x31e8cc: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x31e8ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_31e8d0:
    // 0x31e8d0: 0xc0c9d22  jal         func_327488
label_31e8d4:
    if (ctx->pc == 0x31E8D4u) {
        ctx->pc = 0x31E8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E8D0u;
        // 0x31e8d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E8D8u;
        goto label_31e8d8;
    }
    ctx->pc = 0x31E8D0u;
    SET_GPR_U32(ctx, 31, 0x31E8D8u);
    ctx->pc = 0x31E8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E8D0u;
    // 0x31e8d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x31E8D0u, 0x31E8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E8D8u;
label_31e8d8:
    // 0x31e8d8: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_31e8dc:
    if (ctx->pc == 0x31E8DCu) {
        ctx->pc = 0x31E8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E8D8u;
        // 0x31e8dc: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E8E0u;
        goto label_31e8e0;
    }
    ctx->pc = 0x31E8D8u;
    {
        const bool branch_taken_0x31e8d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31E8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E8D8u;
        // 0x31e8dc: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e8d8) {
            ctx->pc = 0x31E914u;
            goto label_31e914;
        }
    }
    ctx->pc = 0x31E8E0u;
label_31e8e0:
    // 0x31e8e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x31e8e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_31e8e4:
    // 0x31e8e4: 0xc0c7c90  jal         func_31F240
label_31e8e8:
    if (ctx->pc == 0x31E8E8u) {
        ctx->pc = 0x31E8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E8E4u;
        // 0x31e8e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E8ECu;
        goto label_31e8ec;
    }
    ctx->pc = 0x31E8E4u;
    SET_GPR_U32(ctx, 31, 0x31E8ECu);
    ctx->pc = 0x31E8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E8E4u;
    // 0x31e8e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x31E8E4u, 0x31E8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E8ECu;
label_31e8ec:
    // 0x31e8ec: 0x10000009  b           . + 4 + (0x9 << 2)
label_31e8f0:
    if (ctx->pc == 0x31E8F0u) {
        ctx->pc = 0x31E8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E8ECu;
        // 0x31e8f0: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E8F4u;
        goto label_31e8f4;
    }
    ctx->pc = 0x31E8ECu;
    {
        const bool branch_taken_0x31e8ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E8ECu;
        // 0x31e8f0: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e8ec) {
            ctx->pc = 0x31E914u;
            goto label_31e914;
        }
    }
    ctx->pc = 0x31E8F4u;
label_31e8f4:
    // 0x31e8f4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31e8f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31e8f8:
    // 0x31e8f8: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x31e8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_31e8fc:
    // 0x31e8fc: 0x40f809  jalr        $v0
label_31e900:
    if (ctx->pc == 0x31E900u) {
        ctx->pc = 0x31E900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E8FCu;
        // 0x31e900: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E904u;
        goto label_31e904;
    }
    ctx->pc = 0x31E8FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31E904u);
        ctx->pc = 0x31E900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E8FCu;
        // 0x31e900: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31E8FCu, 0x31E904u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31E904u;
label_31e904:
    // 0x31e904: 0xc0c4dba  jal         func_3136E8
label_31e908:
    if (ctx->pc == 0x31E908u) {
        ctx->pc = 0x31E908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E904u;
        // 0x31e908: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E90Cu;
        goto label_31e90c;
    }
    ctx->pc = 0x31E904u;
    SET_GPR_U32(ctx, 31, 0x31E90Cu);
    ctx->pc = 0x31E908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E904u;
    // 0x31e908: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x31E904u, 0x31E90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E90Cu;
label_31e90c:
    // 0x31e90c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31e90cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31e910:
    // 0x31e910: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x31e910u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_31e914:
    // 0x31e914: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x31e914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_31e918:
    // 0x31e918: 0x8c454590  lw          $a1, 0x4590($v0)
    ctx->pc = 0x31e918u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17808)));
label_31e91c:
    // 0x31e91c: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x31e91cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_31e920:
    // 0x31e920: 0xc0c9d30  jal         func_3274C0
label_31e924:
    if (ctx->pc == 0x31E924u) {
        ctx->pc = 0x31E924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E920u;
        // 0x31e924: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E928u;
        goto label_31e928;
    }
    ctx->pc = 0x31E920u;
    SET_GPR_U32(ctx, 31, 0x31E928u);
    ctx->pc = 0x31E924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E920u;
    // 0x31e924: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x31E920u, 0x31E928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E928u;
label_31e928:
    // 0x31e928: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x31e928u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_31e92c:
    // 0x31e92c: 0xc0c9d5e  jal         func_327578
label_31e930:
    if (ctx->pc == 0x31E930u) {
        ctx->pc = 0x31E930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E92Cu;
        // 0x31e930: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E934u;
        goto label_31e934;
    }
    ctx->pc = 0x31E92Cu;
    SET_GPR_U32(ctx, 31, 0x31E934u);
    ctx->pc = 0x31E930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E92Cu;
    // 0x31e930: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x31E92Cu, 0x31E934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E934u;
label_31e934:
    // 0x31e934: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x31e934u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_31e938:
    // 0x31e938: 0xc0c9d42  jal         func_327508
label_31e93c:
    if (ctx->pc == 0x31E93Cu) {
        ctx->pc = 0x31E93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E938u;
        // 0x31e93c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E940u;
        goto label_31e940;
    }
    ctx->pc = 0x31E938u;
    SET_GPR_U32(ctx, 31, 0x31E940u);
    ctx->pc = 0x31E93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E938u;
    // 0x31e93c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x31E938u, 0x31E940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E940u;
label_31e940:
    // 0x31e940: 0x8e45001c  lw          $a1, 0x1C($s2)
    ctx->pc = 0x31e940u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_31e944:
    // 0x31e944: 0x10a00011  beqz        $a1, . + 4 + (0x11 << 2)
label_31e948:
    if (ctx->pc == 0x31E948u) {
        ctx->pc = 0x31E948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E944u;
        // 0x31e948: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E94Cu;
        goto label_31e94c;
    }
    ctx->pc = 0x31E944u;
    {
        const bool branch_taken_0x31e944 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E944u;
        // 0x31e948: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e944) {
            ctx->pc = 0x31E98Cu;
            goto label_31e98c;
        }
    }
    ctx->pc = 0x31E94Cu;
label_31e94c:
    // 0x31e94c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x31e94cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_31e950:
    // 0x31e950: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x31e950u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_31e954:
    // 0x31e954: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x31e954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_31e958:
    // 0x31e958: 0x40f809  jalr        $v0
label_31e95c:
    if (ctx->pc == 0x31E95Cu) {
        ctx->pc = 0x31E95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E958u;
        // 0x31e95c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E960u;
        goto label_31e960;
    }
    ctx->pc = 0x31E958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31E960u);
        ctx->pc = 0x31E95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E958u;
        // 0x31e95c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31E958u, 0x31E960u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31E960u;
label_31e960:
    // 0x31e960: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_31e964:
    if (ctx->pc == 0x31E964u) {
        ctx->pc = 0x31E964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E960u;
        // 0x31e964: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E968u;
        goto label_31e968;
    }
    ctx->pc = 0x31E960u;
    {
        const bool branch_taken_0x31e960 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E960u;
        // 0x31e964: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e960) {
            ctx->pc = 0x31E988u;
            goto label_31e988;
        }
    }
    ctx->pc = 0x31E968u;
label_31e968:
    // 0x31e968: 0xc0c9d30  jal         func_3274C0
label_31e96c:
    if (ctx->pc == 0x31E96Cu) {
        ctx->pc = 0x31E96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E968u;
        // 0x31e96c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E970u;
        goto label_31e970;
    }
    ctx->pc = 0x31E968u;
    SET_GPR_U32(ctx, 31, 0x31E970u);
    ctx->pc = 0x31E96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E968u;
    // 0x31e96c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x31E968u, 0x31E970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E970u;
label_31e970:
    // 0x31e970: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x31e970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_31e974:
    // 0x31e974: 0xc0c9d5e  jal         func_327578
label_31e978:
    if (ctx->pc == 0x31E978u) {
        ctx->pc = 0x31E978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E974u;
        // 0x31e978: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E97Cu;
        goto label_31e97c;
    }
    ctx->pc = 0x31E974u;
    SET_GPR_U32(ctx, 31, 0x31E97Cu);
    ctx->pc = 0x31E978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E974u;
    // 0x31e978: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x31E974u, 0x31E97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E97Cu;
label_31e97c:
    // 0x31e97c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x31e97cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_31e980:
    // 0x31e980: 0xc0c9d42  jal         func_327508
label_31e984:
    if (ctx->pc == 0x31E984u) {
        ctx->pc = 0x31E984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E980u;
        // 0x31e984: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E988u;
        goto label_31e988;
    }
    ctx->pc = 0x31E980u;
    SET_GPR_U32(ctx, 31, 0x31E988u);
    ctx->pc = 0x31E984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E980u;
    // 0x31e984: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x31E980u, 0x31E988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E988u;
label_31e988:
    // 0x31e988: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x31e988u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31e98c:
    // 0x31e98c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x31e98cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_31e990:
    // 0x31e990: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x31e990u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_31e994:
    // 0x31e994: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x31e994u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31e998:
    // 0x31e998: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x31e998u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_31e99c:
    // 0x31e99c: 0x3e00008  jr          $ra
label_31e9a0:
    if (ctx->pc == 0x31E9A0u) {
        ctx->pc = 0x31E9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E99Cu;
        // 0x31e9a0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E9A4u;
        goto label_31e9a4;
    }
    ctx->pc = 0x31E99Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31E9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E99Cu;
        // 0x31e9a0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31E99Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31E9A4u;
label_31e9a4:
    // 0x31e9a4: 0x0  nop
    ctx->pc = 0x31e9a4u;
    // NOP
}
