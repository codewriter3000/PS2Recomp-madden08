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

// Function: sub_0031CA58
// Address: 0x31ca58 - 0x31d700
void sub_0031CA58_0x31ca58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031CA58_0x31ca58");
#endif

    switch (ctx->pc) {
        case 0x31ca58u: goto label_31ca58;
        case 0x31ca5cu: goto label_31ca5c;
        case 0x31ca60u: goto label_31ca60;
        case 0x31ca64u: goto label_31ca64;
        case 0x31ca68u: goto label_31ca68;
        case 0x31ca6cu: goto label_31ca6c;
        case 0x31ca70u: goto label_31ca70;
        case 0x31ca74u: goto label_31ca74;
        case 0x31ca78u: goto label_31ca78;
        case 0x31ca7cu: goto label_31ca7c;
        case 0x31ca80u: goto label_31ca80;
        case 0x31ca84u: goto label_31ca84;
        case 0x31ca88u: goto label_31ca88;
        case 0x31ca8cu: goto label_31ca8c;
        case 0x31ca90u: goto label_31ca90;
        case 0x31ca94u: goto label_31ca94;
        case 0x31ca98u: goto label_31ca98;
        case 0x31ca9cu: goto label_31ca9c;
        case 0x31caa0u: goto label_31caa0;
        case 0x31caa4u: goto label_31caa4;
        case 0x31caa8u: goto label_31caa8;
        case 0x31caacu: goto label_31caac;
        case 0x31cab0u: goto label_31cab0;
        case 0x31cab4u: goto label_31cab4;
        case 0x31cab8u: goto label_31cab8;
        case 0x31cabcu: goto label_31cabc;
        case 0x31cac0u: goto label_31cac0;
        case 0x31cac4u: goto label_31cac4;
        case 0x31cac8u: goto label_31cac8;
        case 0x31caccu: goto label_31cacc;
        case 0x31cad0u: goto label_31cad0;
        case 0x31cad4u: goto label_31cad4;
        case 0x31cad8u: goto label_31cad8;
        case 0x31cadcu: goto label_31cadc;
        case 0x31cae0u: goto label_31cae0;
        case 0x31cae4u: goto label_31cae4;
        case 0x31cae8u: goto label_31cae8;
        case 0x31caecu: goto label_31caec;
        case 0x31caf0u: goto label_31caf0;
        case 0x31caf4u: goto label_31caf4;
        case 0x31caf8u: goto label_31caf8;
        case 0x31cafcu: goto label_31cafc;
        case 0x31cb00u: goto label_31cb00;
        case 0x31cb04u: goto label_31cb04;
        case 0x31cb08u: goto label_31cb08;
        case 0x31cb0cu: goto label_31cb0c;
        case 0x31cb10u: goto label_31cb10;
        case 0x31cb14u: goto label_31cb14;
        case 0x31cb18u: goto label_31cb18;
        case 0x31cb1cu: goto label_31cb1c;
        case 0x31cb20u: goto label_31cb20;
        case 0x31cb24u: goto label_31cb24;
        case 0x31cb28u: goto label_31cb28;
        case 0x31cb2cu: goto label_31cb2c;
        case 0x31cb30u: goto label_31cb30;
        case 0x31cb34u: goto label_31cb34;
        case 0x31cb38u: goto label_31cb38;
        case 0x31cb3cu: goto label_31cb3c;
        case 0x31cb40u: goto label_31cb40;
        case 0x31cb44u: goto label_31cb44;
        case 0x31cb48u: goto label_31cb48;
        case 0x31cb4cu: goto label_31cb4c;
        case 0x31cb50u: goto label_31cb50;
        case 0x31cb54u: goto label_31cb54;
        case 0x31cb58u: goto label_31cb58;
        case 0x31cb5cu: goto label_31cb5c;
        case 0x31cb60u: goto label_31cb60;
        case 0x31cb64u: goto label_31cb64;
        case 0x31cb68u: goto label_31cb68;
        case 0x31cb6cu: goto label_31cb6c;
        case 0x31cb70u: goto label_31cb70;
        case 0x31cb74u: goto label_31cb74;
        case 0x31cb78u: goto label_31cb78;
        case 0x31cb7cu: goto label_31cb7c;
        case 0x31cb80u: goto label_31cb80;
        case 0x31cb84u: goto label_31cb84;
        case 0x31cb88u: goto label_31cb88;
        case 0x31cb8cu: goto label_31cb8c;
        case 0x31cb90u: goto label_31cb90;
        case 0x31cb94u: goto label_31cb94;
        case 0x31cb98u: goto label_31cb98;
        case 0x31cb9cu: goto label_31cb9c;
        case 0x31cba0u: goto label_31cba0;
        case 0x31cba4u: goto label_31cba4;
        case 0x31cba8u: goto label_31cba8;
        case 0x31cbacu: goto label_31cbac;
        case 0x31cbb0u: goto label_31cbb0;
        case 0x31cbb4u: goto label_31cbb4;
        case 0x31cbb8u: goto label_31cbb8;
        case 0x31cbbcu: goto label_31cbbc;
        case 0x31cbc0u: goto label_31cbc0;
        case 0x31cbc4u: goto label_31cbc4;
        case 0x31cbc8u: goto label_31cbc8;
        case 0x31cbccu: goto label_31cbcc;
        case 0x31cbd0u: goto label_31cbd0;
        case 0x31cbd4u: goto label_31cbd4;
        case 0x31cbd8u: goto label_31cbd8;
        case 0x31cbdcu: goto label_31cbdc;
        case 0x31cbe0u: goto label_31cbe0;
        case 0x31cbe4u: goto label_31cbe4;
        case 0x31cbe8u: goto label_31cbe8;
        case 0x31cbecu: goto label_31cbec;
        case 0x31cbf0u: goto label_31cbf0;
        case 0x31cbf4u: goto label_31cbf4;
        case 0x31cbf8u: goto label_31cbf8;
        case 0x31cbfcu: goto label_31cbfc;
        case 0x31cc00u: goto label_31cc00;
        case 0x31cc04u: goto label_31cc04;
        case 0x31cc08u: goto label_31cc08;
        case 0x31cc0cu: goto label_31cc0c;
        case 0x31cc10u: goto label_31cc10;
        case 0x31cc14u: goto label_31cc14;
        case 0x31cc18u: goto label_31cc18;
        case 0x31cc1cu: goto label_31cc1c;
        case 0x31cc20u: goto label_31cc20;
        case 0x31cc24u: goto label_31cc24;
        case 0x31cc28u: goto label_31cc28;
        case 0x31cc2cu: goto label_31cc2c;
        case 0x31cc30u: goto label_31cc30;
        case 0x31cc34u: goto label_31cc34;
        case 0x31cc38u: goto label_31cc38;
        case 0x31cc3cu: goto label_31cc3c;
        case 0x31cc40u: goto label_31cc40;
        case 0x31cc44u: goto label_31cc44;
        case 0x31cc48u: goto label_31cc48;
        case 0x31cc4cu: goto label_31cc4c;
        case 0x31cc50u: goto label_31cc50;
        case 0x31cc54u: goto label_31cc54;
        case 0x31cc58u: goto label_31cc58;
        case 0x31cc5cu: goto label_31cc5c;
        case 0x31cc60u: goto label_31cc60;
        case 0x31cc64u: goto label_31cc64;
        case 0x31cc68u: goto label_31cc68;
        case 0x31cc6cu: goto label_31cc6c;
        case 0x31cc70u: goto label_31cc70;
        case 0x31cc74u: goto label_31cc74;
        case 0x31cc78u: goto label_31cc78;
        case 0x31cc7cu: goto label_31cc7c;
        case 0x31cc80u: goto label_31cc80;
        case 0x31cc84u: goto label_31cc84;
        case 0x31cc88u: goto label_31cc88;
        case 0x31cc8cu: goto label_31cc8c;
        case 0x31cc90u: goto label_31cc90;
        case 0x31cc94u: goto label_31cc94;
        case 0x31cc98u: goto label_31cc98;
        case 0x31cc9cu: goto label_31cc9c;
        case 0x31cca0u: goto label_31cca0;
        case 0x31cca4u: goto label_31cca4;
        case 0x31cca8u: goto label_31cca8;
        case 0x31ccacu: goto label_31ccac;
        case 0x31ccb0u: goto label_31ccb0;
        case 0x31ccb4u: goto label_31ccb4;
        case 0x31ccb8u: goto label_31ccb8;
        case 0x31ccbcu: goto label_31ccbc;
        case 0x31ccc0u: goto label_31ccc0;
        case 0x31ccc4u: goto label_31ccc4;
        case 0x31ccc8u: goto label_31ccc8;
        case 0x31ccccu: goto label_31cccc;
        case 0x31ccd0u: goto label_31ccd0;
        case 0x31ccd4u: goto label_31ccd4;
        case 0x31ccd8u: goto label_31ccd8;
        case 0x31ccdcu: goto label_31ccdc;
        case 0x31cce0u: goto label_31cce0;
        case 0x31cce4u: goto label_31cce4;
        case 0x31cce8u: goto label_31cce8;
        case 0x31ccecu: goto label_31ccec;
        case 0x31ccf0u: goto label_31ccf0;
        case 0x31ccf4u: goto label_31ccf4;
        case 0x31ccf8u: goto label_31ccf8;
        case 0x31ccfcu: goto label_31ccfc;
        case 0x31cd00u: goto label_31cd00;
        case 0x31cd04u: goto label_31cd04;
        case 0x31cd08u: goto label_31cd08;
        case 0x31cd0cu: goto label_31cd0c;
        case 0x31cd10u: goto label_31cd10;
        case 0x31cd14u: goto label_31cd14;
        case 0x31cd18u: goto label_31cd18;
        case 0x31cd1cu: goto label_31cd1c;
        case 0x31cd20u: goto label_31cd20;
        case 0x31cd24u: goto label_31cd24;
        case 0x31cd28u: goto label_31cd28;
        case 0x31cd2cu: goto label_31cd2c;
        case 0x31cd30u: goto label_31cd30;
        case 0x31cd34u: goto label_31cd34;
        case 0x31cd38u: goto label_31cd38;
        case 0x31cd3cu: goto label_31cd3c;
        case 0x31cd40u: goto label_31cd40;
        case 0x31cd44u: goto label_31cd44;
        case 0x31cd48u: goto label_31cd48;
        case 0x31cd4cu: goto label_31cd4c;
        case 0x31cd50u: goto label_31cd50;
        case 0x31cd54u: goto label_31cd54;
        case 0x31cd58u: goto label_31cd58;
        case 0x31cd5cu: goto label_31cd5c;
        case 0x31cd60u: goto label_31cd60;
        case 0x31cd64u: goto label_31cd64;
        case 0x31cd68u: goto label_31cd68;
        case 0x31cd6cu: goto label_31cd6c;
        case 0x31cd70u: goto label_31cd70;
        case 0x31cd74u: goto label_31cd74;
        case 0x31cd78u: goto label_31cd78;
        case 0x31cd7cu: goto label_31cd7c;
        case 0x31cd80u: goto label_31cd80;
        case 0x31cd84u: goto label_31cd84;
        case 0x31cd88u: goto label_31cd88;
        case 0x31cd8cu: goto label_31cd8c;
        case 0x31cd90u: goto label_31cd90;
        case 0x31cd94u: goto label_31cd94;
        case 0x31cd98u: goto label_31cd98;
        case 0x31cd9cu: goto label_31cd9c;
        case 0x31cda0u: goto label_31cda0;
        case 0x31cda4u: goto label_31cda4;
        case 0x31cda8u: goto label_31cda8;
        case 0x31cdacu: goto label_31cdac;
        case 0x31cdb0u: goto label_31cdb0;
        case 0x31cdb4u: goto label_31cdb4;
        case 0x31cdb8u: goto label_31cdb8;
        case 0x31cdbcu: goto label_31cdbc;
        case 0x31cdc0u: goto label_31cdc0;
        case 0x31cdc4u: goto label_31cdc4;
        case 0x31cdc8u: goto label_31cdc8;
        case 0x31cdccu: goto label_31cdcc;
        case 0x31cdd0u: goto label_31cdd0;
        case 0x31cdd4u: goto label_31cdd4;
        case 0x31cdd8u: goto label_31cdd8;
        case 0x31cddcu: goto label_31cddc;
        case 0x31cde0u: goto label_31cde0;
        case 0x31cde4u: goto label_31cde4;
        case 0x31cde8u: goto label_31cde8;
        case 0x31cdecu: goto label_31cdec;
        case 0x31cdf0u: goto label_31cdf0;
        case 0x31cdf4u: goto label_31cdf4;
        case 0x31cdf8u: goto label_31cdf8;
        case 0x31cdfcu: goto label_31cdfc;
        case 0x31ce00u: goto label_31ce00;
        case 0x31ce04u: goto label_31ce04;
        case 0x31ce08u: goto label_31ce08;
        case 0x31ce0cu: goto label_31ce0c;
        case 0x31ce10u: goto label_31ce10;
        case 0x31ce14u: goto label_31ce14;
        case 0x31ce18u: goto label_31ce18;
        case 0x31ce1cu: goto label_31ce1c;
        case 0x31ce20u: goto label_31ce20;
        case 0x31ce24u: goto label_31ce24;
        case 0x31ce28u: goto label_31ce28;
        case 0x31ce2cu: goto label_31ce2c;
        case 0x31ce30u: goto label_31ce30;
        case 0x31ce34u: goto label_31ce34;
        case 0x31ce38u: goto label_31ce38;
        case 0x31ce3cu: goto label_31ce3c;
        case 0x31ce40u: goto label_31ce40;
        case 0x31ce44u: goto label_31ce44;
        case 0x31ce48u: goto label_31ce48;
        case 0x31ce4cu: goto label_31ce4c;
        case 0x31ce50u: goto label_31ce50;
        case 0x31ce54u: goto label_31ce54;
        case 0x31ce58u: goto label_31ce58;
        case 0x31ce5cu: goto label_31ce5c;
        case 0x31ce60u: goto label_31ce60;
        case 0x31ce64u: goto label_31ce64;
        case 0x31ce68u: goto label_31ce68;
        case 0x31ce6cu: goto label_31ce6c;
        case 0x31ce70u: goto label_31ce70;
        case 0x31ce74u: goto label_31ce74;
        case 0x31ce78u: goto label_31ce78;
        case 0x31ce7cu: goto label_31ce7c;
        case 0x31ce80u: goto label_31ce80;
        case 0x31ce84u: goto label_31ce84;
        case 0x31ce88u: goto label_31ce88;
        case 0x31ce8cu: goto label_31ce8c;
        case 0x31ce90u: goto label_31ce90;
        case 0x31ce94u: goto label_31ce94;
        case 0x31ce98u: goto label_31ce98;
        case 0x31ce9cu: goto label_31ce9c;
        case 0x31cea0u: goto label_31cea0;
        case 0x31cea4u: goto label_31cea4;
        case 0x31cea8u: goto label_31cea8;
        case 0x31ceacu: goto label_31ceac;
        case 0x31ceb0u: goto label_31ceb0;
        case 0x31ceb4u: goto label_31ceb4;
        case 0x31ceb8u: goto label_31ceb8;
        case 0x31cebcu: goto label_31cebc;
        case 0x31cec0u: goto label_31cec0;
        case 0x31cec4u: goto label_31cec4;
        case 0x31cec8u: goto label_31cec8;
        case 0x31ceccu: goto label_31cecc;
        case 0x31ced0u: goto label_31ced0;
        case 0x31ced4u: goto label_31ced4;
        case 0x31ced8u: goto label_31ced8;
        case 0x31cedcu: goto label_31cedc;
        case 0x31cee0u: goto label_31cee0;
        case 0x31cee4u: goto label_31cee4;
        case 0x31cee8u: goto label_31cee8;
        case 0x31ceecu: goto label_31ceec;
        case 0x31cef0u: goto label_31cef0;
        case 0x31cef4u: goto label_31cef4;
        case 0x31cef8u: goto label_31cef8;
        case 0x31cefcu: goto label_31cefc;
        case 0x31cf00u: goto label_31cf00;
        case 0x31cf04u: goto label_31cf04;
        case 0x31cf08u: goto label_31cf08;
        case 0x31cf0cu: goto label_31cf0c;
        case 0x31cf10u: goto label_31cf10;
        case 0x31cf14u: goto label_31cf14;
        case 0x31cf18u: goto label_31cf18;
        case 0x31cf1cu: goto label_31cf1c;
        case 0x31cf20u: goto label_31cf20;
        case 0x31cf24u: goto label_31cf24;
        case 0x31cf28u: goto label_31cf28;
        case 0x31cf2cu: goto label_31cf2c;
        case 0x31cf30u: goto label_31cf30;
        case 0x31cf34u: goto label_31cf34;
        case 0x31cf38u: goto label_31cf38;
        case 0x31cf3cu: goto label_31cf3c;
        case 0x31cf40u: goto label_31cf40;
        case 0x31cf44u: goto label_31cf44;
        case 0x31cf48u: goto label_31cf48;
        case 0x31cf4cu: goto label_31cf4c;
        case 0x31cf50u: goto label_31cf50;
        case 0x31cf54u: goto label_31cf54;
        case 0x31cf58u: goto label_31cf58;
        case 0x31cf5cu: goto label_31cf5c;
        case 0x31cf60u: goto label_31cf60;
        case 0x31cf64u: goto label_31cf64;
        case 0x31cf68u: goto label_31cf68;
        case 0x31cf6cu: goto label_31cf6c;
        case 0x31cf70u: goto label_31cf70;
        case 0x31cf74u: goto label_31cf74;
        case 0x31cf78u: goto label_31cf78;
        case 0x31cf7cu: goto label_31cf7c;
        case 0x31cf80u: goto label_31cf80;
        case 0x31cf84u: goto label_31cf84;
        case 0x31cf88u: goto label_31cf88;
        case 0x31cf8cu: goto label_31cf8c;
        case 0x31cf90u: goto label_31cf90;
        case 0x31cf94u: goto label_31cf94;
        case 0x31cf98u: goto label_31cf98;
        case 0x31cf9cu: goto label_31cf9c;
        case 0x31cfa0u: goto label_31cfa0;
        case 0x31cfa4u: goto label_31cfa4;
        case 0x31cfa8u: goto label_31cfa8;
        case 0x31cfacu: goto label_31cfac;
        case 0x31cfb0u: goto label_31cfb0;
        case 0x31cfb4u: goto label_31cfb4;
        case 0x31cfb8u: goto label_31cfb8;
        case 0x31cfbcu: goto label_31cfbc;
        case 0x31cfc0u: goto label_31cfc0;
        case 0x31cfc4u: goto label_31cfc4;
        case 0x31cfc8u: goto label_31cfc8;
        case 0x31cfccu: goto label_31cfcc;
        case 0x31cfd0u: goto label_31cfd0;
        case 0x31cfd4u: goto label_31cfd4;
        case 0x31cfd8u: goto label_31cfd8;
        case 0x31cfdcu: goto label_31cfdc;
        case 0x31cfe0u: goto label_31cfe0;
        case 0x31cfe4u: goto label_31cfe4;
        case 0x31cfe8u: goto label_31cfe8;
        case 0x31cfecu: goto label_31cfec;
        case 0x31cff0u: goto label_31cff0;
        case 0x31cff4u: goto label_31cff4;
        case 0x31cff8u: goto label_31cff8;
        case 0x31cffcu: goto label_31cffc;
        case 0x31d000u: goto label_31d000;
        case 0x31d004u: goto label_31d004;
        case 0x31d008u: goto label_31d008;
        case 0x31d00cu: goto label_31d00c;
        case 0x31d010u: goto label_31d010;
        case 0x31d014u: goto label_31d014;
        case 0x31d018u: goto label_31d018;
        case 0x31d01cu: goto label_31d01c;
        case 0x31d020u: goto label_31d020;
        case 0x31d024u: goto label_31d024;
        case 0x31d028u: goto label_31d028;
        case 0x31d02cu: goto label_31d02c;
        case 0x31d030u: goto label_31d030;
        case 0x31d034u: goto label_31d034;
        case 0x31d038u: goto label_31d038;
        case 0x31d03cu: goto label_31d03c;
        case 0x31d040u: goto label_31d040;
        case 0x31d044u: goto label_31d044;
        case 0x31d048u: goto label_31d048;
        case 0x31d04cu: goto label_31d04c;
        case 0x31d050u: goto label_31d050;
        case 0x31d054u: goto label_31d054;
        case 0x31d058u: goto label_31d058;
        case 0x31d05cu: goto label_31d05c;
        case 0x31d060u: goto label_31d060;
        case 0x31d064u: goto label_31d064;
        case 0x31d068u: goto label_31d068;
        case 0x31d06cu: goto label_31d06c;
        case 0x31d070u: goto label_31d070;
        case 0x31d074u: goto label_31d074;
        case 0x31d078u: goto label_31d078;
        case 0x31d07cu: goto label_31d07c;
        case 0x31d080u: goto label_31d080;
        case 0x31d084u: goto label_31d084;
        case 0x31d088u: goto label_31d088;
        case 0x31d08cu: goto label_31d08c;
        case 0x31d090u: goto label_31d090;
        case 0x31d094u: goto label_31d094;
        case 0x31d098u: goto label_31d098;
        case 0x31d09cu: goto label_31d09c;
        case 0x31d0a0u: goto label_31d0a0;
        case 0x31d0a4u: goto label_31d0a4;
        case 0x31d0a8u: goto label_31d0a8;
        case 0x31d0acu: goto label_31d0ac;
        case 0x31d0b0u: goto label_31d0b0;
        case 0x31d0b4u: goto label_31d0b4;
        case 0x31d0b8u: goto label_31d0b8;
        case 0x31d0bcu: goto label_31d0bc;
        case 0x31d0c0u: goto label_31d0c0;
        case 0x31d0c4u: goto label_31d0c4;
        case 0x31d0c8u: goto label_31d0c8;
        case 0x31d0ccu: goto label_31d0cc;
        case 0x31d0d0u: goto label_31d0d0;
        case 0x31d0d4u: goto label_31d0d4;
        case 0x31d0d8u: goto label_31d0d8;
        case 0x31d0dcu: goto label_31d0dc;
        case 0x31d0e0u: goto label_31d0e0;
        case 0x31d0e4u: goto label_31d0e4;
        case 0x31d0e8u: goto label_31d0e8;
        case 0x31d0ecu: goto label_31d0ec;
        case 0x31d0f0u: goto label_31d0f0;
        case 0x31d0f4u: goto label_31d0f4;
        case 0x31d0f8u: goto label_31d0f8;
        case 0x31d0fcu: goto label_31d0fc;
        case 0x31d100u: goto label_31d100;
        case 0x31d104u: goto label_31d104;
        case 0x31d108u: goto label_31d108;
        case 0x31d10cu: goto label_31d10c;
        case 0x31d110u: goto label_31d110;
        case 0x31d114u: goto label_31d114;
        case 0x31d118u: goto label_31d118;
        case 0x31d11cu: goto label_31d11c;
        case 0x31d120u: goto label_31d120;
        case 0x31d124u: goto label_31d124;
        case 0x31d128u: goto label_31d128;
        case 0x31d12cu: goto label_31d12c;
        case 0x31d130u: goto label_31d130;
        case 0x31d134u: goto label_31d134;
        case 0x31d138u: goto label_31d138;
        case 0x31d13cu: goto label_31d13c;
        case 0x31d140u: goto label_31d140;
        case 0x31d144u: goto label_31d144;
        case 0x31d148u: goto label_31d148;
        case 0x31d14cu: goto label_31d14c;
        case 0x31d150u: goto label_31d150;
        case 0x31d154u: goto label_31d154;
        case 0x31d158u: goto label_31d158;
        case 0x31d15cu: goto label_31d15c;
        case 0x31d160u: goto label_31d160;
        case 0x31d164u: goto label_31d164;
        case 0x31d168u: goto label_31d168;
        case 0x31d16cu: goto label_31d16c;
        case 0x31d170u: goto label_31d170;
        case 0x31d174u: goto label_31d174;
        case 0x31d178u: goto label_31d178;
        case 0x31d17cu: goto label_31d17c;
        case 0x31d180u: goto label_31d180;
        case 0x31d184u: goto label_31d184;
        case 0x31d188u: goto label_31d188;
        case 0x31d18cu: goto label_31d18c;
        case 0x31d190u: goto label_31d190;
        case 0x31d194u: goto label_31d194;
        case 0x31d198u: goto label_31d198;
        case 0x31d19cu: goto label_31d19c;
        case 0x31d1a0u: goto label_31d1a0;
        case 0x31d1a4u: goto label_31d1a4;
        case 0x31d1a8u: goto label_31d1a8;
        case 0x31d1acu: goto label_31d1ac;
        case 0x31d1b0u: goto label_31d1b0;
        case 0x31d1b4u: goto label_31d1b4;
        case 0x31d1b8u: goto label_31d1b8;
        case 0x31d1bcu: goto label_31d1bc;
        case 0x31d1c0u: goto label_31d1c0;
        case 0x31d1c4u: goto label_31d1c4;
        case 0x31d1c8u: goto label_31d1c8;
        case 0x31d1ccu: goto label_31d1cc;
        case 0x31d1d0u: goto label_31d1d0;
        case 0x31d1d4u: goto label_31d1d4;
        case 0x31d1d8u: goto label_31d1d8;
        case 0x31d1dcu: goto label_31d1dc;
        case 0x31d1e0u: goto label_31d1e0;
        case 0x31d1e4u: goto label_31d1e4;
        case 0x31d1e8u: goto label_31d1e8;
        case 0x31d1ecu: goto label_31d1ec;
        case 0x31d1f0u: goto label_31d1f0;
        case 0x31d1f4u: goto label_31d1f4;
        case 0x31d1f8u: goto label_31d1f8;
        case 0x31d1fcu: goto label_31d1fc;
        case 0x31d200u: goto label_31d200;
        case 0x31d204u: goto label_31d204;
        case 0x31d208u: goto label_31d208;
        case 0x31d20cu: goto label_31d20c;
        case 0x31d210u: goto label_31d210;
        case 0x31d214u: goto label_31d214;
        case 0x31d218u: goto label_31d218;
        case 0x31d21cu: goto label_31d21c;
        case 0x31d220u: goto label_31d220;
        case 0x31d224u: goto label_31d224;
        case 0x31d228u: goto label_31d228;
        case 0x31d22cu: goto label_31d22c;
        case 0x31d230u: goto label_31d230;
        case 0x31d234u: goto label_31d234;
        case 0x31d238u: goto label_31d238;
        case 0x31d23cu: goto label_31d23c;
        case 0x31d240u: goto label_31d240;
        case 0x31d244u: goto label_31d244;
        case 0x31d248u: goto label_31d248;
        case 0x31d24cu: goto label_31d24c;
        case 0x31d250u: goto label_31d250;
        case 0x31d254u: goto label_31d254;
        case 0x31d258u: goto label_31d258;
        case 0x31d25cu: goto label_31d25c;
        case 0x31d260u: goto label_31d260;
        case 0x31d264u: goto label_31d264;
        case 0x31d268u: goto label_31d268;
        case 0x31d26cu: goto label_31d26c;
        case 0x31d270u: goto label_31d270;
        case 0x31d274u: goto label_31d274;
        case 0x31d278u: goto label_31d278;
        case 0x31d27cu: goto label_31d27c;
        case 0x31d280u: goto label_31d280;
        case 0x31d284u: goto label_31d284;
        case 0x31d288u: goto label_31d288;
        case 0x31d28cu: goto label_31d28c;
        case 0x31d290u: goto label_31d290;
        case 0x31d294u: goto label_31d294;
        case 0x31d298u: goto label_31d298;
        case 0x31d29cu: goto label_31d29c;
        case 0x31d2a0u: goto label_31d2a0;
        case 0x31d2a4u: goto label_31d2a4;
        case 0x31d2a8u: goto label_31d2a8;
        case 0x31d2acu: goto label_31d2ac;
        case 0x31d2b0u: goto label_31d2b0;
        case 0x31d2b4u: goto label_31d2b4;
        case 0x31d2b8u: goto label_31d2b8;
        case 0x31d2bcu: goto label_31d2bc;
        case 0x31d2c0u: goto label_31d2c0;
        case 0x31d2c4u: goto label_31d2c4;
        case 0x31d2c8u: goto label_31d2c8;
        case 0x31d2ccu: goto label_31d2cc;
        case 0x31d2d0u: goto label_31d2d0;
        case 0x31d2d4u: goto label_31d2d4;
        case 0x31d2d8u: goto label_31d2d8;
        case 0x31d2dcu: goto label_31d2dc;
        case 0x31d2e0u: goto label_31d2e0;
        case 0x31d2e4u: goto label_31d2e4;
        case 0x31d2e8u: goto label_31d2e8;
        case 0x31d2ecu: goto label_31d2ec;
        case 0x31d2f0u: goto label_31d2f0;
        case 0x31d2f4u: goto label_31d2f4;
        case 0x31d2f8u: goto label_31d2f8;
        case 0x31d2fcu: goto label_31d2fc;
        case 0x31d300u: goto label_31d300;
        case 0x31d304u: goto label_31d304;
        case 0x31d308u: goto label_31d308;
        case 0x31d30cu: goto label_31d30c;
        case 0x31d310u: goto label_31d310;
        case 0x31d314u: goto label_31d314;
        case 0x31d318u: goto label_31d318;
        case 0x31d31cu: goto label_31d31c;
        case 0x31d320u: goto label_31d320;
        case 0x31d324u: goto label_31d324;
        case 0x31d328u: goto label_31d328;
        case 0x31d32cu: goto label_31d32c;
        case 0x31d330u: goto label_31d330;
        case 0x31d334u: goto label_31d334;
        case 0x31d338u: goto label_31d338;
        case 0x31d33cu: goto label_31d33c;
        case 0x31d340u: goto label_31d340;
        case 0x31d344u: goto label_31d344;
        case 0x31d348u: goto label_31d348;
        case 0x31d34cu: goto label_31d34c;
        case 0x31d350u: goto label_31d350;
        case 0x31d354u: goto label_31d354;
        case 0x31d358u: goto label_31d358;
        case 0x31d35cu: goto label_31d35c;
        case 0x31d360u: goto label_31d360;
        case 0x31d364u: goto label_31d364;
        case 0x31d368u: goto label_31d368;
        case 0x31d36cu: goto label_31d36c;
        case 0x31d370u: goto label_31d370;
        case 0x31d374u: goto label_31d374;
        case 0x31d378u: goto label_31d378;
        case 0x31d37cu: goto label_31d37c;
        case 0x31d380u: goto label_31d380;
        case 0x31d384u: goto label_31d384;
        case 0x31d388u: goto label_31d388;
        case 0x31d38cu: goto label_31d38c;
        case 0x31d390u: goto label_31d390;
        case 0x31d394u: goto label_31d394;
        case 0x31d398u: goto label_31d398;
        case 0x31d39cu: goto label_31d39c;
        case 0x31d3a0u: goto label_31d3a0;
        case 0x31d3a4u: goto label_31d3a4;
        case 0x31d3a8u: goto label_31d3a8;
        case 0x31d3acu: goto label_31d3ac;
        case 0x31d3b0u: goto label_31d3b0;
        case 0x31d3b4u: goto label_31d3b4;
        case 0x31d3b8u: goto label_31d3b8;
        case 0x31d3bcu: goto label_31d3bc;
        case 0x31d3c0u: goto label_31d3c0;
        case 0x31d3c4u: goto label_31d3c4;
        case 0x31d3c8u: goto label_31d3c8;
        case 0x31d3ccu: goto label_31d3cc;
        case 0x31d3d0u: goto label_31d3d0;
        case 0x31d3d4u: goto label_31d3d4;
        case 0x31d3d8u: goto label_31d3d8;
        case 0x31d3dcu: goto label_31d3dc;
        case 0x31d3e0u: goto label_31d3e0;
        case 0x31d3e4u: goto label_31d3e4;
        case 0x31d3e8u: goto label_31d3e8;
        case 0x31d3ecu: goto label_31d3ec;
        case 0x31d3f0u: goto label_31d3f0;
        case 0x31d3f4u: goto label_31d3f4;
        case 0x31d3f8u: goto label_31d3f8;
        case 0x31d3fcu: goto label_31d3fc;
        case 0x31d400u: goto label_31d400;
        case 0x31d404u: goto label_31d404;
        case 0x31d408u: goto label_31d408;
        case 0x31d40cu: goto label_31d40c;
        case 0x31d410u: goto label_31d410;
        case 0x31d414u: goto label_31d414;
        case 0x31d418u: goto label_31d418;
        case 0x31d41cu: goto label_31d41c;
        case 0x31d420u: goto label_31d420;
        case 0x31d424u: goto label_31d424;
        case 0x31d428u: goto label_31d428;
        case 0x31d42cu: goto label_31d42c;
        case 0x31d430u: goto label_31d430;
        case 0x31d434u: goto label_31d434;
        case 0x31d438u: goto label_31d438;
        case 0x31d43cu: goto label_31d43c;
        case 0x31d440u: goto label_31d440;
        case 0x31d444u: goto label_31d444;
        case 0x31d448u: goto label_31d448;
        case 0x31d44cu: goto label_31d44c;
        case 0x31d450u: goto label_31d450;
        case 0x31d454u: goto label_31d454;
        case 0x31d458u: goto label_31d458;
        case 0x31d45cu: goto label_31d45c;
        case 0x31d460u: goto label_31d460;
        case 0x31d464u: goto label_31d464;
        case 0x31d468u: goto label_31d468;
        case 0x31d46cu: goto label_31d46c;
        case 0x31d470u: goto label_31d470;
        case 0x31d474u: goto label_31d474;
        case 0x31d478u: goto label_31d478;
        case 0x31d47cu: goto label_31d47c;
        case 0x31d480u: goto label_31d480;
        case 0x31d484u: goto label_31d484;
        case 0x31d488u: goto label_31d488;
        case 0x31d48cu: goto label_31d48c;
        case 0x31d490u: goto label_31d490;
        case 0x31d494u: goto label_31d494;
        case 0x31d498u: goto label_31d498;
        case 0x31d49cu: goto label_31d49c;
        case 0x31d4a0u: goto label_31d4a0;
        case 0x31d4a4u: goto label_31d4a4;
        case 0x31d4a8u: goto label_31d4a8;
        case 0x31d4acu: goto label_31d4ac;
        case 0x31d4b0u: goto label_31d4b0;
        case 0x31d4b4u: goto label_31d4b4;
        case 0x31d4b8u: goto label_31d4b8;
        case 0x31d4bcu: goto label_31d4bc;
        case 0x31d4c0u: goto label_31d4c0;
        case 0x31d4c4u: goto label_31d4c4;
        case 0x31d4c8u: goto label_31d4c8;
        case 0x31d4ccu: goto label_31d4cc;
        case 0x31d4d0u: goto label_31d4d0;
        case 0x31d4d4u: goto label_31d4d4;
        case 0x31d4d8u: goto label_31d4d8;
        case 0x31d4dcu: goto label_31d4dc;
        case 0x31d4e0u: goto label_31d4e0;
        case 0x31d4e4u: goto label_31d4e4;
        case 0x31d4e8u: goto label_31d4e8;
        case 0x31d4ecu: goto label_31d4ec;
        case 0x31d4f0u: goto label_31d4f0;
        case 0x31d4f4u: goto label_31d4f4;
        case 0x31d4f8u: goto label_31d4f8;
        case 0x31d4fcu: goto label_31d4fc;
        case 0x31d500u: goto label_31d500;
        case 0x31d504u: goto label_31d504;
        case 0x31d508u: goto label_31d508;
        case 0x31d50cu: goto label_31d50c;
        case 0x31d510u: goto label_31d510;
        case 0x31d514u: goto label_31d514;
        case 0x31d518u: goto label_31d518;
        case 0x31d51cu: goto label_31d51c;
        case 0x31d520u: goto label_31d520;
        case 0x31d524u: goto label_31d524;
        case 0x31d528u: goto label_31d528;
        case 0x31d52cu: goto label_31d52c;
        case 0x31d530u: goto label_31d530;
        case 0x31d534u: goto label_31d534;
        case 0x31d538u: goto label_31d538;
        case 0x31d53cu: goto label_31d53c;
        case 0x31d540u: goto label_31d540;
        case 0x31d544u: goto label_31d544;
        case 0x31d548u: goto label_31d548;
        case 0x31d54cu: goto label_31d54c;
        case 0x31d550u: goto label_31d550;
        case 0x31d554u: goto label_31d554;
        case 0x31d558u: goto label_31d558;
        case 0x31d55cu: goto label_31d55c;
        case 0x31d560u: goto label_31d560;
        case 0x31d564u: goto label_31d564;
        case 0x31d568u: goto label_31d568;
        case 0x31d56cu: goto label_31d56c;
        case 0x31d570u: goto label_31d570;
        case 0x31d574u: goto label_31d574;
        case 0x31d578u: goto label_31d578;
        case 0x31d57cu: goto label_31d57c;
        case 0x31d580u: goto label_31d580;
        case 0x31d584u: goto label_31d584;
        case 0x31d588u: goto label_31d588;
        case 0x31d58cu: goto label_31d58c;
        case 0x31d590u: goto label_31d590;
        case 0x31d594u: goto label_31d594;
        case 0x31d598u: goto label_31d598;
        case 0x31d59cu: goto label_31d59c;
        case 0x31d5a0u: goto label_31d5a0;
        case 0x31d5a4u: goto label_31d5a4;
        case 0x31d5a8u: goto label_31d5a8;
        case 0x31d5acu: goto label_31d5ac;
        case 0x31d5b0u: goto label_31d5b0;
        case 0x31d5b4u: goto label_31d5b4;
        case 0x31d5b8u: goto label_31d5b8;
        case 0x31d5bcu: goto label_31d5bc;
        case 0x31d5c0u: goto label_31d5c0;
        case 0x31d5c4u: goto label_31d5c4;
        case 0x31d5c8u: goto label_31d5c8;
        case 0x31d5ccu: goto label_31d5cc;
        case 0x31d5d0u: goto label_31d5d0;
        case 0x31d5d4u: goto label_31d5d4;
        case 0x31d5d8u: goto label_31d5d8;
        case 0x31d5dcu: goto label_31d5dc;
        case 0x31d5e0u: goto label_31d5e0;
        case 0x31d5e4u: goto label_31d5e4;
        case 0x31d5e8u: goto label_31d5e8;
        case 0x31d5ecu: goto label_31d5ec;
        case 0x31d5f0u: goto label_31d5f0;
        case 0x31d5f4u: goto label_31d5f4;
        case 0x31d5f8u: goto label_31d5f8;
        case 0x31d5fcu: goto label_31d5fc;
        case 0x31d600u: goto label_31d600;
        case 0x31d604u: goto label_31d604;
        case 0x31d608u: goto label_31d608;
        case 0x31d60cu: goto label_31d60c;
        case 0x31d610u: goto label_31d610;
        case 0x31d614u: goto label_31d614;
        case 0x31d618u: goto label_31d618;
        case 0x31d61cu: goto label_31d61c;
        case 0x31d620u: goto label_31d620;
        case 0x31d624u: goto label_31d624;
        case 0x31d628u: goto label_31d628;
        case 0x31d62cu: goto label_31d62c;
        case 0x31d630u: goto label_31d630;
        case 0x31d634u: goto label_31d634;
        case 0x31d638u: goto label_31d638;
        case 0x31d63cu: goto label_31d63c;
        case 0x31d640u: goto label_31d640;
        case 0x31d644u: goto label_31d644;
        case 0x31d648u: goto label_31d648;
        case 0x31d64cu: goto label_31d64c;
        case 0x31d650u: goto label_31d650;
        case 0x31d654u: goto label_31d654;
        case 0x31d658u: goto label_31d658;
        case 0x31d65cu: goto label_31d65c;
        case 0x31d660u: goto label_31d660;
        case 0x31d664u: goto label_31d664;
        case 0x31d668u: goto label_31d668;
        case 0x31d66cu: goto label_31d66c;
        case 0x31d670u: goto label_31d670;
        case 0x31d674u: goto label_31d674;
        case 0x31d678u: goto label_31d678;
        case 0x31d67cu: goto label_31d67c;
        case 0x31d680u: goto label_31d680;
        case 0x31d684u: goto label_31d684;
        case 0x31d688u: goto label_31d688;
        case 0x31d68cu: goto label_31d68c;
        case 0x31d690u: goto label_31d690;
        case 0x31d694u: goto label_31d694;
        case 0x31d698u: goto label_31d698;
        case 0x31d69cu: goto label_31d69c;
        case 0x31d6a0u: goto label_31d6a0;
        case 0x31d6a4u: goto label_31d6a4;
        case 0x31d6a8u: goto label_31d6a8;
        case 0x31d6acu: goto label_31d6ac;
        case 0x31d6b0u: goto label_31d6b0;
        case 0x31d6b4u: goto label_31d6b4;
        case 0x31d6b8u: goto label_31d6b8;
        case 0x31d6bcu: goto label_31d6bc;
        case 0x31d6c0u: goto label_31d6c0;
        case 0x31d6c4u: goto label_31d6c4;
        case 0x31d6c8u: goto label_31d6c8;
        case 0x31d6ccu: goto label_31d6cc;
        case 0x31d6d0u: goto label_31d6d0;
        case 0x31d6d4u: goto label_31d6d4;
        case 0x31d6d8u: goto label_31d6d8;
        case 0x31d6dcu: goto label_31d6dc;
        case 0x31d6e0u: goto label_31d6e0;
        case 0x31d6e4u: goto label_31d6e4;
        case 0x31d6e8u: goto label_31d6e8;
        case 0x31d6ecu: goto label_31d6ec;
        case 0x31d6f0u: goto label_31d6f0;
        case 0x31d6f4u: goto label_31d6f4;
        case 0x31d6f8u: goto label_31d6f8;
        case 0x31d6fcu: goto label_31d6fc;
        default: break;
    }

    ctx->pc = 0x31ca58u;

