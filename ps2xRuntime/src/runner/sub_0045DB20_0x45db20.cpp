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

// Function: sub_0045DB20
// Address: 0x45db20 - 0x45e158
void sub_0045DB20_0x45db20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045DB20_0x45db20");
#endif

    switch (ctx->pc) {
        case 0x45db20u: goto label_45db20;
        case 0x45db24u: goto label_45db24;
        case 0x45db28u: goto label_45db28;
        case 0x45db2cu: goto label_45db2c;
        case 0x45db30u: goto label_45db30;
        case 0x45db34u: goto label_45db34;
        case 0x45db38u: goto label_45db38;
        case 0x45db3cu: goto label_45db3c;
        case 0x45db40u: goto label_45db40;
        case 0x45db44u: goto label_45db44;
        case 0x45db48u: goto label_45db48;
        case 0x45db4cu: goto label_45db4c;
        case 0x45db50u: goto label_45db50;
        case 0x45db54u: goto label_45db54;
        case 0x45db58u: goto label_45db58;
        case 0x45db5cu: goto label_45db5c;
        case 0x45db60u: goto label_45db60;
        case 0x45db64u: goto label_45db64;
        case 0x45db68u: goto label_45db68;
        case 0x45db6cu: goto label_45db6c;
        case 0x45db70u: goto label_45db70;
        case 0x45db74u: goto label_45db74;
        case 0x45db78u: goto label_45db78;
        case 0x45db7cu: goto label_45db7c;
        case 0x45db80u: goto label_45db80;
        case 0x45db84u: goto label_45db84;
        case 0x45db88u: goto label_45db88;
        case 0x45db8cu: goto label_45db8c;
        case 0x45db90u: goto label_45db90;
        case 0x45db94u: goto label_45db94;
        case 0x45db98u: goto label_45db98;
        case 0x45db9cu: goto label_45db9c;
        case 0x45dba0u: goto label_45dba0;
        case 0x45dba4u: goto label_45dba4;
        case 0x45dba8u: goto label_45dba8;
        case 0x45dbacu: goto label_45dbac;
        case 0x45dbb0u: goto label_45dbb0;
        case 0x45dbb4u: goto label_45dbb4;
        case 0x45dbb8u: goto label_45dbb8;
        case 0x45dbbcu: goto label_45dbbc;
        case 0x45dbc0u: goto label_45dbc0;
        case 0x45dbc4u: goto label_45dbc4;
        case 0x45dbc8u: goto label_45dbc8;
        case 0x45dbccu: goto label_45dbcc;
        case 0x45dbd0u: goto label_45dbd0;
        case 0x45dbd4u: goto label_45dbd4;
        case 0x45dbd8u: goto label_45dbd8;
        case 0x45dbdcu: goto label_45dbdc;
        case 0x45dbe0u: goto label_45dbe0;
        case 0x45dbe4u: goto label_45dbe4;
        case 0x45dbe8u: goto label_45dbe8;
        case 0x45dbecu: goto label_45dbec;
        case 0x45dbf0u: goto label_45dbf0;
        case 0x45dbf4u: goto label_45dbf4;
        case 0x45dbf8u: goto label_45dbf8;
        case 0x45dbfcu: goto label_45dbfc;
        case 0x45dc00u: goto label_45dc00;
        case 0x45dc04u: goto label_45dc04;
        case 0x45dc08u: goto label_45dc08;
        case 0x45dc0cu: goto label_45dc0c;
        case 0x45dc10u: goto label_45dc10;
        case 0x45dc14u: goto label_45dc14;
        case 0x45dc18u: goto label_45dc18;
        case 0x45dc1cu: goto label_45dc1c;
        case 0x45dc20u: goto label_45dc20;
        case 0x45dc24u: goto label_45dc24;
        case 0x45dc28u: goto label_45dc28;
        case 0x45dc2cu: goto label_45dc2c;
        case 0x45dc30u: goto label_45dc30;
        case 0x45dc34u: goto label_45dc34;
        case 0x45dc38u: goto label_45dc38;
        case 0x45dc3cu: goto label_45dc3c;
        case 0x45dc40u: goto label_45dc40;
        case 0x45dc44u: goto label_45dc44;
        case 0x45dc48u: goto label_45dc48;
        case 0x45dc4cu: goto label_45dc4c;
        case 0x45dc50u: goto label_45dc50;
        case 0x45dc54u: goto label_45dc54;
        case 0x45dc58u: goto label_45dc58;
        case 0x45dc5cu: goto label_45dc5c;
        case 0x45dc60u: goto label_45dc60;
        case 0x45dc64u: goto label_45dc64;
        case 0x45dc68u: goto label_45dc68;
        case 0x45dc6cu: goto label_45dc6c;
        case 0x45dc70u: goto label_45dc70;
        case 0x45dc74u: goto label_45dc74;
        case 0x45dc78u: goto label_45dc78;
        case 0x45dc7cu: goto label_45dc7c;
        case 0x45dc80u: goto label_45dc80;
        case 0x45dc84u: goto label_45dc84;
        case 0x45dc88u: goto label_45dc88;
        case 0x45dc8cu: goto label_45dc8c;
        case 0x45dc90u: goto label_45dc90;
        case 0x45dc94u: goto label_45dc94;
        case 0x45dc98u: goto label_45dc98;
        case 0x45dc9cu: goto label_45dc9c;
        case 0x45dca0u: goto label_45dca0;
        case 0x45dca4u: goto label_45dca4;
        case 0x45dca8u: goto label_45dca8;
        case 0x45dcacu: goto label_45dcac;
        case 0x45dcb0u: goto label_45dcb0;
        case 0x45dcb4u: goto label_45dcb4;
        case 0x45dcb8u: goto label_45dcb8;
        case 0x45dcbcu: goto label_45dcbc;
        case 0x45dcc0u: goto label_45dcc0;
        case 0x45dcc4u: goto label_45dcc4;
        case 0x45dcc8u: goto label_45dcc8;
        case 0x45dcccu: goto label_45dccc;
        case 0x45dcd0u: goto label_45dcd0;
        case 0x45dcd4u: goto label_45dcd4;
        case 0x45dcd8u: goto label_45dcd8;
        case 0x45dcdcu: goto label_45dcdc;
        case 0x45dce0u: goto label_45dce0;
        case 0x45dce4u: goto label_45dce4;
        case 0x45dce8u: goto label_45dce8;
        case 0x45dcecu: goto label_45dcec;
        case 0x45dcf0u: goto label_45dcf0;
        case 0x45dcf4u: goto label_45dcf4;
        case 0x45dcf8u: goto label_45dcf8;
        case 0x45dcfcu: goto label_45dcfc;
        case 0x45dd00u: goto label_45dd00;
        case 0x45dd04u: goto label_45dd04;
        case 0x45dd08u: goto label_45dd08;
        case 0x45dd0cu: goto label_45dd0c;
        case 0x45dd10u: goto label_45dd10;
        case 0x45dd14u: goto label_45dd14;
        case 0x45dd18u: goto label_45dd18;
        case 0x45dd1cu: goto label_45dd1c;
        case 0x45dd20u: goto label_45dd20;
        case 0x45dd24u: goto label_45dd24;
        case 0x45dd28u: goto label_45dd28;
        case 0x45dd2cu: goto label_45dd2c;
        case 0x45dd30u: goto label_45dd30;
        case 0x45dd34u: goto label_45dd34;
        case 0x45dd38u: goto label_45dd38;
        case 0x45dd3cu: goto label_45dd3c;
        case 0x45dd40u: goto label_45dd40;
        case 0x45dd44u: goto label_45dd44;
        case 0x45dd48u: goto label_45dd48;
        case 0x45dd4cu: goto label_45dd4c;
        case 0x45dd50u: goto label_45dd50;
        case 0x45dd54u: goto label_45dd54;
        case 0x45dd58u: goto label_45dd58;
        case 0x45dd5cu: goto label_45dd5c;
        case 0x45dd60u: goto label_45dd60;
        case 0x45dd64u: goto label_45dd64;
        case 0x45dd68u: goto label_45dd68;
        case 0x45dd6cu: goto label_45dd6c;
        case 0x45dd70u: goto label_45dd70;
        case 0x45dd74u: goto label_45dd74;
        case 0x45dd78u: goto label_45dd78;
        case 0x45dd7cu: goto label_45dd7c;
        case 0x45dd80u: goto label_45dd80;
        case 0x45dd84u: goto label_45dd84;
        case 0x45dd88u: goto label_45dd88;
        case 0x45dd8cu: goto label_45dd8c;
        case 0x45dd90u: goto label_45dd90;
        case 0x45dd94u: goto label_45dd94;
        case 0x45dd98u: goto label_45dd98;
        case 0x45dd9cu: goto label_45dd9c;
        case 0x45dda0u: goto label_45dda0;
        case 0x45dda4u: goto label_45dda4;
        case 0x45dda8u: goto label_45dda8;
        case 0x45ddacu: goto label_45ddac;
        case 0x45ddb0u: goto label_45ddb0;
        case 0x45ddb4u: goto label_45ddb4;
        case 0x45ddb8u: goto label_45ddb8;
        case 0x45ddbcu: goto label_45ddbc;
        case 0x45ddc0u: goto label_45ddc0;
        case 0x45ddc4u: goto label_45ddc4;
        case 0x45ddc8u: goto label_45ddc8;
        case 0x45ddccu: goto label_45ddcc;
        case 0x45ddd0u: goto label_45ddd0;
        case 0x45ddd4u: goto label_45ddd4;
        case 0x45ddd8u: goto label_45ddd8;
        case 0x45dddcu: goto label_45dddc;
        case 0x45dde0u: goto label_45dde0;
        case 0x45dde4u: goto label_45dde4;
        case 0x45dde8u: goto label_45dde8;
        case 0x45ddecu: goto label_45ddec;
        case 0x45ddf0u: goto label_45ddf0;
        case 0x45ddf4u: goto label_45ddf4;
        case 0x45ddf8u: goto label_45ddf8;
        case 0x45ddfcu: goto label_45ddfc;
        case 0x45de00u: goto label_45de00;
        case 0x45de04u: goto label_45de04;
        case 0x45de08u: goto label_45de08;
        case 0x45de0cu: goto label_45de0c;
        case 0x45de10u: goto label_45de10;
        case 0x45de14u: goto label_45de14;
        case 0x45de18u: goto label_45de18;
        case 0x45de1cu: goto label_45de1c;
        case 0x45de20u: goto label_45de20;
        case 0x45de24u: goto label_45de24;
        case 0x45de28u: goto label_45de28;
        case 0x45de2cu: goto label_45de2c;
        case 0x45de30u: goto label_45de30;
        case 0x45de34u: goto label_45de34;
        case 0x45de38u: goto label_45de38;
        case 0x45de3cu: goto label_45de3c;
        case 0x45de40u: goto label_45de40;
        case 0x45de44u: goto label_45de44;
        case 0x45de48u: goto label_45de48;
        case 0x45de4cu: goto label_45de4c;
        case 0x45de50u: goto label_45de50;
        case 0x45de54u: goto label_45de54;
        case 0x45de58u: goto label_45de58;
        case 0x45de5cu: goto label_45de5c;
        case 0x45de60u: goto label_45de60;
        case 0x45de64u: goto label_45de64;
        case 0x45de68u: goto label_45de68;
        case 0x45de6cu: goto label_45de6c;
        case 0x45de70u: goto label_45de70;
        case 0x45de74u: goto label_45de74;
        case 0x45de78u: goto label_45de78;
        case 0x45de7cu: goto label_45de7c;
        case 0x45de80u: goto label_45de80;
        case 0x45de84u: goto label_45de84;
        case 0x45de88u: goto label_45de88;
        case 0x45de8cu: goto label_45de8c;
        case 0x45de90u: goto label_45de90;
        case 0x45de94u: goto label_45de94;
        case 0x45de98u: goto label_45de98;
        case 0x45de9cu: goto label_45de9c;
        case 0x45dea0u: goto label_45dea0;
        case 0x45dea4u: goto label_45dea4;
        case 0x45dea8u: goto label_45dea8;
        case 0x45deacu: goto label_45deac;
        case 0x45deb0u: goto label_45deb0;
        case 0x45deb4u: goto label_45deb4;
        case 0x45deb8u: goto label_45deb8;
        case 0x45debcu: goto label_45debc;
        case 0x45dec0u: goto label_45dec0;
        case 0x45dec4u: goto label_45dec4;
        case 0x45dec8u: goto label_45dec8;
        case 0x45deccu: goto label_45decc;
        case 0x45ded0u: goto label_45ded0;
        case 0x45ded4u: goto label_45ded4;
        case 0x45ded8u: goto label_45ded8;
        case 0x45dedcu: goto label_45dedc;
        case 0x45dee0u: goto label_45dee0;
        case 0x45dee4u: goto label_45dee4;
        case 0x45dee8u: goto label_45dee8;
        case 0x45deecu: goto label_45deec;
        case 0x45def0u: goto label_45def0;
        case 0x45def4u: goto label_45def4;
        case 0x45def8u: goto label_45def8;
        case 0x45defcu: goto label_45defc;
        case 0x45df00u: goto label_45df00;
        case 0x45df04u: goto label_45df04;
        case 0x45df08u: goto label_45df08;
        case 0x45df0cu: goto label_45df0c;
        case 0x45df10u: goto label_45df10;
        case 0x45df14u: goto label_45df14;
        case 0x45df18u: goto label_45df18;
        case 0x45df1cu: goto label_45df1c;
        case 0x45df20u: goto label_45df20;
        case 0x45df24u: goto label_45df24;
        case 0x45df28u: goto label_45df28;
        case 0x45df2cu: goto label_45df2c;
        case 0x45df30u: goto label_45df30;
        case 0x45df34u: goto label_45df34;
        case 0x45df38u: goto label_45df38;
        case 0x45df3cu: goto label_45df3c;
        case 0x45df40u: goto label_45df40;
        case 0x45df44u: goto label_45df44;
        case 0x45df48u: goto label_45df48;
        case 0x45df4cu: goto label_45df4c;
        case 0x45df50u: goto label_45df50;
        case 0x45df54u: goto label_45df54;
        case 0x45df58u: goto label_45df58;
        case 0x45df5cu: goto label_45df5c;
        case 0x45df60u: goto label_45df60;
        case 0x45df64u: goto label_45df64;
        case 0x45df68u: goto label_45df68;
        case 0x45df6cu: goto label_45df6c;
        case 0x45df70u: goto label_45df70;
        case 0x45df74u: goto label_45df74;
        case 0x45df78u: goto label_45df78;
        case 0x45df7cu: goto label_45df7c;
        case 0x45df80u: goto label_45df80;
        case 0x45df84u: goto label_45df84;
        case 0x45df88u: goto label_45df88;
        case 0x45df8cu: goto label_45df8c;
        case 0x45df90u: goto label_45df90;
        case 0x45df94u: goto label_45df94;
        case 0x45df98u: goto label_45df98;
        case 0x45df9cu: goto label_45df9c;
        case 0x45dfa0u: goto label_45dfa0;
        case 0x45dfa4u: goto label_45dfa4;
        case 0x45dfa8u: goto label_45dfa8;
        case 0x45dfacu: goto label_45dfac;
        case 0x45dfb0u: goto label_45dfb0;
        case 0x45dfb4u: goto label_45dfb4;
        case 0x45dfb8u: goto label_45dfb8;
        case 0x45dfbcu: goto label_45dfbc;
        case 0x45dfc0u: goto label_45dfc0;
        case 0x45dfc4u: goto label_45dfc4;
        case 0x45dfc8u: goto label_45dfc8;
        case 0x45dfccu: goto label_45dfcc;
        case 0x45dfd0u: goto label_45dfd0;
        case 0x45dfd4u: goto label_45dfd4;
        case 0x45dfd8u: goto label_45dfd8;
        case 0x45dfdcu: goto label_45dfdc;
        case 0x45dfe0u: goto label_45dfe0;
        case 0x45dfe4u: goto label_45dfe4;
        case 0x45dfe8u: goto label_45dfe8;
        case 0x45dfecu: goto label_45dfec;
        case 0x45dff0u: goto label_45dff0;
        case 0x45dff4u: goto label_45dff4;
        case 0x45dff8u: goto label_45dff8;
        case 0x45dffcu: goto label_45dffc;
        case 0x45e000u: goto label_45e000;
        case 0x45e004u: goto label_45e004;
        case 0x45e008u: goto label_45e008;
        case 0x45e00cu: goto label_45e00c;
        case 0x45e010u: goto label_45e010;
        case 0x45e014u: goto label_45e014;
        case 0x45e018u: goto label_45e018;
        case 0x45e01cu: goto label_45e01c;
        case 0x45e020u: goto label_45e020;
        case 0x45e024u: goto label_45e024;
        case 0x45e028u: goto label_45e028;
        case 0x45e02cu: goto label_45e02c;
        case 0x45e030u: goto label_45e030;
        case 0x45e034u: goto label_45e034;
        case 0x45e038u: goto label_45e038;
        case 0x45e03cu: goto label_45e03c;
        case 0x45e040u: goto label_45e040;
        case 0x45e044u: goto label_45e044;
        case 0x45e048u: goto label_45e048;
        case 0x45e04cu: goto label_45e04c;
        case 0x45e050u: goto label_45e050;
        case 0x45e054u: goto label_45e054;
        case 0x45e058u: goto label_45e058;
        case 0x45e05cu: goto label_45e05c;
        case 0x45e060u: goto label_45e060;
        case 0x45e064u: goto label_45e064;
        case 0x45e068u: goto label_45e068;
        case 0x45e06cu: goto label_45e06c;
        case 0x45e070u: goto label_45e070;
        case 0x45e074u: goto label_45e074;
        case 0x45e078u: goto label_45e078;
        case 0x45e07cu: goto label_45e07c;
        case 0x45e080u: goto label_45e080;
        case 0x45e084u: goto label_45e084;
        case 0x45e088u: goto label_45e088;
        case 0x45e08cu: goto label_45e08c;
        case 0x45e090u: goto label_45e090;
        case 0x45e094u: goto label_45e094;
        case 0x45e098u: goto label_45e098;
        case 0x45e09cu: goto label_45e09c;
        case 0x45e0a0u: goto label_45e0a0;
        case 0x45e0a4u: goto label_45e0a4;
        case 0x45e0a8u: goto label_45e0a8;
        case 0x45e0acu: goto label_45e0ac;
        case 0x45e0b0u: goto label_45e0b0;
        case 0x45e0b4u: goto label_45e0b4;
        case 0x45e0b8u: goto label_45e0b8;
        case 0x45e0bcu: goto label_45e0bc;
        case 0x45e0c0u: goto label_45e0c0;
        case 0x45e0c4u: goto label_45e0c4;
        case 0x45e0c8u: goto label_45e0c8;
        case 0x45e0ccu: goto label_45e0cc;
        case 0x45e0d0u: goto label_45e0d0;
        case 0x45e0d4u: goto label_45e0d4;
        case 0x45e0d8u: goto label_45e0d8;
        case 0x45e0dcu: goto label_45e0dc;
        case 0x45e0e0u: goto label_45e0e0;
        case 0x45e0e4u: goto label_45e0e4;
        case 0x45e0e8u: goto label_45e0e8;
        case 0x45e0ecu: goto label_45e0ec;
        case 0x45e0f0u: goto label_45e0f0;
        case 0x45e0f4u: goto label_45e0f4;
        case 0x45e0f8u: goto label_45e0f8;
        case 0x45e0fcu: goto label_45e0fc;
        case 0x45e100u: goto label_45e100;
        case 0x45e104u: goto label_45e104;
        case 0x45e108u: goto label_45e108;
        case 0x45e10cu: goto label_45e10c;
        case 0x45e110u: goto label_45e110;
        case 0x45e114u: goto label_45e114;
        case 0x45e118u: goto label_45e118;
        case 0x45e11cu: goto label_45e11c;
        case 0x45e120u: goto label_45e120;
        case 0x45e124u: goto label_45e124;
        case 0x45e128u: goto label_45e128;
        case 0x45e12cu: goto label_45e12c;
        case 0x45e130u: goto label_45e130;
        case 0x45e134u: goto label_45e134;
        case 0x45e138u: goto label_45e138;
        case 0x45e13cu: goto label_45e13c;
        case 0x45e140u: goto label_45e140;
        case 0x45e144u: goto label_45e144;
        case 0x45e148u: goto label_45e148;
        case 0x45e14cu: goto label_45e14c;
        case 0x45e150u: goto label_45e150;
        case 0x45e154u: goto label_45e154;
        default: break;
    }

    ctx->pc = 0x45db20u;

