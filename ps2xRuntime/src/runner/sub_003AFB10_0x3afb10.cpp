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

// Function: sub_003AFB10
// Address: 0x3afb10 - 0x3b0288
void sub_003AFB10_0x3afb10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003AFB10_0x3afb10");
#endif

    switch (ctx->pc) {
        case 0x3afb10u: goto label_3afb10;
        case 0x3afb14u: goto label_3afb14;
        case 0x3afb18u: goto label_3afb18;
        case 0x3afb1cu: goto label_3afb1c;
        case 0x3afb20u: goto label_3afb20;
        case 0x3afb24u: goto label_3afb24;
        case 0x3afb28u: goto label_3afb28;
        case 0x3afb2cu: goto label_3afb2c;
        case 0x3afb30u: goto label_3afb30;
        case 0x3afb34u: goto label_3afb34;
        case 0x3afb38u: goto label_3afb38;
        case 0x3afb3cu: goto label_3afb3c;
        case 0x3afb40u: goto label_3afb40;
        case 0x3afb44u: goto label_3afb44;
        case 0x3afb48u: goto label_3afb48;
        case 0x3afb4cu: goto label_3afb4c;
        case 0x3afb50u: goto label_3afb50;
        case 0x3afb54u: goto label_3afb54;
        case 0x3afb58u: goto label_3afb58;
        case 0x3afb5cu: goto label_3afb5c;
        case 0x3afb60u: goto label_3afb60;
        case 0x3afb64u: goto label_3afb64;
        case 0x3afb68u: goto label_3afb68;
        case 0x3afb6cu: goto label_3afb6c;
        case 0x3afb70u: goto label_3afb70;
        case 0x3afb74u: goto label_3afb74;
        case 0x3afb78u: goto label_3afb78;
        case 0x3afb7cu: goto label_3afb7c;
        case 0x3afb80u: goto label_3afb80;
        case 0x3afb84u: goto label_3afb84;
        case 0x3afb88u: goto label_3afb88;
        case 0x3afb8cu: goto label_3afb8c;
        case 0x3afb90u: goto label_3afb90;
        case 0x3afb94u: goto label_3afb94;
        case 0x3afb98u: goto label_3afb98;
        case 0x3afb9cu: goto label_3afb9c;
        case 0x3afba0u: goto label_3afba0;
        case 0x3afba4u: goto label_3afba4;
        case 0x3afba8u: goto label_3afba8;
        case 0x3afbacu: goto label_3afbac;
        case 0x3afbb0u: goto label_3afbb0;
        case 0x3afbb4u: goto label_3afbb4;
        case 0x3afbb8u: goto label_3afbb8;
        case 0x3afbbcu: goto label_3afbbc;
        case 0x3afbc0u: goto label_3afbc0;
        case 0x3afbc4u: goto label_3afbc4;
        case 0x3afbc8u: goto label_3afbc8;
        case 0x3afbccu: goto label_3afbcc;
        case 0x3afbd0u: goto label_3afbd0;
        case 0x3afbd4u: goto label_3afbd4;
        case 0x3afbd8u: goto label_3afbd8;
        case 0x3afbdcu: goto label_3afbdc;
        case 0x3afbe0u: goto label_3afbe0;
        case 0x3afbe4u: goto label_3afbe4;
        case 0x3afbe8u: goto label_3afbe8;
        case 0x3afbecu: goto label_3afbec;
        case 0x3afbf0u: goto label_3afbf0;
        case 0x3afbf4u: goto label_3afbf4;
        case 0x3afbf8u: goto label_3afbf8;
        case 0x3afbfcu: goto label_3afbfc;
        case 0x3afc00u: goto label_3afc00;
        case 0x3afc04u: goto label_3afc04;
        case 0x3afc08u: goto label_3afc08;
        case 0x3afc0cu: goto label_3afc0c;
        case 0x3afc10u: goto label_3afc10;
        case 0x3afc14u: goto label_3afc14;
        case 0x3afc18u: goto label_3afc18;
        case 0x3afc1cu: goto label_3afc1c;
        case 0x3afc20u: goto label_3afc20;
        case 0x3afc24u: goto label_3afc24;
        case 0x3afc28u: goto label_3afc28;
        case 0x3afc2cu: goto label_3afc2c;
        case 0x3afc30u: goto label_3afc30;
        case 0x3afc34u: goto label_3afc34;
        case 0x3afc38u: goto label_3afc38;
        case 0x3afc3cu: goto label_3afc3c;
        case 0x3afc40u: goto label_3afc40;
        case 0x3afc44u: goto label_3afc44;
        case 0x3afc48u: goto label_3afc48;
        case 0x3afc4cu: goto label_3afc4c;
        case 0x3afc50u: goto label_3afc50;
        case 0x3afc54u: goto label_3afc54;
        case 0x3afc58u: goto label_3afc58;
        case 0x3afc5cu: goto label_3afc5c;
        case 0x3afc60u: goto label_3afc60;
        case 0x3afc64u: goto label_3afc64;
        case 0x3afc68u: goto label_3afc68;
        case 0x3afc6cu: goto label_3afc6c;
        case 0x3afc70u: goto label_3afc70;
        case 0x3afc74u: goto label_3afc74;
        case 0x3afc78u: goto label_3afc78;
        case 0x3afc7cu: goto label_3afc7c;
        case 0x3afc80u: goto label_3afc80;
        case 0x3afc84u: goto label_3afc84;
        case 0x3afc88u: goto label_3afc88;
        case 0x3afc8cu: goto label_3afc8c;
        case 0x3afc90u: goto label_3afc90;
        case 0x3afc94u: goto label_3afc94;
        case 0x3afc98u: goto label_3afc98;
        case 0x3afc9cu: goto label_3afc9c;
        case 0x3afca0u: goto label_3afca0;
        case 0x3afca4u: goto label_3afca4;
        case 0x3afca8u: goto label_3afca8;
        case 0x3afcacu: goto label_3afcac;
        case 0x3afcb0u: goto label_3afcb0;
        case 0x3afcb4u: goto label_3afcb4;
        case 0x3afcb8u: goto label_3afcb8;
        case 0x3afcbcu: goto label_3afcbc;
        case 0x3afcc0u: goto label_3afcc0;
        case 0x3afcc4u: goto label_3afcc4;
        case 0x3afcc8u: goto label_3afcc8;
        case 0x3afcccu: goto label_3afccc;
        case 0x3afcd0u: goto label_3afcd0;
        case 0x3afcd4u: goto label_3afcd4;
        case 0x3afcd8u: goto label_3afcd8;
        case 0x3afcdcu: goto label_3afcdc;
        case 0x3afce0u: goto label_3afce0;
        case 0x3afce4u: goto label_3afce4;
        case 0x3afce8u: goto label_3afce8;
        case 0x3afcecu: goto label_3afcec;
        case 0x3afcf0u: goto label_3afcf0;
        case 0x3afcf4u: goto label_3afcf4;
        case 0x3afcf8u: goto label_3afcf8;
        case 0x3afcfcu: goto label_3afcfc;
        case 0x3afd00u: goto label_3afd00;
        case 0x3afd04u: goto label_3afd04;
        case 0x3afd08u: goto label_3afd08;
        case 0x3afd0cu: goto label_3afd0c;
        case 0x3afd10u: goto label_3afd10;
        case 0x3afd14u: goto label_3afd14;
        case 0x3afd18u: goto label_3afd18;
        case 0x3afd1cu: goto label_3afd1c;
        case 0x3afd20u: goto label_3afd20;
        case 0x3afd24u: goto label_3afd24;
        case 0x3afd28u: goto label_3afd28;
        case 0x3afd2cu: goto label_3afd2c;
        case 0x3afd30u: goto label_3afd30;
        case 0x3afd34u: goto label_3afd34;
        case 0x3afd38u: goto label_3afd38;
        case 0x3afd3cu: goto label_3afd3c;
        case 0x3afd40u: goto label_3afd40;
        case 0x3afd44u: goto label_3afd44;
        case 0x3afd48u: goto label_3afd48;
        case 0x3afd4cu: goto label_3afd4c;
        case 0x3afd50u: goto label_3afd50;
        case 0x3afd54u: goto label_3afd54;
        case 0x3afd58u: goto label_3afd58;
        case 0x3afd5cu: goto label_3afd5c;
        case 0x3afd60u: goto label_3afd60;
        case 0x3afd64u: goto label_3afd64;
        case 0x3afd68u: goto label_3afd68;
        case 0x3afd6cu: goto label_3afd6c;
        case 0x3afd70u: goto label_3afd70;
        case 0x3afd74u: goto label_3afd74;
        case 0x3afd78u: goto label_3afd78;
        case 0x3afd7cu: goto label_3afd7c;
        case 0x3afd80u: goto label_3afd80;
        case 0x3afd84u: goto label_3afd84;
        case 0x3afd88u: goto label_3afd88;
        case 0x3afd8cu: goto label_3afd8c;
        case 0x3afd90u: goto label_3afd90;
        case 0x3afd94u: goto label_3afd94;
        case 0x3afd98u: goto label_3afd98;
        case 0x3afd9cu: goto label_3afd9c;
        case 0x3afda0u: goto label_3afda0;
        case 0x3afda4u: goto label_3afda4;
        case 0x3afda8u: goto label_3afda8;
        case 0x3afdacu: goto label_3afdac;
        case 0x3afdb0u: goto label_3afdb0;
        case 0x3afdb4u: goto label_3afdb4;
        case 0x3afdb8u: goto label_3afdb8;
        case 0x3afdbcu: goto label_3afdbc;
        case 0x3afdc0u: goto label_3afdc0;
        case 0x3afdc4u: goto label_3afdc4;
        case 0x3afdc8u: goto label_3afdc8;
        case 0x3afdccu: goto label_3afdcc;
        case 0x3afdd0u: goto label_3afdd0;
        case 0x3afdd4u: goto label_3afdd4;
        case 0x3afdd8u: goto label_3afdd8;
        case 0x3afddcu: goto label_3afddc;
        case 0x3afde0u: goto label_3afde0;
        case 0x3afde4u: goto label_3afde4;
        case 0x3afde8u: goto label_3afde8;
        case 0x3afdecu: goto label_3afdec;
        case 0x3afdf0u: goto label_3afdf0;
        case 0x3afdf4u: goto label_3afdf4;
        case 0x3afdf8u: goto label_3afdf8;
        case 0x3afdfcu: goto label_3afdfc;
        case 0x3afe00u: goto label_3afe00;
        case 0x3afe04u: goto label_3afe04;
        case 0x3afe08u: goto label_3afe08;
        case 0x3afe0cu: goto label_3afe0c;
        case 0x3afe10u: goto label_3afe10;
        case 0x3afe14u: goto label_3afe14;
        case 0x3afe18u: goto label_3afe18;
        case 0x3afe1cu: goto label_3afe1c;
        case 0x3afe20u: goto label_3afe20;
        case 0x3afe24u: goto label_3afe24;
        case 0x3afe28u: goto label_3afe28;
        case 0x3afe2cu: goto label_3afe2c;
        case 0x3afe30u: goto label_3afe30;
        case 0x3afe34u: goto label_3afe34;
        case 0x3afe38u: goto label_3afe38;
        case 0x3afe3cu: goto label_3afe3c;
        case 0x3afe40u: goto label_3afe40;
        case 0x3afe44u: goto label_3afe44;
        case 0x3afe48u: goto label_3afe48;
        case 0x3afe4cu: goto label_3afe4c;
        case 0x3afe50u: goto label_3afe50;
        case 0x3afe54u: goto label_3afe54;
        case 0x3afe58u: goto label_3afe58;
        case 0x3afe5cu: goto label_3afe5c;
        case 0x3afe60u: goto label_3afe60;
        case 0x3afe64u: goto label_3afe64;
        case 0x3afe68u: goto label_3afe68;
        case 0x3afe6cu: goto label_3afe6c;
        case 0x3afe70u: goto label_3afe70;
        case 0x3afe74u: goto label_3afe74;
        case 0x3afe78u: goto label_3afe78;
        case 0x3afe7cu: goto label_3afe7c;
        case 0x3afe80u: goto label_3afe80;
        case 0x3afe84u: goto label_3afe84;
        case 0x3afe88u: goto label_3afe88;
        case 0x3afe8cu: goto label_3afe8c;
        case 0x3afe90u: goto label_3afe90;
        case 0x3afe94u: goto label_3afe94;
        case 0x3afe98u: goto label_3afe98;
        case 0x3afe9cu: goto label_3afe9c;
        case 0x3afea0u: goto label_3afea0;
        case 0x3afea4u: goto label_3afea4;
        case 0x3afea8u: goto label_3afea8;
        case 0x3afeacu: goto label_3afeac;
        case 0x3afeb0u: goto label_3afeb0;
        case 0x3afeb4u: goto label_3afeb4;
        case 0x3afeb8u: goto label_3afeb8;
        case 0x3afebcu: goto label_3afebc;
        case 0x3afec0u: goto label_3afec0;
        case 0x3afec4u: goto label_3afec4;
        case 0x3afec8u: goto label_3afec8;
        case 0x3afeccu: goto label_3afecc;
        case 0x3afed0u: goto label_3afed0;
        case 0x3afed4u: goto label_3afed4;
        case 0x3afed8u: goto label_3afed8;
        case 0x3afedcu: goto label_3afedc;
        case 0x3afee0u: goto label_3afee0;
        case 0x3afee4u: goto label_3afee4;
        case 0x3afee8u: goto label_3afee8;
        case 0x3afeecu: goto label_3afeec;
        case 0x3afef0u: goto label_3afef0;
        case 0x3afef4u: goto label_3afef4;
        case 0x3afef8u: goto label_3afef8;
        case 0x3afefcu: goto label_3afefc;
        case 0x3aff00u: goto label_3aff00;
        case 0x3aff04u: goto label_3aff04;
        case 0x3aff08u: goto label_3aff08;
        case 0x3aff0cu: goto label_3aff0c;
        case 0x3aff10u: goto label_3aff10;
        case 0x3aff14u: goto label_3aff14;
        case 0x3aff18u: goto label_3aff18;
        case 0x3aff1cu: goto label_3aff1c;
        case 0x3aff20u: goto label_3aff20;
        case 0x3aff24u: goto label_3aff24;
        case 0x3aff28u: goto label_3aff28;
        case 0x3aff2cu: goto label_3aff2c;
        case 0x3aff30u: goto label_3aff30;
        case 0x3aff34u: goto label_3aff34;
        case 0x3aff38u: goto label_3aff38;
        case 0x3aff3cu: goto label_3aff3c;
        case 0x3aff40u: goto label_3aff40;
        case 0x3aff44u: goto label_3aff44;
        case 0x3aff48u: goto label_3aff48;
        case 0x3aff4cu: goto label_3aff4c;
        case 0x3aff50u: goto label_3aff50;
        case 0x3aff54u: goto label_3aff54;
        case 0x3aff58u: goto label_3aff58;
        case 0x3aff5cu: goto label_3aff5c;
        case 0x3aff60u: goto label_3aff60;
        case 0x3aff64u: goto label_3aff64;
        case 0x3aff68u: goto label_3aff68;
        case 0x3aff6cu: goto label_3aff6c;
        case 0x3aff70u: goto label_3aff70;
        case 0x3aff74u: goto label_3aff74;
        case 0x3aff78u: goto label_3aff78;
        case 0x3aff7cu: goto label_3aff7c;
        case 0x3aff80u: goto label_3aff80;
        case 0x3aff84u: goto label_3aff84;
        case 0x3aff88u: goto label_3aff88;
        case 0x3aff8cu: goto label_3aff8c;
        case 0x3aff90u: goto label_3aff90;
        case 0x3aff94u: goto label_3aff94;
        case 0x3aff98u: goto label_3aff98;
        case 0x3aff9cu: goto label_3aff9c;
        case 0x3affa0u: goto label_3affa0;
        case 0x3affa4u: goto label_3affa4;
        case 0x3affa8u: goto label_3affa8;
        case 0x3affacu: goto label_3affac;
        case 0x3affb0u: goto label_3affb0;
        case 0x3affb4u: goto label_3affb4;
        case 0x3affb8u: goto label_3affb8;
        case 0x3affbcu: goto label_3affbc;
        case 0x3affc0u: goto label_3affc0;
        case 0x3affc4u: goto label_3affc4;
        case 0x3affc8u: goto label_3affc8;
        case 0x3affccu: goto label_3affcc;
        case 0x3affd0u: goto label_3affd0;
        case 0x3affd4u: goto label_3affd4;
        case 0x3affd8u: goto label_3affd8;
        case 0x3affdcu: goto label_3affdc;
        case 0x3affe0u: goto label_3affe0;
        case 0x3affe4u: goto label_3affe4;
        case 0x3affe8u: goto label_3affe8;
        case 0x3affecu: goto label_3affec;
        case 0x3afff0u: goto label_3afff0;
        case 0x3afff4u: goto label_3afff4;
        case 0x3afff8u: goto label_3afff8;
        case 0x3afffcu: goto label_3afffc;
        case 0x3b0000u: goto label_3b0000;
        case 0x3b0004u: goto label_3b0004;
        case 0x3b0008u: goto label_3b0008;
        case 0x3b000cu: goto label_3b000c;
        case 0x3b0010u: goto label_3b0010;
        case 0x3b0014u: goto label_3b0014;
        case 0x3b0018u: goto label_3b0018;
        case 0x3b001cu: goto label_3b001c;
        case 0x3b0020u: goto label_3b0020;
        case 0x3b0024u: goto label_3b0024;
        case 0x3b0028u: goto label_3b0028;
        case 0x3b002cu: goto label_3b002c;
        case 0x3b0030u: goto label_3b0030;
        case 0x3b0034u: goto label_3b0034;
        case 0x3b0038u: goto label_3b0038;
        case 0x3b003cu: goto label_3b003c;
        case 0x3b0040u: goto label_3b0040;
        case 0x3b0044u: goto label_3b0044;
        case 0x3b0048u: goto label_3b0048;
        case 0x3b004cu: goto label_3b004c;
        case 0x3b0050u: goto label_3b0050;
        case 0x3b0054u: goto label_3b0054;
        case 0x3b0058u: goto label_3b0058;
        case 0x3b005cu: goto label_3b005c;
        case 0x3b0060u: goto label_3b0060;
        case 0x3b0064u: goto label_3b0064;
        case 0x3b0068u: goto label_3b0068;
        case 0x3b006cu: goto label_3b006c;
        case 0x3b0070u: goto label_3b0070;
        case 0x3b0074u: goto label_3b0074;
        case 0x3b0078u: goto label_3b0078;
        case 0x3b007cu: goto label_3b007c;
        case 0x3b0080u: goto label_3b0080;
        case 0x3b0084u: goto label_3b0084;
        case 0x3b0088u: goto label_3b0088;
        case 0x3b008cu: goto label_3b008c;
        case 0x3b0090u: goto label_3b0090;
        case 0x3b0094u: goto label_3b0094;
        case 0x3b0098u: goto label_3b0098;
        case 0x3b009cu: goto label_3b009c;
        case 0x3b00a0u: goto label_3b00a0;
        case 0x3b00a4u: goto label_3b00a4;
        case 0x3b00a8u: goto label_3b00a8;
        case 0x3b00acu: goto label_3b00ac;
        case 0x3b00b0u: goto label_3b00b0;
        case 0x3b00b4u: goto label_3b00b4;
        case 0x3b00b8u: goto label_3b00b8;
        case 0x3b00bcu: goto label_3b00bc;
        case 0x3b00c0u: goto label_3b00c0;
        case 0x3b00c4u: goto label_3b00c4;
        case 0x3b00c8u: goto label_3b00c8;
        case 0x3b00ccu: goto label_3b00cc;
        case 0x3b00d0u: goto label_3b00d0;
        case 0x3b00d4u: goto label_3b00d4;
        case 0x3b00d8u: goto label_3b00d8;
        case 0x3b00dcu: goto label_3b00dc;
        case 0x3b00e0u: goto label_3b00e0;
        case 0x3b00e4u: goto label_3b00e4;
        case 0x3b00e8u: goto label_3b00e8;
        case 0x3b00ecu: goto label_3b00ec;
        case 0x3b00f0u: goto label_3b00f0;
        case 0x3b00f4u: goto label_3b00f4;
        case 0x3b00f8u: goto label_3b00f8;
        case 0x3b00fcu: goto label_3b00fc;
        case 0x3b0100u: goto label_3b0100;
        case 0x3b0104u: goto label_3b0104;
        case 0x3b0108u: goto label_3b0108;
        case 0x3b010cu: goto label_3b010c;
        case 0x3b0110u: goto label_3b0110;
        case 0x3b0114u: goto label_3b0114;
        case 0x3b0118u: goto label_3b0118;
        case 0x3b011cu: goto label_3b011c;
        case 0x3b0120u: goto label_3b0120;
        case 0x3b0124u: goto label_3b0124;
        case 0x3b0128u: goto label_3b0128;
        case 0x3b012cu: goto label_3b012c;
        case 0x3b0130u: goto label_3b0130;
        case 0x3b0134u: goto label_3b0134;
        case 0x3b0138u: goto label_3b0138;
        case 0x3b013cu: goto label_3b013c;
        case 0x3b0140u: goto label_3b0140;
        case 0x3b0144u: goto label_3b0144;
        case 0x3b0148u: goto label_3b0148;
        case 0x3b014cu: goto label_3b014c;
        case 0x3b0150u: goto label_3b0150;
        case 0x3b0154u: goto label_3b0154;
        case 0x3b0158u: goto label_3b0158;
        case 0x3b015cu: goto label_3b015c;
        case 0x3b0160u: goto label_3b0160;
        case 0x3b0164u: goto label_3b0164;
        case 0x3b0168u: goto label_3b0168;
        case 0x3b016cu: goto label_3b016c;
        case 0x3b0170u: goto label_3b0170;
        case 0x3b0174u: goto label_3b0174;
        case 0x3b0178u: goto label_3b0178;
        case 0x3b017cu: goto label_3b017c;
        case 0x3b0180u: goto label_3b0180;
        case 0x3b0184u: goto label_3b0184;
        case 0x3b0188u: goto label_3b0188;
        case 0x3b018cu: goto label_3b018c;
        case 0x3b0190u: goto label_3b0190;
        case 0x3b0194u: goto label_3b0194;
        case 0x3b0198u: goto label_3b0198;
        case 0x3b019cu: goto label_3b019c;
        case 0x3b01a0u: goto label_3b01a0;
        case 0x3b01a4u: goto label_3b01a4;
        case 0x3b01a8u: goto label_3b01a8;
        case 0x3b01acu: goto label_3b01ac;
        case 0x3b01b0u: goto label_3b01b0;
        case 0x3b01b4u: goto label_3b01b4;
        case 0x3b01b8u: goto label_3b01b8;
        case 0x3b01bcu: goto label_3b01bc;
        case 0x3b01c0u: goto label_3b01c0;
        case 0x3b01c4u: goto label_3b01c4;
        case 0x3b01c8u: goto label_3b01c8;
        case 0x3b01ccu: goto label_3b01cc;
        case 0x3b01d0u: goto label_3b01d0;
        case 0x3b01d4u: goto label_3b01d4;
        case 0x3b01d8u: goto label_3b01d8;
        case 0x3b01dcu: goto label_3b01dc;
        case 0x3b01e0u: goto label_3b01e0;
        case 0x3b01e4u: goto label_3b01e4;
        case 0x3b01e8u: goto label_3b01e8;
        case 0x3b01ecu: goto label_3b01ec;
        case 0x3b01f0u: goto label_3b01f0;
        case 0x3b01f4u: goto label_3b01f4;
        case 0x3b01f8u: goto label_3b01f8;
        case 0x3b01fcu: goto label_3b01fc;
        case 0x3b0200u: goto label_3b0200;
        case 0x3b0204u: goto label_3b0204;
        case 0x3b0208u: goto label_3b0208;
        case 0x3b020cu: goto label_3b020c;
        case 0x3b0210u: goto label_3b0210;
        case 0x3b0214u: goto label_3b0214;
        case 0x3b0218u: goto label_3b0218;
        case 0x3b021cu: goto label_3b021c;
        case 0x3b0220u: goto label_3b0220;
        case 0x3b0224u: goto label_3b0224;
        case 0x3b0228u: goto label_3b0228;
        case 0x3b022cu: goto label_3b022c;
        case 0x3b0230u: goto label_3b0230;
        case 0x3b0234u: goto label_3b0234;
        case 0x3b0238u: goto label_3b0238;
        case 0x3b023cu: goto label_3b023c;
        case 0x3b0240u: goto label_3b0240;
        case 0x3b0244u: goto label_3b0244;
        case 0x3b0248u: goto label_3b0248;
        case 0x3b024cu: goto label_3b024c;
        case 0x3b0250u: goto label_3b0250;
        case 0x3b0254u: goto label_3b0254;
        case 0x3b0258u: goto label_3b0258;
        case 0x3b025cu: goto label_3b025c;
        case 0x3b0260u: goto label_3b0260;
        case 0x3b0264u: goto label_3b0264;
        case 0x3b0268u: goto label_3b0268;
        case 0x3b026cu: goto label_3b026c;
        case 0x3b0270u: goto label_3b0270;
        case 0x3b0274u: goto label_3b0274;
        case 0x3b0278u: goto label_3b0278;
        case 0x3b027cu: goto label_3b027c;
        case 0x3b0280u: goto label_3b0280;
        case 0x3b0284u: goto label_3b0284;
        default: break;
    }

    ctx->pc = 0x3afb10u;