label_31ca58:
    // 0x31ca58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x31ca58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_31ca5c:
    // 0x31ca5c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x31ca5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31ca60:
    // 0x31ca60: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x31ca60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_31ca64:
    // 0x31ca64: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x31ca64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_31ca68:
    // 0x31ca68: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x31ca68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_31ca6c:
    // 0x31ca6c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x31ca6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_31ca70:
    // 0x31ca70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31ca70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_31ca74:
    // 0x31ca74: 0xc0c75c0  jal         func_31D700
label_31ca78:
    if (ctx->pc == 0x31CA78u) {
        ctx->pc = 0x31CA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CA74u;
        // 0x31ca78: 0x24050021  addiu       $a1, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CA7Cu;
        goto label_31ca7c;
    }
    ctx->pc = 0x31CA74u;
    SET_GPR_U32(ctx, 31, 0x31CA7Cu);
    ctx->pc = 0x31CA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31CA74u;
    // 0x31ca78: 0x24050021  addiu       $a1, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D700u, 0x31CA74u, 0x31CA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31CA7Cu;
label_31ca7c:
    // 0x31ca7c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31ca7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31ca80:
    // 0x31ca80: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x31ca80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_31ca84:
    // 0x31ca84: 0x24427c78  addiu       $v0, $v0, 0x7C78
    ctx->pc = 0x31ca84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31864));