label_45db20:
    // 0x45db20: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x45db20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_45db24:
    // 0x45db24: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x45db24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_45db28:
    // 0x45db28: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x45db28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_45db2c:
    // 0x45db2c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x45db2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_45db30:
    // 0x45db30: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x45db30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_45db34:
    // 0x45db34: 0xc117200  jal         func_45C800
label_45db38:
    if (ctx->pc == 0x45DB38u) {
        ctx->pc = 0x45DB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DB34u;
        // 0x45db38: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DB3Cu;
        goto label_45db3c;
    }
    ctx->pc = 0x45DB34u;
    SET_GPR_U32(ctx, 31, 0x45DB3Cu);
    ctx->pc = 0x45DB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DB34u;
    // 0x45db38: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C800u, 0x45DB34u, 0x45DB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DB3Cu;
label_45db3c:
    // 0x45db3c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x45db3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_45db40:
    // 0x45db40: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x45db40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_45db44:
    // 0x45db44: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x45db44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_45db48:
    // 0x45db48: 0xa0f809  jalr        $a1
label_45db4c:
    if (ctx->pc == 0x45DB4Cu) {
        ctx->pc = 0x45DB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DB48u;
        // 0x45db4c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DB50u;
        goto label_45db50;
    }
    ctx->pc = 0x45DB48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x45DB50u);
        ctx->pc = 0x45DB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DB48u;
        // 0x45db4c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45DB48u, 0x45DB50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45DB50u;
label_45db50:
    // 0x45db50: 0xc117a02  jal         func_45E808
label_45db54:
    if (ctx->pc == 0x45DB54u) {
        ctx->pc = 0x45DB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DB50u;
        // 0x45db54: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DB58u;
        goto label_45db58;
    }
    ctx->pc = 0x45DB50u;
    SET_GPR_U32(ctx, 31, 0x45DB58u);
    ctx->pc = 0x45DB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DB50u;
    // 0x45db54: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x45DB50u, 0x45DB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DB58u;
label_45db58:
    // 0x45db58: 0xc117170  jal         func_45C5C0
label_45db5c:
    if (ctx->pc == 0x45DB5Cu) {
        ctx->pc = 0x45DB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DB58u;
        // 0x45db5c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DB60u;
        goto label_45db60;
    }
    ctx->pc = 0x45DB58u;
    SET_GPR_U32(ctx, 31, 0x45DB60u);
    ctx->pc = 0x45DB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DB58u;
    // 0x45db5c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x45DB58u, 0x45DB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DB60u;
label_45db60:
    // 0x45db60: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x45db60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45db64:
    // 0x45db64: 0x2404005c  addiu       $a0, $zero, 0x5C
    ctx->pc = 0x45db64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
label_45db68:
    // 0x45db68: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45db68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45db6c:
    // 0x45db6c: 0xc115ce6  jal         func_457398
label_45db70:
    if (ctx->pc == 0x45DB70u) {
        ctx->pc = 0x45DB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DB6Cu;
        // 0x45db70: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DB74u;
        goto label_45db74;
    }
    ctx->pc = 0x45DB6Cu;
    SET_GPR_U32(ctx, 31, 0x45DB74u);
    ctx->pc = 0x45DB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DB6Cu;
    // 0x45db70: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x45DB6Cu, 0x45DB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DB74u;