label_3afb10:
    // 0x3afb10: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3afb10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_3afb14:
    // 0x3afb14: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3afb14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3afb18:
    // 0x3afb18: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3afb18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_3afb1c:
    // 0x3afb1c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3afb1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3afb20:
    // 0x3afb20: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3afb20u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3afb24:
    // 0x3afb24: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x3afb24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_3afb28:
    // 0x3afb28: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x3afb28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
label_3afb2c:
    // 0x3afb2c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3afb2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_3afb30:
    // 0x3afb30: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3afb30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_3afb34:
    // 0x3afb34: 0x24639858  addiu       $v1, $v1, -0x67A8
    ctx->pc = 0x3afb34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940760));
label_3afb38:
    // 0x3afb38: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3afb38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_3afb3c:
    // 0x3afb3c: 0x24a51858  addiu       $a1, $a1, 0x1858
    ctx->pc = 0x3afb3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6232));
label_3afb40:
    // 0x3afb40: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3afb40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3afb44:
    // 0x3afb44: 0x24425978  addiu       $v0, $v0, 0x5978
    ctx->pc = 0x3afb44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22904));
label_3afb48:
    // 0x3afb48: 0x2674000c  addiu       $s4, $s3, 0xC
    ctx->pc = 0x3afb48u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 12));