label_31ca88:
    // 0x31ca88: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x31ca88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_31ca8c:
    // 0x31ca8c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31ca8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31ca90:
    // 0x31ca90: 0x3083003f  andi        $v1, $a0, 0x3F
    ctx->pc = 0x31ca90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_31ca94:
    // 0x31ca94: 0x10660004  beq         $v1, $a2, . + 4 + (0x4 << 2)
label_31ca98:
    if (ctx->pc == 0x31CA98u) {
        ctx->pc = 0x31CA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CA94u;
        // 0x31ca98: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CA9Cu;
        goto label_31ca9c;
    }
    ctx->pc = 0x31CA94u;
    {
        const bool branch_taken_0x31ca94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        ctx->pc = 0x31CA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CA94u;
        // 0x31ca98: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ca94) {
            ctx->pc = 0x31CAA8u;
            goto label_31caa8;
        }
    }
    ctx->pc = 0x31CA9Cu;
label_31ca9c:
    // 0x31ca9c: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x31ca9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_31caa0:
    // 0x31caa0: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_31caa4:
    if (ctx->pc == 0x31CAA4u) {
        ctx->pc = 0x31CAA8u;
        goto label_31caa8;
    }
    ctx->pc = 0x31CAA0u;
    {
        const bool branch_taken_0x31caa0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x31caa0) {
            ctx->pc = 0x31CAB4u;
            goto label_31cab4;
        }
    }
    ctx->pc = 0x31CAA8u;
label_31caa8:
    // 0x31caa8: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x31caa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_31caac:
    // 0x31caac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x31caacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31cab0:
    // 0x31cab0: 0xc2280b  movn        $a1, $a2, $v0
    ctx->pc = 0x31cab0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 6));
label_31cab4:
    // 0x31cab4: 0x10a00013  beqz        $a1, . + 4 + (0x13 << 2)
label_31cab8:
    if (ctx->pc == 0x31CAB8u) {
        ctx->pc = 0x31CAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CAB4u;
        // 0x31cab8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CABCu;
        goto label_31cabc;
    }
    ctx->pc = 0x31CAB4u;
    {
        const bool branch_taken_0x31cab4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x31CAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CAB4u;
        // 0x31cab8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31cab4) {
            ctx->pc = 0x31CB04u;
            goto label_31cb04;
        }
    }
    ctx->pc = 0x31CABCu;
label_31cabc:
    // 0x31cabc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31cabcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31cac0:
    // 0x31cac0: 0x8c45164c  lw          $a1, 0x164C($v0)
    ctx->pc = 0x31cac0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5708)));
label_31cac4:
    // 0x31cac4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x31cac4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31cac8:
    // 0x31cac8: 0x3084003f  andi        $a0, $a0, 0x3F
    ctx->pc = 0x31cac8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_31cacc:
    // 0x31cacc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x31caccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_31cad0:
    // 0x31cad0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x31cad0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_31cad4:
    // 0x31cad4: 0x84620008  lh          $v0, 0x8($v1)
    ctx->pc = 0x31cad4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_31cad8:
    // 0x31cad8: 0x24680008  addiu       $t0, $v1, 0x8
    ctx->pc = 0x31cad8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_31cadc:
    // 0x31cadc: 0x10860002  beq         $a0, $a2, . + 4 + (0x2 << 2)
label_31cae0:
    if (ctx->pc == 0x31CAE0u) {
        ctx->pc = 0x31CAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CADCu;
        // 0x31cae0: 0xa21021  addu        $v0, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CAE4u;
        goto label_31cae4;
    }
    ctx->pc = 0x31CADCu;
    {
        const bool branch_taken_0x31cadc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 6));
        ctx->pc = 0x31CAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CADCu;
        // 0x31cae0: 0xa21021  addu        $v0, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31cadc) {
            ctx->pc = 0x31CAE8u;
            goto label_31cae8;
        }
    }
    ctx->pc = 0x31CAE4u;
label_31cae4:
    // 0x31cae4: 0x8ce7001c  lw          $a3, 0x1C($a3)
    ctx->pc = 0x31cae4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
label_31cae8:
    // 0x31cae8: 0x8ce50008  lw          $a1, 0x8($a3)
    ctx->pc = 0x31cae8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_31caec:
    // 0x31caec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x31caecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31caf0:
    // 0x31caf0: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x31caf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_31caf4:
    // 0x31caf4: 0x40f809  jalr        $v0
label_31caf8:
    if (ctx->pc == 0x31CAF8u) {
        ctx->pc = 0x31CAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CAF4u;
        // 0x31caf8: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CAFCu;
        goto label_31cafc;
    }
    ctx->pc = 0x31CAF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31CAFCu);
        ctx->pc = 0x31CAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CAF4u;
        // 0x31caf8: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31CAF4u, 0x31CAFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31CAFCu;
label_31cafc:
    // 0x31cafc: 0x10000008  b           . + 4 + (0x8 << 2)
label_31cb00:
    if (ctx->pc == 0x31CB00u) {
        ctx->pc = 0x31CB04u;
        goto label_31cb04;
    }
    ctx->pc = 0x31CAFCu;
    {
        const bool branch_taken_0x31cafc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x31cafc) {
            ctx->pc = 0x31CB20u;
            goto label_31cb20;
        }
    }
    ctx->pc = 0x31CB04u;
label_31cb04:
    // 0x31cb04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x31cb04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31cb08:
    // 0x31cb08: 0x8c46164c  lw          $a2, 0x164C($v0)
    ctx->pc = 0x31cb08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5708)));
label_31cb0c:
    // 0x31cb0c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x31cb0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_31cb10:
    // 0x31cb10: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x31cb10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_31cb14:
    // 0x31cb14: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x31cb14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_31cb18:
    // 0x31cb18: 0x40f809  jalr        $v0
label_31cb1c:
    if (ctx->pc == 0x31CB1Cu) {
        ctx->pc = 0x31CB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CB18u;
        // 0x31cb1c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CB20u;
        goto label_31cb20;
    }
    ctx->pc = 0x31CB18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31CB20u);
        ctx->pc = 0x31CB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CB18u;
        // 0x31cb1c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31CB18u, 0x31CB20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31CB20u;
label_31cb20:
    // 0x31cb20: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_31cb24:
    if (ctx->pc == 0x31CB24u) {
        ctx->pc = 0x31CB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CB20u;
        // 0x31cb24: 0xae22001c  sw          $v0, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CB28u;
        goto label_31cb28;
    }
    ctx->pc = 0x31CB20u;
    {
        const bool branch_taken_0x31cb20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31cb20) {
            ctx->pc = 0x31CB24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31CB20u;
            // 0x31cb24: 0xae22001c  sw          $v0, 0x1C($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31CB28u;
            goto label_31cb28;
        }
    }
    ctx->pc = 0x31CB28u;
label_31cb28:
    // 0x31cb28: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x31cb28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_31cb2c:
    // 0x31cb2c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x31cb2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31cb30:
    // 0x31cb30: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x31cb30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31cb34:
    // 0x31cb34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31cb34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31cb38:
    // 0x31cb38: 0x3e00008  jr          $ra
label_31cb3c:
    if (ctx->pc == 0x31CB3Cu) {
        ctx->pc = 0x31CB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CB38u;
        // 0x31cb3c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CB40u;
        goto label_31cb40;
    }
    ctx->pc = 0x31CB38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31CB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CB38u;
        // 0x31cb3c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31CB38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31CB40u;
label_31cb40:
    // 0x31cb40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x31cb40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_31cb44:
    // 0x31cb44: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x31cb44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_31cb48:
    // 0x31cb48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31cb48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_31cb4c:
    // 0x31cb4c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x31cb4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_31cb50:
    // 0x31cb50: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x31cb50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_31cb54:
    // 0x31cb54: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_31cb58:
    if (ctx->pc == 0x31CB58u) {
        ctx->pc = 0x31CB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CB54u;
        // 0x31cb58: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CB5Cu;
        goto label_31cb5c;
    }
    ctx->pc = 0x31CB54u;
    {
        const bool branch_taken_0x31cb54 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x31CB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CB54u;
        // 0x31cb58: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31cb54) {
            ctx->pc = 0x31CB70u;
            goto label_31cb70;
        }
    }
    ctx->pc = 0x31CB5Cu;
label_31cb5c:
    // 0x31cb5c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x31cb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_31cb60:
    // 0x31cb60: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x31cb60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_31cb64:
    // 0x31cb64: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x31cb64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_31cb68:
    // 0x31cb68: 0x60f809  jalr        $v1
label_31cb6c:
    if (ctx->pc == 0x31CB6Cu) {
        ctx->pc = 0x31CB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CB68u;
        // 0x31cb6c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CB70u;
        goto label_31cb70;
    }
    ctx->pc = 0x31CB68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31CB70u);
        ctx->pc = 0x31CB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CB68u;
        // 0x31cb6c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31CB68u, 0x31CB70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31CB70u;
label_31cb70:
    // 0x31cb70: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x31cb70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_31cb74:
    // 0x31cb74: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x31cb74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31cb78:
    // 0x31cb78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31cb78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31cb7c:
    // 0x31cb7c: 0x3e00008  jr          $ra
label_31cb80:
    if (ctx->pc == 0x31CB80u) {
        ctx->pc = 0x31CB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CB7Cu;
        // 0x31cb80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CB84u;
        goto label_31cb84;
    }
    ctx->pc = 0x31CB7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31CB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CB7Cu;
        // 0x31cb80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31CB7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31CB84u;
label_31cb84:
    // 0x31cb84: 0x0  nop
    ctx->pc = 0x31cb84u;
    // NOP
label_31cb88:
    // 0x31cb88: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x31cb88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_31cb8c:
    // 0x31cb8c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x31cb8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_31cb90:
    // 0x31cb90: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x31cb90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_31cb94:
    // 0x31cb94: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x31cb94u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
label_31cb98:
    // 0x31cb98: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x31cb98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_31cb9c:
    // 0x31cb9c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x31cb9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_31cba0:
    // 0x31cba0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x31cba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_31cba4:
    // 0x31cba4: 0x3610ffc0  ori         $s0, $s0, 0xFFC0
    ctx->pc = 0x31cba4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65472);
label_31cba8:
    // 0x31cba8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x31cba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_31cbac:
    // 0x31cbac: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x31cbacu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_31cbb0:
    // 0x31cbb0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x31cbb0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_31cbb4:
    // 0x31cbb4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x31cbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_31cbb8:
    // 0x31cbb8: 0x501024  and         $v0, $v0, $s0
    ctx->pc = 0x31cbb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 16));
label_31cbbc:
    // 0x31cbbc: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x31cbbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
label_31cbc0:
    // 0x31cbc0: 0xc0c76b6  jal         func_31DAD8
label_31cbc4:
    if (ctx->pc == 0x31CBC4u) {
        ctx->pc = 0x31CBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CBC0u;
        // 0x31cbc4: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CBC8u;
        goto label_31cbc8;
    }
    ctx->pc = 0x31CBC0u;
    SET_GPR_U32(ctx, 31, 0x31CBC8u);
    ctx->pc = 0x31CBC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31CBC0u;
    // 0x31cbc4: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31DAD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31DAD8u, 0x31CBC0u, 0x31CBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31CBC8u;
label_31cbc8:
    // 0x31cbc8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x31cbc8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31cbcc:
    // 0x31cbcc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x31cbccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_31cbd0:
    // 0x31cbd0: 0x501024  and         $v0, $v0, $s0
    ctx->pc = 0x31cbd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 16));
label_31cbd4:
    // 0x31cbd4: 0x34420021  ori         $v0, $v0, 0x21
    ctx->pc = 0x31cbd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33);
label_31cbd8:
    // 0x31cbd8: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_31cbdc:
    if (ctx->pc == 0x31CBDCu) {
        ctx->pc = 0x31CBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CBD8u;
        // 0x31cbdc: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CBE0u;
        goto label_31cbe0;
    }
    ctx->pc = 0x31CBD8u;
    {
        const bool branch_taken_0x31cbd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x31CBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CBD8u;
        // 0x31cbdc: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31cbd8) {
            ctx->pc = 0x31CBF0u;
            goto label_31cbf0;
        }
    }
    ctx->pc = 0x31CBE0u;
label_31cbe0:
    // 0x31cbe0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x31cbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_31cbe4:
    // 0x31cbe4: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x31cbe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_31cbe8:
    // 0x31cbe8: 0x144001b9  bnez        $v0, . + 4 + (0x1B9 << 2)
label_31cbec:
    if (ctx->pc == 0x31CBECu) {
        ctx->pc = 0x31CBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CBE8u;
        // 0x31cbec: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CBF0u;
        goto label_31cbf0;
    }
    ctx->pc = 0x31CBE8u;
    {
        const bool branch_taken_0x31cbe8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31CBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CBE8u;
        // 0x31cbec: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31cbe8) {
            ctx->pc = 0x31D2D0u;
            goto label_31d2d0;
        }
    }
    ctx->pc = 0x31CBF0u;
label_31cbf0:
    // 0x31cbf0: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
label_31cbf4:
    if (ctx->pc == 0x31CBF4u) {
        ctx->pc = 0x31CBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CBF0u;
        // 0x31cbf4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CBF8u;
        goto label_31cbf8;
    }
    ctx->pc = 0x31CBF0u;
    {
        const bool branch_taken_0x31cbf0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x31CBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CBF0u;
        // 0x31cbf4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31cbf0) {
            ctx->pc = 0x31CC08u;
            goto label_31cc08;
        }
    }
    ctx->pc = 0x31CBF8u;
label_31cbf8:
    // 0x31cbf8: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x31cbf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_31cbfc:
    // 0x31cbfc: 0x94850002  lhu         $a1, 0x2($a0)
    ctx->pc = 0x31cbfcu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_31cc00:
    // 0x31cc00: 0xc0c9a4e  jal         func_326938
label_31cc04:
    if (ctx->pc == 0x31CC04u) {
        ctx->pc = 0x31CC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CC00u;
        // 0x31cc04: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CC08u;
        goto label_31cc08;
    }
    ctx->pc = 0x31CC00u;
    SET_GPR_U32(ctx, 31, 0x31CC08u);
    ctx->pc = 0x31CC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31CC00u;
    // 0x31cc04: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x326938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x326938u, 0x31CC00u, 0x31CC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31CC08u;
label_31cc08:
    // 0x31cc08: 0x504001b1  beql        $v0, $zero, . + 4 + (0x1B1 << 2)
label_31cc0c:
    if (ctx->pc == 0x31CC0Cu) {
        ctx->pc = 0x31CC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CC08u;
        // 0x31cc0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CC10u;
        goto label_31cc10;
    }
    ctx->pc = 0x31CC08u;
    {
        const bool branch_taken_0x31cc08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31cc08) {
            ctx->pc = 0x31CC0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31CC08u;
            // 0x31cc0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31D2D0u;
            goto label_31d2d0;
        }
    }
    ctx->pc = 0x31CC10u;
label_31cc10:
    // 0x31cc10: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x31cc10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_31cc14:
    // 0x31cc14: 0x2463ff9c  addiu       $v1, $v1, -0x64
    ctx->pc = 0x31cc14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967196));
label_31cc18:
    // 0x31cc18: 0x2c62000d  sltiu       $v0, $v1, 0xD
    ctx->pc = 0x31cc18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
label_31cc1c:
    // 0x31cc1c: 0x104001ab  beqz        $v0, . + 4 + (0x1AB << 2)
label_31cc20:
    if (ctx->pc == 0x31CC20u) {
        ctx->pc = 0x31CC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CC1Cu;
        // 0x31cc20: 0x8e72001c  lw          $s2, 0x1C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CC24u;
        goto label_31cc24;
    }
    ctx->pc = 0x31CC1Cu;
    {
        const bool branch_taken_0x31cc1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31CC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CC1Cu;
        // 0x31cc20: 0x8e72001c  lw          $s2, 0x1C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31cc1c) {
            ctx->pc = 0x31D2CCu;
            goto label_31d2cc;
        }
    }
    ctx->pc = 0x31CC24u;