label_45db74:
    // 0x45db74: 0x2610000a  addiu       $s0, $s0, 0xA
    ctx->pc = 0x45db74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 10));
label_45db78:
    // 0x45db78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x45db78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45db7c:
    // 0x45db7c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x45db7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45db80:
    // 0x45db80: 0xc0d6b36  jal         func_35ACD8
label_45db84:
    if (ctx->pc == 0x45DB84u) {
        ctx->pc = 0x45DB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DB80u;
        // 0x45db84: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DB88u;
        goto label_45db88;
    }
    ctx->pc = 0x45DB80u;
    SET_GPR_U32(ctx, 31, 0x45DB88u);
    ctx->pc = 0x45DB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DB80u;
    // 0x45db84: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35ACD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35ACD8u, 0x45DB80u, 0x45DB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DB88u;
label_45db88:
    // 0x45db88: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x45db88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_45db8c:
    // 0x45db8c: 0xc117a4c  jal         func_45E930
label_45db90:
    if (ctx->pc == 0x45DB90u) {
        ctx->pc = 0x45DB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DB8Cu;
        // 0x45db90: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DB94u;
        goto label_45db94;
    }
    ctx->pc = 0x45DB8Cu;
    SET_GPR_U32(ctx, 31, 0x45DB94u);
    ctx->pc = 0x45DB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DB8Cu;
    // 0x45db90: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x45DB8Cu, 0x45DB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DB94u;
label_45db94:
    // 0x45db94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x45db94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45db98:
    // 0x45db98: 0x8e240024  lw          $a0, 0x24($s1)
    ctx->pc = 0x45db98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_45db9c:
    // 0x45db9c: 0xc115d5a  jal         func_457568
label_45dba0:
    if (ctx->pc == 0x45DBA0u) {
        ctx->pc = 0x45DBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DB9Cu;
        // 0x45dba0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DBA4u;
        goto label_45dba4;
    }
    ctx->pc = 0x45DB9Cu;
    SET_GPR_U32(ctx, 31, 0x45DBA4u);
    ctx->pc = 0x45DBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DB9Cu;
    // 0x45dba0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45DB9Cu, 0x45DBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DBA4u;
label_45dba4:
    // 0x45dba4: 0xae300024  sw          $s0, 0x24($s1)
    ctx->pc = 0x45dba4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 16));
label_45dba8:
    // 0x45dba8: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x45dba8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_45dbac:
    // 0x45dbac: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x45dbacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_45dbb0:
    // 0x45dbb0: 0x8f8320f0  lw          $v1, 0x20F0($gp)
    ctx->pc = 0x45dbb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_45dbb4:
    // 0x45dbb4: 0x2462000c  addiu       $v0, $v1, 0xC
    ctx->pc = 0x45dbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
label_45dbb8:
    // 0x45dbb8: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x45dbb8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_45dbbc:
    // 0x45dbbc: 0xc117028  jal         func_45C0A0
label_45dbc0:
    if (ctx->pc == 0x45DBC0u) {
        ctx->pc = 0x45DBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DBBCu;
        // 0x45dbc0: 0xafa20040  sw          $v0, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DBC4u;
        goto label_45dbc4;
    }
    ctx->pc = 0x45DBBCu;
    SET_GPR_U32(ctx, 31, 0x45DBC4u);
    ctx->pc = 0x45DBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DBBCu;
    // 0x45dbc0: 0xafa20040  sw          $v0, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x45DBBCu, 0x45DBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DBC4u;
label_45dbc4:
    // 0x45dbc4: 0xc117a02  jal         func_45E808
label_45dbc8:
    if (ctx->pc == 0x45DBC8u) {
        ctx->pc = 0x45DBCCu;
        goto label_45dbcc;
    }
    ctx->pc = 0x45DBC4u;
    SET_GPR_U32(ctx, 31, 0x45DBCCu);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x45DBC4u, 0x45DBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DBCCu;
label_45dbcc:
    // 0x45dbcc: 0xc117170  jal         func_45C5C0
label_45dbd0:
    if (ctx->pc == 0x45DBD0u) {
        ctx->pc = 0x45DBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DBCCu;
        // 0x45dbd0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DBD4u;
        goto label_45dbd4;
    }
    ctx->pc = 0x45DBCCu;
    SET_GPR_U32(ctx, 31, 0x45DBD4u);
    ctx->pc = 0x45DBD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DBCCu;
    // 0x45dbd0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x45DBCCu, 0x45DBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DBD4u;
label_45dbd4:
    // 0x45dbd4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x45dbd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45dbd8:
    // 0x45dbd8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x45dbd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45dbdc:
    // 0x45dbdc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45dbdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45dbe0:
    // 0x45dbe0: 0xc115ce6  jal         func_457398
label_45dbe4:
    if (ctx->pc == 0x45DBE4u) {
        ctx->pc = 0x45DBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DBE0u;
        // 0x45dbe4: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DBE8u;
        goto label_45dbe8;
    }
    ctx->pc = 0x45DBE0u;
    SET_GPR_U32(ctx, 31, 0x45DBE8u);
    ctx->pc = 0x45DBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DBE0u;
    // 0x45dbe4: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x45DBE0u, 0x45DBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DBE8u;
label_45dbe8:
    // 0x45dbe8: 0xc0d691c  jal         func_35A470
label_45dbec:
    if (ctx->pc == 0x45DBECu) {
        ctx->pc = 0x45DBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DBE8u;
        // 0x45dbec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DBF0u;
        goto label_45dbf0;
    }
    ctx->pc = 0x45DBE8u;
    SET_GPR_U32(ctx, 31, 0x45DBF0u);
    ctx->pc = 0x45DBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DBE8u;
    // 0x45dbec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35A470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35A470u, 0x45DBE8u, 0x45DBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DBF0u;
label_45dbf0:
    // 0x45dbf0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45dbf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45dbf4:
    // 0x45dbf4: 0xc117a4c  jal         func_45E930
label_45dbf8:
    if (ctx->pc == 0x45DBF8u) {
        ctx->pc = 0x45DBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DBF4u;
        // 0x45dbf8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DBFCu;
        goto label_45dbfc;
    }
    ctx->pc = 0x45DBF4u;
    SET_GPR_U32(ctx, 31, 0x45DBFCu);
    ctx->pc = 0x45DBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DBF4u;
    // 0x45dbf8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x45DBF4u, 0x45DBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DBFCu;
label_45dbfc:
    // 0x45dbfc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x45dbfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45dc00:
    // 0x45dc00: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x45dc00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_45dc04:
    // 0x45dc04: 0xc115d5a  jal         func_457568
label_45dc08:
    if (ctx->pc == 0x45DC08u) {
        ctx->pc = 0x45DC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DC04u;
        // 0x45dc08: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DC0Cu;
        goto label_45dc0c;
    }
    ctx->pc = 0x45DC04u;
    SET_GPR_U32(ctx, 31, 0x45DC0Cu);
    ctx->pc = 0x45DC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DC04u;
    // 0x45dc08: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45DC04u, 0x45DC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DC0Cu;
label_45dc0c:
    // 0x45dc0c: 0xc117a02  jal         func_45E808
label_45dc10:
    if (ctx->pc == 0x45DC10u) {
        ctx->pc = 0x45DC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DC0Cu;
        // 0x45dc10: 0xae30000c  sw          $s0, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DC14u;
        goto label_45dc14;
    }
    ctx->pc = 0x45DC0Cu;
    SET_GPR_U32(ctx, 31, 0x45DC14u);
    ctx->pc = 0x45DC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DC0Cu;
    // 0x45dc10: 0xae30000c  sw          $s0, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x45DC0Cu, 0x45DC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DC14u;
label_45dc14:
    // 0x45dc14: 0xc117170  jal         func_45C5C0
label_45dc18:
    if (ctx->pc == 0x45DC18u) {
        ctx->pc = 0x45DC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DC14u;
        // 0x45dc18: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DC1Cu;
        goto label_45dc1c;
    }
    ctx->pc = 0x45DC14u;
    SET_GPR_U32(ctx, 31, 0x45DC1Cu);
    ctx->pc = 0x45DC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DC14u;
    // 0x45dc18: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x45DC14u, 0x45DC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DC1Cu;
label_45dc1c:
    // 0x45dc1c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x45dc1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45dc20:
    // 0x45dc20: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x45dc20u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45dc24:
    // 0x45dc24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45dc24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45dc28:
    // 0x45dc28: 0xc115ce6  jal         func_457398
label_45dc2c:
    if (ctx->pc == 0x45DC2Cu) {
        ctx->pc = 0x45DC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DC28u;
        // 0x45dc2c: 0x240400d0  addiu       $a0, $zero, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DC30u;
        goto label_45dc30;
    }
    ctx->pc = 0x45DC28u;
    SET_GPR_U32(ctx, 31, 0x45DC30u);
    ctx->pc = 0x45DC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DC28u;
    // 0x45dc2c: 0x240400d0  addiu       $a0, $zero, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x45DC28u, 0x45DC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DC30u;
label_45dc30:
    // 0x45dc30: 0xc0d8366  jal         func_360D98
label_45dc34:
    if (ctx->pc == 0x45DC34u) {
        ctx->pc = 0x45DC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DC30u;
        // 0x45dc34: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DC38u;
        goto label_45dc38;
    }
    ctx->pc = 0x45DC30u;
    SET_GPR_U32(ctx, 31, 0x45DC38u);
    ctx->pc = 0x45DC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DC30u;
    // 0x45dc34: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x360D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x360D98u, 0x45DC30u, 0x45DC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DC38u;
label_45dc38:
    // 0x45dc38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45dc38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45dc3c:
    // 0x45dc3c: 0xc117a4c  jal         func_45E930
label_45dc40:
    if (ctx->pc == 0x45DC40u) {
        ctx->pc = 0x45DC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DC3Cu;
        // 0x45dc40: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DC44u;
        goto label_45dc44;
    }
    ctx->pc = 0x45DC3Cu;
    SET_GPR_U32(ctx, 31, 0x45DC44u);
    ctx->pc = 0x45DC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DC3Cu;
    // 0x45dc40: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x45DC3Cu, 0x45DC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DC44u;
label_45dc44:
    // 0x45dc44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x45dc44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45dc48:
    // 0x45dc48: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x45dc48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_45dc4c:
    // 0x45dc4c: 0xc115d5a  jal         func_457568
label_45dc50:
    if (ctx->pc == 0x45DC50u) {
        ctx->pc = 0x45DC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DC4Cu;
        // 0x45dc50: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DC54u;
        goto label_45dc54;
    }
    ctx->pc = 0x45DC4Cu;
    SET_GPR_U32(ctx, 31, 0x45DC54u);
    ctx->pc = 0x45DC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DC4Cu;
    // 0x45dc50: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45DC4Cu, 0x45DC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DC54u;
label_45dc54:
    // 0x45dc54: 0xae300008  sw          $s0, 0x8($s1)
    ctx->pc = 0x45dc54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 16));
label_45dc58:
    // 0x45dc58: 0xc0d84ba  jal         func_3612E8
label_45dc5c:
    if (ctx->pc == 0x45DC5Cu) {
        ctx->pc = 0x45DC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DC58u;
        // 0x45dc5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DC60u;
        goto label_45dc60;
    }
    ctx->pc = 0x45DC58u;
    SET_GPR_U32(ctx, 31, 0x45DC60u);
    ctx->pc = 0x45DC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DC58u;
    // 0x45dc5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3612E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3612E8u, 0x45DC58u, 0x45DC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DC60u;