label_3afb4c:
    // 0x3afb4c: 0xae630004  sw          $v1, 0x4($s3)
    ctx->pc = 0x3afb4cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 3));
label_3afb50:
    // 0x3afb50: 0xae650008  sw          $a1, 0x8($s3)
    ctx->pc = 0x3afb50u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 5));
label_3afb54:
    // 0x3afb54: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3afb54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3afb58:
    // 0x3afb58: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x3afb58u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_3afb5c:
    // 0x3afb5c: 0xc0de588  jal         func_379620
label_3afb60:
    if (ctx->pc == 0x3AFB60u) {
        ctx->pc = 0x3AFB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFB5Cu;
        // 0x3afb60: 0x26700018  addiu       $s0, $s3, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFB64u;
        goto label_3afb64;
    }
    ctx->pc = 0x3AFB5Cu;
    SET_GPR_U32(ctx, 31, 0x3AFB64u);
    ctx->pc = 0x3AFB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AFB5Cu;
    // 0x3afb60: 0x26700018  addiu       $s0, $s3, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379620u, 0x3AFB5Cu, 0x3AFB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AFB64u;
label_3afb64:
    // 0x3afb64: 0x26710004  addiu       $s1, $s3, 0x4
    ctx->pc = 0x3afb64u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
label_3afb68:
    // 0x3afb68: 0xc115cd0  jal         func_457340
label_3afb6c:
    if (ctx->pc == 0x3AFB6Cu) {
        ctx->pc = 0x3AFB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFB68u;
        // 0x3afb6c: 0x26640010  addiu       $a0, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFB70u;
        goto label_3afb70;
    }
    ctx->pc = 0x3AFB68u;
    SET_GPR_U32(ctx, 31, 0x3AFB70u);
    ctx->pc = 0x3AFB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AFB68u;
    // 0x3afb6c: 0x26640010  addiu       $a0, $s3, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3AFB68u, 0x3AFB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AFB70u;
label_3afb70:
    // 0x3afb70: 0xc117170  jal         func_45C5C0
label_3afb74:
    if (ctx->pc == 0x3AFB74u) {
        ctx->pc = 0x3AFB78u;
        goto label_3afb78;
    }
    ctx->pc = 0x3AFB70u;
    SET_GPR_U32(ctx, 31, 0x3AFB78u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3AFB70u, 0x3AFB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AFB78u;
label_3afb78:
    // 0x3afb78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3afb78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3afb7c:
    // 0x3afb7c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x3afb7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3afb80:
    // 0x3afb80: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x3afb80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3afb84:
    // 0x3afb84: 0xc116fd0  jal         func_45BF40
label_3afb88:
    if (ctx->pc == 0x3AFB88u) {
        ctx->pc = 0x3AFB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFB84u;
        // 0x3afb88: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFB8Cu;
        goto label_3afb8c;
    }
    ctx->pc = 0x3AFB84u;
    SET_GPR_U32(ctx, 31, 0x3AFB8Cu);
    ctx->pc = 0x3AFB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AFB84u;
    // 0x3afb88: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BF40u, 0x3AFB84u, 0x3AFB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AFB8Cu;
label_3afb8c:
    // 0x3afb8c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3afb8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3afb90:
    // 0x3afb90: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3afb90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3afb94:
    // 0x3afb94: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x3afb94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_3afb98:
    // 0x3afb98: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x3afb98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
label_3afb9c:
    // 0x3afb9c: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x3afb9cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_3afba0:
    // 0x3afba0: 0x248417c0  addiu       $a0, $a0, 0x17C0
    ctx->pc = 0x3afba0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6080));
label_3afba4:
    // 0x3afba4: 0x24a517a8  addiu       $a1, $a1, 0x17A8
    ctx->pc = 0x3afba4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6056));
label_3afba8:
    // 0x3afba8: 0x24631808  addiu       $v1, $v1, 0x1808
    ctx->pc = 0x3afba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6152));
label_3afbac:
    // 0x3afbac: 0x244217e0  addiu       $v0, $v0, 0x17E0
    ctx->pc = 0x3afbacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6112));
label_3afbb0:
    // 0x3afbb0: 0x24c61828  addiu       $a2, $a2, 0x1828
    ctx->pc = 0x3afbb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6184));
label_3afbb4:
    // 0x3afbb4: 0xae630004  sw          $v1, 0x4($s3)
    ctx->pc = 0x3afbb4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 3));
label_3afbb8:
    // 0x3afbb8: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x3afbb8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
label_3afbbc:
    // 0x3afbbc: 0xae64000c  sw          $a0, 0xC($s3)
    ctx->pc = 0x3afbbcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 4));
label_3afbc0:
    // 0x3afbc0: 0xae650014  sw          $a1, 0x14($s3)
    ctx->pc = 0x3afbc0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 5));
label_3afbc4:
    // 0x3afbc4: 0xae660000  sw          $a2, 0x0($s3)
    ctx->pc = 0x3afbc4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 6));
label_3afbc8:
    // 0x3afbc8: 0xae600034  sw          $zero, 0x34($s3)
    ctx->pc = 0x3afbc8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 52), GPR_U32(ctx, 0));
label_3afbcc:
    // 0x3afbcc: 0xae600038  sw          $zero, 0x38($s3)
    ctx->pc = 0x3afbccu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 56), GPR_U32(ctx, 0));
label_3afbd0:
    // 0x3afbd0: 0xae60003c  sw          $zero, 0x3C($s3)
    ctx->pc = 0x3afbd0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 60), GPR_U32(ctx, 0));
label_3afbd4:
    // 0x3afbd4: 0xae600040  sw          $zero, 0x40($s3)
    ctx->pc = 0x3afbd4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 64), GPR_U32(ctx, 0));
label_3afbd8:
    // 0x3afbd8: 0xae600044  sw          $zero, 0x44($s3)
    ctx->pc = 0x3afbd8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 68), GPR_U32(ctx, 0));
label_3afbdc:
    // 0x3afbdc: 0xae600048  sw          $zero, 0x48($s3)
    ctx->pc = 0x3afbdcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 72), GPR_U32(ctx, 0));
label_3afbe0:
    // 0x3afbe0: 0xae60004c  sw          $zero, 0x4C($s3)
    ctx->pc = 0x3afbe0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 76), GPR_U32(ctx, 0));
label_3afbe4:
    // 0x3afbe4: 0xae600054  sw          $zero, 0x54($s3)
    ctx->pc = 0x3afbe4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 84), GPR_U32(ctx, 0));
label_3afbe8:
    // 0x3afbe8: 0xae600058  sw          $zero, 0x58($s3)
    ctx->pc = 0x3afbe8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 88), GPR_U32(ctx, 0));
label_3afbec:
    // 0x3afbec: 0xae60005c  sw          $zero, 0x5C($s3)
    ctx->pc = 0x3afbecu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 92), GPR_U32(ctx, 0));
label_3afbf0:
    // 0x3afbf0: 0x8f8443b0  lw          $a0, 0x43B0($gp)
    ctx->pc = 0x3afbf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17328)));
label_3afbf4:
    // 0x3afbf4: 0xc0fda4e  jal         func_3F6938
label_3afbf8:
    if (ctx->pc == 0x3AFBF8u) {
        ctx->pc = 0x3AFBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFBF4u;
        // 0x3afbf8: 0x8f8543bc  lw          $a1, 0x43BC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17340)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFBFCu;
        goto label_3afbfc;
    }
    ctx->pc = 0x3AFBF4u;
    SET_GPR_U32(ctx, 31, 0x3AFBFCu);
    ctx->pc = 0x3AFBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AFBF4u;
    // 0x3afbf8: 0x8f8543bc  lw          $a1, 0x43BC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17340)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F6938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F6938u, 0x3AFBF4u, 0x3AFBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AFBFCu;
label_3afbfc:
    // 0x3afbfc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3afbfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3afc00:
    // 0x3afc00: 0xae640034  sw          $a0, 0x34($s3)
    ctx->pc = 0x3afc00u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 52), GPR_U32(ctx, 4));
label_3afc04:
    // 0x3afc04: 0x8f82441c  lw          $v0, 0x441C($gp)
    ctx->pc = 0x3afc04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17436)));
label_3afc08:
    // 0x3afc08: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_3afc0c:
    if (ctx->pc == 0x3AFC0Cu) {
        ctx->pc = 0x3AFC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFC08u;
        // 0x3afc0c: 0x3c06003b  lui         $a2, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFC10u;
        goto label_3afc10;
    }
    ctx->pc = 0x3AFC08u;
    {
        const bool branch_taken_0x3afc08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AFC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFC08u;
        // 0x3afc0c: 0x3c06003b  lui         $a2, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3afc08) {
            ctx->pc = 0x3AFC20u;
            goto label_3afc20;
        }
    }
    ctx->pc = 0x3AFC10u;
label_3afc10:
    // 0x3afc10: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3afc10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3afc14:
    // 0x3afc14: 0x24a57718  addiu       $a1, $a1, 0x7718
    ctx->pc = 0x3afc14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30488));
label_3afc18:
    // 0x3afc18: 0xc0fda9c  jal         func_3F6A70
label_3afc1c:
    if (ctx->pc == 0x3AFC1Cu) {
        ctx->pc = 0x3AFC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFC18u;
        // 0x3afc1c: 0x24c6fb08  addiu       $a2, $a2, -0x4F8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294966024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFC20u;
        goto label_3afc20;
    }
    ctx->pc = 0x3AFC18u;
    SET_GPR_U32(ctx, 31, 0x3AFC20u);
    ctx->pc = 0x3AFC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AFC18u;
    // 0x3afc1c: 0x24c6fb08  addiu       $a2, $a2, -0x4F8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294966024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F6A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F6A70u, 0x3AFC18u, 0x3AFC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AFC20u;
label_3afc20:
    // 0x3afc20: 0x8f9220f0  lw          $s2, 0x20F0($gp)
    ctx->pc = 0x3afc20u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3afc24:
    // 0x3afc24: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3afc24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3afc28:
    // 0x3afc28: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3afc28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3afc2c:
    // 0x3afc2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3afc2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3afc30:
    // 0x3afc30: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x3afc30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_3afc34:
    // 0x3afc34: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x3afc34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_3afc38:
    // 0x3afc38: 0x8c69000c  lw          $t1, 0xC($v1)
    ctx->pc = 0x3afc38u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3afc3c:
    // 0x3afc3c: 0x8d280004  lw          $t0, 0x4($t1)
    ctx->pc = 0x3afc3cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
label_3afc40:
    // 0x3afc40: 0x85040010  lh          $a0, 0x10($t0)
    ctx->pc = 0x3afc40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 16)));
label_3afc44:
    // 0x3afc44: 0x8d020014  lw          $v0, 0x14($t0)
    ctx->pc = 0x3afc44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 20)));
label_3afc48:
    // 0x3afc48: 0x40f809  jalr        $v0