label_31cc24:
    // 0x31cc24: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x31cc24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_31cc28:
    // 0x31cc28: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x31cc28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_31cc2c:
    // 0x31cc2c: 0x2442bde0  addiu       $v0, $v0, -0x4220
    ctx->pc = 0x31cc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950368));
label_31cc30:
    // 0x31cc30: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x31cc30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_31cc34:
    // 0x31cc34: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x31cc34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_31cc38:
    // 0x31cc38: 0x800008  jr          $a0
label_31cc3c:
    if (ctx->pc == 0x31CC3Cu) {
        ctx->pc = 0x31CC40u;
        goto label_31cc40;
    }
    ctx->pc = 0x31CC38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x31CC40u: goto label_31cc40;
            case 0x31CD38u: goto label_31cd38;
            case 0x31CE64u: goto label_31ce64;
            case 0x31CF0Cu: goto label_31cf0c;
            case 0x31CFB4u: goto label_31cfb4;
            case 0x31D070u: goto label_31d070;
            case 0x31D118u: goto label_31d118;
            case 0x31D1A8u: goto label_31d1a8;
            case 0x31D250u: goto label_31d250;
            case 0x31D2CCu: goto label_31d2cc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31CC38u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x31CC40u;
label_31cc40:
    // 0x31cc40: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x31cc40u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_31cc44:
    // 0x31cc44: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x31cc44u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_31cc48:
    // 0x31cc48: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
label_31cc4c:
    if (ctx->pc == 0x31CC4Cu) {
        ctx->pc = 0x31CC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CC48u;
        // 0x31cc4c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CC50u;
        goto label_31cc50;
    }
    ctx->pc = 0x31CC48u;
    {
        const bool branch_taken_0x31cc48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x31CC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CC48u;
        // 0x31cc4c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31cc48) {
            ctx->pc = 0x31CCD0u;
            goto label_31ccd0;
        }
    }
    ctx->pc = 0x31CC50u;
label_31cc50:
    // 0x31cc50: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31cc50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31cc54:
    // 0x31cc54: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x31cc54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_31cc58:
    // 0x31cc58: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x31cc58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_31cc5c:
    // 0x31cc5c: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x31cc5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_31cc60:
    // 0x31cc60: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x31cc60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_31cc64:
    // 0x31cc64: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x31cc64u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_31cc68:
    // 0x31cc68: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x31cc68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_31cc6c:
    // 0x31cc6c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x31cc6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_31cc70:
    // 0x31cc70: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x31cc70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_31cc74:
    // 0x31cc74: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x31cc74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_31cc78:
    // 0x31cc78: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_31cc7c:
    if (ctx->pc == 0x31CC7Cu) {
        ctx->pc = 0x31CC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CC78u;
        // 0x31cc7c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CC80u;
        goto label_31cc80;
    }
    ctx->pc = 0x31CC78u;
    {
        const bool branch_taken_0x31cc78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31cc78) {
            ctx->pc = 0x31CC7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31CC78u;
            // 0x31cc7c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31CC94u;
            goto label_31cc94;
        }
    }
    ctx->pc = 0x31CC80u;
label_31cc80:
    // 0x31cc80: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x31cc80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_31cc84:
    // 0x31cc84: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x31cc84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_31cc88:
    // 0x31cc88: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x31cc88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_31cc8c:
    // 0x31cc8c: 0x10000006  b           . + 4 + (0x6 << 2)
label_31cc90:
    if (ctx->pc == 0x31CC90u) {
        ctx->pc = 0x31CC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CC8Cu;
        // 0x31cc90: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CC94u;
        goto label_31cc94;
    }
    ctx->pc = 0x31CC8Cu;
    {
        const bool branch_taken_0x31cc8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31CC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CC8Cu;
        // 0x31cc90: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31cc8c) {
            ctx->pc = 0x31CCA8u;
            goto label_31cca8;
        }
    }
    ctx->pc = 0x31CC94u;
label_31cc94:
    // 0x31cc94: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x31cc94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_31cc98:
    // 0x31cc98: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x31cc98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_31cc9c:
    // 0x31cc9c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x31cc9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_31cca0:
    // 0x31cca0: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x31cca0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_31cca4:
    // 0x31cca4: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x31cca4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_31cca8:
    // 0x31cca8: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x31cca8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_31ccac:
    // 0x31ccac: 0xc0c9d22  jal         func_327488
label_31ccb0:
    if (ctx->pc == 0x31CCB0u) {
        ctx->pc = 0x31CCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CCACu;
        // 0x31ccb0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CCB4u;
        goto label_31ccb4;
    }
    ctx->pc = 0x31CCACu;
    SET_GPR_U32(ctx, 31, 0x31CCB4u);
    ctx->pc = 0x31CCB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31CCACu;
    // 0x31ccb0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x31CCACu, 0x31CCB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31CCB4u;
label_31ccb4:
    // 0x31ccb4: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_31ccb8:
    if (ctx->pc == 0x31CCB8u) {
        ctx->pc = 0x31CCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CCB4u;
        // 0x31ccb8: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CCBCu;
        goto label_31ccbc;
    }
    ctx->pc = 0x31CCB4u;
    {
        const bool branch_taken_0x31ccb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31CCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CCB4u;
        // 0x31ccb8: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ccb4) {
            ctx->pc = 0x31CCF0u;
            goto label_31ccf0;
        }
    }
    ctx->pc = 0x31CCBCu;
label_31ccbc:
    // 0x31ccbc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x31ccbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_31ccc0:
    // 0x31ccc0: 0xc0c7c90  jal         func_31F240
label_31ccc4:
    if (ctx->pc == 0x31CCC4u) {
        ctx->pc = 0x31CCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CCC0u;
        // 0x31ccc4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CCC8u;
        goto label_31ccc8;
    }
    ctx->pc = 0x31CCC0u;
    SET_GPR_U32(ctx, 31, 0x31CCC8u);
    ctx->pc = 0x31CCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31CCC0u;
    // 0x31ccc4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x31CCC0u, 0x31CCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31CCC8u;
label_31ccc8:
    // 0x31ccc8: 0x10000009  b           . + 4 + (0x9 << 2)
label_31cccc:
    if (ctx->pc == 0x31CCCCu) {
        ctx->pc = 0x31CCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CCC8u;
        // 0x31cccc: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CCD0u;
        goto label_31ccd0;
    }
    ctx->pc = 0x31CCC8u;
    {
        const bool branch_taken_0x31ccc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31CCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CCC8u;
        // 0x31cccc: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ccc8) {
            ctx->pc = 0x31CCF0u;
            goto label_31ccf0;
        }
    }
    ctx->pc = 0x31CCD0u;
label_31ccd0:
    // 0x31ccd0: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31ccd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31ccd4:
    // 0x31ccd4: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x31ccd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_31ccd8:
    // 0x31ccd8: 0x40f809  jalr        $v0
label_31ccdc:
    if (ctx->pc == 0x31CCDCu) {
        ctx->pc = 0x31CCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CCD8u;
        // 0x31ccdc: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CCE0u;
        goto label_31cce0;
    }
    ctx->pc = 0x31CCD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31CCE0u);
        ctx->pc = 0x31CCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CCD8u;
        // 0x31ccdc: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31CCD8u, 0x31CCE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31CCE0u;
label_31cce0:
    // 0x31cce0: 0xc0c4dba  jal         func_3136E8
label_31cce4:
    if (ctx->pc == 0x31CCE4u) {
        ctx->pc = 0x31CCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CCE0u;
        // 0x31cce4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CCE8u;
        goto label_31cce8;
    }
    ctx->pc = 0x31CCE0u;
    SET_GPR_U32(ctx, 31, 0x31CCE8u);
    ctx->pc = 0x31CCE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31CCE0u;
    // 0x31cce4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x31CCE0u, 0x31CCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31CCE8u;
label_31cce8:
    // 0x31cce8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31cce8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31ccec:
    // 0x31ccec: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x31ccecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_31ccf0:
    // 0x31ccf0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x31ccf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_31ccf4:
    // 0x31ccf4: 0x8c454590  lw          $a1, 0x4590($v0)
    ctx->pc = 0x31ccf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17808)));
label_31ccf8:
    // 0x31ccf8: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x31ccf8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_31ccfc:
    // 0x31ccfc: 0xc0c9d30  jal         func_3274C0
label_31cd00:
    if (ctx->pc == 0x31CD00u) {
        ctx->pc = 0x31CD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CCFCu;
        // 0x31cd00: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CD04u;
        goto label_31cd04;
    }
    ctx->pc = 0x31CCFCu;
    SET_GPR_U32(ctx, 31, 0x31CD04u);
    ctx->pc = 0x31CD00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31CCFCu;
    // 0x31cd00: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x31CCFCu, 0x31CD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31CD04u;
label_31cd04:
    // 0x31cd04: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x31cd04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_31cd08:
    // 0x31cd08: 0xc0c9d5e  jal         func_327578
label_31cd0c:
    if (ctx->pc == 0x31CD0Cu) {
        ctx->pc = 0x31CD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CD08u;
        // 0x31cd0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CD10u;
        goto label_31cd10;
    }
    ctx->pc = 0x31CD08u;
    SET_GPR_U32(ctx, 31, 0x31CD10u);
    ctx->pc = 0x31CD0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31CD08u;
    // 0x31cd0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x31CD08u, 0x31CD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31CD10u;
label_31cd10:
    // 0x31cd10: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x31cd10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_31cd14:
    // 0x31cd14: 0xc0c9d42  jal         func_327508
label_31cd18:
    if (ctx->pc == 0x31CD18u) {
        ctx->pc = 0x31CD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CD14u;
        // 0x31cd18: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CD1Cu;
        goto label_31cd1c;
    }
    ctx->pc = 0x31CD14u;
    SET_GPR_U32(ctx, 31, 0x31CD1Cu);
    ctx->pc = 0x31CD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31CD14u;
    // 0x31cd18: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x31CD14u, 0x31CD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31CD1Cu;
label_31cd1c:
    // 0x31cd1c: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x31cd1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_31cd20:
    // 0x31cd20: 0x1040016b  beqz        $v0, . + 4 + (0x16B << 2)
label_31cd24:
    if (ctx->pc == 0x31CD24u) {
        ctx->pc = 0x31CD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CD20u;
        // 0x31cd24: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CD28u;
        goto label_31cd28;
    }
    ctx->pc = 0x31CD20u;
    {
        const bool branch_taken_0x31cd20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31CD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CD20u;
        // 0x31cd24: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31cd20) {
            ctx->pc = 0x31D2D0u;
            goto label_31d2d0;
        }
    }
    ctx->pc = 0x31CD28u;
label_31cd28:
    // 0x31cd28: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x31cd28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_31cd2c:
    // 0x31cd2c: 0x846400b8  lh          $a0, 0xB8($v1)
    ctx->pc = 0x31cd2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 184)));
label_31cd30:
    // 0x31cd30: 0x1000003e  b           . + 4 + (0x3E << 2)
label_31cd34:
    if (ctx->pc == 0x31CD34u) {
        ctx->pc = 0x31CD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CD30u;
        // 0x31cd34: 0x8c6200bc  lw          $v0, 0xBC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 188)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CD38u;
        goto label_31cd38;
    }
    ctx->pc = 0x31CD30u;
    {
        const bool branch_taken_0x31cd30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31CD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CD30u;
        // 0x31cd34: 0x8c6200bc  lw          $v0, 0xBC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 188)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31cd30) {
            ctx->pc = 0x31CE2Cu;
            goto label_31ce2c;
        }
    }
    ctx->pc = 0x31CD38u;
label_31cd38:
    // 0x31cd38: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x31cd38u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_31cd3c:
    // 0x31cd3c: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x31cd3cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_31cd40:
    // 0x31cd40: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
label_31cd44:
    if (ctx->pc == 0x31CD44u) {
        ctx->pc = 0x31CD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CD40u;
        // 0x31cd44: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CD48u;
        goto label_31cd48;
    }
    ctx->pc = 0x31CD40u;
    {
        const bool branch_taken_0x31cd40 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x31CD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CD40u;
        // 0x31cd44: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31cd40) {
            ctx->pc = 0x31CDC8u;
            goto label_31cdc8;
        }
    }
    ctx->pc = 0x31CD48u;
label_31cd48:
    // 0x31cd48: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31cd48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31cd4c:
    // 0x31cd4c: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x31cd4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_31cd50:
    // 0x31cd50: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x31cd50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_31cd54:
    // 0x31cd54: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x31cd54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_31cd58:
    // 0x31cd58: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x31cd58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_31cd5c:
    // 0x31cd5c: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x31cd5cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_31cd60:
    // 0x31cd60: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x31cd60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_31cd64:
    // 0x31cd64: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x31cd64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_31cd68:
    // 0x31cd68: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x31cd68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_31cd6c:
    // 0x31cd6c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x31cd6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_31cd70:
    // 0x31cd70: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_31cd74:
    if (ctx->pc == 0x31CD74u) {
        ctx->pc = 0x31CD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CD70u;
        // 0x31cd74: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CD78u;
        goto label_31cd78;
    }
    ctx->pc = 0x31CD70u;
    {
        const bool branch_taken_0x31cd70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31cd70) {
            ctx->pc = 0x31CD74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31CD70u;
            // 0x31cd74: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31CD8Cu;
            goto label_31cd8c;
        }
    }
    ctx->pc = 0x31CD78u;
label_31cd78:
    // 0x31cd78: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x31cd78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_31cd7c:
    // 0x31cd7c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x31cd7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_31cd80:
    // 0x31cd80: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x31cd80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_31cd84:
    // 0x31cd84: 0x10000006  b           . + 4 + (0x6 << 2)
label_31cd88:
    if (ctx->pc == 0x31CD88u) {
        ctx->pc = 0x31CD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CD84u;
        // 0x31cd88: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CD8Cu;
        goto label_31cd8c;
    }
    ctx->pc = 0x31CD84u;
    {
        const bool branch_taken_0x31cd84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31CD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CD84u;
        // 0x31cd88: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31cd84) {
            ctx->pc = 0x31CDA0u;
            goto label_31cda0;
        }
    }
    ctx->pc = 0x31CD8Cu;
label_31cd8c:
    // 0x31cd8c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x31cd8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_31cd90:
    // 0x31cd90: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x31cd90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_31cd94:
    // 0x31cd94: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x31cd94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_31cd98:
    // 0x31cd98: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x31cd98u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_31cd9c:
    // 0x31cd9c: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x31cd9cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_31cda0:
    // 0x31cda0: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x31cda0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_31cda4:
    // 0x31cda4: 0xc0c9d22  jal         func_327488
label_31cda8:
    if (ctx->pc == 0x31CDA8u) {
        ctx->pc = 0x31CDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CDA4u;
        // 0x31cda8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CDACu;
        goto label_31cdac;
    }
    ctx->pc = 0x31CDA4u;
    SET_GPR_U32(ctx, 31, 0x31CDACu);
    ctx->pc = 0x31CDA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31CDA4u;
    // 0x31cda8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x31CDA4u, 0x31CDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31CDACu;
label_31cdac:
    // 0x31cdac: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_31cdb0:
    if (ctx->pc == 0x31CDB0u) {
        ctx->pc = 0x31CDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CDACu;
        // 0x31cdb0: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CDB4u;
        goto label_31cdb4;
    }
    ctx->pc = 0x31CDACu;
    {
        const bool branch_taken_0x31cdac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31CDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CDACu;
        // 0x31cdb0: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31cdac) {
            ctx->pc = 0x31CDE8u;
            goto label_31cde8;
        }
    }
    ctx->pc = 0x31CDB4u;
label_31cdb4:
    // 0x31cdb4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x31cdb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_31cdb8:
    // 0x31cdb8: 0xc0c7c90  jal         func_31F240
label_31cdbc:
    if (ctx->pc == 0x31CDBCu) {
        ctx->pc = 0x31CDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CDB8u;
        // 0x31cdbc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CDC0u;
        goto label_31cdc0;
    }
    ctx->pc = 0x31CDB8u;
    SET_GPR_U32(ctx, 31, 0x31CDC0u);
    ctx->pc = 0x31CDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31CDB8u;
    // 0x31cdbc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x31CDB8u, 0x31CDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31CDC0u;
label_31cdc0:
    // 0x31cdc0: 0x10000009  b           . + 4 + (0x9 << 2)
label_31cdc4:
    if (ctx->pc == 0x31CDC4u) {
        ctx->pc = 0x31CDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CDC0u;
        // 0x31cdc4: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CDC8u;
        goto label_31cdc8;
    }
    ctx->pc = 0x31CDC0u;
    {
        const bool branch_taken_0x31cdc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31CDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CDC0u;
        // 0x31cdc4: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31cdc0) {
            ctx->pc = 0x31CDE8u;
            goto label_31cde8;
        }
    }
    ctx->pc = 0x31CDC8u;
label_31cdc8:
    // 0x31cdc8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31cdc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31cdcc:
    // 0x31cdcc: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x31cdccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_31cdd0:
    // 0x31cdd0: 0x40f809  jalr        $v0
label_31cdd4:
    if (ctx->pc == 0x31CDD4u) {
        ctx->pc = 0x31CDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CDD0u;
        // 0x31cdd4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CDD8u;
        goto label_31cdd8;
    }
    ctx->pc = 0x31CDD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31CDD8u);
        ctx->pc = 0x31CDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CDD0u;
        // 0x31cdd4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31CDD0u, 0x31CDD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31CDD8u;
label_31cdd8:
    // 0x31cdd8: 0xc0c4dba  jal         func_3136E8
label_31cddc:
    if (ctx->pc == 0x31CDDCu) {
        ctx->pc = 0x31CDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CDD8u;
        // 0x31cddc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CDE0u;
        goto label_31cde0;
    }
    ctx->pc = 0x31CDD8u;
    SET_GPR_U32(ctx, 31, 0x31CDE0u);
    ctx->pc = 0x31CDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31CDD8u;
    // 0x31cddc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x31CDD8u, 0x31CDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31CDE0u;
label_31cde0:
    // 0x31cde0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31cde0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31cde4:
    // 0x31cde4: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x31cde4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_31cde8:
    // 0x31cde8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x31cde8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_31cdec:
    // 0x31cdec: 0x8c454590  lw          $a1, 0x4590($v0)
    ctx->pc = 0x31cdecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17808)));
label_31cdf0:
    // 0x31cdf0: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x31cdf0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_31cdf4:
    // 0x31cdf4: 0xc0c9d30  jal         func_3274C0
label_31cdf8:
    if (ctx->pc == 0x31CDF8u) {
        ctx->pc = 0x31CDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CDF4u;
        // 0x31cdf8: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CDFCu;
        goto label_31cdfc;
    }
    ctx->pc = 0x31CDF4u;
    SET_GPR_U32(ctx, 31, 0x31CDFCu);
    ctx->pc = 0x31CDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31CDF4u;
    // 0x31cdf8: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x31CDF4u, 0x31CDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31CDFCu;
label_31cdfc:
    // 0x31cdfc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x31cdfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_31ce00:
    // 0x31ce00: 0xc0c9d5e  jal         func_327578
label_31ce04:
    if (ctx->pc == 0x31CE04u) {
        ctx->pc = 0x31CE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CE00u;
        // 0x31ce04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CE08u;
        goto label_31ce08;
    }
    ctx->pc = 0x31CE00u;
    SET_GPR_U32(ctx, 31, 0x31CE08u);
    ctx->pc = 0x31CE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31CE00u;
    // 0x31ce04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x31CE00u, 0x31CE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31CE08u;