label_45dc60:
    // 0x45dc60: 0x8f9020f0  lw          $s0, 0x20F0($gp)
    ctx->pc = 0x45dc60u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_45dc64:
    // 0x45dc64: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x45dc64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_45dc68:
    // 0x45dc68: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x45dc68u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_45dc6c:
    // 0x45dc6c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x45dc6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_45dc70:
    // 0x45dc70: 0x8e090010  lw          $t1, 0x10($s0)
    ctx->pc = 0x45dc70u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_45dc74:
    // 0x45dc74: 0x24080040  addiu       $t0, $zero, 0x40
    ctx->pc = 0x45dc74u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_45dc78:
    // 0x45dc78: 0x24a5f918  addiu       $a1, $a1, -0x6E8
    ctx->pc = 0x45dc78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965528));
label_45dc7c:
    // 0x45dc7c: 0x24c6f8d0  addiu       $a2, $a2, -0x730
    ctx->pc = 0x45dc7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294965456));
label_45dc80:
    // 0x45dc80: 0x8d230004  lw          $v1, 0x4($t1)
    ctx->pc = 0x45dc80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
label_45dc84:
    // 0x45dc84: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x45dc84u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_45dc88:
    // 0x45dc88: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x45dc88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_45dc8c:
    // 0x45dc8c: 0x40f809  jalr        $v0
label_45dc90:
    if (ctx->pc == 0x45DC90u) {
        ctx->pc = 0x45DC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DC8Cu;
        // 0x45dc90: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DC94u;
        goto label_45dc94;
    }
    ctx->pc = 0x45DC8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45DC94u);
        ctx->pc = 0x45DC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DC8Cu;
        // 0x45dc90: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45DC8Cu, 0x45DC94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45DC94u;
label_45dc94:
    // 0x45dc94: 0xc0d5ad4  jal         func_356B50
label_45dc98:
    if (ctx->pc == 0x45DC98u) {
        ctx->pc = 0x45DC9Cu;
        goto label_45dc9c;
    }
    ctx->pc = 0x45DC94u;
    SET_GPR_U32(ctx, 31, 0x45DC9Cu);
    ctx->pc = 0x356B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x356B50u, 0x45DC94u, 0x45DC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DC9Cu;
label_45dc9c:
    // 0x45dc9c: 0xae220034  sw          $v0, 0x34($s1)
    ctx->pc = 0x45dc9cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 2));
label_45dca0:
    // 0x45dca0: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x45dca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_45dca4:
    // 0x45dca4: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x45dca4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_45dca8:
    // 0x45dca8: 0xc0fac0e  jal         func_3EB038
label_45dcac:
    if (ctx->pc == 0x45DCACu) {
        ctx->pc = 0x45DCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DCA8u;
        // 0x45dcac: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DCB0u;
        goto label_45dcb0;
    }
    ctx->pc = 0x45DCA8u;
    SET_GPR_U32(ctx, 31, 0x45DCB0u);
    ctx->pc = 0x45DCACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DCA8u;
    // 0x45dcac: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EB038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EB038u, 0x45DCA8u, 0x45DCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DCB0u;
label_45dcb0:
    // 0x45dcb0: 0x240501f4  addiu       $a1, $zero, 0x1F4
    ctx->pc = 0x45dcb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 500));
label_45dcb4:
    // 0x45dcb4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x45dcb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45dcb8:
    // 0x45dcb8: 0x24064e20  addiu       $a2, $zero, 0x4E20
    ctx->pc = 0x45dcb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
label_45dcbc:
    // 0x45dcbc: 0xc0fac32  jal         func_3EB0C8
label_45dcc0:
    if (ctx->pc == 0x45DCC0u) {
        ctx->pc = 0x45DCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DCBCu;
        // 0x45dcc0: 0xae220038  sw          $v0, 0x38($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DCC4u;
        goto label_45dcc4;
    }
    ctx->pc = 0x45DCBCu;
    SET_GPR_U32(ctx, 31, 0x45DCC4u);
    ctx->pc = 0x45DCC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DCBCu;
    // 0x45dcc0: 0xae220038  sw          $v0, 0x38($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EB0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EB0C8u, 0x45DCBCu, 0x45DCC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DCC4u;
label_45dcc4:
    // 0x45dcc4: 0xc117a02  jal         func_45E808
label_45dcc8:
    if (ctx->pc == 0x45DCC8u) {
        ctx->pc = 0x45DCCCu;
        goto label_45dccc;
    }
    ctx->pc = 0x45DCC4u;
    SET_GPR_U32(ctx, 31, 0x45DCCCu);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x45DCC4u, 0x45DCCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DCCCu;
label_45dccc:
    // 0x45dccc: 0xc117170  jal         func_45C5C0
label_45dcd0:
    if (ctx->pc == 0x45DCD0u) {
        ctx->pc = 0x45DCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DCCCu;
        // 0x45dcd0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DCD4u;
        goto label_45dcd4;
    }
    ctx->pc = 0x45DCCCu;
    SET_GPR_U32(ctx, 31, 0x45DCD4u);
    ctx->pc = 0x45DCD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DCCCu;
    // 0x45dcd0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x45DCCCu, 0x45DCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DCD4u;
label_45dcd4:
    // 0x45dcd4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x45dcd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45dcd8:
    // 0x45dcd8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x45dcd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45dcdc:
    // 0x45dcdc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45dcdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45dce0:
    // 0x45dce0: 0xc115ce6  jal         func_457398
label_45dce4:
    if (ctx->pc == 0x45DCE4u) {
        ctx->pc = 0x45DCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DCE0u;
        // 0x45dce4: 0x24040168  addiu       $a0, $zero, 0x168 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 360));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DCE8u;
        goto label_45dce8;
    }
    ctx->pc = 0x45DCE0u;
    SET_GPR_U32(ctx, 31, 0x45DCE8u);
    ctx->pc = 0x45DCE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DCE0u;
    // 0x45dce4: 0x24040168  addiu       $a0, $zero, 0x168 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x45DCE0u, 0x45DCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DCE8u;
label_45dce8:
    // 0x45dce8: 0xc0d5b06  jal         func_356C18
label_45dcec:
    if (ctx->pc == 0x45DCECu) {
        ctx->pc = 0x45DCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DCE8u;
        // 0x45dcec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DCF0u;
        goto label_45dcf0;
    }
    ctx->pc = 0x45DCE8u;
    SET_GPR_U32(ctx, 31, 0x45DCF0u);
    ctx->pc = 0x45DCECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DCE8u;
    // 0x45dcec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x356C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x356C18u, 0x45DCE8u, 0x45DCF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DCF0u;
label_45dcf0:
    // 0x45dcf0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45dcf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45dcf4:
    // 0x45dcf4: 0xc117a4c  jal         func_45E930
label_45dcf8:
    if (ctx->pc == 0x45DCF8u) {
        ctx->pc = 0x45DCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DCF4u;
        // 0x45dcf8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DCFCu;
        goto label_45dcfc;
    }
    ctx->pc = 0x45DCF4u;
    SET_GPR_U32(ctx, 31, 0x45DCFCu);
    ctx->pc = 0x45DCF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DCF4u;
    // 0x45dcf8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x45DCF4u, 0x45DCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DCFCu;
label_45dcfc:
    // 0x45dcfc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x45dcfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45dd00:
    // 0x45dd00: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x45dd00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_45dd04:
    // 0x45dd04: 0xc115d5a  jal         func_457568
label_45dd08:
    if (ctx->pc == 0x45DD08u) {
        ctx->pc = 0x45DD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DD04u;
        // 0x45dd08: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DD0Cu;
        goto label_45dd0c;
    }
    ctx->pc = 0x45DD04u;
    SET_GPR_U32(ctx, 31, 0x45DD0Cu);
    ctx->pc = 0x45DD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DD04u;
    // 0x45dd08: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45DD04u, 0x45DD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DD0Cu;
label_45dd0c:
    // 0x45dd0c: 0xc117a02  jal         func_45E808
label_45dd10:
    if (ctx->pc == 0x45DD10u) {
        ctx->pc = 0x45DD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DD0Cu;
        // 0x45dd10: 0xae300014  sw          $s0, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DD14u;
        goto label_45dd14;
    }
    ctx->pc = 0x45DD0Cu;
    SET_GPR_U32(ctx, 31, 0x45DD14u);
    ctx->pc = 0x45DD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DD0Cu;
    // 0x45dd10: 0xae300014  sw          $s0, 0x14($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x45DD0Cu, 0x45DD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DD14u;
label_45dd14:
    // 0x45dd14: 0xc117170  jal         func_45C5C0
label_45dd18:
    if (ctx->pc == 0x45DD18u) {
        ctx->pc = 0x45DD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DD14u;
        // 0x45dd18: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DD1Cu;
        goto label_45dd1c;
    }
    ctx->pc = 0x45DD14u;
    SET_GPR_U32(ctx, 31, 0x45DD1Cu);
    ctx->pc = 0x45DD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DD14u;
    // 0x45dd18: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x45DD14u, 0x45DD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DD1Cu;
label_45dd1c:
    // 0x45dd1c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x45dd1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45dd20:
    // 0x45dd20: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x45dd20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45dd24:
    // 0x45dd24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45dd24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45dd28:
    // 0x45dd28: 0xc115ce6  jal         func_457398
label_45dd2c:
    if (ctx->pc == 0x45DD2Cu) {
        ctx->pc = 0x45DD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DD28u;
        // 0x45dd2c: 0x240400a4  addiu       $a0, $zero, 0xA4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 164));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DD30u;
        goto label_45dd30;
    }
    ctx->pc = 0x45DD28u;
    SET_GPR_U32(ctx, 31, 0x45DD30u);
    ctx->pc = 0x45DD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DD28u;
    // 0x45dd2c: 0x240400a4  addiu       $a0, $zero, 0xA4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 164));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x45DD28u, 0x45DD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DD30u;
label_45dd30:
    // 0x45dd30: 0xc0d8e80  jal         func_363A00
label_45dd34:
    if (ctx->pc == 0x45DD34u) {
        ctx->pc = 0x45DD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DD30u;
        // 0x45dd34: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DD38u;
        goto label_45dd38;
    }
    ctx->pc = 0x45DD30u;
    SET_GPR_U32(ctx, 31, 0x45DD38u);
    ctx->pc = 0x45DD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DD30u;
    // 0x45dd34: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x363A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x363A00u, 0x45DD30u, 0x45DD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DD38u;
label_45dd38:
    // 0x45dd38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45dd38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45dd3c:
    // 0x45dd3c: 0xc117a4c  jal         func_45E930
label_45dd40:
    if (ctx->pc == 0x45DD40u) {
        ctx->pc = 0x45DD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DD3Cu;
        // 0x45dd40: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DD44u;
        goto label_45dd44;
    }
    ctx->pc = 0x45DD3Cu;
    SET_GPR_U32(ctx, 31, 0x45DD44u);
    ctx->pc = 0x45DD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DD3Cu;
    // 0x45dd40: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x45DD3Cu, 0x45DD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DD44u;
label_45dd44:
    // 0x45dd44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x45dd44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45dd48:
    // 0x45dd48: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x45dd48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_45dd4c:
    // 0x45dd4c: 0xc115d5a  jal         func_457568
label_45dd50:
    if (ctx->pc == 0x45DD50u) {
        ctx->pc = 0x45DD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DD4Cu;
        // 0x45dd50: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DD54u;
        goto label_45dd54;
    }
    ctx->pc = 0x45DD4Cu;
    SET_GPR_U32(ctx, 31, 0x45DD54u);
    ctx->pc = 0x45DD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DD4Cu;
    // 0x45dd50: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45DD4Cu, 0x45DD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DD54u;
label_45dd54:
    // 0x45dd54: 0xc117a02  jal         func_45E808
label_45dd58:
    if (ctx->pc == 0x45DD58u) {
        ctx->pc = 0x45DD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DD54u;
        // 0x45dd58: 0xae30001c  sw          $s0, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DD5Cu;
        goto label_45dd5c;
    }
    ctx->pc = 0x45DD54u;
    SET_GPR_U32(ctx, 31, 0x45DD5Cu);
    ctx->pc = 0x45DD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DD54u;
    // 0x45dd58: 0xae30001c  sw          $s0, 0x1C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x45DD54u, 0x45DD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DD5Cu;