label_3afc4c:
    if (ctx->pc == 0x3AFC4Cu) {
        ctx->pc = 0x3AFC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFC48u;
        // 0x3afc4c: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFC50u;
        goto label_3afc50;
    }
    ctx->pc = 0x3AFC48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AFC50u);
        ctx->pc = 0x3AFC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFC48u;
        // 0x3afc4c: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AFC48u, 0x3AFC50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AFC50u;
label_3afc50:
    // 0x3afc50: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3afc50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3afc54:
    // 0x3afc54: 0x8e640040  lw          $a0, 0x40($s3)
    ctx->pc = 0x3afc54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
label_3afc58:
    // 0x3afc58: 0xc115d5a  jal         func_457568
label_3afc5c:
    if (ctx->pc == 0x3AFC5Cu) {
        ctx->pc = 0x3AFC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFC58u;
        // 0x3afc5c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFC60u;
        goto label_3afc60;
    }
    ctx->pc = 0x3AFC58u;
    SET_GPR_U32(ctx, 31, 0x3AFC60u);
    ctx->pc = 0x3AFC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AFC58u;
    // 0x3afc5c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3AFC58u, 0x3AFC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AFC60u;
label_3afc60:
    // 0x3afc60: 0xae700040  sw          $s0, 0x40($s3)
    ctx->pc = 0x3afc60u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 64), GPR_U32(ctx, 16));
label_3afc64:
    // 0x3afc64: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3afc64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3afc68:
    // 0x3afc68: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x3afc68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_3afc6c:
    // 0x3afc6c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3afc6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3afc70:
    // 0x3afc70: 0xc0d6bca  jal         func_35AF28
label_3afc74:
    if (ctx->pc == 0x3AFC74u) {
        ctx->pc = 0x3AFC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFC70u;
        // 0x3afc74: 0x8c640024  lw          $a0, 0x24($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFC78u;
        goto label_3afc78;
    }
    ctx->pc = 0x3AFC70u;
    SET_GPR_U32(ctx, 31, 0x3AFC78u);
    ctx->pc = 0x3AFC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AFC70u;
    // 0x3afc74: 0x8c640024  lw          $a0, 0x24($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35AF28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35AF28u, 0x3AFC70u, 0x3AFC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AFC78u;
label_3afc78:
    // 0x3afc78: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x3afc78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3afc7c:
    // 0x3afc7c: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x3afc7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
label_3afc80:
    // 0x3afc80: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3afc80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3afc84:
    // 0x3afc84: 0x27884418  addiu       $t0, $gp, 0x4418
    ctx->pc = 0x3afc84u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 17432));
label_3afc88:
    // 0x3afc88: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3afc88u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3afc8c:
    // 0x3afc8c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3afc8cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3afc90:
    // 0x3afc90: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x3afc90u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3afc94:
    // 0x3afc94: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3afc94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_3afc98:
    // 0x3afc98: 0x248476d8  addiu       $a0, $a0, 0x76D8
    ctx->pc = 0x3afc98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30424));
label_3afc9c:
    // 0x3afc9c: 0x24a576f0  addiu       $a1, $a1, 0x76F0
    ctx->pc = 0x3afc9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30448));
label_3afca0:
    // 0x3afca0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3afca0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3afca4:
    // 0x3afca4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x3afca4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3afca8:
    // 0x3afca8: 0xc0d7ea4  jal         func_35FA90
label_3afcac:
    if (ctx->pc == 0x3AFCACu) {
        ctx->pc = 0x3AFCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFCA8u;
        // 0x3afcac: 0xaf804418  sw          $zero, 0x4418($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 17432), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFCB0u;
        goto label_3afcb0;
    }
    ctx->pc = 0x3AFCA8u;
    SET_GPR_U32(ctx, 31, 0x3AFCB0u);
    ctx->pc = 0x3AFCACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AFCA8u;
    // 0x3afcac: 0xaf804418  sw          $zero, 0x4418($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 17432), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x3AFCA8u, 0x3AFCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AFCB0u;
label_3afcb0:
    // 0x3afcb0: 0xc117a02  jal         func_45E808
label_3afcb4:
    if (ctx->pc == 0x3AFCB4u) {
        ctx->pc = 0x3AFCB8u;
        goto label_3afcb8;
    }
    ctx->pc = 0x3AFCB0u;
    SET_GPR_U32(ctx, 31, 0x3AFCB8u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3AFCB0u, 0x3AFCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AFCB8u;
label_3afcb8:
    // 0x3afcb8: 0xc117170  jal         func_45C5C0
label_3afcbc:
    if (ctx->pc == 0x3AFCBCu) {
        ctx->pc = 0x3AFCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFCB8u;
        // 0x3afcbc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFCC0u;
        goto label_3afcc0;
    }
    ctx->pc = 0x3AFCB8u;
    SET_GPR_U32(ctx, 31, 0x3AFCC0u);
    ctx->pc = 0x3AFCBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AFCB8u;
    // 0x3afcbc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3AFCB8u, 0x3AFCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AFCC0u;
label_3afcc0:
    // 0x3afcc0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3afcc0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3afcc4:
    // 0x3afcc4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3afcc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3afcc8:
    // 0x3afcc8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3afcc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3afccc:
    // 0x3afccc: 0xc115ce6  jal         func_457398
label_3afcd0:
    if (ctx->pc == 0x3AFCD0u) {
        ctx->pc = 0x3AFCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFCCCu;
        // 0x3afcd0: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFCD4u;
        goto label_3afcd4;
    }
    ctx->pc = 0x3AFCCCu;
    SET_GPR_U32(ctx, 31, 0x3AFCD4u);
    ctx->pc = 0x3AFCD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AFCCCu;
    // 0x3afcd0: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3AFCCCu, 0x3AFCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AFCD4u;
label_3afcd4:
    // 0x3afcd4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3afcd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3afcd8:
    // 0x3afcd8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3afcd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3afcdc:
    // 0x3afcdc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3afcdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3afce0:
    // 0x3afce0: 0xc0db218  jal         func_36C860
label_3afce4:
    if (ctx->pc == 0x3AFCE4u) {
        ctx->pc = 0x3AFCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFCE0u;
        // 0x3afce4: 0x24a51b90  addiu       $a1, $a1, 0x1B90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7056));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFCE8u;
        goto label_3afce8;
    }
    ctx->pc = 0x3AFCE0u;
    SET_GPR_U32(ctx, 31, 0x3AFCE8u);
    ctx->pc = 0x3AFCE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AFCE0u;
    // 0x3afce4: 0x24a51b90  addiu       $a1, $a1, 0x1B90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36C860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36C860u, 0x3AFCE0u, 0x3AFCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AFCE8u;
label_3afce8:
    // 0x3afce8: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3afce8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3afcec:
    // 0x3afcec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3afcecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3afcf0:
    // 0x3afcf0: 0x246315f8  addiu       $v1, $v1, 0x15F8
    ctx->pc = 0x3afcf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5624));
label_3afcf4:
    // 0x3afcf4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3afcf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3afcf8:
    // 0x3afcf8: 0xc117a4c  jal         func_45E930
label_3afcfc:
    if (ctx->pc == 0x3AFCFCu) {
        ctx->pc = 0x3AFCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFCF8u;
        // 0x3afcfc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFD00u;
        goto label_3afd00;
    }
    ctx->pc = 0x3AFCF8u;
    SET_GPR_U32(ctx, 31, 0x3AFD00u);
    ctx->pc = 0x3AFCFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AFCF8u;
    // 0x3afcfc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3AFCF8u, 0x3AFD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AFD00u;
label_3afd00:
    // 0x3afd00: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3afd00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3afd04:
    // 0x3afd04: 0x8e640054  lw          $a0, 0x54($s3)
    ctx->pc = 0x3afd04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 84)));
label_3afd08:
    // 0x3afd08: 0xc115d5a  jal         func_457568
label_3afd0c:
    if (ctx->pc == 0x3AFD0Cu) {
        ctx->pc = 0x3AFD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFD08u;
        // 0x3afd0c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFD10u;
        goto label_3afd10;
    }
    ctx->pc = 0x3AFD08u;
    SET_GPR_U32(ctx, 31, 0x3AFD10u);
    ctx->pc = 0x3AFD0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AFD08u;
    // 0x3afd0c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3AFD08u, 0x3AFD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AFD10u;
label_3afd10:
    // 0x3afd10: 0xae700054  sw          $s0, 0x54($s3)
    ctx->pc = 0x3afd10u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 84), GPR_U32(ctx, 16));
label_3afd14:
    // 0x3afd14: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3afd14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3afd18:
    // 0x3afd18: 0x24a51ba8  addiu       $a1, $a1, 0x1BA8
    ctx->pc = 0x3afd18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7080));
label_3afd1c:
    // 0x3afd1c: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x3afd1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_3afd20:
    // 0x3afd20: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3afd20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3afd24:
    // 0x3afd24: 0x8c670030  lw          $a3, 0x30($v1)
    ctx->pc = 0x3afd24u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_3afd28:
    // 0x3afd28: 0x8ce60004  lw          $a2, 0x4($a3)
    ctx->pc = 0x3afd28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_3afd2c:
    // 0x3afd2c: 0x84c40028  lh          $a0, 0x28($a2)
    ctx->pc = 0x3afd2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 40)));
label_3afd30:
    // 0x3afd30: 0x8cc2002c  lw          $v0, 0x2C($a2)
    ctx->pc = 0x3afd30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 44)));
label_3afd34:
    // 0x3afd34: 0x40f809  jalr        $v0
label_3afd38:
    if (ctx->pc == 0x3AFD38u) {
        ctx->pc = 0x3AFD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFD34u;
        // 0x3afd38: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFD3Cu;
        goto label_3afd3c;
    }
    ctx->pc = 0x3AFD34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AFD3Cu);
        ctx->pc = 0x3AFD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFD34u;
        // 0x3afd38: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AFD34u, 0x3AFD3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AFD3Cu;
label_3afd3c:
    // 0x3afd3c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3afd3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3afd40:
    // 0x3afd40: 0x8e650054  lw          $a1, 0x54($s3)
    ctx->pc = 0x3afd40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 84)));
label_3afd44:
    // 0x3afd44: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3afd44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3afd48:
    // 0x3afd48: 0x8c660024  lw          $a2, 0x24($v1)
    ctx->pc = 0x3afd48u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3afd4c:
    // 0x3afd4c: 0xc0f809  jalr        $a2
label_3afd50:
    if (ctx->pc == 0x3AFD50u) {
        ctx->pc = 0x3AFD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFD4Cu;
        // 0x3afd50: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFD54u;
        goto label_3afd54;
    }
    ctx->pc = 0x3AFD4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3AFD54u);
        ctx->pc = 0x3AFD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFD4Cu;
        // 0x3afd50: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AFD4Cu, 0x3AFD54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AFD54u;
label_3afd54:
    // 0x3afd54: 0xc117a02  jal         func_45E808
label_3afd58:
    if (ctx->pc == 0x3AFD58u) {
        ctx->pc = 0x3AFD5Cu;
        goto label_3afd5c;
    }
    ctx->pc = 0x3AFD54u;
    SET_GPR_U32(ctx, 31, 0x3AFD5Cu);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3AFD54u, 0x3AFD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AFD5Cu;
label_3afd5c:
    // 0x3afd5c: 0xc117170  jal         func_45C5C0
label_3afd60:
    if (ctx->pc == 0x3AFD60u) {
        ctx->pc = 0x3AFD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFD5Cu;
        // 0x3afd60: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFD64u;
        goto label_3afd64;
    }
    ctx->pc = 0x3AFD5Cu;
    SET_GPR_U32(ctx, 31, 0x3AFD64u);
    ctx->pc = 0x3AFD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AFD5Cu;
    // 0x3afd60: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3AFD5Cu, 0x3AFD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AFD64u;
label_3afd64:
    // 0x3afd64: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3afd64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3afd68:
    // 0x3afd68: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3afd68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3afd6c:
    // 0x3afd6c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3afd6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3afd70:
    // 0x3afd70: 0xc115ce6  jal         func_457398
label_3afd74:
    if (ctx->pc == 0x3AFD74u) {
        ctx->pc = 0x3AFD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFD70u;
        // 0x3afd74: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFD78u;
        goto label_3afd78;
    }
    ctx->pc = 0x3AFD70u;
    SET_GPR_U32(ctx, 31, 0x3AFD78u);
    ctx->pc = 0x3AFD74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AFD70u;
    // 0x3afd74: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3AFD70u, 0x3AFD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AFD78u;
label_3afd78:
    // 0x3afd78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3afd78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3afd7c:
    // 0x3afd7c: 0xc0ddc26  jal         func_377098