label_31ce08:
    // 0x31ce08: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x31ce08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_31ce0c:
    // 0x31ce0c: 0xc0c9d42  jal         func_327508
label_31ce10:
    if (ctx->pc == 0x31CE10u) {
        ctx->pc = 0x31CE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CE0Cu;
        // 0x31ce10: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CE14u;
        goto label_31ce14;
    }
    ctx->pc = 0x31CE0Cu;
    SET_GPR_U32(ctx, 31, 0x31CE14u);
    ctx->pc = 0x31CE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31CE0Cu;
    // 0x31ce10: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x31CE0Cu, 0x31CE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31CE14u;
label_31ce14:
    // 0x31ce14: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x31ce14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_31ce18:
    // 0x31ce18: 0x1040012d  beqz        $v0, . + 4 + (0x12D << 2)
label_31ce1c:
    if (ctx->pc == 0x31CE1Cu) {
        ctx->pc = 0x31CE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CE18u;
        // 0x31ce1c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CE20u;
        goto label_31ce20;
    }
    ctx->pc = 0x31CE18u;
    {
        const bool branch_taken_0x31ce18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31CE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CE18u;
        // 0x31ce1c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ce18) {
            ctx->pc = 0x31D2D0u;
            goto label_31d2d0;
        }
    }
    ctx->pc = 0x31CE20u;
label_31ce20:
    // 0x31ce20: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x31ce20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_31ce24:
    // 0x31ce24: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x31ce24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_31ce28:
    // 0x31ce28: 0x8c6200dc  lw          $v0, 0xDC($v1)
    ctx->pc = 0x31ce28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_31ce2c:
    // 0x31ce2c: 0x40f809  jalr        $v0
label_31ce30:
    if (ctx->pc == 0x31CE30u) {
        ctx->pc = 0x31CE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CE2Cu;
        // 0x31ce30: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CE34u;
        goto label_31ce34;
    }
    ctx->pc = 0x31CE2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31CE34u);
        ctx->pc = 0x31CE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CE2Cu;
        // 0x31ce30: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31CE2Cu, 0x31CE34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31CE34u;
label_31ce34:
    // 0x31ce34: 0x10400080  beqz        $v0, . + 4 + (0x80 << 2)
label_31ce38:
    if (ctx->pc == 0x31CE38u) {
        ctx->pc = 0x31CE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CE34u;
        // 0x31ce38: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CE3Cu;
        goto label_31ce3c;
    }
    ctx->pc = 0x31CE34u;
    {
        const bool branch_taken_0x31ce34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31CE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CE34u;
        // 0x31ce38: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ce34) {
            ctx->pc = 0x31D038u;
            goto label_31d038;
        }
    }
    ctx->pc = 0x31CE3Cu;
label_31ce3c:
    // 0x31ce3c: 0xc0c9d30  jal         func_3274C0
label_31ce40:
    if (ctx->pc == 0x31CE40u) {
        ctx->pc = 0x31CE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CE3Cu;
        // 0x31ce40: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CE44u;
        goto label_31ce44;
    }
    ctx->pc = 0x31CE3Cu;
    SET_GPR_U32(ctx, 31, 0x31CE44u);
    ctx->pc = 0x31CE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31CE3Cu;
    // 0x31ce40: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x31CE3Cu, 0x31CE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31CE44u;
label_31ce44:
    // 0x31ce44: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x31ce44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_31ce48:
    // 0x31ce48: 0xc0c9d5e  jal         func_327578
label_31ce4c:
    if (ctx->pc == 0x31CE4Cu) {
        ctx->pc = 0x31CE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CE48u;
        // 0x31ce4c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CE50u;
        goto label_31ce50;
    }
    ctx->pc = 0x31CE48u;
    SET_GPR_U32(ctx, 31, 0x31CE50u);
    ctx->pc = 0x31CE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31CE48u;
    // 0x31ce4c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x31CE48u, 0x31CE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31CE50u;
label_31ce50:
    // 0x31ce50: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x31ce50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_31ce54:
    // 0x31ce54: 0xc0c9d42  jal         func_327508
label_31ce58:
    if (ctx->pc == 0x31CE58u) {
        ctx->pc = 0x31CE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CE54u;
        // 0x31ce58: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CE5Cu;
        goto label_31ce5c;
    }
    ctx->pc = 0x31CE54u;
    SET_GPR_U32(ctx, 31, 0x31CE5Cu);
    ctx->pc = 0x31CE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31CE54u;
    // 0x31ce58: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x31CE54u, 0x31CE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31CE5Cu;
label_31ce5c:
    // 0x31ce5c: 0x1000011c  b           . + 4 + (0x11C << 2)
label_31ce60:
    if (ctx->pc == 0x31CE60u) {
        ctx->pc = 0x31CE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CE5Cu;
        // 0x31ce60: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CE64u;
        goto label_31ce64;
    }
    ctx->pc = 0x31CE5Cu;
    {
        const bool branch_taken_0x31ce5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31CE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CE5Cu;
        // 0x31ce60: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ce5c) {
            ctx->pc = 0x31D2D0u;
            goto label_31d2d0;
        }
    }
    ctx->pc = 0x31CE64u;
label_31ce64:
    // 0x31ce64: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x31ce64u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_31ce68:
    // 0x31ce68: 0x8e422c94  lw          $v0, 0x2C94($s2)
    ctx->pc = 0x31ce68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11412)));
label_31ce6c:
    // 0x31ce6c: 0x14400119  bnez        $v0, . + 4 + (0x119 << 2)
label_31ce70:
    if (ctx->pc == 0x31CE70u) {
        ctx->pc = 0x31CE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CE6Cu;
        // 0x31ce70: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CE74u;
        goto label_31ce74;
    }
    ctx->pc = 0x31CE6Cu;
    {
        const bool branch_taken_0x31ce6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31CE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CE6Cu;
        // 0x31ce70: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ce6c) {
            ctx->pc = 0x31D2D4u;
            goto label_31d2d4;
        }
    }
    ctx->pc = 0x31CE74u;
label_31ce74:
    // 0x31ce74: 0xc0b614a  jal         func_2D8528
label_31ce78:
    if (ctx->pc == 0x31CE78u) {
        ctx->pc = 0x31CE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CE74u;
        // 0x31ce78: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CE7Cu;
        goto label_31ce7c;
    }
    ctx->pc = 0x31CE74u;
    SET_GPR_U32(ctx, 31, 0x31CE7Cu);
    ctx->pc = 0x31CE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31CE74u;
    // 0x31ce78: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x31CE74u, 0x31CE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31CE7Cu;
label_31ce7c:
    // 0x31ce7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31ce7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31ce80:
    // 0x31ce80: 0x3c110032  lui         $s1, 0x32
    ctx->pc = 0x31ce80u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)50 << 16));
label_31ce84:
    // 0x31ce84: 0x2631d2f0  addiu       $s1, $s1, -0x2D10
    ctx->pc = 0x31ce84u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294955760));
label_31ce88:
    // 0x31ce88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31ce88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31ce8c:
    // 0x31ce8c: 0xc0ca318  jal         func_328C60
label_31ce90:
    if (ctx->pc == 0x31CE90u) {
        ctx->pc = 0x31CE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CE8Cu;
        // 0x31ce90: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CE94u;
        goto label_31ce94;
    }
    ctx->pc = 0x31CE8Cu;
    SET_GPR_U32(ctx, 31, 0x31CE94u);
    ctx->pc = 0x31CE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31CE8Cu;
    // 0x31ce90: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31CE8Cu, 0x31CE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31CE94u;
label_31ce94:
    // 0x31ce94: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31ce94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31ce98:
    // 0x31ce98: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x31ce98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_31ce9c:
    // 0x31ce9c: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x31ce9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_31cea0:
    // 0x31cea0: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x31cea0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_31cea4:
    // 0x31cea4: 0xc0c447a  jal         func_3111E8
label_31cea8:
    if (ctx->pc == 0x31CEA8u) {
        ctx->pc = 0x31CEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CEA4u;
        // 0x31cea8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CEACu;
        goto label_31ceac;
    }
    ctx->pc = 0x31CEA4u;
    SET_GPR_U32(ctx, 31, 0x31CEACu);
    ctx->pc = 0x31CEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31CEA4u;
    // 0x31cea8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x31CEA4u, 0x31CEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31CEACu;
label_31ceac:
    // 0x31ceac: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x31ceacu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_31ceb0:
    // 0x31ceb0: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x31ceb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_31ceb4:
    // 0x31ceb4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31ceb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31ceb8:
    // 0x31ceb8: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x31ceb8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_31cebc:
    // 0x31cebc: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x31cebcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_31cec0:
    // 0x31cec0: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x31cec0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_31cec4:
    // 0x31cec4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x31cec4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_31cec8:
    // 0x31cec8: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x31cec8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_31cecc:
    // 0x31cecc: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x31ceccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_31ced0:
    // 0x31ced0: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x31ced0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_31ced4:
    // 0x31ced4: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x31ced4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_31ced8:
    // 0x31ced8: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x31ced8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_31cedc:
    // 0x31cedc: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x31cedcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_31cee0:
    // 0x31cee0: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x31cee0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_31cee4:
    // 0x31cee4: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x31cee4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_31cee8:
    // 0x31cee8: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x31cee8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_31ceec:
    // 0x31ceec: 0xae502c94  sw          $s0, 0x2C94($s2)
    ctx->pc = 0x31ceecu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 11412), GPR_U32(ctx, 16));
label_31cef0:
    // 0x31cef0: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x31cef0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_31cef4:
    // 0x31cef4: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x31cef4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_31cef8:
    // 0x31cef8: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x31cef8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_31cefc:
    // 0x31cefc: 0x40f809  jalr        $v0
label_31cf00:
    if (ctx->pc == 0x31CF00u) {
        ctx->pc = 0x31CF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CEFCu;
        // 0x31cf00: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CF04u;
        goto label_31cf04;
    }
    ctx->pc = 0x31CEFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31CF04u);
        ctx->pc = 0x31CF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CEFCu;
        // 0x31cf00: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31CEFCu, 0x31CF04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31CF04u;
label_31cf04:
    // 0x31cf04: 0x100000f2  b           . + 4 + (0xF2 << 2)
label_31cf08:
    if (ctx->pc == 0x31CF08u) {
        ctx->pc = 0x31CF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CF04u;
        // 0x31cf08: 0x8e422c94  lw          $v0, 0x2C94($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11412)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CF0Cu;
        goto label_31cf0c;
    }
    ctx->pc = 0x31CF04u;
    {
        const bool branch_taken_0x31cf04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31CF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CF04u;
        // 0x31cf08: 0x8e422c94  lw          $v0, 0x2C94($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11412)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31cf04) {
            ctx->pc = 0x31D2D0u;
            goto label_31d2d0;
        }
    }
    ctx->pc = 0x31CF0Cu;
label_31cf0c:
    // 0x31cf0c: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x31cf0cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_31cf10:
    // 0x31cf10: 0x8e422c98  lw          $v0, 0x2C98($s2)
    ctx->pc = 0x31cf10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11416)));
label_31cf14:
    // 0x31cf14: 0x144000ef  bnez        $v0, . + 4 + (0xEF << 2)
label_31cf18:
    if (ctx->pc == 0x31CF18u) {
        ctx->pc = 0x31CF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CF14u;
        // 0x31cf18: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CF1Cu;
        goto label_31cf1c;
    }
    ctx->pc = 0x31CF14u;
    {
        const bool branch_taken_0x31cf14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31CF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CF14u;
        // 0x31cf18: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31cf14) {
            ctx->pc = 0x31D2D4u;
            goto label_31d2d4;
        }
    }
    ctx->pc = 0x31CF1Cu;
label_31cf1c:
    // 0x31cf1c: 0xc0b614a  jal         func_2D8528
label_31cf20:
    if (ctx->pc == 0x31CF20u) {
        ctx->pc = 0x31CF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CF1Cu;
        // 0x31cf20: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CF24u;
        goto label_31cf24;
    }
    ctx->pc = 0x31CF1Cu;
    SET_GPR_U32(ctx, 31, 0x31CF24u);
    ctx->pc = 0x31CF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31CF1Cu;
    // 0x31cf20: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x31CF1Cu, 0x31CF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31CF24u;
label_31cf24:
    // 0x31cf24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31cf24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31cf28:
    // 0x31cf28: 0x3c110032  lui         $s1, 0x32
    ctx->pc = 0x31cf28u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)50 << 16));
label_31cf2c:
    // 0x31cf2c: 0x2631d3f8  addiu       $s1, $s1, -0x2C08
    ctx->pc = 0x31cf2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294956024));
label_31cf30:
    // 0x31cf30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31cf30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31cf34:
    // 0x31cf34: 0xc0ca318  jal         func_328C60
label_31cf38:
    if (ctx->pc == 0x31CF38u) {
        ctx->pc = 0x31CF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CF34u;
        // 0x31cf38: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CF3Cu;
        goto label_31cf3c;
    }
    ctx->pc = 0x31CF34u;
    SET_GPR_U32(ctx, 31, 0x31CF3Cu);
    ctx->pc = 0x31CF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31CF34u;
    // 0x31cf38: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31CF34u, 0x31CF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31CF3Cu;
label_31cf3c:
    // 0x31cf3c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31cf3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31cf40:
    // 0x31cf40: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x31cf40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_31cf44:
    // 0x31cf44: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x31cf44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_31cf48:
    // 0x31cf48: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x31cf48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_31cf4c:
    // 0x31cf4c: 0xc0c447a  jal         func_3111E8
label_31cf50:
    if (ctx->pc == 0x31CF50u) {
        ctx->pc = 0x31CF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CF4Cu;
        // 0x31cf50: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CF54u;
        goto label_31cf54;
    }
    ctx->pc = 0x31CF4Cu;
    SET_GPR_U32(ctx, 31, 0x31CF54u);
    ctx->pc = 0x31CF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31CF4Cu;
    // 0x31cf50: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x31CF4Cu, 0x31CF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31CF54u;
label_31cf54:
    // 0x31cf54: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x31cf54u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_31cf58:
    // 0x31cf58: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x31cf58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_31cf5c:
    // 0x31cf5c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31cf5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31cf60:
    // 0x31cf60: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x31cf60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_31cf64:
    // 0x31cf64: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x31cf64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_31cf68:
    // 0x31cf68: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x31cf68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_31cf6c:
    // 0x31cf6c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x31cf6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_31cf70:
    // 0x31cf70: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x31cf70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_31cf74:
    // 0x31cf74: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x31cf74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_31cf78:
    // 0x31cf78: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x31cf78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_31cf7c:
    // 0x31cf7c: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x31cf7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_31cf80:
    // 0x31cf80: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x31cf80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_31cf84:
    // 0x31cf84: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x31cf84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_31cf88:
    // 0x31cf88: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x31cf88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_31cf8c:
    // 0x31cf8c: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x31cf8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_31cf90:
    // 0x31cf90: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x31cf90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_31cf94:
    // 0x31cf94: 0xae502c98  sw          $s0, 0x2C98($s2)
    ctx->pc = 0x31cf94u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 11416), GPR_U32(ctx, 16));
label_31cf98:
    // 0x31cf98: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x31cf98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_31cf9c:
    // 0x31cf9c: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x31cf9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_31cfa0:
    // 0x31cfa0: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x31cfa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_31cfa4:
    // 0x31cfa4: 0x40f809  jalr        $v0
label_31cfa8:
    if (ctx->pc == 0x31CFA8u) {
        ctx->pc = 0x31CFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CFA4u;
        // 0x31cfa8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CFACu;
        goto label_31cfac;
    }
    ctx->pc = 0x31CFA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31CFACu);
        ctx->pc = 0x31CFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CFA4u;
        // 0x31cfa8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31CFA4u, 0x31CFACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31CFACu;
label_31cfac:
    // 0x31cfac: 0x100000c8  b           . + 4 + (0xC8 << 2)
label_31cfb0:
    if (ctx->pc == 0x31CFB0u) {
        ctx->pc = 0x31CFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CFACu;
        // 0x31cfb0: 0x8e422c98  lw          $v0, 0x2C98($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11416)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CFB4u;
        goto label_31cfb4;
    }
    ctx->pc = 0x31CFACu;
    {
        const bool branch_taken_0x31cfac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31CFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CFACu;
        // 0x31cfb0: 0x8e422c98  lw          $v0, 0x2C98($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31cfac) {
            ctx->pc = 0x31D2D0u;
            goto label_31d2d0;
        }
    }
    ctx->pc = 0x31CFB4u;
label_31cfb4:
    // 0x31cfb4: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x31cfb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_31cfb8:
    // 0x31cfb8: 0x84640100  lh          $a0, 0x100($v1)
    ctx->pc = 0x31cfb8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 256)));
label_31cfbc:
    // 0x31cfbc: 0x8c620104  lw          $v0, 0x104($v1)
    ctx->pc = 0x31cfbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 260)));
label_31cfc0:
    // 0x31cfc0: 0x40f809  jalr        $v0
label_31cfc4:
    if (ctx->pc == 0x31CFC4u) {
        ctx->pc = 0x31CFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CFC0u;
        // 0x31cfc4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CFC8u;
        goto label_31cfc8;
    }
    ctx->pc = 0x31CFC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31CFC8u);
        ctx->pc = 0x31CFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CFC0u;
        // 0x31cfc4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31CFC0u, 0x31CFC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31CFC8u;
label_31cfc8:
    // 0x31cfc8: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x31cfc8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_31cfcc:
    // 0x31cfcc: 0x8cf02cbc  lw          $s0, 0x2CBC($a3)
    ctx->pc = 0x31cfccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11452)));
label_31cfd0:
    // 0x31cfd0: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_31cfd4:
    if (ctx->pc == 0x31CFD4u) {
        ctx->pc = 0x31CFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CFD0u;
        // 0x31cfd4: 0x2882b  sltu        $s1, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CFD8u;
        goto label_31cfd8;
    }
    ctx->pc = 0x31CFD0u;
    {
        const bool branch_taken_0x31cfd0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x31CFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CFD0u;
        // 0x31cfd4: 0x2882b  sltu        $s1, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31cfd0) {
            ctx->pc = 0x31D040u;
            goto label_31d040;
        }
    }
    ctx->pc = 0x31CFD8u;
label_31cfd8:
    // 0x31cfd8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31cfd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31cfdc:
    // 0x31cfdc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31cfdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31cfe0:
    // 0x31cfe0: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x31cfe0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_31cfe4:
    // 0x31cfe4: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x31cfe4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_31cfe8:
    // 0x31cfe8: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x31cfe8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_31cfec:
    // 0x31cfec: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x31cfecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_31cff0:
    // 0x31cff0: 0xace52cbc  sw          $a1, 0x2CBC($a3)
    ctx->pc = 0x31cff0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11452), GPR_U32(ctx, 5));
label_31cff4:
    // 0x31cff4: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x31cff4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_31cff8:
    // 0x31cff8: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x31cff8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_31cffc:
    // 0x31cffc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x31cffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_31d000:
    // 0x31d000: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x31d000u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_31d004:
    // 0x31d004: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_31d008:
    if (ctx->pc == 0x31D008u) {
        ctx->pc = 0x31D008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D004u;
        // 0x31d008: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D00Cu;
        goto label_31d00c;
    }
    ctx->pc = 0x31D004u;
    {
        const bool branch_taken_0x31d004 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31d004) {
            ctx->pc = 0x31D008u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31D004u;
            // 0x31d008: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31D020u;
            goto label_31d020;
        }
    }
    ctx->pc = 0x31D00Cu;
label_31d00c:
    // 0x31d00c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x31d00cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_31d010:
    // 0x31d010: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x31d010u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_31d014:
    // 0x31d014: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x31d014u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_31d018:
    // 0x31d018: 0x10000006  b           . + 4 + (0x6 << 2)