label_45dd5c:
    // 0x45dd5c: 0xc117170  jal         func_45C5C0
label_45dd60:
    if (ctx->pc == 0x45DD60u) {
        ctx->pc = 0x45DD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DD5Cu;
        // 0x45dd60: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DD64u;
        goto label_45dd64;
    }
    ctx->pc = 0x45DD5Cu;
    SET_GPR_U32(ctx, 31, 0x45DD64u);
    ctx->pc = 0x45DD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DD5Cu;
    // 0x45dd60: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x45DD5Cu, 0x45DD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DD64u;
label_45dd64:
    // 0x45dd64: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x45dd64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45dd68:
    // 0x45dd68: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x45dd68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45dd6c:
    // 0x45dd6c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45dd6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45dd70:
    // 0x45dd70: 0xc115ce6  jal         func_457398
label_45dd74:
    if (ctx->pc == 0x45DD74u) {
        ctx->pc = 0x45DD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DD70u;
        // 0x45dd74: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DD78u;
        goto label_45dd78;
    }
    ctx->pc = 0x45DD70u;
    SET_GPR_U32(ctx, 31, 0x45DD78u);
    ctx->pc = 0x45DD74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DD70u;
    // 0x45dd74: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x45DD70u, 0x45DD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DD78u;
label_45dd78:
    // 0x45dd78: 0xc0daa2c  jal         func_36A8B0
label_45dd7c:
    if (ctx->pc == 0x45DD7Cu) {
        ctx->pc = 0x45DD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DD78u;
        // 0x45dd7c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DD80u;
        goto label_45dd80;
    }
    ctx->pc = 0x45DD78u;
    SET_GPR_U32(ctx, 31, 0x45DD80u);
    ctx->pc = 0x45DD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DD78u;
    // 0x45dd7c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36A8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36A8B0u, 0x45DD78u, 0x45DD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DD80u;
label_45dd80:
    // 0x45dd80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45dd80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45dd84:
    // 0x45dd84: 0xc117a4c  jal         func_45E930
label_45dd88:
    if (ctx->pc == 0x45DD88u) {
        ctx->pc = 0x45DD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DD84u;
        // 0x45dd88: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DD8Cu;
        goto label_45dd8c;
    }
    ctx->pc = 0x45DD84u;
    SET_GPR_U32(ctx, 31, 0x45DD8Cu);
    ctx->pc = 0x45DD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DD84u;
    // 0x45dd88: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x45DD84u, 0x45DD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DD8Cu;
label_45dd8c:
    // 0x45dd8c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x45dd8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45dd90:
    // 0x45dd90: 0x8e240028  lw          $a0, 0x28($s1)
    ctx->pc = 0x45dd90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_45dd94:
    // 0x45dd94: 0xc115d5a  jal         func_457568
label_45dd98:
    if (ctx->pc == 0x45DD98u) {
        ctx->pc = 0x45DD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DD94u;
        // 0x45dd98: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DD9Cu;
        goto label_45dd9c;
    }
    ctx->pc = 0x45DD94u;
    SET_GPR_U32(ctx, 31, 0x45DD9Cu);
    ctx->pc = 0x45DD98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DD94u;
    // 0x45dd98: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45DD94u, 0x45DD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DD9Cu;
label_45dd9c:
    // 0x45dd9c: 0xc117a02  jal         func_45E808
label_45dda0:
    if (ctx->pc == 0x45DDA0u) {
        ctx->pc = 0x45DDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DD9Cu;
        // 0x45dda0: 0xae300028  sw          $s0, 0x28($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DDA4u;
        goto label_45dda4;
    }
    ctx->pc = 0x45DD9Cu;
    SET_GPR_U32(ctx, 31, 0x45DDA4u);
    ctx->pc = 0x45DDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DD9Cu;
    // 0x45dda0: 0xae300028  sw          $s0, 0x28($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x45DD9Cu, 0x45DDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DDA4u;
label_45dda4:
    // 0x45dda4: 0xc117170  jal         func_45C5C0
label_45dda8:
    if (ctx->pc == 0x45DDA8u) {
        ctx->pc = 0x45DDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DDA4u;
        // 0x45dda8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DDACu;
        goto label_45ddac;
    }
    ctx->pc = 0x45DDA4u;
    SET_GPR_U32(ctx, 31, 0x45DDACu);
    ctx->pc = 0x45DDA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DDA4u;
    // 0x45dda8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x45DDA4u, 0x45DDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DDACu;
label_45ddac:
    // 0x45ddac: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x45ddacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45ddb0:
    // 0x45ddb0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x45ddb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45ddb4:
    // 0x45ddb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45ddb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45ddb8:
    // 0x45ddb8: 0xc115ce6  jal         func_457398
label_45ddbc:
    if (ctx->pc == 0x45DDBCu) {
        ctx->pc = 0x45DDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DDB8u;
        // 0x45ddbc: 0x24040104  addiu       $a0, $zero, 0x104 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 260));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DDC0u;
        goto label_45ddc0;
    }
    ctx->pc = 0x45DDB8u;
    SET_GPR_U32(ctx, 31, 0x45DDC0u);
    ctx->pc = 0x45DDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DDB8u;
    // 0x45ddbc: 0x24040104  addiu       $a0, $zero, 0x104 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 260));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x45DDB8u, 0x45DDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DDC0u;
label_45ddc0:
    // 0x45ddc0: 0xc0d3bae  jal         func_34EEB8
label_45ddc4:
    if (ctx->pc == 0x45DDC4u) {
        ctx->pc = 0x45DDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DDC0u;
        // 0x45ddc4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DDC8u;
        goto label_45ddc8;
    }
    ctx->pc = 0x45DDC0u;
    SET_GPR_U32(ctx, 31, 0x45DDC8u);
    ctx->pc = 0x45DDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DDC0u;
    // 0x45ddc4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34EEB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34EEB8u, 0x45DDC0u, 0x45DDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DDC8u;
label_45ddc8:
    // 0x45ddc8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45ddc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45ddcc:
    // 0x45ddcc: 0xc117a4c  jal         func_45E930
label_45ddd0:
    if (ctx->pc == 0x45DDD0u) {
        ctx->pc = 0x45DDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DDCCu;
        // 0x45ddd0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DDD4u;
        goto label_45ddd4;
    }
    ctx->pc = 0x45DDCCu;
    SET_GPR_U32(ctx, 31, 0x45DDD4u);
    ctx->pc = 0x45DDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DDCCu;
    // 0x45ddd0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x45DDCCu, 0x45DDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DDD4u;
label_45ddd4:
    // 0x45ddd4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x45ddd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45ddd8:
    // 0x45ddd8: 0x8e24002c  lw          $a0, 0x2C($s1)
    ctx->pc = 0x45ddd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_45dddc:
    // 0x45dddc: 0xc115d5a  jal         func_457568
label_45dde0:
    if (ctx->pc == 0x45DDE0u) {
        ctx->pc = 0x45DDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DDDCu;
        // 0x45dde0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DDE4u;
        goto label_45dde4;
    }
    ctx->pc = 0x45DDDCu;
    SET_GPR_U32(ctx, 31, 0x45DDE4u);
    ctx->pc = 0x45DDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DDDCu;
    // 0x45dde0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45DDDCu, 0x45DDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DDE4u;
label_45dde4:
    // 0x45dde4: 0xc117a02  jal         func_45E808
label_45dde8:
    if (ctx->pc == 0x45DDE8u) {
        ctx->pc = 0x45DDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DDE4u;
        // 0x45dde8: 0xae30002c  sw          $s0, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DDECu;
        goto label_45ddec;
    }
    ctx->pc = 0x45DDE4u;
    SET_GPR_U32(ctx, 31, 0x45DDECu);
    ctx->pc = 0x45DDE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DDE4u;
    // 0x45dde8: 0xae30002c  sw          $s0, 0x2C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x45DDE4u, 0x45DDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DDECu;
label_45ddec:
    // 0x45ddec: 0xc117170  jal         func_45C5C0
label_45ddf0:
    if (ctx->pc == 0x45DDF0u) {
        ctx->pc = 0x45DDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DDECu;
        // 0x45ddf0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DDF4u;
        goto label_45ddf4;
    }
    ctx->pc = 0x45DDECu;
    SET_GPR_U32(ctx, 31, 0x45DDF4u);
    ctx->pc = 0x45DDF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DDECu;
    // 0x45ddf0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x45DDECu, 0x45DDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DDF4u;
label_45ddf4:
    // 0x45ddf4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x45ddf4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45ddf8:
    // 0x45ddf8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x45ddf8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45ddfc:
    // 0x45ddfc: 0x240400d4  addiu       $a0, $zero, 0xD4
    ctx->pc = 0x45ddfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
label_45de00:
    // 0x45de00: 0xc115ce6  jal         func_457398
label_45de04:
    if (ctx->pc == 0x45DE04u) {
        ctx->pc = 0x45DE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DE00u;
        // 0x45de04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DE08u;
        goto label_45de08;
    }
    ctx->pc = 0x45DE00u;
    SET_GPR_U32(ctx, 31, 0x45DE08u);
    ctx->pc = 0x45DE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DE00u;
    // 0x45de04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x45DE00u, 0x45DE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DE08u;
label_45de08:
    // 0x45de08: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x45de08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_45de0c:
    // 0x45de0c: 0xc0d7136  jal         func_35C4D8
label_45de10:
    if (ctx->pc == 0x45DE10u) {
        ctx->pc = 0x45DE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DE0Cu;
        // 0x45de10: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DE14u;
        goto label_45de14;
    }
    ctx->pc = 0x45DE0Cu;
    SET_GPR_U32(ctx, 31, 0x45DE14u);
    ctx->pc = 0x45DE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DE0Cu;
    // 0x45de10: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35C4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35C4D8u, 0x45DE0Cu, 0x45DE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DE14u;
label_45de14:
    // 0x45de14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45de14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45de18:
    // 0x45de18: 0xc117a4c  jal         func_45E930
label_45de1c:
    if (ctx->pc == 0x45DE1Cu) {
        ctx->pc = 0x45DE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DE18u;
        // 0x45de1c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DE20u;
        goto label_45de20;
    }
    ctx->pc = 0x45DE18u;
    SET_GPR_U32(ctx, 31, 0x45DE20u);
    ctx->pc = 0x45DE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DE18u;
    // 0x45de1c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x45DE18u, 0x45DE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DE20u;
label_45de20:
    // 0x45de20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x45de20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45de24:
    // 0x45de24: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x45de24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_45de28:
    // 0x45de28: 0xc115d5a  jal         func_457568
label_45de2c:
    if (ctx->pc == 0x45DE2Cu) {
        ctx->pc = 0x45DE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DE28u;
        // 0x45de2c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DE30u;
        goto label_45de30;
    }
    ctx->pc = 0x45DE28u;
    SET_GPR_U32(ctx, 31, 0x45DE30u);
    ctx->pc = 0x45DE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DE28u;
    // 0x45de2c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45DE28u, 0x45DE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DE30u;
label_45de30:
    // 0x45de30: 0xc117a02  jal         func_45E808
label_45de34:
    if (ctx->pc == 0x45DE34u) {
        ctx->pc = 0x45DE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DE30u;
        // 0x45de34: 0xae300010  sw          $s0, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DE38u;
        goto label_45de38;
    }
    ctx->pc = 0x45DE30u;
    SET_GPR_U32(ctx, 31, 0x45DE38u);
    ctx->pc = 0x45DE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DE30u;
    // 0x45de34: 0xae300010  sw          $s0, 0x10($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x45DE30u, 0x45DE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DE38u;
label_45de38:
    // 0x45de38: 0xc117170  jal         func_45C5C0