label_3afd80:
    if (ctx->pc == 0x3AFD80u) {
        ctx->pc = 0x3AFD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFD7Cu;
        // 0x3afd80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFD84u;
        goto label_3afd84;
    }
    ctx->pc = 0x3AFD7Cu;
    SET_GPR_U32(ctx, 31, 0x3AFD84u);
    ctx->pc = 0x3AFD80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AFD7Cu;
    // 0x3afd80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x377098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x377098u, 0x3AFD7Cu, 0x3AFD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AFD84u;
label_3afd84:
    // 0x3afd84: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3afd84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3afd88:
    // 0x3afd88: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3afd88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3afd8c:
    // 0x3afd8c: 0x246315d0  addiu       $v1, $v1, 0x15D0
    ctx->pc = 0x3afd8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5584));
label_3afd90:
    // 0x3afd90: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3afd90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3afd94:
    // 0x3afd94: 0xc117a4c  jal         func_45E930
label_3afd98:
    if (ctx->pc == 0x3AFD98u) {
        ctx->pc = 0x3AFD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFD94u;
        // 0x3afd98: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFD9Cu;
        goto label_3afd9c;
    }
    ctx->pc = 0x3AFD94u;
    SET_GPR_U32(ctx, 31, 0x3AFD9Cu);
    ctx->pc = 0x3AFD98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AFD94u;
    // 0x3afd98: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3AFD94u, 0x3AFD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AFD9Cu;
label_3afd9c:
    // 0x3afd9c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3afd9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3afda0:
    // 0x3afda0: 0x8e640058  lw          $a0, 0x58($s3)
    ctx->pc = 0x3afda0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 88)));
label_3afda4:
    // 0x3afda4: 0xc115d5a  jal         func_457568
label_3afda8:
    if (ctx->pc == 0x3AFDA8u) {
        ctx->pc = 0x3AFDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFDA4u;
        // 0x3afda8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFDACu;
        goto label_3afdac;
    }
    ctx->pc = 0x3AFDA4u;
    SET_GPR_U32(ctx, 31, 0x3AFDACu);
    ctx->pc = 0x3AFDA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AFDA4u;
    // 0x3afda8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3AFDA4u, 0x3AFDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AFDACu;
label_3afdac:
    // 0x3afdac: 0xae700058  sw          $s0, 0x58($s3)
    ctx->pc = 0x3afdacu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 88), GPR_U32(ctx, 16));
label_3afdb0:
    // 0x3afdb0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3afdb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3afdb4:
    // 0x3afdb4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3afdb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3afdb8:
    // 0x3afdb8: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x3afdb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_3afdbc:
    // 0x3afdbc: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3afdbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3afdc0:
    // 0x3afdc0: 0x8c70002c  lw          $s0, 0x2C($v1)
    ctx->pc = 0x3afdc0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3afdc4:
    // 0x3afdc4: 0xc0d3d8c  jal         func_34F630
label_3afdc8:
    if (ctx->pc == 0x3AFDC8u) {
        ctx->pc = 0x3AFDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFDC4u;
        // 0x3afdc8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFDCCu;
        goto label_3afdcc;
    }
    ctx->pc = 0x3AFDC4u;
    SET_GPR_U32(ctx, 31, 0x3AFDCCu);
    ctx->pc = 0x3AFDC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AFDC4u;
    // 0x3afdc8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34F630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34F630u, 0x3AFDC4u, 0x3AFDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AFDCCu;
label_3afdcc:
    // 0x3afdcc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3afdccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3afdd0:
    // 0x3afdd0: 0xc0d494a  jal         func_352528
label_3afdd4:
    if (ctx->pc == 0x3AFDD4u) {
        ctx->pc = 0x3AFDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFDD0u;
        // 0x3afdd4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFDD8u;
        goto label_3afdd8;
    }
    ctx->pc = 0x3AFDD0u;
    SET_GPR_U32(ctx, 31, 0x3AFDD8u);
    ctx->pc = 0x3AFDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AFDD0u;
    // 0x3afdd4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x352528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x352528u, 0x3AFDD0u, 0x3AFDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AFDD8u;
label_3afdd8:
    // 0x3afdd8: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x3afdd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3afddc:
    // 0x3afddc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3afddcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3afde0:
    // 0x3afde0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3afde0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3afde4:
    // 0x3afde4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3afde4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3afde8:
    // 0x3afde8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3afde8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3afdec:
    // 0x3afdec: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3afdecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3afdf0:
    // 0x3afdf0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3afdf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3afdf4:
    // 0x3afdf4: 0x3e00008  jr          $ra
label_3afdf8:
    if (ctx->pc == 0x3AFDF8u) {
        ctx->pc = 0x3AFDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFDF4u;
        // 0x3afdf8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFDFCu;
        goto label_3afdfc;
    }
    ctx->pc = 0x3AFDF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AFDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFDF4u;
        // 0x3afdf8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AFDF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AFDFCu;
label_3afdfc:
    // 0x3afdfc: 0x0  nop
    ctx->pc = 0x3afdfcu;
    // NOP
label_3afe00:
    // 0x3afe00: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3afe00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3afe04:
    // 0x3afe04: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3afe04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3afe08:
    // 0x3afe08: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3afe08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3afe0c:
    // 0x3afe0c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3afe0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3afe10:
    // 0x3afe10: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x3afe10u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_3afe14:
    // 0x3afe14: 0x3c07008a  lui         $a3, 0x8A
    ctx->pc = 0x3afe14u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)138 << 16));
label_3afe18:
    // 0x3afe18: 0x3c08008a  lui         $t0, 0x8A
    ctx->pc = 0x3afe18u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)138 << 16));
label_3afe1c:
    // 0x3afe1c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3afe1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3afe20:
    // 0x3afe20: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3afe20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3afe24:
    // 0x3afe24: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3afe24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3afe28:
    // 0x3afe28: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3afe28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3afe2c:
    // 0x3afe2c: 0x25081828  addiu       $t0, $t0, 0x1828
    ctx->pc = 0x3afe2cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 6184));
label_3afe30:
    // 0x3afe30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3afe30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3afe34:
    // 0x3afe34: 0x24c617c0  addiu       $a2, $a2, 0x17C0
    ctx->pc = 0x3afe34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6080));
label_3afe38:
    // 0x3afe38: 0x24e717a8  addiu       $a3, $a3, 0x17A8
    ctx->pc = 0x3afe38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 6056));
label_3afe3c:
    // 0x3afe3c: 0x246317e0  addiu       $v1, $v1, 0x17E0
    ctx->pc = 0x3afe3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6112));
label_3afe40:
    // 0x3afe40: 0x24421808  addiu       $v0, $v0, 0x1808
    ctx->pc = 0x3afe40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6152));
label_3afe44:
    // 0x3afe44: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3afe44u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3afe48:
    // 0x3afe48: 0xae280000  sw          $t0, 0x0($s1)
    ctx->pc = 0x3afe48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 8));
label_3afe4c:
    // 0x3afe4c: 0xae26000c  sw          $a2, 0xC($s1)
    ctx->pc = 0x3afe4cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 6));
label_3afe50:
    // 0x3afe50: 0xae270014  sw          $a3, 0x14($s1)
    ctx->pc = 0x3afe50u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 7));
label_3afe54:
    // 0x3afe54: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x3afe54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
label_3afe58:
    // 0x3afe58: 0xc115ad6  jal         func_456B58
label_3afe5c:
    if (ctx->pc == 0x3AFE5Cu) {
        ctx->pc = 0x3AFE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFE58u;
        // 0x3afe5c: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFE60u;
        goto label_3afe60;
    }
    ctx->pc = 0x3AFE58u;
    SET_GPR_U32(ctx, 31, 0x3AFE60u);
    ctx->pc = 0x3AFE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AFE58u;
    // 0x3afe5c: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3AFE58u, 0x3AFE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AFE60u;
label_3afe60:
    // 0x3afe60: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3afe60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3afe64:
    // 0x3afe64: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x3afe64u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_3afe68:
    // 0x3afe68: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x3afe68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_3afe6c:
    // 0x3afe6c: 0xa0f809  jalr        $a1
label_3afe70:
    if (ctx->pc == 0x3AFE70u) {
        ctx->pc = 0x3AFE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFE6Cu;
        // 0x3afe70: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFE74u;
        goto label_3afe74;
    }
    ctx->pc = 0x3AFE6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3AFE74u);
        ctx->pc = 0x3AFE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFE6Cu;
        // 0x3afe70: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AFE6Cu, 0x3AFE74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AFE74u;
label_3afe74:
    // 0x3afe74: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x3afe74u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3afe78:
    // 0x3afe78: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3afe78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3afe7c:
    // 0x3afe7c: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x3afe7cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_3afe80:
    // 0x3afe80: 0x24a576d8  addiu       $a1, $a1, 0x76D8
    ctx->pc = 0x3afe80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30424));
label_3afe84:
    // 0x3afe84: 0x84e40038  lh          $a0, 0x38($a3)
    ctx->pc = 0x3afe84u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 56)));
label_3afe88:
    // 0x3afe88: 0x24c676f0  addiu       $a2, $a2, 0x76F0
    ctx->pc = 0x3afe88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 30448));
label_3afe8c:
    // 0x3afe8c: 0x8ce3003c  lw          $v1, 0x3C($a3)
    ctx->pc = 0x3afe8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 60)));
label_3afe90:
    // 0x3afe90: 0x60f809  jalr        $v1
label_3afe94:
    if (ctx->pc == 0x3AFE94u) {
        ctx->pc = 0x3AFE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFE90u;
        // 0x3afe94: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFE98u;
        goto label_3afe98;
    }
    ctx->pc = 0x3AFE90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AFE98u);
        ctx->pc = 0x3AFE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFE90u;
        // 0x3afe94: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AFE90u, 0x3AFE98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AFE98u;
label_3afe98:
    // 0x3afe98: 0x8f9020f0  lw          $s0, 0x20F0($gp)
    ctx->pc = 0x3afe98u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3afe9c:
    // 0x3afe9c: 0x8e250040  lw          $a1, 0x40($s1)
    ctx->pc = 0x3afe9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
label_3afea0:
    // 0x3afea0: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x3afea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3afea4:
    // 0x3afea4: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x3afea4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_3afea8:
    // 0x3afea8: 0xc115f0c  jal         func_457C30
label_3afeac:
    if (ctx->pc == 0x3AFEACu) {
        ctx->pc = 0x3AFEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFEA8u;
        // 0x3afeac: 0x8c64000c  lw          $a0, 0xC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFEB0u;
        goto label_3afeb0;
    }
    ctx->pc = 0x3AFEA8u;
    SET_GPR_U32(ctx, 31, 0x3AFEB0u);
    ctx->pc = 0x3AFEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AFEA8u;
    // 0x3afeac: 0x8c64000c  lw          $a0, 0xC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457C30u, 0x3AFEA8u, 0x3AFEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AFEB0u;
label_3afeb0:
    // 0x3afeb0: 0x8e240034  lw          $a0, 0x34($s1)
    ctx->pc = 0x3afeb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_3afeb4:
    // 0x3afeb4: 0x5080000a  beql        $a0, $zero, . + 4 + (0xA << 2)
label_3afeb8:
    if (ctx->pc == 0x3AFEB8u) {
        ctx->pc = 0x3AFEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFEB4u;
        // 0x3afeb8: 0x8e250040  lw          $a1, 0x40($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFEBCu;
        goto label_3afebc;
    }
    ctx->pc = 0x3AFEB4u;
    {
        const bool branch_taken_0x3afeb4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3afeb4) {
            ctx->pc = 0x3AFEB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AFEB4u;
            // 0x3afeb8: 0x8e250040  lw          $a1, 0x40($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AFEE0u;
            goto label_3afee0;
        }
    }
    ctx->pc = 0x3AFEBCu;
label_3afebc:
    // 0x3afebc: 0xc0fdaa0  jal         func_3F6A80
label_3afec0:
    if (ctx->pc == 0x3AFEC0u) {
        ctx->pc = 0x3AFEC4u;
        goto label_3afec4;
    }
    ctx->pc = 0x3AFEBCu;
    SET_GPR_U32(ctx, 31, 0x3AFEC4u);
    ctx->pc = 0x3F6A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F6A80u, 0x3AFEBCu, 0x3AFEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AFEC4u;
label_3afec4:
    // 0x3afec4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3afec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3afec8:
    // 0x3afec8: 0xc0ec172  jal         func_3B05C8
label_3afecc:
    if (ctx->pc == 0x3AFECCu) {
        ctx->pc = 0x3AFECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFEC8u;
        // 0x3afecc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFED0u;
        goto label_3afed0;
    }
    ctx->pc = 0x3AFEC8u;
    SET_GPR_U32(ctx, 31, 0x3AFED0u);
    ctx->pc = 0x3AFECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AFEC8u;
    // 0x3afecc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B05C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B05C8u, 0x3AFEC8u, 0x3AFED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AFED0u;