label_31d01c:
    if (ctx->pc == 0x31D01Cu) {
        ctx->pc = 0x31D01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D018u;
        // 0x31d01c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D020u;
        goto label_31d020;
    }
    ctx->pc = 0x31D018u;
    {
        const bool branch_taken_0x31d018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D018u;
        // 0x31d01c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d018) {
            ctx->pc = 0x31D034u;
            goto label_31d034;
        }
    }
    ctx->pc = 0x31D020u;
label_31d020:
    // 0x31d020: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x31d020u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_31d024:
    // 0x31d024: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x31d024u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_31d028:
    // 0x31d028: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x31d028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_31d02c:
    // 0x31d02c: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x31d02cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_31d030:
    // 0x31d030: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x31d030u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_31d034:
    // 0x31d034: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x31d034u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_31d038:
    // 0x31d038: 0x100000a5  b           . + 4 + (0xA5 << 2)
label_31d03c:
    if (ctx->pc == 0x31D03Cu) {
        ctx->pc = 0x31D03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D038u;
        // 0x31d03c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D040u;
        goto label_31d040;
    }
    ctx->pc = 0x31D038u;
    {
        const bool branch_taken_0x31d038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D038u;
        // 0x31d03c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d038) {
            ctx->pc = 0x31D2D0u;
            goto label_31d2d0;
        }
    }
    ctx->pc = 0x31D040u;
label_31d040:
    // 0x31d040: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31d040u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31d044:
    // 0x31d044: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x31d044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_31d048:
    // 0x31d048: 0x40f809  jalr        $v0
label_31d04c:
    if (ctx->pc == 0x31D04Cu) {
        ctx->pc = 0x31D04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D048u;
        // 0x31d04c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D050u;
        goto label_31d050;
    }
    ctx->pc = 0x31D048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31D050u);
        ctx->pc = 0x31D04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D048u;
        // 0x31d04c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31D048u, 0x31D050u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31D050u;
label_31d050:
    // 0x31d050: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31d050u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31d054:
    // 0x31d054: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x31d054u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_31d058:
    // 0x31d058: 0xc0ca318  jal         func_328C60
label_31d05c:
    if (ctx->pc == 0x31D05Cu) {
        ctx->pc = 0x31D05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D058u;
        // 0x31d05c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D060u;
        goto label_31d060;
    }
    ctx->pc = 0x31D058u;
    SET_GPR_U32(ctx, 31, 0x31D060u);
    ctx->pc = 0x31D05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D058u;
    // 0x31d05c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31D058u, 0x31D060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D060u;
label_31d060:
    // 0x31d060: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31d060u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31d064:
    // 0x31d064: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x31d064u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_31d068:
    // 0x31d068: 0x10000095  b           . + 4 + (0x95 << 2)
label_31d06c:
    if (ctx->pc == 0x31D06Cu) {
        ctx->pc = 0x31D06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D068u;
        // 0x31d06c: 0x24637d88  addiu       $v1, $v1, 0x7D88 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D070u;
        goto label_31d070;
    }
    ctx->pc = 0x31D068u;
    {
        const bool branch_taken_0x31d068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D068u;
        // 0x31d06c: 0x24637d88  addiu       $v1, $v1, 0x7D88 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d068) {
            ctx->pc = 0x31D2C0u;
            goto label_31d2c0;
        }
    }
    ctx->pc = 0x31D070u;
label_31d070:
    // 0x31d070: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x31d070u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_31d074:
    // 0x31d074: 0x8e422c9c  lw          $v0, 0x2C9C($s2)
    ctx->pc = 0x31d074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11420)));
label_31d078:
    // 0x31d078: 0x14400096  bnez        $v0, . + 4 + (0x96 << 2)
label_31d07c:
    if (ctx->pc == 0x31D07Cu) {
        ctx->pc = 0x31D07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D078u;
        // 0x31d07c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D080u;
        goto label_31d080;
    }
    ctx->pc = 0x31D078u;
    {
        const bool branch_taken_0x31d078 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31D07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D078u;
        // 0x31d07c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d078) {
            ctx->pc = 0x31D2D4u;
            goto label_31d2d4;
        }
    }
    ctx->pc = 0x31D080u;
label_31d080:
    // 0x31d080: 0xc0b614a  jal         func_2D8528
label_31d084:
    if (ctx->pc == 0x31D084u) {
        ctx->pc = 0x31D084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D080u;
        // 0x31d084: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D088u;
        goto label_31d088;
    }
    ctx->pc = 0x31D080u;
    SET_GPR_U32(ctx, 31, 0x31D088u);
    ctx->pc = 0x31D084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D080u;
    // 0x31d084: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x31D080u, 0x31D088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D088u;
label_31d088:
    // 0x31d088: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31d088u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31d08c:
    // 0x31d08c: 0x3c110032  lui         $s1, 0x32
    ctx->pc = 0x31d08cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)50 << 16));
label_31d090:
    // 0x31d090: 0x2631d500  addiu       $s1, $s1, -0x2B00
    ctx->pc = 0x31d090u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294956288));
label_31d094:
    // 0x31d094: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31d094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31d098:
    // 0x31d098: 0xc0ca318  jal         func_328C60
label_31d09c:
    if (ctx->pc == 0x31D09Cu) {
        ctx->pc = 0x31D09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D098u;
        // 0x31d09c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D0A0u;
        goto label_31d0a0;
    }
    ctx->pc = 0x31D098u;
    SET_GPR_U32(ctx, 31, 0x31D0A0u);
    ctx->pc = 0x31D09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D098u;
    // 0x31d09c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31D098u, 0x31D0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D0A0u;
label_31d0a0:
    // 0x31d0a0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31d0a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31d0a4:
    // 0x31d0a4: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x31d0a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_31d0a8:
    // 0x31d0a8: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x31d0a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_31d0ac:
    // 0x31d0ac: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x31d0acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_31d0b0:
    // 0x31d0b0: 0xc0c447a  jal         func_3111E8
label_31d0b4:
    if (ctx->pc == 0x31D0B4u) {
        ctx->pc = 0x31D0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D0B0u;
        // 0x31d0b4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D0B8u;
        goto label_31d0b8;
    }
    ctx->pc = 0x31D0B0u;
    SET_GPR_U32(ctx, 31, 0x31D0B8u);
    ctx->pc = 0x31D0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D0B0u;
    // 0x31d0b4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x31D0B0u, 0x31D0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D0B8u;
label_31d0b8:
    // 0x31d0b8: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x31d0b8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_31d0bc:
    // 0x31d0bc: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x31d0bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_31d0c0:
    // 0x31d0c0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31d0c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31d0c4:
    // 0x31d0c4: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x31d0c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_31d0c8:
    // 0x31d0c8: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x31d0c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_31d0cc:
    // 0x31d0cc: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x31d0ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_31d0d0:
    // 0x31d0d0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x31d0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_31d0d4:
    // 0x31d0d4: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x31d0d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_31d0d8:
    // 0x31d0d8: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x31d0d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_31d0dc:
    // 0x31d0dc: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x31d0dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_31d0e0:
    // 0x31d0e0: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x31d0e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_31d0e4:
    // 0x31d0e4: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x31d0e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_31d0e8:
    // 0x31d0e8: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x31d0e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_31d0ec:
    // 0x31d0ec: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x31d0ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_31d0f0:
    // 0x31d0f0: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x31d0f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_31d0f4:
    // 0x31d0f4: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x31d0f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_31d0f8:
    // 0x31d0f8: 0xae502c9c  sw          $s0, 0x2C9C($s2)
    ctx->pc = 0x31d0f8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 11420), GPR_U32(ctx, 16));
label_31d0fc:
    // 0x31d0fc: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x31d0fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_31d100:
    // 0x31d100: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x31d100u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_31d104:
    // 0x31d104: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x31d104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_31d108:
    // 0x31d108: 0x40f809  jalr        $v0
label_31d10c:
    if (ctx->pc == 0x31D10Cu) {
        ctx->pc = 0x31D10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D108u;
        // 0x31d10c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D110u;
        goto label_31d110;
    }
    ctx->pc = 0x31D108u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31D110u);
        ctx->pc = 0x31D10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D108u;
        // 0x31d10c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31D108u, 0x31D110u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31D110u;
label_31d110:
    // 0x31d110: 0x1000006f  b           . + 4 + (0x6F << 2)
label_31d114:
    if (ctx->pc == 0x31D114u) {
        ctx->pc = 0x31D114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D110u;
        // 0x31d114: 0x8e422c9c  lw          $v0, 0x2C9C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11420)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D118u;
        goto label_31d118;
    }
    ctx->pc = 0x31D110u;
    {
        const bool branch_taken_0x31d110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D110u;
        // 0x31d114: 0x8e422c9c  lw          $v0, 0x2C9C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11420)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d110) {
            ctx->pc = 0x31D2D0u;
            goto label_31d2d0;
        }
    }
    ctx->pc = 0x31D118u;
label_31d118:
    // 0x31d118: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x31d118u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_31d11c:
    // 0x31d11c: 0x84640110  lh          $a0, 0x110($v1)
    ctx->pc = 0x31d11cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 272)));
label_31d120:
    // 0x31d120: 0x8c620114  lw          $v0, 0x114($v1)
    ctx->pc = 0x31d120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 276)));
label_31d124:
    // 0x31d124: 0x40f809  jalr        $v0
label_31d128:
    if (ctx->pc == 0x31D128u) {
        ctx->pc = 0x31D128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D124u;
        // 0x31d128: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D12Cu;
        goto label_31d12c;
    }
    ctx->pc = 0x31D124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31D12Cu);
        ctx->pc = 0x31D128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D124u;
        // 0x31d128: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31D124u, 0x31D12Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31D12Cu;
label_31d12c:
    // 0x31d12c: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x31d12cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_31d130:
    // 0x31d130: 0x8cf02cbc  lw          $s0, 0x2CBC($a3)
    ctx->pc = 0x31d130u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11452)));
label_31d134:
    // 0x31d134: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
label_31d138:
    if (ctx->pc == 0x31D138u) {
        ctx->pc = 0x31D138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D134u;
        // 0x31d138: 0x2882b  sltu        $s1, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D13Cu;
        goto label_31d13c;
    }
    ctx->pc = 0x31D134u;
    {
        const bool branch_taken_0x31d134 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D134u;
        // 0x31d138: 0x2882b  sltu        $s1, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d134) {
            ctx->pc = 0x31D178u;
            goto label_31d178;
        }
    }
    ctx->pc = 0x31D13Cu;
label_31d13c:
    // 0x31d13c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31d13cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31d140:
    // 0x31d140: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31d140u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31d144:
    // 0x31d144: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x31d144u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_31d148:
    // 0x31d148: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x31d148u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_31d14c:
    // 0x31d14c: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x31d14cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_31d150:
    // 0x31d150: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x31d150u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_31d154:
    // 0x31d154: 0xace52cbc  sw          $a1, 0x2CBC($a3)
    ctx->pc = 0x31d154u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11452), GPR_U32(ctx, 5));
label_31d158:
    // 0x31d158: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x31d158u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_31d15c:
    // 0x31d15c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x31d15cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_31d160:
    // 0x31d160: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x31d160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_31d164:
    // 0x31d164: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x31d164u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_31d168:
    // 0x31d168: 0x1040ffa8  beqz        $v0, . + 4 + (-0x58 << 2)
label_31d16c:
    if (ctx->pc == 0x31D16Cu) {
        ctx->pc = 0x31D170u;
        goto label_31d170;
    }
    ctx->pc = 0x31D168u;
    {
        const bool branch_taken_0x31d168 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31d168) {
            ctx->pc = 0x31D00Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_31d00c;
        }
    }
    ctx->pc = 0x31D170u;
label_31d170:
    // 0x31d170: 0x1000ffab  b           . + 4 + (-0x55 << 2)
label_31d174:
    if (ctx->pc == 0x31D174u) {
        ctx->pc = 0x31D174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D170u;
        // 0x31d174: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D178u;
        goto label_31d178;
    }
    ctx->pc = 0x31D170u;
    {
        const bool branch_taken_0x31d170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D170u;
        // 0x31d174: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d170) {
            ctx->pc = 0x31D020u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_31d020;
        }
    }
    ctx->pc = 0x31D178u;
label_31d178:
    // 0x31d178: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31d178u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31d17c:
    // 0x31d17c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x31d17cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_31d180:
    // 0x31d180: 0x40f809  jalr        $v0
label_31d184:
    if (ctx->pc == 0x31D184u) {
        ctx->pc = 0x31D184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D180u;
        // 0x31d184: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D188u;
        goto label_31d188;
    }
    ctx->pc = 0x31D180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31D188u);
        ctx->pc = 0x31D184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D180u;
        // 0x31d184: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31D180u, 0x31D188u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31D188u;
label_31d188:
    // 0x31d188: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31d188u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31d18c:
    // 0x31d18c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x31d18cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_31d190:
    // 0x31d190: 0xc0ca318  jal         func_328C60
label_31d194:
    if (ctx->pc == 0x31D194u) {
        ctx->pc = 0x31D194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D190u;
        // 0x31d194: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D198u;
        goto label_31d198;
    }
    ctx->pc = 0x31D190u;
    SET_GPR_U32(ctx, 31, 0x31D198u);
    ctx->pc = 0x31D194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D190u;
    // 0x31d194: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31D190u, 0x31D198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D198u;
label_31d198:
    // 0x31d198: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31d198u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31d19c:
    // 0x31d19c: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x31d19cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_31d1a0:
    // 0x31d1a0: 0x10000047  b           . + 4 + (0x47 << 2)
label_31d1a4:
    if (ctx->pc == 0x31D1A4u) {
        ctx->pc = 0x31D1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D1A0u;
        // 0x31d1a4: 0x24637d88  addiu       $v1, $v1, 0x7D88 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D1A8u;
        goto label_31d1a8;
    }
    ctx->pc = 0x31D1A0u;
    {
        const bool branch_taken_0x31d1a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D1A0u;
        // 0x31d1a4: 0x24637d88  addiu       $v1, $v1, 0x7D88 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d1a0) {
            ctx->pc = 0x31D2C0u;
            goto label_31d2c0;
        }
    }
    ctx->pc = 0x31D1A8u;
label_31d1a8:
    // 0x31d1a8: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x31d1a8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_31d1ac:
    // 0x31d1ac: 0x8e422ca0  lw          $v0, 0x2CA0($s2)
    ctx->pc = 0x31d1acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11424)));
label_31d1b0:
    // 0x31d1b0: 0x14400048  bnez        $v0, . + 4 + (0x48 << 2)
label_31d1b4:
    if (ctx->pc == 0x31D1B4u) {
        ctx->pc = 0x31D1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D1B0u;
        // 0x31d1b4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D1B8u;
        goto label_31d1b8;
    }
    ctx->pc = 0x31D1B0u;
    {
        const bool branch_taken_0x31d1b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31D1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D1B0u;
        // 0x31d1b4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d1b0) {
            ctx->pc = 0x31D2D4u;
            goto label_31d2d4;
        }
    }
    ctx->pc = 0x31D1B8u;
label_31d1b8:
    // 0x31d1b8: 0xc0b614a  jal         func_2D8528
label_31d1bc:
    if (ctx->pc == 0x31D1BCu) {
        ctx->pc = 0x31D1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D1B8u;
        // 0x31d1bc: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D1C0u;
        goto label_31d1c0;
    }
    ctx->pc = 0x31D1B8u;
    SET_GPR_U32(ctx, 31, 0x31D1C0u);
    ctx->pc = 0x31D1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D1B8u;
    // 0x31d1bc: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x31D1B8u, 0x31D1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D1C0u;
label_31d1c0:
    // 0x31d1c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31d1c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31d1c4:
    // 0x31d1c4: 0x3c110032  lui         $s1, 0x32
    ctx->pc = 0x31d1c4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)50 << 16));
label_31d1c8:
    // 0x31d1c8: 0x2631d600  addiu       $s1, $s1, -0x2A00
    ctx->pc = 0x31d1c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294956544));
label_31d1cc:
    // 0x31d1cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31d1ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31d1d0:
    // 0x31d1d0: 0xc0ca318  jal         func_328C60
label_31d1d4:
    if (ctx->pc == 0x31D1D4u) {
        ctx->pc = 0x31D1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D1D0u;
        // 0x31d1d4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D1D8u;
        goto label_31d1d8;
    }
    ctx->pc = 0x31D1D0u;
    SET_GPR_U32(ctx, 31, 0x31D1D8u);
    ctx->pc = 0x31D1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D1D0u;
    // 0x31d1d4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31D1D0u, 0x31D1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D1D8u;
label_31d1d8:
    // 0x31d1d8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31d1d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31d1dc:
    // 0x31d1dc: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x31d1dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_31d1e0:
    // 0x31d1e0: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x31d1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_31d1e4:
    // 0x31d1e4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x31d1e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_31d1e8:
    // 0x31d1e8: 0xc0c447a  jal         func_3111E8
label_31d1ec:
    if (ctx->pc == 0x31D1ECu) {
        ctx->pc = 0x31D1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D1E8u;
        // 0x31d1ec: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D1F0u;
        goto label_31d1f0;
    }
    ctx->pc = 0x31D1E8u;
    SET_GPR_U32(ctx, 31, 0x31D1F0u);
    ctx->pc = 0x31D1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D1E8u;
    // 0x31d1ec: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x31D1E8u, 0x31D1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D1F0u;
label_31d1f0:
    // 0x31d1f0: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x31d1f0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_31d1f4:
    // 0x31d1f4: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x31d1f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_31d1f8:
    // 0x31d1f8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31d1f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31d1fc:
    // 0x31d1fc: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x31d1fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_31d200:
    // 0x31d200: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x31d200u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_31d204:
    // 0x31d204: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x31d204u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_31d208:
    // 0x31d208: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x31d208u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_31d20c:
    // 0x31d20c: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x31d20cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_31d210:
    // 0x31d210: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x31d210u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_31d214:
    // 0x31d214: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x31d214u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_31d218:
    // 0x31d218: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x31d218u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_31d21c:
    // 0x31d21c: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x31d21cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_31d220:
    // 0x31d220: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x31d220u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_31d224:
    // 0x31d224: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x31d224u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_31d228:
    // 0x31d228: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x31d228u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_31d22c:
    // 0x31d22c: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x31d22cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_31d230:
    // 0x31d230: 0xae502ca0  sw          $s0, 0x2CA0($s2)
    ctx->pc = 0x31d230u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 11424), GPR_U32(ctx, 16));
label_31d234:
    // 0x31d234: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x31d234u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_31d238:
    // 0x31d238: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x31d238u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_31d23c:
    // 0x31d23c: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x31d23cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_31d240:
    // 0x31d240: 0x40f809  jalr        $v0
label_31d244:
    if (ctx->pc == 0x31D244u) {
        ctx->pc = 0x31D244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D240u;
        // 0x31d244: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D248u;
        goto label_31d248;
    }
    ctx->pc = 0x31D240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31D248u);
        ctx->pc = 0x31D244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D240u;
        // 0x31d244: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31D240u, 0x31D248u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31D248u;
label_31d248:
    // 0x31d248: 0x10000021  b           . + 4 + (0x21 << 2)
label_31d24c:
    if (ctx->pc == 0x31D24Cu) {
        ctx->pc = 0x31D24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D248u;
        // 0x31d24c: 0x8e422ca0  lw          $v0, 0x2CA0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11424)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D250u;
        goto label_31d250;
    }
    ctx->pc = 0x31D248u;
    {
        const bool branch_taken_0x31d248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D248u;
        // 0x31d24c: 0x8e422ca0  lw          $v0, 0x2CA0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11424)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d248) {
            ctx->pc = 0x31D2D0u;
            goto label_31d2d0;
        }
    }
    ctx->pc = 0x31D250u;