label_45de3c:
    if (ctx->pc == 0x45DE3Cu) {
        ctx->pc = 0x45DE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DE38u;
        // 0x45de3c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DE40u;
        goto label_45de40;
    }
    ctx->pc = 0x45DE38u;
    SET_GPR_U32(ctx, 31, 0x45DE40u);
    ctx->pc = 0x45DE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DE38u;
    // 0x45de3c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x45DE38u, 0x45DE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DE40u;
label_45de40:
    // 0x45de40: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x45de40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45de44:
    // 0x45de44: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x45de44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45de48:
    // 0x45de48: 0x2404018c  addiu       $a0, $zero, 0x18C
    ctx->pc = 0x45de48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 396));
label_45de4c:
    // 0x45de4c: 0xc115ce6  jal         func_457398
label_45de50:
    if (ctx->pc == 0x45DE50u) {
        ctx->pc = 0x45DE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DE4Cu;
        // 0x45de50: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DE54u;
        goto label_45de54;
    }
    ctx->pc = 0x45DE4Cu;
    SET_GPR_U32(ctx, 31, 0x45DE54u);
    ctx->pc = 0x45DE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DE4Cu;
    // 0x45de50: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x45DE4Cu, 0x45DE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DE54u;
label_45de54:
    // 0x45de54: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x45de54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45de58:
    // 0x45de58: 0xc0d91de  jal         func_364778
label_45de5c:
    if (ctx->pc == 0x45DE5Cu) {
        ctx->pc = 0x45DE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DE58u;
        // 0x45de5c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DE60u;
        goto label_45de60;
    }
    ctx->pc = 0x45DE58u;
    SET_GPR_U32(ctx, 31, 0x45DE60u);
    ctx->pc = 0x45DE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DE58u;
    // 0x45de5c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x364778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x364778u, 0x45DE58u, 0x45DE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DE60u;
label_45de60:
    // 0x45de60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45de60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45de64:
    // 0x45de64: 0xc117a4c  jal         func_45E930
label_45de68:
    if (ctx->pc == 0x45DE68u) {
        ctx->pc = 0x45DE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DE64u;
        // 0x45de68: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DE6Cu;
        goto label_45de6c;
    }
    ctx->pc = 0x45DE64u;
    SET_GPR_U32(ctx, 31, 0x45DE6Cu);
    ctx->pc = 0x45DE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DE64u;
    // 0x45de68: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x45DE64u, 0x45DE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DE6Cu;
label_45de6c:
    // 0x45de6c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x45de6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45de70:
    // 0x45de70: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x45de70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_45de74:
    // 0x45de74: 0xc115d5a  jal         func_457568
label_45de78:
    if (ctx->pc == 0x45DE78u) {
        ctx->pc = 0x45DE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DE74u;
        // 0x45de78: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DE7Cu;
        goto label_45de7c;
    }
    ctx->pc = 0x45DE74u;
    SET_GPR_U32(ctx, 31, 0x45DE7Cu);
    ctx->pc = 0x45DE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DE74u;
    // 0x45de78: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45DE74u, 0x45DE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DE7Cu;
label_45de7c:
    // 0x45de7c: 0xc117a02  jal         func_45E808
label_45de80:
    if (ctx->pc == 0x45DE80u) {
        ctx->pc = 0x45DE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DE7Cu;
        // 0x45de80: 0xae300018  sw          $s0, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DE84u;
        goto label_45de84;
    }
    ctx->pc = 0x45DE7Cu;
    SET_GPR_U32(ctx, 31, 0x45DE84u);
    ctx->pc = 0x45DE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DE7Cu;
    // 0x45de80: 0xae300018  sw          $s0, 0x18($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x45DE7Cu, 0x45DE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DE84u;
label_45de84:
    // 0x45de84: 0xc117170  jal         func_45C5C0
label_45de88:
    if (ctx->pc == 0x45DE88u) {
        ctx->pc = 0x45DE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DE84u;
        // 0x45de88: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DE8Cu;
        goto label_45de8c;
    }
    ctx->pc = 0x45DE84u;
    SET_GPR_U32(ctx, 31, 0x45DE8Cu);
    ctx->pc = 0x45DE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DE84u;
    // 0x45de88: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x45DE84u, 0x45DE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DE8Cu;
label_45de8c:
    // 0x45de8c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x45de8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45de90:
    // 0x45de90: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x45de90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45de94:
    // 0x45de94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45de94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45de98:
    // 0x45de98: 0xc115ce6  jal         func_457398
label_45de9c:
    if (ctx->pc == 0x45DE9Cu) {
        ctx->pc = 0x45DE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DE98u;
        // 0x45de9c: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DEA0u;
        goto label_45dea0;
    }
    ctx->pc = 0x45DE98u;
    SET_GPR_U32(ctx, 31, 0x45DEA0u);
    ctx->pc = 0x45DE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DE98u;
    // 0x45de9c: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x45DE98u, 0x45DEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DEA0u;
label_45dea0:
    // 0x45dea0: 0xc0d227c  jal         func_3489F0
label_45dea4:
    if (ctx->pc == 0x45DEA4u) {
        ctx->pc = 0x45DEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DEA0u;
        // 0x45dea4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DEA8u;
        goto label_45dea8;
    }
    ctx->pc = 0x45DEA0u;
    SET_GPR_U32(ctx, 31, 0x45DEA8u);
    ctx->pc = 0x45DEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DEA0u;
    // 0x45dea4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3489F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3489F0u, 0x45DEA0u, 0x45DEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DEA8u;
label_45dea8:
    // 0x45dea8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45dea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45deac:
    // 0x45deac: 0xc117a4c  jal         func_45E930
label_45deb0:
    if (ctx->pc == 0x45DEB0u) {
        ctx->pc = 0x45DEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DEACu;
        // 0x45deb0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DEB4u;
        goto label_45deb4;
    }
    ctx->pc = 0x45DEACu;
    SET_GPR_U32(ctx, 31, 0x45DEB4u);
    ctx->pc = 0x45DEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DEACu;
    // 0x45deb0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x45DEACu, 0x45DEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DEB4u;
label_45deb4:
    // 0x45deb4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x45deb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45deb8:
    // 0x45deb8: 0x8e240030  lw          $a0, 0x30($s1)
    ctx->pc = 0x45deb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_45debc:
    // 0x45debc: 0xc115d5a  jal         func_457568
label_45dec0:
    if (ctx->pc == 0x45DEC0u) {
        ctx->pc = 0x45DEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DEBCu;
        // 0x45dec0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DEC4u;
        goto label_45dec4;
    }
    ctx->pc = 0x45DEBCu;
    SET_GPR_U32(ctx, 31, 0x45DEC4u);
    ctx->pc = 0x45DEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DEBCu;
    // 0x45dec0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45DEBCu, 0x45DEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DEC4u;
label_45dec4:
    // 0x45dec4: 0xc117a02  jal         func_45E808
label_45dec8:
    if (ctx->pc == 0x45DEC8u) {
        ctx->pc = 0x45DEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DEC4u;
        // 0x45dec8: 0xae300030  sw          $s0, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DECCu;
        goto label_45decc;
    }
    ctx->pc = 0x45DEC4u;
    SET_GPR_U32(ctx, 31, 0x45DECCu);
    ctx->pc = 0x45DEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DEC4u;
    // 0x45dec8: 0xae300030  sw          $s0, 0x30($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x45DEC4u, 0x45DECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DECCu;
label_45decc:
    // 0x45decc: 0xc117170  jal         func_45C5C0
label_45ded0:
    if (ctx->pc == 0x45DED0u) {
        ctx->pc = 0x45DED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DECCu;
        // 0x45ded0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DED4u;
        goto label_45ded4;
    }
    ctx->pc = 0x45DECCu;
    SET_GPR_U32(ctx, 31, 0x45DED4u);
    ctx->pc = 0x45DED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DECCu;
    // 0x45ded0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x45DECCu, 0x45DED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DED4u;
label_45ded4:
    // 0x45ded4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x45ded4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45ded8:
    // 0x45ded8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x45ded8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45dedc:
    // 0x45dedc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45dedcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45dee0:
    // 0x45dee0: 0xc115ce6  jal         func_457398
label_45dee4:
    if (ctx->pc == 0x45DEE4u) {
        ctx->pc = 0x45DEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DEE0u;
        // 0x45dee4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DEE8u;
        goto label_45dee8;
    }
    ctx->pc = 0x45DEE0u;
    SET_GPR_U32(ctx, 31, 0x45DEE8u);
    ctx->pc = 0x45DEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DEE0u;
    // 0x45dee4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x45DEE0u, 0x45DEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DEE8u;
label_45dee8:
    // 0x45dee8: 0xc0d6c2e  jal         func_35B0B8
label_45deec:
    if (ctx->pc == 0x45DEECu) {
        ctx->pc = 0x45DEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DEE8u;
        // 0x45deec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DEF0u;
        goto label_45def0;
    }
    ctx->pc = 0x45DEE8u;
    SET_GPR_U32(ctx, 31, 0x45DEF0u);
    ctx->pc = 0x45DEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DEE8u;
    // 0x45deec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35B0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35B0B8u, 0x45DEE8u, 0x45DEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DEF0u;
label_45def0:
    // 0x45def0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45def0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45def4:
    // 0x45def4: 0xc117a4c  jal         func_45E930
label_45def8:
    if (ctx->pc == 0x45DEF8u) {
        ctx->pc = 0x45DEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DEF4u;
        // 0x45def8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DEFCu;
        goto label_45defc;
    }
    ctx->pc = 0x45DEF4u;
    SET_GPR_U32(ctx, 31, 0x45DEFCu);
    ctx->pc = 0x45DEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DEF4u;
    // 0x45def8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x45DEF4u, 0x45DEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DEFCu;
label_45defc:
    // 0x45defc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x45defcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45df00:
    // 0x45df00: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x45df00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_45df04:
    // 0x45df04: 0xc115d5a  jal         func_457568
label_45df08:
    if (ctx->pc == 0x45DF08u) {
        ctx->pc = 0x45DF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DF04u;
        // 0x45df08: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DF0Cu;
        goto label_45df0c;
    }
    ctx->pc = 0x45DF04u;
    SET_GPR_U32(ctx, 31, 0x45DF0Cu);
    ctx->pc = 0x45DF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DF04u;
    // 0x45df08: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45DF04u, 0x45DF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DF0Cu;
label_45df0c:
    // 0x45df0c: 0xae300020  sw          $s0, 0x20($s1)
    ctx->pc = 0x45df0cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 16));
label_45df10:
    // 0x45df10: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x45df10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_45df14:
    // 0x45df14: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x45df14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_45df18:
    // 0x45df18: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x45df18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_45df1c:
    // 0x45df1c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x45df1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_45df20:
    // 0x45df20: 0x3e00008  jr          $ra
label_45df24:
    if (ctx->pc == 0x45DF24u) {
        ctx->pc = 0x45DF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DF20u;
        // 0x45df24: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DF28u;
        goto label_45df28;
    }
    ctx->pc = 0x45DF20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45DF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DF20u;
        // 0x45df24: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45DF20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45DF28u;
label_45df28:
    // 0x45df28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x45df28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_45df2c:
    // 0x45df2c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x45df2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_45df30:
    // 0x45df30: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x45df30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_45df34:
    // 0x45df34: 0x24425e98  addiu       $v0, $v0, 0x5E98
    ctx->pc = 0x45df34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24216));
label_45df38:
    // 0x45df38: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x45df38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_45df3c:
    // 0x45df3c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x45df3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_45df40:
    // 0x45df40: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x45df40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_45df44:
    // 0x45df44: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x45df44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_45df48:
    // 0x45df48: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x45df48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_45df4c:
    // 0x45df4c: 0x8e060020  lw          $a2, 0x20($s0)
    ctx->pc = 0x45df4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_45df50:
    // 0x45df50: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x45df50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_45df54:
    // 0x45df54: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x45df54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_45df58:
    // 0x45df58: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x45df58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_45df5c:
    // 0x45df5c: 0x60f809  jalr        $v1