label_3afed0:
    // 0x3afed0: 0xc0fda82  jal         func_3F6A08
label_3afed4:
    if (ctx->pc == 0x3AFED4u) {
        ctx->pc = 0x3AFED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFED0u;
        // 0x3afed4: 0x8e240034  lw          $a0, 0x34($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFED8u;
        goto label_3afed8;
    }
    ctx->pc = 0x3AFED0u;
    SET_GPR_U32(ctx, 31, 0x3AFED8u);
    ctx->pc = 0x3AFED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AFED0u;
    // 0x3afed4: 0x8e240034  lw          $a0, 0x34($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F6A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F6A08u, 0x3AFED0u, 0x3AFED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AFED8u;
label_3afed8:
    // 0x3afed8: 0xae200034  sw          $zero, 0x34($s1)
    ctx->pc = 0x3afed8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 0));
label_3afedc:
    // 0x3afedc: 0x8e250040  lw          $a1, 0x40($s1)
    ctx->pc = 0x3afedcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
label_3afee0:
    // 0x3afee0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3afee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3afee4:
    // 0x3afee4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3afee4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3afee8:
    // 0x3afee8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3afee8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3afeec:
    // 0x3afeec: 0x60f809  jalr        $v1
label_3afef0:
    if (ctx->pc == 0x3AFEF0u) {
        ctx->pc = 0x3AFEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFEECu;
        // 0x3afef0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFEF4u;
        goto label_3afef4;
    }
    ctx->pc = 0x3AFEECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AFEF4u);
        ctx->pc = 0x3AFEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFEECu;
        // 0x3afef0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AFEECu, 0x3AFEF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AFEF4u;
label_3afef4:
    // 0x3afef4: 0x8e250044  lw          $a1, 0x44($s1)
    ctx->pc = 0x3afef4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_3afef8:
    // 0x3afef8: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_3afefc:
    if (ctx->pc == 0x3AFEFCu) {
        ctx->pc = 0x3AFEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFEF8u;
        // 0x3afefc: 0x8e030018  lw          $v1, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFF00u;
        goto label_3aff00;
    }
    ctx->pc = 0x3AFEF8u;
    {
        const bool branch_taken_0x3afef8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3afef8) {
            ctx->pc = 0x3AFEFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AFEF8u;
            // 0x3afefc: 0x8e030018  lw          $v1, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AFF18u;
            goto label_3aff18;
        }
    }
    ctx->pc = 0x3AFF00u;
label_3aff00:
    // 0x3aff00: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3aff00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3aff04:
    // 0x3aff04: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3aff04u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3aff08:
    // 0x3aff08: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3aff08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3aff0c:
    // 0x3aff0c: 0x60f809  jalr        $v1
label_3aff10:
    if (ctx->pc == 0x3AFF10u) {
        ctx->pc = 0x3AFF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFF0Cu;
        // 0x3aff10: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFF14u;
        goto label_3aff14;
    }
    ctx->pc = 0x3AFF0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AFF14u);
        ctx->pc = 0x3AFF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFF0Cu;
        // 0x3aff10: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AFF0Cu, 0x3AFF14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AFF14u;
label_3aff14:
    // 0x3aff14: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x3aff14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3aff18:
    // 0x3aff18: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3aff18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3aff1c:
    // 0x3aff1c: 0x24a51ba8  addiu       $a1, $a1, 0x1BA8
    ctx->pc = 0x3aff1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7080));
label_3aff20:
    // 0x3aff20: 0x2632000c  addiu       $s2, $s1, 0xC
    ctx->pc = 0x3aff20u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_3aff24:
    // 0x3aff24: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3aff24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3aff28:
    // 0x3aff28: 0x8c460030  lw          $a2, 0x30($v0)
    ctx->pc = 0x3aff28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_3aff2c:
    // 0x3aff2c: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x3aff2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3aff30:
    // 0x3aff30: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3aff30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3aff34:
    // 0x3aff34: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x3aff34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3aff38:
    // 0x3aff38: 0x40f809  jalr        $v0
label_3aff3c:
    if (ctx->pc == 0x3AFF3Cu) {
        ctx->pc = 0x3AFF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFF38u;
        // 0x3aff3c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFF40u;
        goto label_3aff40;
    }
    ctx->pc = 0x3AFF38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AFF40u);
        ctx->pc = 0x3AFF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFF38u;
        // 0x3aff3c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AFF38u, 0x3AFF40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AFF40u;
label_3aff40:
    // 0x3aff40: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3aff40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3aff44:
    // 0x3aff44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3aff44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3aff48:
    // 0x3aff48: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3aff48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3aff4c:
    // 0x3aff4c: 0x8c660024  lw          $a2, 0x24($v1)
    ctx->pc = 0x3aff4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3aff50:
    // 0x3aff50: 0xc0f809  jalr        $a2
label_3aff54:
    if (ctx->pc == 0x3AFF54u) {
        ctx->pc = 0x3AFF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFF50u;
        // 0x3aff54: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFF58u;
        goto label_3aff58;
    }
    ctx->pc = 0x3AFF50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3AFF58u);
        ctx->pc = 0x3AFF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFF50u;
        // 0x3aff54: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AFF50u, 0x3AFF58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AFF58u;
label_3aff58:
    // 0x3aff58: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x3aff58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3aff5c:
    // 0x3aff5c: 0x8e250058  lw          $a1, 0x58($s1)
    ctx->pc = 0x3aff5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_3aff60:
    // 0x3aff60: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3aff60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3aff64:
    // 0x3aff64: 0x8c50002c  lw          $s0, 0x2C($v0)
    ctx->pc = 0x3aff64u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_3aff68:
    // 0x3aff68: 0xc0d3db4  jal         func_34F6D0
label_3aff6c:
    if (ctx->pc == 0x3AFF6Cu) {
        ctx->pc = 0x3AFF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFF68u;
        // 0x3aff6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFF70u;
        goto label_3aff70;
    }
    ctx->pc = 0x3AFF68u;
    SET_GPR_U32(ctx, 31, 0x3AFF70u);
    ctx->pc = 0x3AFF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AFF68u;
    // 0x3aff6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34F6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34F6D0u, 0x3AFF68u, 0x3AFF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AFF70u;
label_3aff70:
    // 0x3aff70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3aff70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3aff74:
    // 0x3aff74: 0xc0d4954  jal         func_352550
label_3aff78:
    if (ctx->pc == 0x3AFF78u) {
        ctx->pc = 0x3AFF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFF74u;
        // 0x3aff78: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFF7Cu;
        goto label_3aff7c;
    }
    ctx->pc = 0x3AFF74u;
    SET_GPR_U32(ctx, 31, 0x3AFF7Cu);
    ctx->pc = 0x3AFF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AFF74u;
    // 0x3aff78: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x352550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x352550u, 0x3AFF74u, 0x3AFF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AFF7Cu;
label_3aff7c:
    // 0x3aff7c: 0x8e240058  lw          $a0, 0x58($s1)
    ctx->pc = 0x3aff7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_3aff80:
    // 0x3aff80: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3aff84:
    if (ctx->pc == 0x3AFF84u) {
        ctx->pc = 0x3AFF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFF80u;
        // 0x3aff84: 0x8e240054  lw          $a0, 0x54($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFF88u;
        goto label_3aff88;
    }
    ctx->pc = 0x3AFF80u;
    {
        const bool branch_taken_0x3aff80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3aff80) {
            ctx->pc = 0x3AFF84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AFF80u;
            // 0x3aff84: 0x8e240054  lw          $a0, 0x54($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AFF94u;
            goto label_3aff94;
        }
    }
    ctx->pc = 0x3AFF88u;
label_3aff88:
    // 0x3aff88: 0xc115d3c  jal         func_4574F0
label_3aff8c:
    if (ctx->pc == 0x3AFF8Cu) {
        ctx->pc = 0x3AFF90u;
        goto label_3aff90;
    }
    ctx->pc = 0x3AFF88u;
    SET_GPR_U32(ctx, 31, 0x3AFF90u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3AFF88u, 0x3AFF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AFF90u;
label_3aff90:
    // 0x3aff90: 0x8e240054  lw          $a0, 0x54($s1)
    ctx->pc = 0x3aff90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
label_3aff94:
    // 0x3aff94: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3aff98:
    if (ctx->pc == 0x3AFF98u) {
        ctx->pc = 0x3AFF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFF94u;
        // 0x3aff98: 0x8e240048  lw          $a0, 0x48($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFF9Cu;
        goto label_3aff9c;
    }
    ctx->pc = 0x3AFF94u;
    {
        const bool branch_taken_0x3aff94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3aff94) {
            ctx->pc = 0x3AFF98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AFF94u;
            // 0x3aff98: 0x8e240048  lw          $a0, 0x48($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AFFA8u;
            goto label_3affa8;
        }
    }
    ctx->pc = 0x3AFF9Cu;
label_3aff9c:
    // 0x3aff9c: 0xc115d3c  jal         func_4574F0
label_3affa0:
    if (ctx->pc == 0x3AFFA0u) {
        ctx->pc = 0x3AFFA4u;
        goto label_3affa4;
    }
    ctx->pc = 0x3AFF9Cu;
    SET_GPR_U32(ctx, 31, 0x3AFFA4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3AFF9Cu, 0x3AFFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AFFA4u;
label_3affa4:
    // 0x3affa4: 0x8e240048  lw          $a0, 0x48($s1)
    ctx->pc = 0x3affa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_3affa8:
    // 0x3affa8: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3affac:
    if (ctx->pc == 0x3AFFACu) {
        ctx->pc = 0x3AFFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFFA8u;
        // 0x3affac: 0x8e240044  lw          $a0, 0x44($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFFB0u;
        goto label_3affb0;
    }
    ctx->pc = 0x3AFFA8u;
    {
        const bool branch_taken_0x3affa8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3affa8) {
            ctx->pc = 0x3AFFACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AFFA8u;
            // 0x3affac: 0x8e240044  lw          $a0, 0x44($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AFFBCu;
            goto label_3affbc;
        }
    }
    ctx->pc = 0x3AFFB0u;
label_3affb0:
    // 0x3affb0: 0xc115d3c  jal         func_4574F0
label_3affb4:
    if (ctx->pc == 0x3AFFB4u) {
        ctx->pc = 0x3AFFB8u;
        goto label_3affb8;
    }
    ctx->pc = 0x3AFFB0u;
    SET_GPR_U32(ctx, 31, 0x3AFFB8u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3AFFB0u, 0x3AFFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AFFB8u;
label_3affb8:
    // 0x3affb8: 0x8e240044  lw          $a0, 0x44($s1)
    ctx->pc = 0x3affb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_3affbc:
    // 0x3affbc: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3affc0:
    if (ctx->pc == 0x3AFFC0u) {
        ctx->pc = 0x3AFFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFFBCu;
        // 0x3affc0: 0x8e240040  lw          $a0, 0x40($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFFC4u;
        goto label_3affc4;
    }
    ctx->pc = 0x3AFFBCu;
    {
        const bool branch_taken_0x3affbc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3affbc) {
            ctx->pc = 0x3AFFC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AFFBCu;
            // 0x3affc0: 0x8e240040  lw          $a0, 0x40($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AFFD0u;
            goto label_3affd0;
        }
    }
    ctx->pc = 0x3AFFC4u;
label_3affc4:
    // 0x3affc4: 0xc115d3c  jal         func_4574F0
label_3affc8:
    if (ctx->pc == 0x3AFFC8u) {
        ctx->pc = 0x3AFFCCu;
        goto label_3affcc;
    }
    ctx->pc = 0x3AFFC4u;
    SET_GPR_U32(ctx, 31, 0x3AFFCCu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3AFFC4u, 0x3AFFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AFFCCu;
label_3affcc:
    // 0x3affcc: 0x8e240040  lw          $a0, 0x40($s1)
    ctx->pc = 0x3affccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
label_3affd0:
    // 0x3affd0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3affd4:
    if (ctx->pc == 0x3AFFD4u) {
        ctx->pc = 0x3AFFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFFD0u;
        // 0x3affd4: 0x26240018  addiu       $a0, $s1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFFD8u;
        goto label_3affd8;
    }
    ctx->pc = 0x3AFFD0u;
    {
        const bool branch_taken_0x3affd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3affd0) {
            ctx->pc = 0x3AFFD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AFFD0u;
            // 0x3affd4: 0x26240018  addiu       $a0, $s1, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AFFE4u;
            goto label_3affe4;
        }
    }
    ctx->pc = 0x3AFFD8u;