label_31d250:
    // 0x31d250: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x31d250u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_31d254:
    // 0x31d254: 0x84640130  lh          $a0, 0x130($v1)
    ctx->pc = 0x31d254u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 304)));
label_31d258:
    // 0x31d258: 0x8c620134  lw          $v0, 0x134($v1)
    ctx->pc = 0x31d258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 308)));
label_31d25c:
    // 0x31d25c: 0x40f809  jalr        $v0
label_31d260:
    if (ctx->pc == 0x31D260u) {
        ctx->pc = 0x31D260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D25Cu;
        // 0x31d260: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D264u;
        goto label_31d264;
    }
    ctx->pc = 0x31D25Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31D264u);
        ctx->pc = 0x31D260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D25Cu;
        // 0x31d260: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31D25Cu, 0x31D264u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31D264u;
label_31d264:
    // 0x31d264: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x31d264u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_31d268:
    // 0x31d268: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x31d268u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_31d26c:
    // 0x31d26c: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
label_31d270:
    if (ctx->pc == 0x31D270u) {
        ctx->pc = 0x31D270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D26Cu;
        // 0x31d270: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D274u;
        goto label_31d274;
    }
    ctx->pc = 0x31D26Cu;
    {
        const bool branch_taken_0x31d26c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D26Cu;
        // 0x31d270: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d26c) {
            ctx->pc = 0x31D294u;
            goto label_31d294;
        }
    }
    ctx->pc = 0x31D274u;
label_31d274:
    // 0x31d274: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31d274u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31d278:
    // 0x31d278: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31d278u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31d27c:
    // 0x31d27c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x31d27cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_31d280:
    // 0x31d280: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x31d280u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_31d284:
    // 0x31d284: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x31d284u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_31d288:
    // 0x31d288: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x31d288u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_31d28c:
    // 0x31d28c: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
label_31d290:
    if (ctx->pc == 0x31D290u) {
        ctx->pc = 0x31D290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D28Cu;
        // 0x31d290: 0xace52cc4  sw          $a1, 0x2CC4($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D294u;
        goto label_31d294;
    }
    ctx->pc = 0x31D28Cu;
    {
        const bool branch_taken_0x31d28c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D28Cu;
        // 0x31d290: 0xace52cc4  sw          $a1, 0x2CC4($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d28c) {
            ctx->pc = 0x31D158u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_31d158;
        }
    }
    ctx->pc = 0x31D294u;
label_31d294:
    // 0x31d294: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31d294u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31d298:
    // 0x31d298: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x31d298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_31d29c:
    // 0x31d29c: 0x40f809  jalr        $v0
label_31d2a0:
    if (ctx->pc == 0x31D2A0u) {
        ctx->pc = 0x31D2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D29Cu;
        // 0x31d2a0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D2A4u;
        goto label_31d2a4;
    }
    ctx->pc = 0x31D29Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31D2A4u);
        ctx->pc = 0x31D2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D29Cu;
        // 0x31d2a0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31D29Cu, 0x31D2A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31D2A4u;
label_31d2a4:
    // 0x31d2a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31d2a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31d2a8:
    // 0x31d2a8: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x31d2a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_31d2ac:
    // 0x31d2ac: 0xc0ca318  jal         func_328C60
label_31d2b0:
    if (ctx->pc == 0x31D2B0u) {
        ctx->pc = 0x31D2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D2ACu;
        // 0x31d2b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D2B4u;
        goto label_31d2b4;
    }
    ctx->pc = 0x31D2ACu;
    SET_GPR_U32(ctx, 31, 0x31D2B4u);
    ctx->pc = 0x31D2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D2ACu;
    // 0x31d2b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31D2ACu, 0x31D2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D2B4u;
label_31d2b4:
    // 0x31d2b4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31d2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31d2b8:
    // 0x31d2b8: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x31d2b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_31d2bc:
    // 0x31d2bc: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x31d2bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_31d2c0:
    // 0x31d2c0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x31d2c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31d2c4:
    // 0x31d2c4: 0x10000002  b           . + 4 + (0x2 << 2)
label_31d2c8:
    if (ctx->pc == 0x31D2C8u) {
        ctx->pc = 0x31D2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D2C4u;
        // 0x31d2c8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D2CCu;
        goto label_31d2cc;
    }
    ctx->pc = 0x31D2C4u;
    {
        const bool branch_taken_0x31d2c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D2C4u;
        // 0x31d2c8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d2c4) {
            ctx->pc = 0x31D2D0u;
            goto label_31d2d0;
        }
    }
    ctx->pc = 0x31D2CCu;
label_31d2cc:
    // 0x31d2cc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x31d2ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31d2d0:
    // 0x31d2d0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x31d2d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_31d2d4:
    // 0x31d2d4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x31d2d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_31d2d8:
    // 0x31d2d8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x31d2d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_31d2dc:
    // 0x31d2dc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x31d2dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31d2e0:
    // 0x31d2e0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x31d2e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_31d2e4:
    // 0x31d2e4: 0x3e00008  jr          $ra
label_31d2e8:
    if (ctx->pc == 0x31D2E8u) {
        ctx->pc = 0x31D2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D2E4u;
        // 0x31d2e8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D2ECu;
        goto label_31d2ec;
    }
    ctx->pc = 0x31D2E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31D2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D2E4u;
        // 0x31d2e8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31D2E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31D2ECu;
label_31d2ec:
    // 0x31d2ec: 0x0  nop
    ctx->pc = 0x31d2ecu;
    // NOP
label_31d2f0:
    // 0x31d2f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x31d2f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_31d2f4:
    // 0x31d2f4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x31d2f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_31d2f8:
    // 0x31d2f8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x31d2f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_31d2fc:
    // 0x31d2fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31d2fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_31d300:
    // 0x31d300: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x31d300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_31d304:
    // 0x31d304: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x31d304u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_31d308:
    // 0x31d308: 0x38420021  xori        $v0, $v0, 0x21
    ctx->pc = 0x31d308u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)33);
label_31d30c:
    // 0x31d30c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_31d310:
    if (ctx->pc == 0x31D310u) {
        ctx->pc = 0x31D310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D30Cu;
        // 0x31d310: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D314u;
        goto label_31d314;
    }
    ctx->pc = 0x31D30Cu;
    {
        const bool branch_taken_0x31d30c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31D310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D30Cu;
        // 0x31d310: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d30c) {
            ctx->pc = 0x31D338u;
            goto label_31d338;
        }
    }
    ctx->pc = 0x31D314u;
label_31d314:
    // 0x31d314: 0x8c85001c  lw          $a1, 0x1C($a0)
    ctx->pc = 0x31d314u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_31d318:
    // 0x31d318: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
label_31d31c:
    if (ctx->pc == 0x31D31Cu) {
        ctx->pc = 0x31D31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D318u;
        // 0x31d31c: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D320u;
        goto label_31d320;
    }
    ctx->pc = 0x31D318u;
    {
        const bool branch_taken_0x31d318 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D318u;
        // 0x31d31c: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d318) {
            ctx->pc = 0x31D33Cu;
            goto label_31d33c;
        }
    }
    ctx->pc = 0x31D320u;
label_31d320:
    // 0x31d320: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x31d320u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_31d324:
    // 0x31d324: 0x846400e8  lh          $a0, 0xE8($v1)
    ctx->pc = 0x31d324u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 232)));
label_31d328:
    // 0x31d328: 0x8c6200ec  lw          $v0, 0xEC($v1)
    ctx->pc = 0x31d328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 236)));
label_31d32c:
    // 0x31d32c: 0x40f809  jalr        $v0
label_31d330:
    if (ctx->pc == 0x31D330u) {
        ctx->pc = 0x31D330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D32Cu;
        // 0x31d330: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D334u;
        goto label_31d334;
    }
    ctx->pc = 0x31D32Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31D334u);
        ctx->pc = 0x31D330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D32Cu;
        // 0x31d330: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31D32Cu, 0x31D334u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31D334u;
label_31d334:
    // 0x31d334: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x31d334u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31d338:
    // 0x31d338: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x31d338u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_31d33c:
    // 0x31d33c: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x31d33cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_31d340:
    // 0x31d340: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
label_31d344:
    if (ctx->pc == 0x31D344u) {
        ctx->pc = 0x31D344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D340u;
        // 0x31d344: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D348u;
        goto label_31d348;
    }
    ctx->pc = 0x31D340u;
    {
        const bool branch_taken_0x31d340 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D340u;
        // 0x31d344: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d340) {
            ctx->pc = 0x31D3ACu;
            goto label_31d3ac;
        }
    }
    ctx->pc = 0x31D348u;
label_31d348:
    // 0x31d348: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31d348u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31d34c:
    // 0x31d34c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x31d34cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_31d350:
    // 0x31d350: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x31d350u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_31d354:
    // 0x31d354: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x31d354u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_31d358:
    // 0x31d358: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x31d358u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_31d35c:
    // 0x31d35c: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x31d35cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_31d360:
    // 0x31d360: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x31d360u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_31d364:
    // 0x31d364: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x31d364u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_31d368:
    // 0x31d368: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x31d368u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_31d36c:
    // 0x31d36c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x31d36cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_31d370:
    // 0x31d370: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_31d374:
    if (ctx->pc == 0x31D374u) {
        ctx->pc = 0x31D374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D370u;
        // 0x31d374: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D378u;
        goto label_31d378;
    }
    ctx->pc = 0x31D370u;
    {
        const bool branch_taken_0x31d370 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31d370) {
            ctx->pc = 0x31D374u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31D370u;
            // 0x31d374: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31D38Cu;
            goto label_31d38c;
        }
    }
    ctx->pc = 0x31D378u;
label_31d378:
    // 0x31d378: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x31d378u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_31d37c:
    // 0x31d37c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x31d37cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_31d380:
    // 0x31d380: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x31d380u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_31d384:
    // 0x31d384: 0x10000006  b           . + 4 + (0x6 << 2)
label_31d388:
    if (ctx->pc == 0x31D388u) {
        ctx->pc = 0x31D388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D384u;
        // 0x31d388: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D38Cu;
        goto label_31d38c;
    }
    ctx->pc = 0x31D384u;
    {
        const bool branch_taken_0x31d384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D384u;
        // 0x31d388: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d384) {
            ctx->pc = 0x31D3A0u;
            goto label_31d3a0;
        }
    }
    ctx->pc = 0x31D38Cu;
label_31d38c:
    // 0x31d38c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x31d38cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_31d390:
    // 0x31d390: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x31d390u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_31d394:
    // 0x31d394: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x31d394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_31d398:
    // 0x31d398: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x31d398u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_31d39c:
    // 0x31d39c: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x31d39cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_31d3a0:
    // 0x31d3a0: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x31d3a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_31d3a4:
    // 0x31d3a4: 0x1000000e  b           . + 4 + (0xE << 2)
label_31d3a8:
    if (ctx->pc == 0x31D3A8u) {
        ctx->pc = 0x31D3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D3A4u;
        // 0x31d3a8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D3ACu;
        goto label_31d3ac;
    }
    ctx->pc = 0x31D3A4u;
    {
        const bool branch_taken_0x31d3a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D3A4u;
        // 0x31d3a8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d3a4) {
            ctx->pc = 0x31D3E0u;
            goto label_31d3e0;
        }
    }
    ctx->pc = 0x31D3ACu;
label_31d3ac:
    // 0x31d3ac: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31d3acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31d3b0:
    // 0x31d3b0: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x31d3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_31d3b4:
    // 0x31d3b4: 0x40f809  jalr        $v0
label_31d3b8:
    if (ctx->pc == 0x31D3B8u) {
        ctx->pc = 0x31D3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D3B4u;
        // 0x31d3b8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D3BCu;
        goto label_31d3bc;
    }
    ctx->pc = 0x31D3B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31D3BCu);
        ctx->pc = 0x31D3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D3B4u;
        // 0x31d3b8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31D3B4u, 0x31D3BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31D3BCu;
label_31d3bc:
    // 0x31d3bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31d3bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31d3c0:
    // 0x31d3c0: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x31d3c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_31d3c4:
    // 0x31d3c4: 0xc0ca318  jal         func_328C60
label_31d3c8:
    if (ctx->pc == 0x31D3C8u) {
        ctx->pc = 0x31D3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D3C4u;
        // 0x31d3c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D3CCu;
        goto label_31d3cc;
    }
    ctx->pc = 0x31D3C4u;
    SET_GPR_U32(ctx, 31, 0x31D3CCu);
    ctx->pc = 0x31D3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D3C4u;
    // 0x31d3c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31D3C4u, 0x31D3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D3CCu;
label_31d3cc:
    // 0x31d3cc: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31d3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31d3d0:
    // 0x31d3d0: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x31d3d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_31d3d4:
    // 0x31d3d4: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x31d3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_31d3d8:
    // 0x31d3d8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x31d3d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31d3dc:
    // 0x31d3dc: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x31d3dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_31d3e0:
    // 0x31d3e0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x31d3e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31d3e4:
    // 0x31d3e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x31d3e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31d3e8:
    // 0x31d3e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31d3e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31d3ec:
    // 0x31d3ec: 0x3e00008  jr          $ra
label_31d3f0:
    if (ctx->pc == 0x31D3F0u) {
        ctx->pc = 0x31D3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D3ECu;
        // 0x31d3f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D3F4u;
        goto label_31d3f4;
    }
    ctx->pc = 0x31D3ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31D3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D3ECu;
        // 0x31d3f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31D3ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31D3F4u;
label_31d3f4:
    // 0x31d3f4: 0x0  nop
    ctx->pc = 0x31d3f4u;
    // NOP
label_31d3f8:
    // 0x31d3f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x31d3f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_31d3fc:
    // 0x31d3fc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x31d3fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_31d400:
    // 0x31d400: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x31d400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_31d404:
    // 0x31d404: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31d404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_31d408:
    // 0x31d408: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x31d408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_31d40c:
    // 0x31d40c: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x31d40cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_31d410:
    // 0x31d410: 0x38420021  xori        $v0, $v0, 0x21
    ctx->pc = 0x31d410u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)33);
label_31d414:
    // 0x31d414: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_31d418:
    if (ctx->pc == 0x31D418u) {
        ctx->pc = 0x31D418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D414u;
        // 0x31d418: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D41Cu;
        goto label_31d41c;
    }
    ctx->pc = 0x31D414u;
    {
        const bool branch_taken_0x31d414 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31D418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D414u;
        // 0x31d418: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d414) {
            ctx->pc = 0x31D440u;
            goto label_31d440;
        }
    }
    ctx->pc = 0x31D41Cu;
label_31d41c:
    // 0x31d41c: 0x8c85001c  lw          $a1, 0x1C($a0)
    ctx->pc = 0x31d41cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_31d420:
    // 0x31d420: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
label_31d424:
    if (ctx->pc == 0x31D424u) {
        ctx->pc = 0x31D424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D420u;
        // 0x31d424: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D428u;
        goto label_31d428;
    }
    ctx->pc = 0x31D420u;
    {
        const bool branch_taken_0x31d420 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D420u;
        // 0x31d424: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d420) {
            ctx->pc = 0x31D444u;
            goto label_31d444;
        }
    }
    ctx->pc = 0x31D428u;
label_31d428:
    // 0x31d428: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x31d428u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_31d42c:
    // 0x31d42c: 0x846400f0  lh          $a0, 0xF0($v1)
    ctx->pc = 0x31d42cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 240)));
label_31d430:
    // 0x31d430: 0x8c6200f4  lw          $v0, 0xF4($v1)
    ctx->pc = 0x31d430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 244)));
label_31d434:
    // 0x31d434: 0x40f809  jalr        $v0
label_31d438:
    if (ctx->pc == 0x31D438u) {
        ctx->pc = 0x31D438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D434u;
        // 0x31d438: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D43Cu;
        goto label_31d43c;
    }
    ctx->pc = 0x31D434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31D43Cu);
        ctx->pc = 0x31D438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D434u;
        // 0x31d438: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31D434u, 0x31D43Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31D43Cu;
label_31d43c:
    // 0x31d43c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x31d43cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31d440:
    // 0x31d440: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x31d440u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_31d444:
    // 0x31d444: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x31d444u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_31d448:
    // 0x31d448: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
label_31d44c:
    if (ctx->pc == 0x31D44Cu) {
        ctx->pc = 0x31D44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D448u;
        // 0x31d44c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D450u;
        goto label_31d450;
    }
    ctx->pc = 0x31D448u;
    {
        const bool branch_taken_0x31d448 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D448u;
        // 0x31d44c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d448) {
            ctx->pc = 0x31D4B4u;
            goto label_31d4b4;
        }
    }
    ctx->pc = 0x31D450u;
label_31d450:
    // 0x31d450: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31d450u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31d454:
    // 0x31d454: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x31d454u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_31d458:
    // 0x31d458: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x31d458u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_31d45c:
    // 0x31d45c: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x31d45cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_31d460:
    // 0x31d460: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x31d460u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_31d464:
    // 0x31d464: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x31d464u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_31d468:
    // 0x31d468: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x31d468u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_31d46c:
    // 0x31d46c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x31d46cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_31d470:
    // 0x31d470: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x31d470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_31d474:
    // 0x31d474: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x31d474u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_31d478:
    // 0x31d478: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_31d47c:
    if (ctx->pc == 0x31D47Cu) {
        ctx->pc = 0x31D47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D478u;
        // 0x31d47c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D480u;
        goto label_31d480;
    }
    ctx->pc = 0x31D478u;
    {
        const bool branch_taken_0x31d478 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31d478) {
            ctx->pc = 0x31D47Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31D478u;
            // 0x31d47c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31D494u;
            goto label_31d494;
        }
    }
    ctx->pc = 0x31D480u;
label_31d480:
    // 0x31d480: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x31d480u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_31d484:
    // 0x31d484: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x31d484u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_31d488:
    // 0x31d488: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x31d488u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_31d48c:
    // 0x31d48c: 0x10000006  b           . + 4 + (0x6 << 2)
label_31d490:
    if (ctx->pc == 0x31D490u) {
        ctx->pc = 0x31D490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D48Cu;
        // 0x31d490: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D494u;
        goto label_31d494;
    }
    ctx->pc = 0x31D48Cu;
    {
        const bool branch_taken_0x31d48c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D48Cu;
        // 0x31d490: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d48c) {
            ctx->pc = 0x31D4A8u;
            goto label_31d4a8;
        }
    }
    ctx->pc = 0x31D494u;
label_31d494:
    // 0x31d494: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x31d494u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_31d498:
    // 0x31d498: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x31d498u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_31d49c:
    // 0x31d49c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x31d49cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_31d4a0:
    // 0x31d4a0: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x31d4a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_31d4a4:
    // 0x31d4a4: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x31d4a4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_31d4a8:
    // 0x31d4a8: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x31d4a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_31d4ac:
    // 0x31d4ac: 0x1000000e  b           . + 4 + (0xE << 2)
label_31d4b0:
    if (ctx->pc == 0x31D4B0u) {
        ctx->pc = 0x31D4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D4ACu;
        // 0x31d4b0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D4B4u;
        goto label_31d4b4;
    }
    ctx->pc = 0x31D4ACu;
    {
        const bool branch_taken_0x31d4ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D4ACu;
        // 0x31d4b0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d4ac) {
            ctx->pc = 0x31D4E8u;
            goto label_31d4e8;
        }
    }
    ctx->pc = 0x31D4B4u;
label_31d4b4:
    // 0x31d4b4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31d4b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31d4b8:
    // 0x31d4b8: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x31d4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_31d4bc:
    // 0x31d4bc: 0x40f809  jalr        $v0