label_45df60:
    if (ctx->pc == 0x45DF60u) {
        ctx->pc = 0x45DF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DF5Cu;
        // 0x45df60: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DF64u;
        goto label_45df64;
    }
    ctx->pc = 0x45DF5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45DF64u);
        ctx->pc = 0x45DF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DF5Cu;
        // 0x45df60: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45DF5Cu, 0x45DF64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45DF64u;
label_45df64:
    // 0x45df64: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x45df64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_45df68:
    // 0x45df68: 0xc115d5a  jal         func_457568
label_45df6c:
    if (ctx->pc == 0x45DF6Cu) {
        ctx->pc = 0x45DF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DF68u;
        // 0x45df6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DF70u;
        goto label_45df70;
    }
    ctx->pc = 0x45DF68u;
    SET_GPR_U32(ctx, 31, 0x45DF70u);
    ctx->pc = 0x45DF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DF68u;
    // 0x45df6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45DF68u, 0x45DF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DF70u;
label_45df70:
    // 0x45df70: 0x8e040030  lw          $a0, 0x30($s0)
    ctx->pc = 0x45df70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_45df74:
    // 0x45df74: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45df74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45df78:
    // 0x45df78: 0xc115d5a  jal         func_457568
label_45df7c:
    if (ctx->pc == 0x45DF7Cu) {
        ctx->pc = 0x45DF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DF78u;
        // 0x45df7c: 0xae000020  sw          $zero, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DF80u;
        goto label_45df80;
    }
    ctx->pc = 0x45DF78u;
    SET_GPR_U32(ctx, 31, 0x45DF80u);
    ctx->pc = 0x45DF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DF78u;
    // 0x45df7c: 0xae000020  sw          $zero, 0x20($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45DF78u, 0x45DF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DF80u;
label_45df80:
    // 0x45df80: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x45df80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_45df84:
    // 0x45df84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45df84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45df88:
    // 0x45df88: 0xc115d5a  jal         func_457568
label_45df8c:
    if (ctx->pc == 0x45DF8Cu) {
        ctx->pc = 0x45DF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DF88u;
        // 0x45df8c: 0xae000030  sw          $zero, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DF90u;
        goto label_45df90;
    }
    ctx->pc = 0x45DF88u;
    SET_GPR_U32(ctx, 31, 0x45DF90u);
    ctx->pc = 0x45DF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DF88u;
    // 0x45df8c: 0xae000030  sw          $zero, 0x30($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45DF88u, 0x45DF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DF90u;
label_45df90:
    // 0x45df90: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x45df90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_45df94:
    // 0x45df94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45df94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45df98:
    // 0x45df98: 0xc115d5a  jal         func_457568
label_45df9c:
    if (ctx->pc == 0x45DF9Cu) {
        ctx->pc = 0x45DF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DF98u;
        // 0x45df9c: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DFA0u;
        goto label_45dfa0;
    }
    ctx->pc = 0x45DF98u;
    SET_GPR_U32(ctx, 31, 0x45DFA0u);
    ctx->pc = 0x45DF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DF98u;
    // 0x45df9c: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45DF98u, 0x45DFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DFA0u;
label_45dfa0:
    // 0x45dfa0: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x45dfa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_45dfa4:
    // 0x45dfa4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45dfa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45dfa8:
    // 0x45dfa8: 0xc115d5a  jal         func_457568
label_45dfac:
    if (ctx->pc == 0x45DFACu) {
        ctx->pc = 0x45DFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DFA8u;
        // 0x45dfac: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DFB0u;
        goto label_45dfb0;
    }
    ctx->pc = 0x45DFA8u;
    SET_GPR_U32(ctx, 31, 0x45DFB0u);
    ctx->pc = 0x45DFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DFA8u;
    // 0x45dfac: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45DFA8u, 0x45DFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DFB0u;
label_45dfb0:
    // 0x45dfb0: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x45dfb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_45dfb4:
    // 0x45dfb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45dfb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45dfb8:
    // 0x45dfb8: 0xc115d5a  jal         func_457568
label_45dfbc:
    if (ctx->pc == 0x45DFBCu) {
        ctx->pc = 0x45DFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DFB8u;
        // 0x45dfbc: 0xae00002c  sw          $zero, 0x2C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DFC0u;
        goto label_45dfc0;
    }
    ctx->pc = 0x45DFB8u;
    SET_GPR_U32(ctx, 31, 0x45DFC0u);
    ctx->pc = 0x45DFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DFB8u;
    // 0x45dfbc: 0xae00002c  sw          $zero, 0x2C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45DFB8u, 0x45DFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DFC0u;
label_45dfc0:
    // 0x45dfc0: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x45dfc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_45dfc4:
    // 0x45dfc4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45dfc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45dfc8:
    // 0x45dfc8: 0xc115d5a  jal         func_457568
label_45dfcc:
    if (ctx->pc == 0x45DFCCu) {
        ctx->pc = 0x45DFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DFC8u;
        // 0x45dfcc: 0xae000028  sw          $zero, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DFD0u;
        goto label_45dfd0;
    }
    ctx->pc = 0x45DFC8u;
    SET_GPR_U32(ctx, 31, 0x45DFD0u);
    ctx->pc = 0x45DFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DFC8u;
    // 0x45dfcc: 0xae000028  sw          $zero, 0x28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45DFC8u, 0x45DFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DFD0u;
label_45dfd0:
    // 0x45dfd0: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x45dfd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_45dfd4:
    // 0x45dfd4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45dfd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45dfd8:
    // 0x45dfd8: 0xc115d5a  jal         func_457568
label_45dfdc:
    if (ctx->pc == 0x45DFDCu) {
        ctx->pc = 0x45DFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DFD8u;
        // 0x45dfdc: 0xae00001c  sw          $zero, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DFE0u;
        goto label_45dfe0;
    }
    ctx->pc = 0x45DFD8u;
    SET_GPR_U32(ctx, 31, 0x45DFE0u);
    ctx->pc = 0x45DFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DFD8u;
    // 0x45dfdc: 0xae00001c  sw          $zero, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45DFD8u, 0x45DFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DFE0u;
label_45dfe0:
    // 0x45dfe0: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x45dfe0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_45dfe4:
    // 0x45dfe4: 0xc0fac4c  jal         func_3EB130
label_45dfe8:
    if (ctx->pc == 0x45DFE8u) {
        ctx->pc = 0x45DFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DFE4u;
        // 0x45dfe8: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DFECu;
        goto label_45dfec;
    }
    ctx->pc = 0x45DFE4u;
    SET_GPR_U32(ctx, 31, 0x45DFECu);
    ctx->pc = 0x45DFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DFE4u;
    // 0x45dfe8: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EB130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EB130u, 0x45DFE4u, 0x45DFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DFECu;
label_45dfec:
    // 0x45dfec: 0xc0d5af0  jal         func_356BC0
label_45dff0:
    if (ctx->pc == 0x45DFF0u) {
        ctx->pc = 0x45DFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DFECu;
        // 0x45dff0: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DFF4u;
        goto label_45dff4;
    }
    ctx->pc = 0x45DFECu;
    SET_GPR_U32(ctx, 31, 0x45DFF4u);
    ctx->pc = 0x45DFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DFECu;
    // 0x45dff0: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x356BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x356BC0u, 0x45DFECu, 0x45DFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DFF4u;
label_45dff4:
    // 0x45dff4: 0xc0d86a0  jal         func_361A80
label_45dff8:
    if (ctx->pc == 0x45DFF8u) {
        ctx->pc = 0x45DFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DFF4u;
        // 0x45dff8: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DFFCu;
        goto label_45dffc;
    }
    ctx->pc = 0x45DFF4u;
    SET_GPR_U32(ctx, 31, 0x45DFFCu);
    ctx->pc = 0x45DFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DFF4u;
    // 0x45dff8: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x361A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x361A80u, 0x45DFF4u, 0x45DFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DFFCu;
label_45dffc:
    // 0x45dffc: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x45dffcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_45e000:
    // 0x45e000: 0xc115d5a  jal         func_457568
label_45e004:
    if (ctx->pc == 0x45E004u) {
        ctx->pc = 0x45E004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E000u;
        // 0x45e004: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E008u;
        goto label_45e008;
    }
    ctx->pc = 0x45E000u;
    SET_GPR_U32(ctx, 31, 0x45E008u);
    ctx->pc = 0x45E004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E000u;
    // 0x45e004: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45E000u, 0x45E008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E008u;
label_45e008:
    // 0x45e008: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x45e008u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_45e00c:
    // 0x45e00c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45e00cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45e010:
    // 0x45e010: 0xc115d5a  jal         func_457568
label_45e014:
    if (ctx->pc == 0x45E014u) {
        ctx->pc = 0x45E014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E010u;
        // 0x45e014: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E018u;
        goto label_45e018;
    }
    ctx->pc = 0x45E010u;
    SET_GPR_U32(ctx, 31, 0x45E018u);
    ctx->pc = 0x45E014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E010u;
    // 0x45e014: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45E010u, 0x45E018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E018u;
label_45e018:
    // 0x45e018: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x45e018u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_45e01c:
    // 0x45e01c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x45e01cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_45e020:
    // 0x45e020: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x45e020u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_45e024:
    // 0x45e024: 0x8f8320f0  lw          $v1, 0x20F0($gp)
    ctx->pc = 0x45e024u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_45e028:
    // 0x45e028: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x45e028u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_45e02c:
    // 0x45e02c: 0x2462000c  addiu       $v0, $v1, 0xC
    ctx->pc = 0x45e02cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
label_45e030:
    // 0x45e030: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x45e030u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_45e034:
    // 0x45e034: 0xc11703a  jal         func_45C0E8
label_45e038:
    if (ctx->pc == 0x45E038u) {
        ctx->pc = 0x45E038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E034u;
        // 0x45e038: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E03Cu;
        goto label_45e03c;
    }
    ctx->pc = 0x45E034u;
    SET_GPR_U32(ctx, 31, 0x45E03Cu);
    ctx->pc = 0x45E038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E034u;
    // 0x45e038: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x45E034u, 0x45E03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E03Cu;
label_45e03c:
    // 0x45e03c: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x45e03cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_45e040:
    // 0x45e040: 0xc115d5a  jal         func_457568
label_45e044:
    if (ctx->pc == 0x45E044u) {
        ctx->pc = 0x45E044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E040u;
        // 0x45e044: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E048u;
        goto label_45e048;
    }
    ctx->pc = 0x45E040u;
    SET_GPR_U32(ctx, 31, 0x45E048u);
    ctx->pc = 0x45E044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E040u;
    // 0x45e044: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45E040u, 0x45E048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E048u;
label_45e048:
    // 0x45e048: 0x8e040030  lw          $a0, 0x30($s0)
    ctx->pc = 0x45e048u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_45e04c:
    // 0x45e04c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_45e050:
    if (ctx->pc == 0x45E050u) {
        ctx->pc = 0x45E050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E04Cu;
        // 0x45e050: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E054u;
        goto label_45e054;
    }
    ctx->pc = 0x45E04Cu;
    {
        const bool branch_taken_0x45e04c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x45E050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E04Cu;
        // 0x45e050: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45e04c) {
            ctx->pc = 0x45E05Cu;
            goto label_45e05c;
        }
    }
    ctx->pc = 0x45E054u;
label_45e054:
    // 0x45e054: 0xc115d3c  jal         func_4574F0
label_45e058:
    if (ctx->pc == 0x45E058u) {
        ctx->pc = 0x45E05Cu;
        goto label_45e05c;
    }
    ctx->pc = 0x45E054u;
    SET_GPR_U32(ctx, 31, 0x45E05Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45E054u, 0x45E05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E05Cu;
label_45e05c:
    // 0x45e05c: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x45e05cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_45e060:
    // 0x45e060: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_45e064:
    if (ctx->pc == 0x45E064u) {
        ctx->pc = 0x45E064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E060u;
        // 0x45e064: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E068u;
        goto label_45e068;
    }
    ctx->pc = 0x45E060u;
    {
        const bool branch_taken_0x45e060 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x45e060) {
            ctx->pc = 0x45E064u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45E060u;
            // 0x45e064: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45E074u;
            goto label_45e074;
        }
    }
    ctx->pc = 0x45E068u;