label_3affd8:
    // 0x3affd8: 0xc115d3c  jal         func_4574F0
label_3affdc:
    if (ctx->pc == 0x3AFFDCu) {
        ctx->pc = 0x3AFFE0u;
        goto label_3affe0;
    }
    ctx->pc = 0x3AFFD8u;
    SET_GPR_U32(ctx, 31, 0x3AFFE0u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3AFFD8u, 0x3AFFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AFFE0u;
label_3affe0:
    // 0x3affe0: 0x26240018  addiu       $a0, $s1, 0x18
    ctx->pc = 0x3affe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
label_3affe4:
    // 0x3affe4: 0xc116ff8  jal         func_45BFE0
label_3affe8:
    if (ctx->pc == 0x3AFFE8u) {
        ctx->pc = 0x3AFFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFFE4u;
        // 0x3affe8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFFECu;
        goto label_3affec;
    }
    ctx->pc = 0x3AFFE4u;
    SET_GPR_U32(ctx, 31, 0x3AFFECu);
    ctx->pc = 0x3AFFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AFFE4u;
    // 0x3affe8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BFE0u, 0x3AFFE4u, 0x3AFFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AFFECu;
label_3affec:
    // 0x3affec: 0x26240010  addiu       $a0, $s1, 0x10
    ctx->pc = 0x3affecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_3afff0:
    // 0x3afff0: 0xc115cda  jal         func_457368
label_3afff4:
    if (ctx->pc == 0x3AFFF4u) {
        ctx->pc = 0x3AFFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFFF0u;
        // 0x3afff4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFFF8u;
        goto label_3afff8;
    }
    ctx->pc = 0x3AFFF0u;
    SET_GPR_U32(ctx, 31, 0x3AFFF8u);
    ctx->pc = 0x3AFFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AFFF0u;
    // 0x3afff4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3AFFF0u, 0x3AFFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AFFF8u;
label_3afff8:
    // 0x3afff8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3afff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3afffc:
    // 0x3afffc: 0xc0de58e  jal         func_379638
label_3b0000:
    if (ctx->pc == 0x3B0000u) {
        ctx->pc = 0x3B0000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFFFCu;
        // 0x3b0000: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0004u;
        goto label_3b0004;
    }
    ctx->pc = 0x3AFFFCu;
    SET_GPR_U32(ctx, 31, 0x3B0004u);
    ctx->pc = 0x3B0000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AFFFCu;
    // 0x3b0000: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379638u, 0x3AFFFCu, 0x3B0004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B0004u;
label_3b0004:
    // 0x3b0004: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b0004u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3b0008:
    // 0x3b0008: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3b0008u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3b000c:
    // 0x3b000c: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x3b000cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_3b0010:
    // 0x3b0010: 0x24421858  addiu       $v0, $v0, 0x1858
    ctx->pc = 0x3b0010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6232));
label_3b0014:
    // 0x3b0014: 0x24639858  addiu       $v1, $v1, -0x67A8
    ctx->pc = 0x3b0014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940760));
label_3b0018:
    // 0x3b0018: 0x24845978  addiu       $a0, $a0, 0x5978
    ctx->pc = 0x3b0018u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22904));
label_3b001c:
    // 0x3b001c: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3b001cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_3b0020:
    // 0x3b0020: 0x32650001  andi        $a1, $s3, 0x1
    ctx->pc = 0x3b0020u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
label_3b0024:
    // 0x3b0024: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x3b0024u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_3b0028:
    // 0x3b0028: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_3b002c:
    if (ctx->pc == 0x3B002Cu) {
        ctx->pc = 0x3B002Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0028u;
        // 0x3b002c: 0xae240000  sw          $a0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0030u;
        goto label_3b0030;
    }
    ctx->pc = 0x3B0028u;
    {
        const bool branch_taken_0x3b0028 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B002Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0028u;
        // 0x3b002c: 0xae240000  sw          $a0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b0028) {
            ctx->pc = 0x3B0038u;
            goto label_3b0038;
        }
    }
    ctx->pc = 0x3B0030u;
label_3b0030:
    // 0x3b0030: 0xc115cfa  jal         func_4573E8
label_3b0034:
    if (ctx->pc == 0x3B0034u) {
        ctx->pc = 0x3B0034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0030u;
        // 0x3b0034: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0038u;
        goto label_3b0038;
    }
    ctx->pc = 0x3B0030u;
    SET_GPR_U32(ctx, 31, 0x3B0038u);
    ctx->pc = 0x3B0034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0030u;
    // 0x3b0034: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3B0030u, 0x3B0038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B0038u;
label_3b0038:
    // 0x3b0038: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3b0038u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3b003c:
    // 0x3b003c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3b003cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3b0040:
    // 0x3b0040: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3b0040u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b0044:
    // 0x3b0044: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3b0044u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b0048:
    // 0x3b0048: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b0048u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b004c:
    // 0x3b004c: 0x3e00008  jr          $ra
label_3b0050:
    if (ctx->pc == 0x3B0050u) {
        ctx->pc = 0x3B0050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B004Cu;
        // 0x3b0050: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0054u;
        goto label_3b0054;
    }
    ctx->pc = 0x3B004Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B0050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B004Cu;
        // 0x3b0050: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B004Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B0054u;
label_3b0054:
    // 0x3b0054: 0x0  nop
    ctx->pc = 0x3b0054u;
    // NOP
label_3b0058:
    // 0x3b0058: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x3b0058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_3b005c:
    // 0x3b005c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x3b005cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_3b0060:
    // 0x3b0060: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x3b0060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_3b0064:
    // 0x3b0064: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3b0064u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b0068:
    // 0x3b0068: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x3b0068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_3b006c:
    // 0x3b006c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x3b006cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_3b0070:
    // 0x3b0070: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x3b0070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_3b0074:
    // 0x3b0074: 0xc0f484c  jal         func_3D2130
label_3b0078:
    if (ctx->pc == 0x3B0078u) {
        ctx->pc = 0x3B0078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0074u;
        // 0x3b0078: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B007Cu;
        goto label_3b007c;
    }
    ctx->pc = 0x3B0074u;
    SET_GPR_U32(ctx, 31, 0x3B007Cu);
    ctx->pc = 0x3B0078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0074u;
    // 0x3b0078: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D2130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2130u, 0x3B0074u, 0x3B007Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B007Cu;
label_3b007c:
    // 0x3b007c: 0x24421388  addiu       $v0, $v0, 0x1388
    ctx->pc = 0x3b007cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5000));
label_3b0080:
    // 0x3b0080: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3b0080u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3b0084:
    // 0x3b0084: 0xae220050  sw          $v0, 0x50($s1)
    ctx->pc = 0x3b0084u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 2));
label_3b0088:
    // 0x3b0088: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3b0088u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3b008c:
    // 0x3b008c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x3b008cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3b0090:
    // 0x3b0090: 0x24080040  addiu       $t0, $zero, 0x40
    ctx->pc = 0x3b0090u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_3b0094:
    // 0x3b0094: 0x8f9020f0  lw          $s0, 0x20F0($gp)
    ctx->pc = 0x3b0094u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3b0098:
    // 0x3b0098: 0x24a57738  addiu       $a1, $a1, 0x7738
    ctx->pc = 0x3b0098u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30520));
label_3b009c:
    // 0x3b009c: 0x24c61bb0  addiu       $a2, $a2, 0x1BB0
    ctx->pc = 0x3b009cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7088));
label_3b00a0:
    // 0x3b00a0: 0x8e090010  lw          $t1, 0x10($s0)
    ctx->pc = 0x3b00a0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3b00a4:
    // 0x3b00a4: 0x8d230004  lw          $v1, 0x4($t1)
    ctx->pc = 0x3b00a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
label_3b00a8:
    // 0x3b00a8: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3b00a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3b00ac:
    // 0x3b00ac: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3b00acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3b00b0:
    // 0x3b00b0: 0x40f809  jalr        $v0
label_3b00b4:
    if (ctx->pc == 0x3B00B4u) {
        ctx->pc = 0x3B00B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B00B0u;
        // 0x3b00b4: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B00B8u;
        goto label_3b00b8;
    }
    ctx->pc = 0x3B00B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B00B8u);
        ctx->pc = 0x3B00B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B00B0u;
        // 0x3b00b4: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B00B0u, 0x3B00B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B00B8u;
label_3b00b8:
    // 0x3b00b8: 0xc115c24  jal         func_457090
label_3b00bc:
    if (ctx->pc == 0x3B00BCu) {
        ctx->pc = 0x3B00BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B00B8u;
        // 0x3b00bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B00C0u;
        goto label_3b00c0;
    }
    ctx->pc = 0x3B00B8u;
    SET_GPR_U32(ctx, 31, 0x3B00C0u);
    ctx->pc = 0x3B00BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B00B8u;
    // 0x3b00bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457090u, 0x3B00B8u, 0x3B00C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B00C0u;
label_3b00c0:
    // 0x3b00c0: 0xae33003c  sw          $s3, 0x3C($s1)
    ctx->pc = 0x3b00c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 19));
label_3b00c4:
    // 0x3b00c4: 0xc117a02  jal         func_45E808
label_3b00c8:
    if (ctx->pc == 0x3B00C8u) {
        ctx->pc = 0x3B00C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B00C4u;
        // 0x3b00c8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B00CCu;
        goto label_3b00cc;
    }
    ctx->pc = 0x3B00C4u;
    SET_GPR_U32(ctx, 31, 0x3B00CCu);
    ctx->pc = 0x3B00C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B00C4u;
    // 0x3b00c8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3B00C4u, 0x3B00CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B00CCu;
label_3b00cc:
    // 0x3b00cc: 0xc117170  jal         func_45C5C0
label_3b00d0:
    if (ctx->pc == 0x3B00D0u) {
        ctx->pc = 0x3B00D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B00CCu;
        // 0x3b00d0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B00D4u;
        goto label_3b00d4;
    }
    ctx->pc = 0x3B00CCu;
    SET_GPR_U32(ctx, 31, 0x3B00D4u);
    ctx->pc = 0x3B00D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B00CCu;
    // 0x3b00d0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3B00CCu, 0x3B00D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B00D4u;
label_3b00d4:
    // 0x3b00d4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3b00d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b00d8:
    // 0x3b00d8: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x3b00d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_3b00dc:
    // 0x3b00dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b00dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b00e0:
    // 0x3b00e0: 0xc115ce6  jal         func_457398
label_3b00e4:
    if (ctx->pc == 0x3B00E4u) {
        ctx->pc = 0x3B00E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B00E0u;
        // 0x3b00e4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B00E8u;
        goto label_3b00e8;
    }
    ctx->pc = 0x3B00E0u;
    SET_GPR_U32(ctx, 31, 0x3B00E8u);
    ctx->pc = 0x3B00E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B00E0u;
    // 0x3b00e4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3B00E0u, 0x3B00E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B00E8u;
label_3b00e8:
    // 0x3b00e8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x3b00e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3b00ec:
    // 0x3b00ec: 0x26270008  addiu       $a3, $s1, 0x8
    ctx->pc = 0x3b00ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_3b00f0:
    // 0x3b00f0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3b00f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3b00f4:
    // 0x3b00f4: 0xc0ebb6a  jal         func_3AEDA8
label_3b00f8:
    if (ctx->pc == 0x3B00F8u) {
        ctx->pc = 0x3B00F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B00F4u;
        // 0x3b00f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B00FCu;
        goto label_3b00fc;
    }
    ctx->pc = 0x3B00F4u;
    SET_GPR_U32(ctx, 31, 0x3B00FCu);
    ctx->pc = 0x3B00F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B00F4u;
    // 0x3b00f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AEDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AEDA8u, 0x3B00F4u, 0x3B00FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B00FCu;
label_3b00fc:
    // 0x3b00fc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3b00fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3b0100:
    // 0x3b0100: 0xc117a4c  jal         func_45E930
label_3b0104:
    if (ctx->pc == 0x3B0104u) {
        ctx->pc = 0x3B0104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0100u;
        // 0x3b0104: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0108u;
        goto label_3b0108;
    }
    ctx->pc = 0x3B0100u;
    SET_GPR_U32(ctx, 31, 0x3B0108u);
    ctx->pc = 0x3B0104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0100u;
    // 0x3b0104: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3B0100u, 0x3B0108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B0108u;