label_31d4c0:
    if (ctx->pc == 0x31D4C0u) {
        ctx->pc = 0x31D4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D4BCu;
        // 0x31d4c0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D4C4u;
        goto label_31d4c4;
    }
    ctx->pc = 0x31D4BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31D4C4u);
        ctx->pc = 0x31D4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D4BCu;
        // 0x31d4c0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31D4BCu, 0x31D4C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31D4C4u;
label_31d4c4:
    // 0x31d4c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31d4c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31d4c8:
    // 0x31d4c8: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x31d4c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_31d4cc:
    // 0x31d4cc: 0xc0ca318  jal         func_328C60
label_31d4d0:
    if (ctx->pc == 0x31D4D0u) {
        ctx->pc = 0x31D4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D4CCu;
        // 0x31d4d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D4D4u;
        goto label_31d4d4;
    }
    ctx->pc = 0x31D4CCu;
    SET_GPR_U32(ctx, 31, 0x31D4D4u);
    ctx->pc = 0x31D4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D4CCu;
    // 0x31d4d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31D4CCu, 0x31D4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D4D4u;
label_31d4d4:
    // 0x31d4d4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31d4d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31d4d8:
    // 0x31d4d8: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x31d4d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_31d4dc:
    // 0x31d4dc: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x31d4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_31d4e0:
    // 0x31d4e0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x31d4e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31d4e4:
    // 0x31d4e4: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x31d4e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_31d4e8:
    // 0x31d4e8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x31d4e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31d4ec:
    // 0x31d4ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x31d4ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31d4f0:
    // 0x31d4f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31d4f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31d4f4:
    // 0x31d4f4: 0x3e00008  jr          $ra
label_31d4f8:
    if (ctx->pc == 0x31D4F8u) {
        ctx->pc = 0x31D4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D4F4u;
        // 0x31d4f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D4FCu;
        goto label_31d4fc;
    }
    ctx->pc = 0x31D4F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31D4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D4F4u;
        // 0x31d4f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31D4F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31D4FCu;
label_31d4fc:
    // 0x31d4fc: 0x0  nop
    ctx->pc = 0x31d4fcu;
    // NOP
label_31d500:
    // 0x31d500: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x31d500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_31d504:
    // 0x31d504: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x31d504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_31d508:
    // 0x31d508: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x31d508u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_31d50c:
    // 0x31d50c: 0x18a00035  blez        $a1, . + 4 + (0x35 << 2)
label_31d510:
    if (ctx->pc == 0x31D510u) {
        ctx->pc = 0x31D510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D50Cu;
        // 0x31d510: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D514u;
        goto label_31d514;
    }
    ctx->pc = 0x31D50Cu;
    {
        const bool branch_taken_0x31d50c = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x31D510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D50Cu;
        // 0x31d510: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d50c) {
            ctx->pc = 0x31D5E4u;
            goto label_31d5e4;
        }
    }
    ctx->pc = 0x31D514u;
label_31d514:
    // 0x31d514: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x31d514u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31d518:
    // 0x31d518: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x31d518u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_31d51c:
    // 0x31d51c: 0x38420021  xori        $v0, $v0, 0x21
    ctx->pc = 0x31d51cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)33);
label_31d520:
    // 0x31d520: 0x14400031  bnez        $v0, . + 4 + (0x31 << 2)
label_31d524:
    if (ctx->pc == 0x31D524u) {
        ctx->pc = 0x31D524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D520u;
        // 0x31d524: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D528u;
        goto label_31d528;
    }
    ctx->pc = 0x31D520u;
    {
        const bool branch_taken_0x31d520 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31D524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D520u;
        // 0x31d524: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d520) {
            ctx->pc = 0x31D5E8u;
            goto label_31d5e8;
        }
    }
    ctx->pc = 0x31D528u;
label_31d528:
    // 0x31d528: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x31d528u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_31d52c:
    // 0x31d52c: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x31d52cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_31d530:
    // 0x31d530: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x31d530u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_31d534:
    // 0x31d534: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x31d534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_31d538:
    // 0x31d538: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x31d538u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_31d53c:
    // 0x31d53c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x31d53cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_31d540:
    // 0x31d540: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x31d540u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_31d544:
    // 0x31d544: 0x8c64fffc  lw          $a0, -0x4($v1)
    ctx->pc = 0x31d544u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_31d548:
    // 0x31d548: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x31d548u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_31d54c:
    // 0x31d54c: 0x30a3003f  andi        $v1, $a1, 0x3F
    ctx->pc = 0x31d54cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
label_31d550:
    // 0x31d550: 0x10660004  beq         $v1, $a2, . + 4 + (0x4 << 2)
label_31d554:
    if (ctx->pc == 0x31D554u) {
        ctx->pc = 0x31D554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D550u;
        // 0x31d554: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D558u;
        goto label_31d558;
    }
    ctx->pc = 0x31D550u;
    {
        const bool branch_taken_0x31d550 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        ctx->pc = 0x31D554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D550u;
        // 0x31d554: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d550) {
            ctx->pc = 0x31D564u;
            goto label_31d564;
        }
    }
    ctx->pc = 0x31D558u;
label_31d558:
    // 0x31d558: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x31d558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_31d55c:
    // 0x31d55c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_31d560:
    if (ctx->pc == 0x31D560u) {
        ctx->pc = 0x31D564u;
        goto label_31d564;
    }
    ctx->pc = 0x31D55Cu;
    {
        const bool branch_taken_0x31d55c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x31d55c) {
            ctx->pc = 0x31D570u;
            goto label_31d570;
        }
    }
    ctx->pc = 0x31D564u;
label_31d564:
    // 0x31d564: 0x30a28000  andi        $v0, $a1, 0x8000
    ctx->pc = 0x31d564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
label_31d568:
    // 0x31d568: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x31d568u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31d56c:
    // 0x31d56c: 0xc2380b  movn        $a3, $a2, $v0
    ctx->pc = 0x31d56cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 6));
label_31d570:
    // 0x31d570: 0x10e0001c  beqz        $a3, . + 4 + (0x1C << 2)
label_31d574:
    if (ctx->pc == 0x31D574u) {
        ctx->pc = 0x31D574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D570u;
        // 0x31d574: 0x3c060089  lui         $a2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D578u;
        goto label_31d578;
    }
    ctx->pc = 0x31D570u;
    {
        const bool branch_taken_0x31d570 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D570u;
        // 0x31d574: 0x3c060089  lui         $a2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d570) {
            ctx->pc = 0x31D5E4u;
            goto label_31d5e4;
        }
    }
    ctx->pc = 0x31D578u;
label_31d578:
    // 0x31d578: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x31d578u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_31d57c:
    // 0x31d57c: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x31d57cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_31d580:
    // 0x31d580: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x31d580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_31d584:
    // 0x31d584: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x31d584u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_31d588:
    // 0x31d588: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x31d588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_31d58c:
    // 0x31d58c: 0xc0c5c68  jal         func_3171A0
label_31d590:
    if (ctx->pc == 0x31D590u) {
        ctx->pc = 0x31D590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D58Cu;
        // 0x31d590: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D594u;
        goto label_31d594;
    }
    ctx->pc = 0x31D58Cu;
    SET_GPR_U32(ctx, 31, 0x31D594u);
    ctx->pc = 0x31D590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D58Cu;
    // 0x31d590: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x31D58Cu, 0x31D594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D594u;
label_31d594:
    // 0x31d594: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x31d594u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_31d598:
    // 0x31d598: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_31d59c:
    if (ctx->pc == 0x31D59Cu) {
        ctx->pc = 0x31D59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D598u;
        // 0x31d59c: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D5A0u;
        goto label_31d5a0;
    }
    ctx->pc = 0x31D598u;
    {
        const bool branch_taken_0x31d598 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D598u;
        // 0x31d59c: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d598) {
            ctx->pc = 0x31D5B8u;
            goto label_31d5b8;
        }
    }
    ctx->pc = 0x31D5A0u;
label_31d5a0:
    // 0x31d5a0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x31d5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_31d5a4:
    // 0x31d5a4: 0x84440108  lh          $a0, 0x108($v0)
    ctx->pc = 0x31d5a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 264)));
label_31d5a8:
    // 0x31d5a8: 0x8c43010c  lw          $v1, 0x10C($v0)
    ctx->pc = 0x31d5a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 268)));
label_31d5ac:
    // 0x31d5ac: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x31d5acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
label_31d5b0:
    // 0x31d5b0: 0x60f809  jalr        $v1
label_31d5b4:
    if (ctx->pc == 0x31D5B4u) {
        ctx->pc = 0x31D5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D5B0u;
        // 0x31d5b4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D5B8u;
        goto label_31d5b8;
    }
    ctx->pc = 0x31D5B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31D5B8u);
        ctx->pc = 0x31D5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D5B0u;
        // 0x31d5b4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31D5B0u, 0x31D5B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31D5B8u;
label_31d5b8:
    // 0x31d5b8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x31d5b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_31d5bc:
    // 0x31d5bc: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x31d5bcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_31d5c0:
    // 0x31d5c0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x31d5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_31d5c4:
    // 0x31d5c4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x31d5c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_31d5c8:
    // 0x31d5c8: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_31d5cc:
    if (ctx->pc == 0x31D5CCu) {
        ctx->pc = 0x31D5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D5C8u;
        // 0x31d5cc: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D5D0u;
        goto label_31d5d0;
    }
    ctx->pc = 0x31D5C8u;
    {
        const bool branch_taken_0x31d5c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x31D5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D5C8u;
        // 0x31d5cc: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d5c8) {
            ctx->pc = 0x31D5E4u;
            goto label_31d5e4;
        }
    }
    ctx->pc = 0x31D5D0u;
label_31d5d0:
    // 0x31d5d0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31d5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31d5d4:
    // 0x31d5d4: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x31d5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_31d5d8:
    // 0x31d5d8: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x31d5d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_31d5dc:
    // 0x31d5dc: 0xa0f809  jalr        $a1
label_31d5e0:
    if (ctx->pc == 0x31D5E0u) {
        ctx->pc = 0x31D5E4u;
        goto label_31d5e4;
    }
    ctx->pc = 0x31D5DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x31D5E4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31D5DCu, 0x31D5E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31D5E4u;
label_31d5e4:
    // 0x31d5e4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31d5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31d5e8:
    // 0x31d5e8: 0x8c6243dc  lw          $v0, 0x43DC($v1)
    ctx->pc = 0x31d5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
label_31d5ec:
    // 0x31d5ec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x31d5ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31d5f0:
    // 0x31d5f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x31d5f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_31d5f4:
    // 0x31d5f4: 0x3e00008  jr          $ra
label_31d5f8:
    if (ctx->pc == 0x31D5F8u) {
        ctx->pc = 0x31D5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D5F4u;
        // 0x31d5f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D5FCu;
        goto label_31d5fc;
    }
    ctx->pc = 0x31D5F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31D5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D5F4u;
        // 0x31d5f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31D5F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31D5FCu;
label_31d5fc:
    // 0x31d5fc: 0x0  nop
    ctx->pc = 0x31d5fcu;
    // NOP
label_31d600:
    // 0x31d600: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x31d600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_31d604:
    // 0x31d604: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x31d604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_31d608:
    // 0x31d608: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x31d608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_31d60c:
    // 0x31d60c: 0x18a00035  blez        $a1, . + 4 + (0x35 << 2)
label_31d610:
    if (ctx->pc == 0x31D610u) {
        ctx->pc = 0x31D610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D60Cu;
        // 0x31d610: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D614u;
        goto label_31d614;
    }
    ctx->pc = 0x31D60Cu;
    {
        const bool branch_taken_0x31d60c = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x31D610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D60Cu;
        // 0x31d610: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d60c) {
            ctx->pc = 0x31D6E4u;
            goto label_31d6e4;
        }
    }
    ctx->pc = 0x31D614u;
label_31d614:
    // 0x31d614: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x31d614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31d618:
    // 0x31d618: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x31d618u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_31d61c:
    // 0x31d61c: 0x38420021  xori        $v0, $v0, 0x21
    ctx->pc = 0x31d61cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)33);
label_31d620:
    // 0x31d620: 0x14400031  bnez        $v0, . + 4 + (0x31 << 2)
label_31d624:
    if (ctx->pc == 0x31D624u) {
        ctx->pc = 0x31D624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D620u;
        // 0x31d624: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D628u;
        goto label_31d628;
    }
    ctx->pc = 0x31D620u;
    {
        const bool branch_taken_0x31d620 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31D624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D620u;
        // 0x31d624: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d620) {
            ctx->pc = 0x31D6E8u;
            goto label_31d6e8;
        }
    }
    ctx->pc = 0x31D628u;
label_31d628:
    // 0x31d628: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x31d628u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_31d62c:
    // 0x31d62c: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x31d62cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_31d630:
    // 0x31d630: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x31d630u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_31d634:
    // 0x31d634: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x31d634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_31d638:
    // 0x31d638: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x31d638u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_31d63c:
    // 0x31d63c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x31d63cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_31d640:
    // 0x31d640: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x31d640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_31d644:
    // 0x31d644: 0x8c64fffc  lw          $a0, -0x4($v1)
    ctx->pc = 0x31d644u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_31d648:
    // 0x31d648: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x31d648u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_31d64c:
    // 0x31d64c: 0x30a3003f  andi        $v1, $a1, 0x3F
    ctx->pc = 0x31d64cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
label_31d650:
    // 0x31d650: 0x10660004  beq         $v1, $a2, . + 4 + (0x4 << 2)
label_31d654:
    if (ctx->pc == 0x31D654u) {
        ctx->pc = 0x31D654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D650u;
        // 0x31d654: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D658u;
        goto label_31d658;
    }
    ctx->pc = 0x31D650u;
    {
        const bool branch_taken_0x31d650 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        ctx->pc = 0x31D654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D650u;
        // 0x31d654: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d650) {
            ctx->pc = 0x31D664u;
            goto label_31d664;
        }
    }
    ctx->pc = 0x31D658u;
label_31d658:
    // 0x31d658: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x31d658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_31d65c:
    // 0x31d65c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_31d660:
    if (ctx->pc == 0x31D660u) {
        ctx->pc = 0x31D664u;
        goto label_31d664;
    }
    ctx->pc = 0x31D65Cu;
    {
        const bool branch_taken_0x31d65c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x31d65c) {
            ctx->pc = 0x31D670u;
            goto label_31d670;
        }
    }
    ctx->pc = 0x31D664u;
label_31d664:
    // 0x31d664: 0x30a28000  andi        $v0, $a1, 0x8000
    ctx->pc = 0x31d664u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
label_31d668:
    // 0x31d668: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x31d668u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31d66c:
    // 0x31d66c: 0xc2380b  movn        $a3, $a2, $v0
    ctx->pc = 0x31d66cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 6));
label_31d670:
    // 0x31d670: 0x10e0001c  beqz        $a3, . + 4 + (0x1C << 2)
label_31d674:
    if (ctx->pc == 0x31D674u) {
        ctx->pc = 0x31D674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D670u;
        // 0x31d674: 0x3c060089  lui         $a2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D678u;
        goto label_31d678;
    }
    ctx->pc = 0x31D670u;
    {
        const bool branch_taken_0x31d670 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D670u;
        // 0x31d674: 0x3c060089  lui         $a2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d670) {
            ctx->pc = 0x31D6E4u;
            goto label_31d6e4;
        }
    }
    ctx->pc = 0x31D678u;
label_31d678:
    // 0x31d678: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x31d678u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_31d67c:
    // 0x31d67c: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x31d67cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_31d680:
    // 0x31d680: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x31d680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_31d684:
    // 0x31d684: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x31d684u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_31d688:
    // 0x31d688: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x31d688u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_31d68c:
    // 0x31d68c: 0xc0c5c68  jal         func_3171A0
label_31d690:
    if (ctx->pc == 0x31D690u) {
        ctx->pc = 0x31D690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D68Cu;
        // 0x31d690: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D694u;
        goto label_31d694;
    }
    ctx->pc = 0x31D68Cu;
    SET_GPR_U32(ctx, 31, 0x31D694u);
    ctx->pc = 0x31D690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D68Cu;
    // 0x31d690: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x31D68Cu, 0x31D694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D694u;
label_31d694:
    // 0x31d694: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x31d694u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_31d698:
    // 0x31d698: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_31d69c:
    if (ctx->pc == 0x31D69Cu) {
        ctx->pc = 0x31D69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D698u;
        // 0x31d69c: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D6A0u;
        goto label_31d6a0;
    }
    ctx->pc = 0x31D698u;
    {
        const bool branch_taken_0x31d698 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D698u;
        // 0x31d69c: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d698) {
            ctx->pc = 0x31D6B8u;
            goto label_31d6b8;
        }
    }
    ctx->pc = 0x31D6A0u;
label_31d6a0:
    // 0x31d6a0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x31d6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_31d6a4:
    // 0x31d6a4: 0x84440118  lh          $a0, 0x118($v0)
    ctx->pc = 0x31d6a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 280)));
label_31d6a8:
    // 0x31d6a8: 0x8c43011c  lw          $v1, 0x11C($v0)
    ctx->pc = 0x31d6a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 284)));
label_31d6ac:
    // 0x31d6ac: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x31d6acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
label_31d6b0:
    // 0x31d6b0: 0x60f809  jalr        $v1
label_31d6b4:
    if (ctx->pc == 0x31D6B4u) {
        ctx->pc = 0x31D6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D6B0u;
        // 0x31d6b4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D6B8u;
        goto label_31d6b8;
    }
    ctx->pc = 0x31D6B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31D6B8u);
        ctx->pc = 0x31D6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D6B0u;
        // 0x31d6b4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31D6B0u, 0x31D6B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31D6B8u;
label_31d6b8:
    // 0x31d6b8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x31d6b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_31d6bc:
    // 0x31d6bc: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x31d6bcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_31d6c0:
    // 0x31d6c0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x31d6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_31d6c4:
    // 0x31d6c4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x31d6c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_31d6c8:
    // 0x31d6c8: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_31d6cc:
    if (ctx->pc == 0x31D6CCu) {
        ctx->pc = 0x31D6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D6C8u;
        // 0x31d6cc: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D6D0u;
        goto label_31d6d0;
    }
    ctx->pc = 0x31D6C8u;
    {
        const bool branch_taken_0x31d6c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x31D6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D6C8u;
        // 0x31d6cc: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d6c8) {
            ctx->pc = 0x31D6E4u;
            goto label_31d6e4;
        }
    }
    ctx->pc = 0x31D6D0u;
label_31d6d0:
    // 0x31d6d0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31d6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31d6d4:
    // 0x31d6d4: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x31d6d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_31d6d8:
    // 0x31d6d8: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x31d6d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_31d6dc:
    // 0x31d6dc: 0xa0f809  jalr        $a1
label_31d6e0:
    if (ctx->pc == 0x31D6E0u) {
        ctx->pc = 0x31D6E4u;
        goto label_31d6e4;
    }
    ctx->pc = 0x31D6DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x31D6E4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31D6DCu, 0x31D6E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31D6E4u;
label_31d6e4:
    // 0x31d6e4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31d6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31d6e8:
    // 0x31d6e8: 0x8c6243dc  lw          $v0, 0x43DC($v1)
    ctx->pc = 0x31d6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
label_31d6ec:
    // 0x31d6ec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x31d6ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31d6f0:
    // 0x31d6f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x31d6f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_31d6f4:
    // 0x31d6f4: 0x3e00008  jr          $ra
label_31d6f8:
    if (ctx->pc == 0x31D6F8u) {
        ctx->pc = 0x31D6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D6F4u;
        // 0x31d6f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D6FCu;
        goto label_31d6fc;
    }
    ctx->pc = 0x31D6F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31D6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D6F4u;
        // 0x31d6f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31D6F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31D6FCu;
label_31d6fc:
    // 0x31d6fc: 0x0  nop
    ctx->pc = 0x31d6fcu;
    // NOP
}