label_45e068:
    // 0x45e068: 0xc115d3c  jal         func_4574F0
label_45e06c:
    if (ctx->pc == 0x45E06Cu) {
        ctx->pc = 0x45E070u;
        goto label_45e070;
    }
    ctx->pc = 0x45E068u;
    SET_GPR_U32(ctx, 31, 0x45E070u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45E068u, 0x45E070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E070u;
label_45e070:
    // 0x45e070: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x45e070u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_45e074:
    // 0x45e074: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_45e078:
    if (ctx->pc == 0x45E078u) {
        ctx->pc = 0x45E078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E074u;
        // 0x45e078: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E07Cu;
        goto label_45e07c;
    }
    ctx->pc = 0x45E074u;
    {
        const bool branch_taken_0x45e074 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x45e074) {
            ctx->pc = 0x45E078u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45E074u;
            // 0x45e078: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45E088u;
            goto label_45e088;
        }
    }
    ctx->pc = 0x45E07Cu;
label_45e07c:
    // 0x45e07c: 0xc115d3c  jal         func_4574F0
label_45e080:
    if (ctx->pc == 0x45E080u) {
        ctx->pc = 0x45E084u;
        goto label_45e084;
    }
    ctx->pc = 0x45E07Cu;
    SET_GPR_U32(ctx, 31, 0x45E084u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45E07Cu, 0x45E084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E084u;
label_45e084:
    // 0x45e084: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x45e084u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_45e088:
    // 0x45e088: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_45e08c:
    if (ctx->pc == 0x45E08Cu) {
        ctx->pc = 0x45E08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E088u;
        // 0x45e08c: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E090u;
        goto label_45e090;
    }
    ctx->pc = 0x45E088u;
    {
        const bool branch_taken_0x45e088 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x45e088) {
            ctx->pc = 0x45E08Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45E088u;
            // 0x45e08c: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45E09Cu;
            goto label_45e09c;
        }
    }
    ctx->pc = 0x45E090u;
label_45e090:
    // 0x45e090: 0xc115d3c  jal         func_4574F0
label_45e094:
    if (ctx->pc == 0x45E094u) {
        ctx->pc = 0x45E098u;
        goto label_45e098;
    }
    ctx->pc = 0x45E090u;
    SET_GPR_U32(ctx, 31, 0x45E098u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45E090u, 0x45E098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E098u;
label_45e098:
    // 0x45e098: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x45e098u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_45e09c:
    // 0x45e09c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_45e0a0:
    if (ctx->pc == 0x45E0A0u) {
        ctx->pc = 0x45E0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E09Cu;
        // 0x45e0a0: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E0A4u;
        goto label_45e0a4;
    }
    ctx->pc = 0x45E09Cu;
    {
        const bool branch_taken_0x45e09c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x45e09c) {
            ctx->pc = 0x45E0A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45E09Cu;
            // 0x45e0a0: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45E0B0u;
            goto label_45e0b0;
        }
    }
    ctx->pc = 0x45E0A4u;
label_45e0a4:
    // 0x45e0a4: 0xc115d3c  jal         func_4574F0
label_45e0a8:
    if (ctx->pc == 0x45E0A8u) {
        ctx->pc = 0x45E0ACu;
        goto label_45e0ac;
    }
    ctx->pc = 0x45E0A4u;
    SET_GPR_U32(ctx, 31, 0x45E0ACu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45E0A4u, 0x45E0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E0ACu;
label_45e0ac:
    // 0x45e0ac: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x45e0acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_45e0b0:
    // 0x45e0b0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_45e0b4:
    if (ctx->pc == 0x45E0B4u) {
        ctx->pc = 0x45E0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E0B0u;
        // 0x45e0b4: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E0B8u;
        goto label_45e0b8;
    }
    ctx->pc = 0x45E0B0u;
    {
        const bool branch_taken_0x45e0b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x45e0b0) {
            ctx->pc = 0x45E0B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45E0B0u;
            // 0x45e0b4: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45E0C4u;
            goto label_45e0c4;
        }
    }
    ctx->pc = 0x45E0B8u;
label_45e0b8:
    // 0x45e0b8: 0xc115d3c  jal         func_4574F0
label_45e0bc:
    if (ctx->pc == 0x45E0BCu) {
        ctx->pc = 0x45E0C0u;
        goto label_45e0c0;
    }
    ctx->pc = 0x45E0B8u;
    SET_GPR_U32(ctx, 31, 0x45E0C0u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45E0B8u, 0x45E0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E0C0u;
label_45e0c0:
    // 0x45e0c0: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x45e0c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_45e0c4:
    // 0x45e0c4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_45e0c8:
    if (ctx->pc == 0x45E0C8u) {
        ctx->pc = 0x45E0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E0C4u;
        // 0x45e0c8: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E0CCu;
        goto label_45e0cc;
    }
    ctx->pc = 0x45E0C4u;
    {
        const bool branch_taken_0x45e0c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x45e0c4) {
            ctx->pc = 0x45E0C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45E0C4u;
            // 0x45e0c8: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45E0D8u;
            goto label_45e0d8;
        }
    }
    ctx->pc = 0x45E0CCu;
label_45e0cc:
    // 0x45e0cc: 0xc115d3c  jal         func_4574F0
label_45e0d0:
    if (ctx->pc == 0x45E0D0u) {
        ctx->pc = 0x45E0D4u;
        goto label_45e0d4;
    }
    ctx->pc = 0x45E0CCu;
    SET_GPR_U32(ctx, 31, 0x45E0D4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45E0CCu, 0x45E0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E0D4u;
label_45e0d4:
    // 0x45e0d4: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x45e0d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_45e0d8:
    // 0x45e0d8: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_45e0dc:
    if (ctx->pc == 0x45E0DCu) {
        ctx->pc = 0x45E0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E0D8u;
        // 0x45e0dc: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E0E0u;
        goto label_45e0e0;
    }
    ctx->pc = 0x45E0D8u;
    {
        const bool branch_taken_0x45e0d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x45e0d8) {
            ctx->pc = 0x45E0DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45E0D8u;
            // 0x45e0dc: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45E0ECu;
            goto label_45e0ec;
        }
    }
    ctx->pc = 0x45E0E0u;
label_45e0e0:
    // 0x45e0e0: 0xc115d3c  jal         func_4574F0
label_45e0e4:
    if (ctx->pc == 0x45E0E4u) {
        ctx->pc = 0x45E0E8u;
        goto label_45e0e8;
    }
    ctx->pc = 0x45E0E0u;
    SET_GPR_U32(ctx, 31, 0x45E0E8u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45E0E0u, 0x45E0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E0E8u;
label_45e0e8:
    // 0x45e0e8: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x45e0e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_45e0ec:
    // 0x45e0ec: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_45e0f0:
    if (ctx->pc == 0x45E0F0u) {
        ctx->pc = 0x45E0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E0ECu;
        // 0x45e0f0: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E0F4u;
        goto label_45e0f4;
    }
    ctx->pc = 0x45E0ECu;
    {
        const bool branch_taken_0x45e0ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x45e0ec) {
            ctx->pc = 0x45E0F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45E0ECu;
            // 0x45e0f0: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45E100u;
            goto label_45e100;
        }
    }
    ctx->pc = 0x45E0F4u;
label_45e0f4:
    // 0x45e0f4: 0xc115d3c  jal         func_4574F0
label_45e0f8:
    if (ctx->pc == 0x45E0F8u) {
        ctx->pc = 0x45E0FCu;
        goto label_45e0fc;
    }
    ctx->pc = 0x45E0F4u;
    SET_GPR_U32(ctx, 31, 0x45E0FCu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45E0F4u, 0x45E0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E0FCu;
label_45e0fc:
    // 0x45e0fc: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x45e0fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_45e100:
    // 0x45e100: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_45e104:
    if (ctx->pc == 0x45E104u) {
        ctx->pc = 0x45E104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E100u;
        // 0x45e104: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E108u;
        goto label_45e108;
    }
    ctx->pc = 0x45E100u;
    {
        const bool branch_taken_0x45e100 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x45e100) {
            ctx->pc = 0x45E104u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45E100u;
            // 0x45e104: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45E114u;
            goto label_45e114;
        }
    }
    ctx->pc = 0x45E108u;
label_45e108:
    // 0x45e108: 0xc115d3c  jal         func_4574F0
label_45e10c:
    if (ctx->pc == 0x45E10Cu) {
        ctx->pc = 0x45E110u;
        goto label_45e110;
    }
    ctx->pc = 0x45E108u;
    SET_GPR_U32(ctx, 31, 0x45E110u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45E108u, 0x45E110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E110u;
label_45e110:
    // 0x45e110: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x45e110u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_45e114:
    // 0x45e114: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_45e118:
    if (ctx->pc == 0x45E118u) {
        ctx->pc = 0x45E118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E114u;
        // 0x45e118: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E11Cu;
        goto label_45e11c;
    }
    ctx->pc = 0x45E114u;
    {
        const bool branch_taken_0x45e114 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x45e114) {
            ctx->pc = 0x45E118u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45E114u;
            // 0x45e118: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45E128u;
            goto label_45e128;
        }
    }
    ctx->pc = 0x45E11Cu;
label_45e11c:
    // 0x45e11c: 0xc115d3c  jal         func_4574F0
label_45e120:
    if (ctx->pc == 0x45E120u) {
        ctx->pc = 0x45E124u;
        goto label_45e124;
    }
    ctx->pc = 0x45E11Cu;
    SET_GPR_U32(ctx, 31, 0x45E124u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45E11Cu, 0x45E124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E124u;
label_45e124:
    // 0x45e124: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45e124u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45e128:
    // 0x45e128: 0xc115cda  jal         func_457368
label_45e12c:
    if (ctx->pc == 0x45E12Cu) {
        ctx->pc = 0x45E12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E128u;
        // 0x45e12c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E130u;
        goto label_45e130;
    }
    ctx->pc = 0x45E128u;
    SET_GPR_U32(ctx, 31, 0x45E130u);
    ctx->pc = 0x45E12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E128u;
    // 0x45e12c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x45E128u, 0x45E130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E130u;
label_45e130:
    // 0x45e130: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x45e130u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_45e134:
    // 0x45e134: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_45e138:
    if (ctx->pc == 0x45E138u) {
        ctx->pc = 0x45E138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E134u;
        // 0x45e138: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E13Cu;
        goto label_45e13c;
    }
    ctx->pc = 0x45E134u;
    {
        const bool branch_taken_0x45e134 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x45e134) {
            ctx->pc = 0x45E138u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45E134u;
            // 0x45e138: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45E148u;
            goto label_45e148;
        }
    }
    ctx->pc = 0x45E13Cu;
label_45e13c:
    // 0x45e13c: 0xc115cfa  jal         func_4573E8
label_45e140:
    if (ctx->pc == 0x45E140u) {
        ctx->pc = 0x45E140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E13Cu;
        // 0x45e140: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E144u;
        goto label_45e144;
    }
    ctx->pc = 0x45E13Cu;
    SET_GPR_U32(ctx, 31, 0x45E144u);
    ctx->pc = 0x45E140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E13Cu;
    // 0x45e140: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x45E13Cu, 0x45E144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E144u;
label_45e144:
    // 0x45e144: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x45e144u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_45e148:
    // 0x45e148: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x45e148u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45e14c:
    // 0x45e14c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x45e14cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_45e150:
    // 0x45e150: 0x3e00008  jr          $ra
label_45e154:
    if (ctx->pc == 0x45E154u) {
        ctx->pc = 0x45E154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E150u;
        // 0x45e154: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E158u;
        goto label_fallthrough_0x45e150;
    }
    ctx->pc = 0x45E150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45E154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E150u;
        // 0x45e154: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45E150u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x45e150:
    ctx->pc = 0x45E158u;
}