label_3b0108:
    // 0x3b0108: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x3b0108u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3b010c:
    // 0x3b010c: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x3b010cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3b0110:
    // 0x3b0110: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x3b0110u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_3b0114:
    // 0x3b0114: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3b0114u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b0118:
    // 0x3b0118: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3b0118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3b011c:
    // 0x3b011c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b011cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b0120:
    // 0x3b0120: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x3b0120u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3b0124:
    // 0x3b0124: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x3b0124u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_3b0128:
    // 0x3b0128: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3b0128u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3b012c:
    // 0x3b012c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3b012cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3b0130:
    // 0x3b0130: 0x40f809  jalr        $v0
label_3b0134:
    if (ctx->pc == 0x3B0134u) {
        ctx->pc = 0x3B0134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0130u;
        // 0x3b0134: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0138u;
        goto label_3b0138;
    }
    ctx->pc = 0x3B0130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B0138u);
        ctx->pc = 0x3B0134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0130u;
        // 0x3b0134: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B0130u, 0x3B0138u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B0138u;
label_3b0138:
    // 0x3b0138: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b0138u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b013c:
    // 0x3b013c: 0x8e240044  lw          $a0, 0x44($s1)
    ctx->pc = 0x3b013cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_3b0140:
    // 0x3b0140: 0xc115d5a  jal         func_457568
label_3b0144:
    if (ctx->pc == 0x3B0144u) {
        ctx->pc = 0x3B0144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0140u;
        // 0x3b0144: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0148u;
        goto label_3b0148;
    }
    ctx->pc = 0x3B0140u;
    SET_GPR_U32(ctx, 31, 0x3B0148u);
    ctx->pc = 0x3B0144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0140u;
    // 0x3b0144: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3B0140u, 0x3B0148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B0148u;
label_3b0148:
    // 0x3b0148: 0xae300044  sw          $s0, 0x44($s1)
    ctx->pc = 0x3b0148u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 16));
label_3b014c:
    // 0x3b014c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3b014cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b0150:
    // 0x3b0150: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x3b0150u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3b0154:
    // 0x3b0154: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x3b0154u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3b0158:
    // 0x3b0158: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x3b0158u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3b015c:
    // 0x3b015c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x3b015cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3b0160:
    // 0x3b0160: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x3b0160u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_3b0164:
    // 0x3b0164: 0x3e00008  jr          $ra
label_3b0168:
    if (ctx->pc == 0x3B0168u) {
        ctx->pc = 0x3B0168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0164u;
        // 0x3b0168: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B016Cu;
        goto label_3b016c;
    }
    ctx->pc = 0x3B0164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B0168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0164u;
        // 0x3b0168: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B0164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B016Cu;
label_3b016c:
    // 0x3b016c: 0x0  nop
    ctx->pc = 0x3b016cu;
    // NOP
label_3b0170:
    // 0x3b0170: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b0170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3b0174:
    // 0x3b0174: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b0174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b0178:
    // 0x3b0178: 0x8c840034  lw          $a0, 0x34($a0)
    ctx->pc = 0x3b0178u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
label_3b017c:
    // 0x3b017c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_3b0180:
    if (ctx->pc == 0x3B0180u) {
        ctx->pc = 0x3B0180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B017Cu;
        // 0x3b0180: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0184u;
        goto label_3b0184;
    }
    ctx->pc = 0x3B017Cu;
    {
        const bool branch_taken_0x3b017c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B0180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B017Cu;
        // 0x3b0180: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b017c) {
            ctx->pc = 0x3B0190u;
            goto label_3b0190;
        }
    }
    ctx->pc = 0x3B0184u;
label_3b0184:
    // 0x3b0184: 0xc0fdd98  jal         func_3F7660
label_3b0188:
    if (ctx->pc == 0x3B0188u) {
        ctx->pc = 0x3B018Cu;
        goto label_3b018c;
    }
    ctx->pc = 0x3B0184u;
    SET_GPR_U32(ctx, 31, 0x3B018Cu);
    ctx->pc = 0x3F7660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F7660u, 0x3B0184u, 0x3B018Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B018Cu;
label_3b018c:
    // 0x3b018c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b018cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b0190:
    // 0x3b0190: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3b0190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3b0194:
    // 0x3b0194: 0x3e00008  jr          $ra
label_3b0198:
    if (ctx->pc == 0x3B0198u) {
        ctx->pc = 0x3B0198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0194u;
        // 0x3b0198: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B019Cu;
        goto label_3b019c;
    }
    ctx->pc = 0x3B0194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B0198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0194u;
        // 0x3b0198: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B0194u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B019Cu;
label_3b019c:
    // 0x3b019c: 0x0  nop
    ctx->pc = 0x3b019cu;
    // NOP
label_3b01a0:
    // 0x3b01a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b01a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3b01a4:
    // 0x3b01a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b01a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b01a8:
    // 0x3b01a8: 0x8c840034  lw          $a0, 0x34($a0)
    ctx->pc = 0x3b01a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
label_3b01ac:
    // 0x3b01ac: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_3b01b0:
    if (ctx->pc == 0x3B01B0u) {
        ctx->pc = 0x3B01B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B01ACu;
        // 0x3b01b0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B01B4u;
        goto label_3b01b4;
    }
    ctx->pc = 0x3B01ACu;
    {
        const bool branch_taken_0x3b01ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B01B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B01ACu;
        // 0x3b01b0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b01ac) {
            ctx->pc = 0x3B01C0u;
            goto label_3b01c0;
        }
    }
    ctx->pc = 0x3B01B4u;
label_3b01b4:
    // 0x3b01b4: 0xc0fdd78  jal         func_3F75E0
label_3b01b8:
    if (ctx->pc == 0x3B01B8u) {
        ctx->pc = 0x3B01BCu;
        goto label_3b01bc;
    }
    ctx->pc = 0x3B01B4u;
    SET_GPR_U32(ctx, 31, 0x3B01BCu);
    ctx->pc = 0x3F75E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F75E0u, 0x3B01B4u, 0x3B01BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B01BCu;
label_3b01bc:
    // 0x3b01bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b01bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b01c0:
    // 0x3b01c0: 0x3e00008  jr          $ra
label_3b01c4:
    if (ctx->pc == 0x3B01C4u) {
        ctx->pc = 0x3B01C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B01C0u;
        // 0x3b01c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B01C8u;
        goto label_3b01c8;
    }
    ctx->pc = 0x3B01C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B01C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B01C0u;
        // 0x3b01c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B01C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B01C8u;
label_3b01c8:
    // 0x3b01c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b01c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3b01cc:
    // 0x3b01cc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b01ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3b01d0:
    // 0x3b01d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b01d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b01d4:
    // 0x3b01d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b01d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b01d8:
    // 0x3b01d8: 0x8e07003c  lw          $a3, 0x3C($s0)
    ctx->pc = 0x3b01d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_3b01dc:
    // 0x3b01dc: 0x10e00008  beqz        $a3, . + 4 + (0x8 << 2)
label_3b01e0:
    if (ctx->pc == 0x3B01E0u) {
        ctx->pc = 0x3B01E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B01DCu;
        // 0x3b01e0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B01E4u;
        goto label_3b01e4;
    }
    ctx->pc = 0x3B01DCu;
    {
        const bool branch_taken_0x3b01dc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B01E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B01DCu;
        // 0x3b01e0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b01dc) {
            ctx->pc = 0x3B0200u;
            goto label_3b0200;
        }
    }
    ctx->pc = 0x3B01E4u;
label_3b01e4:
    // 0x3b01e4: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x3b01e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3b01e8:
    // 0x3b01e8: 0x8e050044  lw          $a1, 0x44($s0)
    ctx->pc = 0x3b01e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_3b01ec:
    // 0x3b01ec: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3b01ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3b01f0:
    // 0x3b01f0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3b01f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3b01f4:
    // 0x3b01f4: 0x60f809  jalr        $v1
label_3b01f8:
    if (ctx->pc == 0x3B01F8u) {
        ctx->pc = 0x3B01F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B01F4u;
        // 0x3b01f8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B01FCu;
        goto label_3b01fc;
    }
    ctx->pc = 0x3B01F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B01FCu);
        ctx->pc = 0x3B01F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B01F4u;
        // 0x3b01f8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B01F4u, 0x3B01FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B01FCu;
label_3b01fc:
    // 0x3b01fc: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x3b01fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
label_3b0200:
    // 0x3b0200: 0x8e040044  lw          $a0, 0x44($s0)
    ctx->pc = 0x3b0200u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_3b0204:
    // 0x3b0204: 0xc115d5a  jal         func_457568
label_3b0208:
    if (ctx->pc == 0x3B0208u) {
        ctx->pc = 0x3B0208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0204u;
        // 0x3b0208: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B020Cu;
        goto label_3b020c;
    }
    ctx->pc = 0x3B0204u;
    SET_GPR_U32(ctx, 31, 0x3B020Cu);
    ctx->pc = 0x3B0208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0204u;
    // 0x3b0208: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3B0204u, 0x3B020Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B020Cu;
label_3b020c:
    // 0x3b020c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3b020cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3b0210:
    // 0x3b0210: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x3b0210u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
label_3b0214:
    // 0x3b0214: 0xae02004c  sw          $v0, 0x4C($s0)
    ctx->pc = 0x3b0214u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 2));
label_3b0218:
    // 0x3b0218: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b0218u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b021c:
    // 0x3b021c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b021cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b0220:
    // 0x3b0220: 0x3e00008  jr          $ra
label_3b0224:
    if (ctx->pc == 0x3B0224u) {
        ctx->pc = 0x3B0224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0220u;
        // 0x3b0224: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0228u;
        goto label_3b0228;
    }
    ctx->pc = 0x3B0220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B0224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0220u;
        // 0x3b0224: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B0220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B0228u;
label_3b0228:
    // 0x3b0228: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b0228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3b022c:
    // 0x3b022c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b022cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3b0230:
    // 0x3b0230: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b0230u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b0234:
    // 0x3b0234: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b0234u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b0238:
    // 0x3b0238: 0x8e07003c  lw          $a3, 0x3C($s0)
    ctx->pc = 0x3b0238u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_3b023c:
    // 0x3b023c: 0x10e00008  beqz        $a3, . + 4 + (0x8 << 2)
label_3b0240:
    if (ctx->pc == 0x3B0240u) {
        ctx->pc = 0x3B0240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B023Cu;
        // 0x3b0240: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0244u;
        goto label_3b0244;
    }
    ctx->pc = 0x3B023Cu;
    {
        const bool branch_taken_0x3b023c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B0240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B023Cu;
        // 0x3b0240: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b023c) {
            ctx->pc = 0x3B0260u;
            goto label_3b0260;
        }
    }
    ctx->pc = 0x3B0244u;
label_3b0244:
    // 0x3b0244: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x3b0244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3b0248:
    // 0x3b0248: 0x8e050044  lw          $a1, 0x44($s0)
    ctx->pc = 0x3b0248u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_3b024c:
    // 0x3b024c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3b024cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3b0250:
    // 0x3b0250: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3b0250u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3b0254:
    // 0x3b0254: 0x60f809  jalr        $v1
label_3b0258:
    if (ctx->pc == 0x3B0258u) {
        ctx->pc = 0x3B0258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0254u;
        // 0x3b0258: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B025Cu;
        goto label_3b025c;
    }
    ctx->pc = 0x3B0254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B025Cu);
        ctx->pc = 0x3B0258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0254u;
        // 0x3b0258: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B0254u, 0x3B025Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B025Cu;
label_3b025c:
    // 0x3b025c: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x3b025cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
label_3b0260:
    // 0x3b0260: 0x8e040044  lw          $a0, 0x44($s0)
    ctx->pc = 0x3b0260u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_3b0264:
    // 0x3b0264: 0xc115d5a  jal         func_457568
label_3b0268:
    if (ctx->pc == 0x3B0268u) {
        ctx->pc = 0x3B0268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0264u;
        // 0x3b0268: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B026Cu;
        goto label_3b026c;
    }
    ctx->pc = 0x3B0264u;
    SET_GPR_U32(ctx, 31, 0x3B026Cu);
    ctx->pc = 0x3B0268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0264u;
    // 0x3b0268: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3B0264u, 0x3B026Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B026Cu;
label_3b026c:
    // 0x3b026c: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x3b026cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
label_3b0270:
    // 0x3b0270: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x3b0270u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
label_3b0274:
    // 0x3b0274: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b0274u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b0278:
    // 0x3b0278: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b0278u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b027c:
    // 0x3b027c: 0x3e00008  jr          $ra
label_3b0280:
    if (ctx->pc == 0x3B0280u) {
        ctx->pc = 0x3B0280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B027Cu;
        // 0x3b0280: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0284u;
        goto label_3b0284;
    }
    ctx->pc = 0x3B027Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B0280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B027Cu;
        // 0x3b0280: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B027Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B0284u;
label_3b0284:
    // 0x3b0284: 0x0  nop
    ctx->pc = 0x3b0284u;
    // NOP
}
