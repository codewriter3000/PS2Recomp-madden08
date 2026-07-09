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

// Function: sub_0039CA40
// Address: 0x39ca40 - 0x39d5f8
void sub_0039CA40_0x39ca40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0039CA40_0x39ca40");
#endif

    switch (ctx->pc) {
        case 0x39ca40u: goto label_39ca40;
        case 0x39ca44u: goto label_39ca44;
        case 0x39ca48u: goto label_39ca48;
        case 0x39ca4cu: goto label_39ca4c;
        case 0x39ca50u: goto label_39ca50;
        case 0x39ca54u: goto label_39ca54;
        case 0x39ca58u: goto label_39ca58;
        case 0x39ca5cu: goto label_39ca5c;
        case 0x39ca60u: goto label_39ca60;
        case 0x39ca64u: goto label_39ca64;
        case 0x39ca68u: goto label_39ca68;
        case 0x39ca6cu: goto label_39ca6c;
        case 0x39ca70u: goto label_39ca70;
        case 0x39ca74u: goto label_39ca74;
        case 0x39ca78u: goto label_39ca78;
        case 0x39ca7cu: goto label_39ca7c;
        case 0x39ca80u: goto label_39ca80;
        case 0x39ca84u: goto label_39ca84;
        case 0x39ca88u: goto label_39ca88;
        case 0x39ca8cu: goto label_39ca8c;
        case 0x39ca90u: goto label_39ca90;
        case 0x39ca94u: goto label_39ca94;
        case 0x39ca98u: goto label_39ca98;
        case 0x39ca9cu: goto label_39ca9c;
        case 0x39caa0u: goto label_39caa0;
        case 0x39caa4u: goto label_39caa4;
        case 0x39caa8u: goto label_39caa8;
        case 0x39caacu: goto label_39caac;
        case 0x39cab0u: goto label_39cab0;
        case 0x39cab4u: goto label_39cab4;
        case 0x39cab8u: goto label_39cab8;
        case 0x39cabcu: goto label_39cabc;
        case 0x39cac0u: goto label_39cac0;
        case 0x39cac4u: goto label_39cac4;
        case 0x39cac8u: goto label_39cac8;
        case 0x39caccu: goto label_39cacc;
        case 0x39cad0u: goto label_39cad0;
        case 0x39cad4u: goto label_39cad4;
        case 0x39cad8u: goto label_39cad8;
        case 0x39cadcu: goto label_39cadc;
        case 0x39cae0u: goto label_39cae0;
        case 0x39cae4u: goto label_39cae4;
        case 0x39cae8u: goto label_39cae8;
        case 0x39caecu: goto label_39caec;
        case 0x39caf0u: goto label_39caf0;
        case 0x39caf4u: goto label_39caf4;
        case 0x39caf8u: goto label_39caf8;
        case 0x39cafcu: goto label_39cafc;
        case 0x39cb00u: goto label_39cb00;
        case 0x39cb04u: goto label_39cb04;
        case 0x39cb08u: goto label_39cb08;
        case 0x39cb0cu: goto label_39cb0c;
        case 0x39cb10u: goto label_39cb10;
        case 0x39cb14u: goto label_39cb14;
        case 0x39cb18u: goto label_39cb18;
        case 0x39cb1cu: goto label_39cb1c;
        case 0x39cb20u: goto label_39cb20;
        case 0x39cb24u: goto label_39cb24;
        case 0x39cb28u: goto label_39cb28;
        case 0x39cb2cu: goto label_39cb2c;
        case 0x39cb30u: goto label_39cb30;
        case 0x39cb34u: goto label_39cb34;
        case 0x39cb38u: goto label_39cb38;
        case 0x39cb3cu: goto label_39cb3c;
        case 0x39cb40u: goto label_39cb40;
        case 0x39cb44u: goto label_39cb44;
        case 0x39cb48u: goto label_39cb48;
        case 0x39cb4cu: goto label_39cb4c;
        case 0x39cb50u: goto label_39cb50;
        case 0x39cb54u: goto label_39cb54;
        case 0x39cb58u: goto label_39cb58;
        case 0x39cb5cu: goto label_39cb5c;
        case 0x39cb60u: goto label_39cb60;
        case 0x39cb64u: goto label_39cb64;
        case 0x39cb68u: goto label_39cb68;
        case 0x39cb6cu: goto label_39cb6c;
        case 0x39cb70u: goto label_39cb70;
        case 0x39cb74u: goto label_39cb74;
        case 0x39cb78u: goto label_39cb78;
        case 0x39cb7cu: goto label_39cb7c;
        case 0x39cb80u: goto label_39cb80;
        case 0x39cb84u: goto label_39cb84;
        case 0x39cb88u: goto label_39cb88;
        case 0x39cb8cu: goto label_39cb8c;
        case 0x39cb90u: goto label_39cb90;
        case 0x39cb94u: goto label_39cb94;
        case 0x39cb98u: goto label_39cb98;
        case 0x39cb9cu: goto label_39cb9c;
        case 0x39cba0u: goto label_39cba0;
        case 0x39cba4u: goto label_39cba4;
        case 0x39cba8u: goto label_39cba8;
        case 0x39cbacu: goto label_39cbac;
        case 0x39cbb0u: goto label_39cbb0;
        case 0x39cbb4u: goto label_39cbb4;
        case 0x39cbb8u: goto label_39cbb8;
        case 0x39cbbcu: goto label_39cbbc;
        case 0x39cbc0u: goto label_39cbc0;
        case 0x39cbc4u: goto label_39cbc4;
        case 0x39cbc8u: goto label_39cbc8;
        case 0x39cbccu: goto label_39cbcc;
        case 0x39cbd0u: goto label_39cbd0;
        case 0x39cbd4u: goto label_39cbd4;
        case 0x39cbd8u: goto label_39cbd8;
        case 0x39cbdcu: goto label_39cbdc;
        case 0x39cbe0u: goto label_39cbe0;
        case 0x39cbe4u: goto label_39cbe4;
        case 0x39cbe8u: goto label_39cbe8;
        case 0x39cbecu: goto label_39cbec;
        case 0x39cbf0u: goto label_39cbf0;
        case 0x39cbf4u: goto label_39cbf4;
        case 0x39cbf8u: goto label_39cbf8;
        case 0x39cbfcu: goto label_39cbfc;
        case 0x39cc00u: goto label_39cc00;
        case 0x39cc04u: goto label_39cc04;
        case 0x39cc08u: goto label_39cc08;
        case 0x39cc0cu: goto label_39cc0c;
        case 0x39cc10u: goto label_39cc10;
        case 0x39cc14u: goto label_39cc14;
        case 0x39cc18u: goto label_39cc18;
        case 0x39cc1cu: goto label_39cc1c;
        case 0x39cc20u: goto label_39cc20;
        case 0x39cc24u: goto label_39cc24;
        case 0x39cc28u: goto label_39cc28;
        case 0x39cc2cu: goto label_39cc2c;
        case 0x39cc30u: goto label_39cc30;
        case 0x39cc34u: goto label_39cc34;
        case 0x39cc38u: goto label_39cc38;
        case 0x39cc3cu: goto label_39cc3c;
        case 0x39cc40u: goto label_39cc40;
        case 0x39cc44u: goto label_39cc44;
        case 0x39cc48u: goto label_39cc48;
        case 0x39cc4cu: goto label_39cc4c;
        case 0x39cc50u: goto label_39cc50;
        case 0x39cc54u: goto label_39cc54;
        case 0x39cc58u: goto label_39cc58;
        case 0x39cc5cu: goto label_39cc5c;
        case 0x39cc60u: goto label_39cc60;
        case 0x39cc64u: goto label_39cc64;
        case 0x39cc68u: goto label_39cc68;
        case 0x39cc6cu: goto label_39cc6c;
        case 0x39cc70u: goto label_39cc70;
        case 0x39cc74u: goto label_39cc74;
        case 0x39cc78u: goto label_39cc78;
        case 0x39cc7cu: goto label_39cc7c;
        case 0x39cc80u: goto label_39cc80;
        case 0x39cc84u: goto label_39cc84;
        case 0x39cc88u: goto label_39cc88;
        case 0x39cc8cu: goto label_39cc8c;
        case 0x39cc90u: goto label_39cc90;
        case 0x39cc94u: goto label_39cc94;
        case 0x39cc98u: goto label_39cc98;
        case 0x39cc9cu: goto label_39cc9c;
        case 0x39cca0u: goto label_39cca0;
        case 0x39cca4u: goto label_39cca4;
        case 0x39cca8u: goto label_39cca8;
        case 0x39ccacu: goto label_39ccac;
        case 0x39ccb0u: goto label_39ccb0;
        case 0x39ccb4u: goto label_39ccb4;
        case 0x39ccb8u: goto label_39ccb8;
        case 0x39ccbcu: goto label_39ccbc;
        case 0x39ccc0u: goto label_39ccc0;
        case 0x39ccc4u: goto label_39ccc4;
        case 0x39ccc8u: goto label_39ccc8;
        case 0x39ccccu: goto label_39cccc;
        case 0x39ccd0u: goto label_39ccd0;
        case 0x39ccd4u: goto label_39ccd4;
        case 0x39ccd8u: goto label_39ccd8;
        case 0x39ccdcu: goto label_39ccdc;
        case 0x39cce0u: goto label_39cce0;
        case 0x39cce4u: goto label_39cce4;
        case 0x39cce8u: goto label_39cce8;
        case 0x39ccecu: goto label_39ccec;
        case 0x39ccf0u: goto label_39ccf0;
        case 0x39ccf4u: goto label_39ccf4;
        case 0x39ccf8u: goto label_39ccf8;
        case 0x39ccfcu: goto label_39ccfc;
        case 0x39cd00u: goto label_39cd00;
        case 0x39cd04u: goto label_39cd04;
        case 0x39cd08u: goto label_39cd08;
        case 0x39cd0cu: goto label_39cd0c;
        case 0x39cd10u: goto label_39cd10;
        case 0x39cd14u: goto label_39cd14;
        case 0x39cd18u: goto label_39cd18;
        case 0x39cd1cu: goto label_39cd1c;
        case 0x39cd20u: goto label_39cd20;
        case 0x39cd24u: goto label_39cd24;
        case 0x39cd28u: goto label_39cd28;
        case 0x39cd2cu: goto label_39cd2c;
        case 0x39cd30u: goto label_39cd30;
        case 0x39cd34u: goto label_39cd34;
        case 0x39cd38u: goto label_39cd38;
        case 0x39cd3cu: goto label_39cd3c;
        case 0x39cd40u: goto label_39cd40;
        case 0x39cd44u: goto label_39cd44;
        case 0x39cd48u: goto label_39cd48;
        case 0x39cd4cu: goto label_39cd4c;
        case 0x39cd50u: goto label_39cd50;
        case 0x39cd54u: goto label_39cd54;
        case 0x39cd58u: goto label_39cd58;
        case 0x39cd5cu: goto label_39cd5c;
        case 0x39cd60u: goto label_39cd60;
        case 0x39cd64u: goto label_39cd64;
        case 0x39cd68u: goto label_39cd68;
        case 0x39cd6cu: goto label_39cd6c;
        case 0x39cd70u: goto label_39cd70;
        case 0x39cd74u: goto label_39cd74;
        case 0x39cd78u: goto label_39cd78;
        case 0x39cd7cu: goto label_39cd7c;
        case 0x39cd80u: goto label_39cd80;
        case 0x39cd84u: goto label_39cd84;
        case 0x39cd88u: goto label_39cd88;
        case 0x39cd8cu: goto label_39cd8c;
        case 0x39cd90u: goto label_39cd90;
        case 0x39cd94u: goto label_39cd94;
        case 0x39cd98u: goto label_39cd98;
        case 0x39cd9cu: goto label_39cd9c;
        case 0x39cda0u: goto label_39cda0;
        case 0x39cda4u: goto label_39cda4;
        case 0x39cda8u: goto label_39cda8;
        case 0x39cdacu: goto label_39cdac;
        case 0x39cdb0u: goto label_39cdb0;
        case 0x39cdb4u: goto label_39cdb4;
        case 0x39cdb8u: goto label_39cdb8;
        case 0x39cdbcu: goto label_39cdbc;
        case 0x39cdc0u: goto label_39cdc0;
        case 0x39cdc4u: goto label_39cdc4;
        case 0x39cdc8u: goto label_39cdc8;
        case 0x39cdccu: goto label_39cdcc;
        case 0x39cdd0u: goto label_39cdd0;
        case 0x39cdd4u: goto label_39cdd4;
        case 0x39cdd8u: goto label_39cdd8;
        case 0x39cddcu: goto label_39cddc;
        case 0x39cde0u: goto label_39cde0;
        case 0x39cde4u: goto label_39cde4;
        case 0x39cde8u: goto label_39cde8;
        case 0x39cdecu: goto label_39cdec;
        case 0x39cdf0u: goto label_39cdf0;
        case 0x39cdf4u: goto label_39cdf4;
        case 0x39cdf8u: goto label_39cdf8;
        case 0x39cdfcu: goto label_39cdfc;
        case 0x39ce00u: goto label_39ce00;
        case 0x39ce04u: goto label_39ce04;
        case 0x39ce08u: goto label_39ce08;
        case 0x39ce0cu: goto label_39ce0c;
        case 0x39ce10u: goto label_39ce10;
        case 0x39ce14u: goto label_39ce14;
        case 0x39ce18u: goto label_39ce18;
        case 0x39ce1cu: goto label_39ce1c;
        case 0x39ce20u: goto label_39ce20;
        case 0x39ce24u: goto label_39ce24;
        case 0x39ce28u: goto label_39ce28;
        case 0x39ce2cu: goto label_39ce2c;
        case 0x39ce30u: goto label_39ce30;
        case 0x39ce34u: goto label_39ce34;
        case 0x39ce38u: goto label_39ce38;
        case 0x39ce3cu: goto label_39ce3c;
        case 0x39ce40u: goto label_39ce40;
        case 0x39ce44u: goto label_39ce44;
        case 0x39ce48u: goto label_39ce48;
        case 0x39ce4cu: goto label_39ce4c;
        case 0x39ce50u: goto label_39ce50;
        case 0x39ce54u: goto label_39ce54;
        case 0x39ce58u: goto label_39ce58;
        case 0x39ce5cu: goto label_39ce5c;
        case 0x39ce60u: goto label_39ce60;
        case 0x39ce64u: goto label_39ce64;
        case 0x39ce68u: goto label_39ce68;
        case 0x39ce6cu: goto label_39ce6c;
        case 0x39ce70u: goto label_39ce70;
        case 0x39ce74u: goto label_39ce74;
        case 0x39ce78u: goto label_39ce78;
        case 0x39ce7cu: goto label_39ce7c;
        case 0x39ce80u: goto label_39ce80;
        case 0x39ce84u: goto label_39ce84;
        case 0x39ce88u: goto label_39ce88;
        case 0x39ce8cu: goto label_39ce8c;
        case 0x39ce90u: goto label_39ce90;
        case 0x39ce94u: goto label_39ce94;
        case 0x39ce98u: goto label_39ce98;
        case 0x39ce9cu: goto label_39ce9c;
        case 0x39cea0u: goto label_39cea0;
        case 0x39cea4u: goto label_39cea4;
        case 0x39cea8u: goto label_39cea8;
        case 0x39ceacu: goto label_39ceac;
        case 0x39ceb0u: goto label_39ceb0;
        case 0x39ceb4u: goto label_39ceb4;
        case 0x39ceb8u: goto label_39ceb8;
        case 0x39cebcu: goto label_39cebc;
        case 0x39cec0u: goto label_39cec0;
        case 0x39cec4u: goto label_39cec4;
        case 0x39cec8u: goto label_39cec8;
        case 0x39ceccu: goto label_39cecc;
        case 0x39ced0u: goto label_39ced0;
        case 0x39ced4u: goto label_39ced4;
        case 0x39ced8u: goto label_39ced8;
        case 0x39cedcu: goto label_39cedc;
        case 0x39cee0u: goto label_39cee0;
        case 0x39cee4u: goto label_39cee4;
        case 0x39cee8u: goto label_39cee8;
        case 0x39ceecu: goto label_39ceec;
        case 0x39cef0u: goto label_39cef0;
        case 0x39cef4u: goto label_39cef4;
        case 0x39cef8u: goto label_39cef8;
        case 0x39cefcu: goto label_39cefc;
        case 0x39cf00u: goto label_39cf00;
        case 0x39cf04u: goto label_39cf04;
        case 0x39cf08u: goto label_39cf08;
        case 0x39cf0cu: goto label_39cf0c;
        case 0x39cf10u: goto label_39cf10;
        case 0x39cf14u: goto label_39cf14;
        case 0x39cf18u: goto label_39cf18;
        case 0x39cf1cu: goto label_39cf1c;
        case 0x39cf20u: goto label_39cf20;
        case 0x39cf24u: goto label_39cf24;
        case 0x39cf28u: goto label_39cf28;
        case 0x39cf2cu: goto label_39cf2c;
        case 0x39cf30u: goto label_39cf30;
        case 0x39cf34u: goto label_39cf34;
        case 0x39cf38u: goto label_39cf38;
        case 0x39cf3cu: goto label_39cf3c;
        case 0x39cf40u: goto label_39cf40;
        case 0x39cf44u: goto label_39cf44;
        case 0x39cf48u: goto label_39cf48;
        case 0x39cf4cu: goto label_39cf4c;
        case 0x39cf50u: goto label_39cf50;
        case 0x39cf54u: goto label_39cf54;
        case 0x39cf58u: goto label_39cf58;
        case 0x39cf5cu: goto label_39cf5c;
        case 0x39cf60u: goto label_39cf60;
        case 0x39cf64u: goto label_39cf64;
        case 0x39cf68u: goto label_39cf68;
        case 0x39cf6cu: goto label_39cf6c;
        case 0x39cf70u: goto label_39cf70;
        case 0x39cf74u: goto label_39cf74;
        case 0x39cf78u: goto label_39cf78;
        case 0x39cf7cu: goto label_39cf7c;
        case 0x39cf80u: goto label_39cf80;
        case 0x39cf84u: goto label_39cf84;
        case 0x39cf88u: goto label_39cf88;
        case 0x39cf8cu: goto label_39cf8c;
        case 0x39cf90u: goto label_39cf90;
        case 0x39cf94u: goto label_39cf94;
        case 0x39cf98u: goto label_39cf98;
        case 0x39cf9cu: goto label_39cf9c;
        case 0x39cfa0u: goto label_39cfa0;
        case 0x39cfa4u: goto label_39cfa4;
        case 0x39cfa8u: goto label_39cfa8;
        case 0x39cfacu: goto label_39cfac;
        case 0x39cfb0u: goto label_39cfb0;
        case 0x39cfb4u: goto label_39cfb4;
        case 0x39cfb8u: goto label_39cfb8;
        case 0x39cfbcu: goto label_39cfbc;
        case 0x39cfc0u: goto label_39cfc0;
        case 0x39cfc4u: goto label_39cfc4;
        case 0x39cfc8u: goto label_39cfc8;
        case 0x39cfccu: goto label_39cfcc;
        case 0x39cfd0u: goto label_39cfd0;
        case 0x39cfd4u: goto label_39cfd4;
        case 0x39cfd8u: goto label_39cfd8;
        case 0x39cfdcu: goto label_39cfdc;
        case 0x39cfe0u: goto label_39cfe0;
        case 0x39cfe4u: goto label_39cfe4;
        case 0x39cfe8u: goto label_39cfe8;
        case 0x39cfecu: goto label_39cfec;
        case 0x39cff0u: goto label_39cff0;
        case 0x39cff4u: goto label_39cff4;
        case 0x39cff8u: goto label_39cff8;
        case 0x39cffcu: goto label_39cffc;
        case 0x39d000u: goto label_39d000;
        case 0x39d004u: goto label_39d004;
        case 0x39d008u: goto label_39d008;
        case 0x39d00cu: goto label_39d00c;
        case 0x39d010u: goto label_39d010;
        case 0x39d014u: goto label_39d014;
        case 0x39d018u: goto label_39d018;
        case 0x39d01cu: goto label_39d01c;
        case 0x39d020u: goto label_39d020;
        case 0x39d024u: goto label_39d024;
        case 0x39d028u: goto label_39d028;
        case 0x39d02cu: goto label_39d02c;
        case 0x39d030u: goto label_39d030;
        case 0x39d034u: goto label_39d034;
        case 0x39d038u: goto label_39d038;
        case 0x39d03cu: goto label_39d03c;
        case 0x39d040u: goto label_39d040;
        case 0x39d044u: goto label_39d044;
        case 0x39d048u: goto label_39d048;
        case 0x39d04cu: goto label_39d04c;
        case 0x39d050u: goto label_39d050;
        case 0x39d054u: goto label_39d054;
        case 0x39d058u: goto label_39d058;
        case 0x39d05cu: goto label_39d05c;
        case 0x39d060u: goto label_39d060;
        case 0x39d064u: goto label_39d064;
        case 0x39d068u: goto label_39d068;
        case 0x39d06cu: goto label_39d06c;
        case 0x39d070u: goto label_39d070;
        case 0x39d074u: goto label_39d074;
        case 0x39d078u: goto label_39d078;
        case 0x39d07cu: goto label_39d07c;
        case 0x39d080u: goto label_39d080;
        case 0x39d084u: goto label_39d084;
        case 0x39d088u: goto label_39d088;
        case 0x39d08cu: goto label_39d08c;
        case 0x39d090u: goto label_39d090;
        case 0x39d094u: goto label_39d094;
        case 0x39d098u: goto label_39d098;
        case 0x39d09cu: goto label_39d09c;
        case 0x39d0a0u: goto label_39d0a0;
        case 0x39d0a4u: goto label_39d0a4;
        case 0x39d0a8u: goto label_39d0a8;
        case 0x39d0acu: goto label_39d0ac;
        case 0x39d0b0u: goto label_39d0b0;
        case 0x39d0b4u: goto label_39d0b4;
        case 0x39d0b8u: goto label_39d0b8;
        case 0x39d0bcu: goto label_39d0bc;
        case 0x39d0c0u: goto label_39d0c0;
        case 0x39d0c4u: goto label_39d0c4;
        case 0x39d0c8u: goto label_39d0c8;
        case 0x39d0ccu: goto label_39d0cc;
        case 0x39d0d0u: goto label_39d0d0;
        case 0x39d0d4u: goto label_39d0d4;
        case 0x39d0d8u: goto label_39d0d8;
        case 0x39d0dcu: goto label_39d0dc;
        case 0x39d0e0u: goto label_39d0e0;
        case 0x39d0e4u: goto label_39d0e4;
        case 0x39d0e8u: goto label_39d0e8;
        case 0x39d0ecu: goto label_39d0ec;
        case 0x39d0f0u: goto label_39d0f0;
        case 0x39d0f4u: goto label_39d0f4;
        case 0x39d0f8u: goto label_39d0f8;
        case 0x39d0fcu: goto label_39d0fc;
        case 0x39d100u: goto label_39d100;
        case 0x39d104u: goto label_39d104;
        case 0x39d108u: goto label_39d108;
        case 0x39d10cu: goto label_39d10c;
        case 0x39d110u: goto label_39d110;
        case 0x39d114u: goto label_39d114;
        case 0x39d118u: goto label_39d118;
        case 0x39d11cu: goto label_39d11c;
        case 0x39d120u: goto label_39d120;
        case 0x39d124u: goto label_39d124;
        case 0x39d128u: goto label_39d128;
        case 0x39d12cu: goto label_39d12c;
        case 0x39d130u: goto label_39d130;
        case 0x39d134u: goto label_39d134;
        case 0x39d138u: goto label_39d138;
        case 0x39d13cu: goto label_39d13c;
        case 0x39d140u: goto label_39d140;
        case 0x39d144u: goto label_39d144;
        case 0x39d148u: goto label_39d148;
        case 0x39d14cu: goto label_39d14c;
        case 0x39d150u: goto label_39d150;
        case 0x39d154u: goto label_39d154;
        case 0x39d158u: goto label_39d158;
        case 0x39d15cu: goto label_39d15c;
        case 0x39d160u: goto label_39d160;
        case 0x39d164u: goto label_39d164;
        case 0x39d168u: goto label_39d168;
        case 0x39d16cu: goto label_39d16c;
        case 0x39d170u: goto label_39d170;
        case 0x39d174u: goto label_39d174;
        case 0x39d178u: goto label_39d178;
        case 0x39d17cu: goto label_39d17c;
        case 0x39d180u: goto label_39d180;
        case 0x39d184u: goto label_39d184;
        case 0x39d188u: goto label_39d188;
        case 0x39d18cu: goto label_39d18c;
        case 0x39d190u: goto label_39d190;
        case 0x39d194u: goto label_39d194;
        case 0x39d198u: goto label_39d198;
        case 0x39d19cu: goto label_39d19c;
        case 0x39d1a0u: goto label_39d1a0;
        case 0x39d1a4u: goto label_39d1a4;
        case 0x39d1a8u: goto label_39d1a8;
        case 0x39d1acu: goto label_39d1ac;
        case 0x39d1b0u: goto label_39d1b0;
        case 0x39d1b4u: goto label_39d1b4;
        case 0x39d1b8u: goto label_39d1b8;
        case 0x39d1bcu: goto label_39d1bc;
        case 0x39d1c0u: goto label_39d1c0;
        case 0x39d1c4u: goto label_39d1c4;
        case 0x39d1c8u: goto label_39d1c8;
        case 0x39d1ccu: goto label_39d1cc;
        case 0x39d1d0u: goto label_39d1d0;
        case 0x39d1d4u: goto label_39d1d4;
        case 0x39d1d8u: goto label_39d1d8;
        case 0x39d1dcu: goto label_39d1dc;
        case 0x39d1e0u: goto label_39d1e0;
        case 0x39d1e4u: goto label_39d1e4;
        case 0x39d1e8u: goto label_39d1e8;
        case 0x39d1ecu: goto label_39d1ec;
        case 0x39d1f0u: goto label_39d1f0;
        case 0x39d1f4u: goto label_39d1f4;
        case 0x39d1f8u: goto label_39d1f8;
        case 0x39d1fcu: goto label_39d1fc;
        case 0x39d200u: goto label_39d200;
        case 0x39d204u: goto label_39d204;
        case 0x39d208u: goto label_39d208;
        case 0x39d20cu: goto label_39d20c;
        case 0x39d210u: goto label_39d210;
        case 0x39d214u: goto label_39d214;
        case 0x39d218u: goto label_39d218;
        case 0x39d21cu: goto label_39d21c;
        case 0x39d220u: goto label_39d220;
        case 0x39d224u: goto label_39d224;
        case 0x39d228u: goto label_39d228;
        case 0x39d22cu: goto label_39d22c;
        case 0x39d230u: goto label_39d230;
        case 0x39d234u: goto label_39d234;
        case 0x39d238u: goto label_39d238;
        case 0x39d23cu: goto label_39d23c;
        case 0x39d240u: goto label_39d240;
        case 0x39d244u: goto label_39d244;
        case 0x39d248u: goto label_39d248;
        case 0x39d24cu: goto label_39d24c;
        case 0x39d250u: goto label_39d250;
        case 0x39d254u: goto label_39d254;
        case 0x39d258u: goto label_39d258;
        case 0x39d25cu: goto label_39d25c;
        case 0x39d260u: goto label_39d260;
        case 0x39d264u: goto label_39d264;
        case 0x39d268u: goto label_39d268;
        case 0x39d26cu: goto label_39d26c;
        case 0x39d270u: goto label_39d270;
        case 0x39d274u: goto label_39d274;
        case 0x39d278u: goto label_39d278;
        case 0x39d27cu: goto label_39d27c;
        case 0x39d280u: goto label_39d280;
        case 0x39d284u: goto label_39d284;
        case 0x39d288u: goto label_39d288;
        case 0x39d28cu: goto label_39d28c;
        case 0x39d290u: goto label_39d290;
        case 0x39d294u: goto label_39d294;
        case 0x39d298u: goto label_39d298;
        case 0x39d29cu: goto label_39d29c;
        case 0x39d2a0u: goto label_39d2a0;
        case 0x39d2a4u: goto label_39d2a4;
        case 0x39d2a8u: goto label_39d2a8;
        case 0x39d2acu: goto label_39d2ac;
        case 0x39d2b0u: goto label_39d2b0;
        case 0x39d2b4u: goto label_39d2b4;
        case 0x39d2b8u: goto label_39d2b8;
        case 0x39d2bcu: goto label_39d2bc;
        case 0x39d2c0u: goto label_39d2c0;
        case 0x39d2c4u: goto label_39d2c4;
        case 0x39d2c8u: goto label_39d2c8;
        case 0x39d2ccu: goto label_39d2cc;
        case 0x39d2d0u: goto label_39d2d0;
        case 0x39d2d4u: goto label_39d2d4;
        case 0x39d2d8u: goto label_39d2d8;
        case 0x39d2dcu: goto label_39d2dc;
        case 0x39d2e0u: goto label_39d2e0;
        case 0x39d2e4u: goto label_39d2e4;
        case 0x39d2e8u: goto label_39d2e8;
        case 0x39d2ecu: goto label_39d2ec;
        case 0x39d2f0u: goto label_39d2f0;
        case 0x39d2f4u: goto label_39d2f4;
        case 0x39d2f8u: goto label_39d2f8;
        case 0x39d2fcu: goto label_39d2fc;
        case 0x39d300u: goto label_39d300;
        case 0x39d304u: goto label_39d304;
        case 0x39d308u: goto label_39d308;
        case 0x39d30cu: goto label_39d30c;
        case 0x39d310u: goto label_39d310;
        case 0x39d314u: goto label_39d314;
        case 0x39d318u: goto label_39d318;
        case 0x39d31cu: goto label_39d31c;
        case 0x39d320u: goto label_39d320;
        case 0x39d324u: goto label_39d324;
        case 0x39d328u: goto label_39d328;
        case 0x39d32cu: goto label_39d32c;
        case 0x39d330u: goto label_39d330;
        case 0x39d334u: goto label_39d334;
        case 0x39d338u: goto label_39d338;
        case 0x39d33cu: goto label_39d33c;
        case 0x39d340u: goto label_39d340;
        case 0x39d344u: goto label_39d344;
        case 0x39d348u: goto label_39d348;
        case 0x39d34cu: goto label_39d34c;
        case 0x39d350u: goto label_39d350;
        case 0x39d354u: goto label_39d354;
        case 0x39d358u: goto label_39d358;
        case 0x39d35cu: goto label_39d35c;
        case 0x39d360u: goto label_39d360;
        case 0x39d364u: goto label_39d364;
        case 0x39d368u: goto label_39d368;
        case 0x39d36cu: goto label_39d36c;
        case 0x39d370u: goto label_39d370;
        case 0x39d374u: goto label_39d374;
        case 0x39d378u: goto label_39d378;
        case 0x39d37cu: goto label_39d37c;
        case 0x39d380u: goto label_39d380;
        case 0x39d384u: goto label_39d384;
        case 0x39d388u: goto label_39d388;
        case 0x39d38cu: goto label_39d38c;
        case 0x39d390u: goto label_39d390;
        case 0x39d394u: goto label_39d394;
        case 0x39d398u: goto label_39d398;
        case 0x39d39cu: goto label_39d39c;
        case 0x39d3a0u: goto label_39d3a0;
        case 0x39d3a4u: goto label_39d3a4;
        case 0x39d3a8u: goto label_39d3a8;
        case 0x39d3acu: goto label_39d3ac;
        case 0x39d3b0u: goto label_39d3b0;
        case 0x39d3b4u: goto label_39d3b4;
        case 0x39d3b8u: goto label_39d3b8;
        case 0x39d3bcu: goto label_39d3bc;
        case 0x39d3c0u: goto label_39d3c0;
        case 0x39d3c4u: goto label_39d3c4;
        case 0x39d3c8u: goto label_39d3c8;
        case 0x39d3ccu: goto label_39d3cc;
        case 0x39d3d0u: goto label_39d3d0;
        case 0x39d3d4u: goto label_39d3d4;
        case 0x39d3d8u: goto label_39d3d8;
        case 0x39d3dcu: goto label_39d3dc;
        case 0x39d3e0u: goto label_39d3e0;
        case 0x39d3e4u: goto label_39d3e4;
        case 0x39d3e8u: goto label_39d3e8;
        case 0x39d3ecu: goto label_39d3ec;
        case 0x39d3f0u: goto label_39d3f0;
        case 0x39d3f4u: goto label_39d3f4;
        case 0x39d3f8u: goto label_39d3f8;
        case 0x39d3fcu: goto label_39d3fc;
        case 0x39d400u: goto label_39d400;
        case 0x39d404u: goto label_39d404;
        case 0x39d408u: goto label_39d408;
        case 0x39d40cu: goto label_39d40c;
        case 0x39d410u: goto label_39d410;
        case 0x39d414u: goto label_39d414;
        case 0x39d418u: goto label_39d418;
        case 0x39d41cu: goto label_39d41c;
        case 0x39d420u: goto label_39d420;
        case 0x39d424u: goto label_39d424;
        case 0x39d428u: goto label_39d428;
        case 0x39d42cu: goto label_39d42c;
        case 0x39d430u: goto label_39d430;
        case 0x39d434u: goto label_39d434;
        case 0x39d438u: goto label_39d438;
        case 0x39d43cu: goto label_39d43c;
        case 0x39d440u: goto label_39d440;
        case 0x39d444u: goto label_39d444;
        case 0x39d448u: goto label_39d448;
        case 0x39d44cu: goto label_39d44c;
        case 0x39d450u: goto label_39d450;
        case 0x39d454u: goto label_39d454;
        case 0x39d458u: goto label_39d458;
        case 0x39d45cu: goto label_39d45c;
        case 0x39d460u: goto label_39d460;
        case 0x39d464u: goto label_39d464;
        case 0x39d468u: goto label_39d468;
        case 0x39d46cu: goto label_39d46c;
        case 0x39d470u: goto label_39d470;
        case 0x39d474u: goto label_39d474;
        case 0x39d478u: goto label_39d478;
        case 0x39d47cu: goto label_39d47c;
        case 0x39d480u: goto label_39d480;
        case 0x39d484u: goto label_39d484;
        case 0x39d488u: goto label_39d488;
        case 0x39d48cu: goto label_39d48c;
        case 0x39d490u: goto label_39d490;
        case 0x39d494u: goto label_39d494;
        case 0x39d498u: goto label_39d498;
        case 0x39d49cu: goto label_39d49c;
        case 0x39d4a0u: goto label_39d4a0;
        case 0x39d4a4u: goto label_39d4a4;
        case 0x39d4a8u: goto label_39d4a8;
        case 0x39d4acu: goto label_39d4ac;
        case 0x39d4b0u: goto label_39d4b0;
        case 0x39d4b4u: goto label_39d4b4;
        case 0x39d4b8u: goto label_39d4b8;
        case 0x39d4bcu: goto label_39d4bc;
        case 0x39d4c0u: goto label_39d4c0;
        case 0x39d4c4u: goto label_39d4c4;
        case 0x39d4c8u: goto label_39d4c8;
        case 0x39d4ccu: goto label_39d4cc;
        case 0x39d4d0u: goto label_39d4d0;
        case 0x39d4d4u: goto label_39d4d4;
        case 0x39d4d8u: goto label_39d4d8;
        case 0x39d4dcu: goto label_39d4dc;
        case 0x39d4e0u: goto label_39d4e0;
        case 0x39d4e4u: goto label_39d4e4;
        case 0x39d4e8u: goto label_39d4e8;
        case 0x39d4ecu: goto label_39d4ec;
        case 0x39d4f0u: goto label_39d4f0;
        case 0x39d4f4u: goto label_39d4f4;
        case 0x39d4f8u: goto label_39d4f8;
        case 0x39d4fcu: goto label_39d4fc;
        case 0x39d500u: goto label_39d500;
        case 0x39d504u: goto label_39d504;
        case 0x39d508u: goto label_39d508;
        case 0x39d50cu: goto label_39d50c;
        case 0x39d510u: goto label_39d510;
        case 0x39d514u: goto label_39d514;
        case 0x39d518u: goto label_39d518;
        case 0x39d51cu: goto label_39d51c;
        case 0x39d520u: goto label_39d520;
        case 0x39d524u: goto label_39d524;
        case 0x39d528u: goto label_39d528;
        case 0x39d52cu: goto label_39d52c;
        case 0x39d530u: goto label_39d530;
        case 0x39d534u: goto label_39d534;
        case 0x39d538u: goto label_39d538;
        case 0x39d53cu: goto label_39d53c;
        case 0x39d540u: goto label_39d540;
        case 0x39d544u: goto label_39d544;
        case 0x39d548u: goto label_39d548;
        case 0x39d54cu: goto label_39d54c;
        case 0x39d550u: goto label_39d550;
        case 0x39d554u: goto label_39d554;
        case 0x39d558u: goto label_39d558;
        case 0x39d55cu: goto label_39d55c;
        case 0x39d560u: goto label_39d560;
        case 0x39d564u: goto label_39d564;
        case 0x39d568u: goto label_39d568;
        case 0x39d56cu: goto label_39d56c;
        case 0x39d570u: goto label_39d570;
        case 0x39d574u: goto label_39d574;
        case 0x39d578u: goto label_39d578;
        case 0x39d57cu: goto label_39d57c;
        case 0x39d580u: goto label_39d580;
        case 0x39d584u: goto label_39d584;
        case 0x39d588u: goto label_39d588;
        case 0x39d58cu: goto label_39d58c;
        case 0x39d590u: goto label_39d590;
        case 0x39d594u: goto label_39d594;
        case 0x39d598u: goto label_39d598;
        case 0x39d59cu: goto label_39d59c;
        case 0x39d5a0u: goto label_39d5a0;
        case 0x39d5a4u: goto label_39d5a4;
        case 0x39d5a8u: goto label_39d5a8;
        case 0x39d5acu: goto label_39d5ac;
        case 0x39d5b0u: goto label_39d5b0;
        case 0x39d5b4u: goto label_39d5b4;
        case 0x39d5b8u: goto label_39d5b8;
        case 0x39d5bcu: goto label_39d5bc;
        case 0x39d5c0u: goto label_39d5c0;
        case 0x39d5c4u: goto label_39d5c4;
        case 0x39d5c8u: goto label_39d5c8;
        case 0x39d5ccu: goto label_39d5cc;
        case 0x39d5d0u: goto label_39d5d0;
        case 0x39d5d4u: goto label_39d5d4;
        case 0x39d5d8u: goto label_39d5d8;
        case 0x39d5dcu: goto label_39d5dc;
        case 0x39d5e0u: goto label_39d5e0;
        case 0x39d5e4u: goto label_39d5e4;
        case 0x39d5e8u: goto label_39d5e8;
        case 0x39d5ecu: goto label_39d5ec;
        case 0x39d5f0u: goto label_39d5f0;
        case 0x39d5f4u: goto label_39d5f4;
        default: break;
    }

    ctx->pc = 0x39ca40u;

label_39ca40:
    // 0x39ca40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39ca40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39ca44:
    // 0x39ca44: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39ca44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39ca48:
    // 0x39ca48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39ca48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39ca4c:
    // 0x39ca4c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x39ca4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_39ca50:
    // 0x39ca50: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39ca50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39ca54:
    // 0x39ca54: 0xc0e3d18  jal         func_38F460
label_39ca58:
    if (ctx->pc == 0x39CA58u) {
        ctx->pc = 0x39CA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CA54u;
        // 0x39ca58: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CA5Cu;
        goto label_39ca5c;
    }
    ctx->pc = 0x39CA54u;
    SET_GPR_U32(ctx, 31, 0x39CA5Cu);
    ctx->pc = 0x39CA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CA54u;
    // 0x39ca58: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x39CA54u, 0x39CA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CA5Cu;
label_39ca5c:
    // 0x39ca5c: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x39ca5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_39ca60:
    // 0x39ca60: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_39ca64:
    if (ctx->pc == 0x39CA64u) {
        ctx->pc = 0x39CA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CA60u;
        // 0x39ca64: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CA68u;
        goto label_39ca68;
    }
    ctx->pc = 0x39CA60u;
    {
        const bool branch_taken_0x39ca60 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x39CA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CA60u;
        // 0x39ca64: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ca60) {
            ctx->pc = 0x39CA7Cu;
            goto label_39ca7c;
        }
    }
    ctx->pc = 0x39CA68u;
label_39ca68:
    // 0x39ca68: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x39ca68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39ca6c:
    // 0x39ca6c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x39ca6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_39ca70:
    // 0x39ca70: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x39ca70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_39ca74:
    // 0x39ca74: 0x60f809  jalr        $v1
label_39ca78:
    if (ctx->pc == 0x39CA78u) {
        ctx->pc = 0x39CA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CA74u;
        // 0x39ca78: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CA7Cu;
        goto label_39ca7c;
    }
    ctx->pc = 0x39CA74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x39CA7Cu);
        ctx->pc = 0x39CA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CA74u;
        // 0x39ca78: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39CA74u, 0x39CA7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39CA7Cu;
label_39ca7c:
    // 0x39ca7c: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x39ca7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_39ca80:
    // 0x39ca80: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39ca80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39ca84:
    // 0x39ca84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39ca84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39ca88:
    // 0x39ca88: 0x3e00008  jr          $ra
label_39ca8c:
    if (ctx->pc == 0x39CA8Cu) {
        ctx->pc = 0x39CA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CA88u;
        // 0x39ca8c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CA90u;
        goto label_39ca90;
    }
    ctx->pc = 0x39CA88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39CA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CA88u;
        // 0x39ca8c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39CA88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39CA90u;
label_39ca90:
    // 0x39ca90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39ca90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39ca94:
    // 0x39ca94: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x39ca94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_39ca98:
    // 0x39ca98: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x39ca98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_39ca9c:
    // 0x39ca9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39ca9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39caa0:
    // 0x39caa0: 0xaf823a68  sw          $v0, 0x3A68($gp)
    ctx->pc = 0x39caa0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 14952), GPR_U32(ctx, 2));
label_39caa4:
    // 0x39caa4: 0xc0e9538  jal         func_3A54E0
label_39caa8:
    if (ctx->pc == 0x39CAA8u) {
        ctx->pc = 0x39CAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CAA4u;
        // 0x39caa8: 0x24a53b58  addiu       $a1, $a1, 0x3B58 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CAACu;
        goto label_39caac;
    }
    ctx->pc = 0x39CAA4u;
    SET_GPR_U32(ctx, 31, 0x39CAACu);
    ctx->pc = 0x39CAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CAA4u;
    // 0x39caa8: 0x24a53b58  addiu       $a1, $a1, 0x3B58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x39CAA4u, 0x39CAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CAACu;
label_39caac:
    // 0x39caac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39caacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39cab0:
    // 0x39cab0: 0x3e00008  jr          $ra
label_39cab4:
    if (ctx->pc == 0x39CAB4u) {
        ctx->pc = 0x39CAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CAB0u;
        // 0x39cab4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CAB8u;
        goto label_39cab8;
    }
    ctx->pc = 0x39CAB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39CAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CAB0u;
        // 0x39cab4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39CAB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39CAB8u;
label_39cab8:
    // 0x39cab8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39cab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39cabc:
    // 0x39cabc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39cabcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39cac0:
    // 0x39cac0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39cac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39cac4:
    // 0x39cac4: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_39cac8:
    if (ctx->pc == 0x39CAC8u) {
        ctx->pc = 0x39CAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CAC4u;
        // 0x39cac8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CACCu;
        goto label_39cacc;
    }
    ctx->pc = 0x39CAC4u;
    {
        const bool branch_taken_0x39cac4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39CAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CAC4u;
        // 0x39cac8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39cac4) {
            ctx->pc = 0x39CB0Cu;
            goto label_39cb0c;
        }
    }
    ctx->pc = 0x39CACCu;
label_39cacc:
    // 0x39cacc: 0xc117170  jal         func_45C5C0
label_39cad0:
    if (ctx->pc == 0x39CAD0u) {
        ctx->pc = 0x39CAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CACCu;
        // 0x39cad0: 0x8f903a68  lw          $s0, 0x3A68($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CAD4u;
        goto label_39cad4;
    }
    ctx->pc = 0x39CACCu;
    SET_GPR_U32(ctx, 31, 0x39CAD4u);
    ctx->pc = 0x39CAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CACCu;
    // 0x39cad0: 0x8f903a68  lw          $s0, 0x3A68($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x39CACCu, 0x39CAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CAD4u;
label_39cad4:
    // 0x39cad4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x39cad4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39cad8:
    // 0x39cad8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x39cad8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39cadc:
    // 0x39cadc: 0x24040034  addiu       $a0, $zero, 0x34
    ctx->pc = 0x39cadcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
label_39cae0:
    // 0x39cae0: 0xc115ce6  jal         func_457398
label_39cae4:
    if (ctx->pc == 0x39CAE4u) {
        ctx->pc = 0x39CAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CAE0u;
        // 0x39cae4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CAE8u;
        goto label_39cae8;
    }
    ctx->pc = 0x39CAE0u;
    SET_GPR_U32(ctx, 31, 0x39CAE8u);
    ctx->pc = 0x39CAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CAE0u;
    // 0x39cae4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x39CAE0u, 0x39CAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CAE8u;
label_39cae8:
    // 0x39cae8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x39cae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39caec:
    // 0x39caec: 0xc0e1bb4  jal         func_386ED0
label_39caf0:
    if (ctx->pc == 0x39CAF0u) {
        ctx->pc = 0x39CAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CAECu;
        // 0x39caf0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CAF4u;
        goto label_39caf4;
    }
    ctx->pc = 0x39CAECu;
    SET_GPR_U32(ctx, 31, 0x39CAF4u);
    ctx->pc = 0x39CAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CAECu;
    // 0x39caf0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x386ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x386ED0u, 0x39CAECu, 0x39CAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CAF4u;
label_39caf4:
    // 0x39caf4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x39caf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39caf8:
    // 0x39caf8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39caf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39cafc:
    // 0x39cafc: 0xc0e3d10  jal         func_38F440
label_39cb00:
    if (ctx->pc == 0x39CB00u) {
        ctx->pc = 0x39CB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CAFCu;
        // 0x39cb00: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CB04u;
        goto label_39cb04;
    }
    ctx->pc = 0x39CAFCu;
    SET_GPR_U32(ctx, 31, 0x39CB04u);
    ctx->pc = 0x39CB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CAFCu;
    // 0x39cb00: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x39CAFCu, 0x39CB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CB04u;
label_39cb04:
    // 0x39cb04: 0xc0e1c1a  jal         func_387068
label_39cb08:
    if (ctx->pc == 0x39CB08u) {
        ctx->pc = 0x39CB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CB04u;
        // 0x39cb08: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CB0Cu;
        goto label_39cb0c;
    }
    ctx->pc = 0x39CB04u;
    SET_GPR_U32(ctx, 31, 0x39CB0Cu);
    ctx->pc = 0x39CB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CB04u;
    // 0x39cb08: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387068u, 0x39CB04u, 0x39CB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CB0Cu;
label_39cb0c:
    // 0x39cb0c: 0xc0e94f0  jal         func_3A53C0
label_39cb10:
    if (ctx->pc == 0x39CB10u) {
        ctx->pc = 0x39CB14u;
        goto label_39cb14;
    }
    ctx->pc = 0x39CB0Cu;
    SET_GPR_U32(ctx, 31, 0x39CB14u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39CB0Cu, 0x39CB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CB14u;
label_39cb14:
    // 0x39cb14: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39cb14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39cb18:
    // 0x39cb18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39cb18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39cb1c:
    // 0x39cb1c: 0x3e00008  jr          $ra
label_39cb20:
    if (ctx->pc == 0x39CB20u) {
        ctx->pc = 0x39CB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CB1Cu;
        // 0x39cb20: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CB24u;
        goto label_39cb24;
    }
    ctx->pc = 0x39CB1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39CB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CB1Cu;
        // 0x39cb20: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39CB1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39CB24u;
label_39cb24:
    // 0x39cb24: 0x0  nop
    ctx->pc = 0x39cb24u;
    // NOP
label_39cb28:
    // 0x39cb28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39cb28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39cb2c:
    // 0x39cb2c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39cb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39cb30:
    // 0x39cb30: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_39cb34:
    if (ctx->pc == 0x39CB34u) {
        ctx->pc = 0x39CB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CB30u;
        // 0x39cb34: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CB38u;
        goto label_39cb38;
    }
    ctx->pc = 0x39CB30u;
    {
        const bool branch_taken_0x39cb30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39CB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CB30u;
        // 0x39cb34: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39cb30) {
            ctx->pc = 0x39CB40u;
            goto label_39cb40;
        }
    }
    ctx->pc = 0x39CB38u;
label_39cb38:
    // 0x39cb38: 0xc0e7290  jal         func_39CA40
label_39cb3c:
    if (ctx->pc == 0x39CB3Cu) {
        ctx->pc = 0x39CB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CB38u;
        // 0x39cb3c: 0x8f843a68  lw          $a0, 0x3A68($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CB40u;
        goto label_39cb40;
    }
    ctx->pc = 0x39CB38u;
    SET_GPR_U32(ctx, 31, 0x39CB40u);
    ctx->pc = 0x39CB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CB38u;
    // 0x39cb3c: 0x8f843a68  lw          $a0, 0x3A68($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39CA40u;
    goto label_39ca40;
    ctx->pc = 0x39CB40u;
label_39cb40:
    // 0x39cb40: 0xc0e94f0  jal         func_3A53C0
label_39cb44:
    if (ctx->pc == 0x39CB44u) {
        ctx->pc = 0x39CB48u;
        goto label_39cb48;
    }
    ctx->pc = 0x39CB40u;
    SET_GPR_U32(ctx, 31, 0x39CB48u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39CB40u, 0x39CB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CB48u;
label_39cb48:
    // 0x39cb48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39cb48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39cb4c:
    // 0x39cb4c: 0x3e00008  jr          $ra
label_39cb50:
    if (ctx->pc == 0x39CB50u) {
        ctx->pc = 0x39CB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CB4Cu;
        // 0x39cb50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CB54u;
        goto label_39cb54;
    }
    ctx->pc = 0x39CB4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39CB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CB4Cu;
        // 0x39cb50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39CB4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39CB54u;
label_39cb54:
    // 0x39cb54: 0x0  nop
    ctx->pc = 0x39cb54u;
    // NOP
label_39cb58:
    // 0x39cb58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39cb58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39cb5c:
    // 0x39cb5c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39cb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39cb60:
    // 0x39cb60: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39cb60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39cb64:
    // 0x39cb64: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_39cb68:
    if (ctx->pc == 0x39CB68u) {
        ctx->pc = 0x39CB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CB64u;
        // 0x39cb68: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CB6Cu;
        goto label_39cb6c;
    }
    ctx->pc = 0x39CB64u;
    {
        const bool branch_taken_0x39cb64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39CB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CB64u;
        // 0x39cb68: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39cb64) {
            ctx->pc = 0x39CB84u;
            goto label_39cb84;
        }
    }
    ctx->pc = 0x39CB6Cu;
label_39cb6c:
    // 0x39cb6c: 0x8f903a68  lw          $s0, 0x3A68($gp)
    ctx->pc = 0x39cb6cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
label_39cb70:
    // 0x39cb70: 0xc0e1d8a  jal         func_387628
label_39cb74:
    if (ctx->pc == 0x39CB74u) {
        ctx->pc = 0x39CB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CB70u;
        // 0x39cb74: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CB78u;
        goto label_39cb78;
    }
    ctx->pc = 0x39CB70u;
    SET_GPR_U32(ctx, 31, 0x39CB78u);
    ctx->pc = 0x39CB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CB70u;
    // 0x39cb74: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387628u, 0x39CB70u, 0x39CB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CB78u;
label_39cb78:
    // 0x39cb78: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x39cb78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_39cb7c:
    // 0x39cb7c: 0xc0e1c62  jal         func_387188
label_39cb80:
    if (ctx->pc == 0x39CB80u) {
        ctx->pc = 0x39CB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CB7Cu;
        // 0x39cb80: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CB84u;
        goto label_39cb84;
    }
    ctx->pc = 0x39CB7Cu;
    SET_GPR_U32(ctx, 31, 0x39CB84u);
    ctx->pc = 0x39CB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CB7Cu;
    // 0x39cb80: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387188u, 0x39CB7Cu, 0x39CB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CB84u;
label_39cb84:
    // 0x39cb84: 0xc0e94f0  jal         func_3A53C0
label_39cb88:
    if (ctx->pc == 0x39CB88u) {
        ctx->pc = 0x39CB8Cu;
        goto label_39cb8c;
    }
    ctx->pc = 0x39CB84u;
    SET_GPR_U32(ctx, 31, 0x39CB8Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39CB84u, 0x39CB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CB8Cu;
label_39cb8c:
    // 0x39cb8c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39cb8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39cb90:
    // 0x39cb90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39cb90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39cb94:
    // 0x39cb94: 0x3e00008  jr          $ra
label_39cb98:
    if (ctx->pc == 0x39CB98u) {
        ctx->pc = 0x39CB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CB94u;
        // 0x39cb98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CB9Cu;
        goto label_39cb9c;
    }
    ctx->pc = 0x39CB94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39CB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CB94u;
        // 0x39cb98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39CB94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39CB9Cu;
label_39cb9c:
    // 0x39cb9c: 0x0  nop
    ctx->pc = 0x39cb9cu;
    // NOP
label_39cba0:
    // 0x39cba0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x39cba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_39cba4:
    // 0x39cba4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39cba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39cba8:
    // 0x39cba8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x39cba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_39cbac:
    // 0x39cbac: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x39cbacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_39cbb0:
    // 0x39cbb0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x39cbb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_39cbb4:
    // 0x39cbb4: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x39cbb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_39cbb8:
    // 0x39cbb8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x39cbb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_39cbbc:
    // 0x39cbbc: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x39cbbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_39cbc0:
    // 0x39cbc0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_39cbc4:
    if (ctx->pc == 0x39CBC4u) {
        ctx->pc = 0x39CBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CBC0u;
        // 0x39cbc4: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CBC8u;
        goto label_39cbc8;
    }
    ctx->pc = 0x39CBC0u;
    {
        const bool branch_taken_0x39cbc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x39CBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CBC0u;
        // 0x39cbc4: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39cbc0) {
            ctx->pc = 0x39CBD8u;
            goto label_39cbd8;
        }
    }
    ctx->pc = 0x39CBC8u;
label_39cbc8:
    // 0x39cbc8: 0xc0e94f0  jal         func_3A53C0
label_39cbcc:
    if (ctx->pc == 0x39CBCCu) {
        ctx->pc = 0x39CBD0u;
        goto label_39cbd0;
    }
    ctx->pc = 0x39CBC8u;
    SET_GPR_U32(ctx, 31, 0x39CBD0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39CBC8u, 0x39CBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CBD0u;
label_39cbd0:
    // 0x39cbd0: 0x1000002c  b           . + 4 + (0x2C << 2)
label_39cbd4:
    if (ctx->pc == 0x39CBD4u) {
        ctx->pc = 0x39CBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CBD0u;
        // 0x39cbd4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CBD8u;
        goto label_39cbd8;
    }
    ctx->pc = 0x39CBD0u;
    {
        const bool branch_taken_0x39cbd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39CBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CBD0u;
        // 0x39cbd4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39cbd0) {
            ctx->pc = 0x39CC84u;
            goto label_39cc84;
        }
    }
    ctx->pc = 0x39CBD8u;
label_39cbd8:
    // 0x39cbd8: 0x8f943a68  lw          $s4, 0x3A68($gp)
    ctx->pc = 0x39cbd8u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
label_39cbdc:
    // 0x39cbdc: 0xc0e94b8  jal         func_3A52E0
label_39cbe0:
    if (ctx->pc == 0x39CBE0u) {
        ctx->pc = 0x39CBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CBDCu;
        // 0x39cbe0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CBE4u;
        goto label_39cbe4;
    }
    ctx->pc = 0x39CBDCu;
    SET_GPR_U32(ctx, 31, 0x39CBE4u);
    ctx->pc = 0x39CBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CBDCu;
    // 0x39cbe0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39CBDCu, 0x39CBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CBE4u;
label_39cbe4:
    // 0x39cbe4: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x39cbe4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39cbe8:
    // 0x39cbe8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39cbe8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39cbec:
    // 0x39cbec: 0xc0e94b8  jal         func_3A52E0
label_39cbf0:
    if (ctx->pc == 0x39CBF0u) {
        ctx->pc = 0x39CBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CBECu;
        // 0x39cbf0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CBF4u;
        goto label_39cbf4;
    }
    ctx->pc = 0x39CBECu;
    SET_GPR_U32(ctx, 31, 0x39CBF4u);
    ctx->pc = 0x39CBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CBECu;
    // 0x39cbf0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39CBECu, 0x39CBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CBF4u;
label_39cbf4:
    // 0x39cbf4: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x39cbf4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39cbf8:
    // 0x39cbf8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x39cbf8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39cbfc:
    // 0x39cbfc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x39cbfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_39cc00:
    // 0x39cc00: 0x2508023  subu        $s0, $s2, $s0
    ctx->pc = 0x39cc00u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
label_39cc04:
    // 0x39cc04: 0xc0e9dca  jal         func_3A7728
label_39cc08:
    if (ctx->pc == 0x39CC08u) {
        ctx->pc = 0x39CC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CC04u;
        // 0x39cc08: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CC0Cu;
        goto label_39cc0c;
    }
    ctx->pc = 0x39CC04u;
    SET_GPR_U32(ctx, 31, 0x39CC0Cu);
    ctx->pc = 0x39CC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CC04u;
    // 0x39cc08: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A7728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A7728u, 0x39CC04u, 0x39CC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CC0Cu;
label_39cc0c:
    // 0x39cc0c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x39cc0cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39cc10:
    // 0x39cc10: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39cc10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39cc14:
    // 0x39cc14: 0xc0eafda  jal         func_3ABF68
label_39cc18:
    if (ctx->pc == 0x39CC18u) {
        ctx->pc = 0x39CC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CC14u;
        // 0x39cc18: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CC1Cu;
        goto label_39cc1c;
    }
    ctx->pc = 0x39CC14u;
    SET_GPR_U32(ctx, 31, 0x39CC1Cu);
    ctx->pc = 0x39CC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CC14u;
    // 0x39cc18: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF68u, 0x39CC14u, 0x39CC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CC1Cu;
label_39cc1c:
    // 0x39cc1c: 0x251182a  slt         $v1, $s2, $s1
    ctx->pc = 0x39cc1cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_39cc20:
    // 0x39cc20: 0x14600016  bnez        $v1, . + 4 + (0x16 << 2)
label_39cc24:
    if (ctx->pc == 0x39CC24u) {
        ctx->pc = 0x39CC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CC20u;
        // 0x39cc24: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CC28u;
        goto label_39cc28;
    }
    ctx->pc = 0x39CC20u;
    {
        const bool branch_taken_0x39cc20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x39CC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CC20u;
        // 0x39cc24: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39cc20) {
            ctx->pc = 0x39CC7Cu;
            goto label_39cc7c;
        }
    }
    ctx->pc = 0x39CC28u;
label_39cc28:
    // 0x39cc28: 0x233102a  slt         $v0, $s1, $s3
    ctx->pc = 0x39cc28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_39cc2c:
    // 0x39cc2c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_39cc30:
    if (ctx->pc == 0x39CC30u) {
        ctx->pc = 0x39CC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CC2Cu;
        // 0x39cc30: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CC34u;
        goto label_39cc34;
    }
    ctx->pc = 0x39CC2Cu;
    {
        const bool branch_taken_0x39cc2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39CC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CC2Cu;
        // 0x39cc30: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39cc2c) {
            ctx->pc = 0x39CC78u;
            goto label_39cc78;
        }
    }
    ctx->pc = 0x39CC34u;
label_39cc34:
    // 0x39cc34: 0x8e84000c  lw          $a0, 0xC($s4)
    ctx->pc = 0x39cc34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_39cc38:
    // 0x39cc38: 0xc0e1ca4  jal         func_387290
label_39cc3c:
    if (ctx->pc == 0x39CC3Cu) {
        ctx->pc = 0x39CC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CC38u;
        // 0x39cc3c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CC40u;
        goto label_39cc40;
    }
    ctx->pc = 0x39CC38u;
    SET_GPR_U32(ctx, 31, 0x39CC40u);
    ctx->pc = 0x39CC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CC38u;
    // 0x39cc3c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387290u, 0x39CC38u, 0x39CC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CC40u;
label_39cc40:
    // 0x39cc40: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39cc40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39cc44:
    // 0x39cc44: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x39cc44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_39cc48:
    // 0x39cc48: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x39cc48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_39cc4c:
    // 0x39cc4c: 0xa0f809  jalr        $a1
label_39cc50:
    if (ctx->pc == 0x39CC50u) {
        ctx->pc = 0x39CC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CC4Cu;
        // 0x39cc50: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CC54u;
        goto label_39cc54;
    }
    ctx->pc = 0x39CC4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39CC54u);
        ctx->pc = 0x39CC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CC4Cu;
        // 0x39cc50: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39CC4Cu, 0x39CC54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39CC54u;
label_39cc54:
    // 0x39cc54: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x39cc54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_39cc58:
    // 0x39cc58: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x39cc58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_39cc5c:
    // 0x39cc5c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39cc5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39cc60:
    // 0x39cc60: 0xc0eafe8  jal         func_3ABFA0
label_39cc64:
    if (ctx->pc == 0x39CC64u) {
        ctx->pc = 0x39CC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CC60u;
        // 0x39cc64: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CC68u;
        goto label_39cc68;
    }
    ctx->pc = 0x39CC60u;
    SET_GPR_U32(ctx, 31, 0x39CC68u);
    ctx->pc = 0x39CC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CC60u;
    // 0x39cc64: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x39CC60u, 0x39CC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CC68u;
label_39cc68:
    // 0x39cc68: 0x251102a  slt         $v0, $s2, $s1
    ctx->pc = 0x39cc68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_39cc6c:
    // 0x39cc6c: 0x1040ffee  beqz        $v0, . + 4 + (-0x12 << 2)
label_39cc70:
    if (ctx->pc == 0x39CC70u) {
        ctx->pc = 0x39CC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CC6Cu;
        // 0x39cc70: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CC74u;
        goto label_39cc74;
    }
    ctx->pc = 0x39CC6Cu;
    {
        const bool branch_taken_0x39cc6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39CC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CC6Cu;
        // 0x39cc70: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39cc6c) {
            ctx->pc = 0x39CC28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_39cc28;
        }
    }
    ctx->pc = 0x39CC74u;
label_39cc74:
    // 0x39cc74: 0x0  nop
    ctx->pc = 0x39cc74u;
    // NOP
label_39cc78:
    // 0x39cc78: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x39cc78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_39cc7c:
    // 0x39cc7c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x39cc7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_39cc80:
    // 0x39cc80: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x39cc80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_39cc84:
    // 0x39cc84: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x39cc84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_39cc88:
    // 0x39cc88: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x39cc88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_39cc8c:
    // 0x39cc8c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x39cc8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_39cc90:
    // 0x39cc90: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x39cc90u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_39cc94:
    // 0x39cc94: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x39cc94u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_39cc98:
    // 0x39cc98: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x39cc98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_39cc9c:
    // 0x39cc9c: 0x3e00008  jr          $ra
label_39cca0:
    if (ctx->pc == 0x39CCA0u) {
        ctx->pc = 0x39CCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CC9Cu;
        // 0x39cca0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CCA4u;
        goto label_39cca4;
    }
    ctx->pc = 0x39CC9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39CCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CC9Cu;
        // 0x39cca0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39CC9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39CCA4u;
label_39cca4:
    // 0x39cca4: 0x0  nop
    ctx->pc = 0x39cca4u;
    // NOP
label_39cca8:
    // 0x39cca8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39cca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39ccac:
    // 0x39ccac: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39ccacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39ccb0:
    // 0x39ccb0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_39ccb4:
    if (ctx->pc == 0x39CCB4u) {
        ctx->pc = 0x39CCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CCB0u;
        // 0x39ccb4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CCB8u;
        goto label_39ccb8;
    }
    ctx->pc = 0x39CCB0u;
    {
        const bool branch_taken_0x39ccb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39CCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CCB0u;
        // 0x39ccb4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ccb0) {
            ctx->pc = 0x39CCF4u;
            goto label_39ccf4;
        }
    }
    ctx->pc = 0x39CCB8u;
label_39ccb8:
    // 0x39ccb8: 0xc0e94b8  jal         func_3A52E0
label_39ccbc:
    if (ctx->pc == 0x39CCBCu) {
        ctx->pc = 0x39CCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CCB8u;
        // 0x39ccbc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CCC0u;
        goto label_39ccc0;
    }
    ctx->pc = 0x39CCB8u;
    SET_GPR_U32(ctx, 31, 0x39CCC0u);
    ctx->pc = 0x39CCBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CCB8u;
    // 0x39ccbc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39CCB8u, 0x39CCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CCC0u;
label_39ccc0:
    // 0x39ccc0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39ccc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39ccc4:
    // 0x39ccc4: 0x8f823a68  lw          $v0, 0x3A68($gp)
    ctx->pc = 0x39ccc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
label_39ccc8:
    // 0x39ccc8: 0xc0e1ca4  jal         func_387290
label_39cccc:
    if (ctx->pc == 0x39CCCCu) {
        ctx->pc = 0x39CCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CCC8u;
        // 0x39cccc: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CCD0u;
        goto label_39ccd0;
    }
    ctx->pc = 0x39CCC8u;
    SET_GPR_U32(ctx, 31, 0x39CCD0u);
    ctx->pc = 0x39CCCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CCC8u;
    // 0x39cccc: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387290u, 0x39CCC8u, 0x39CCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CCD0u;
label_39ccd0:
    // 0x39ccd0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39ccd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39ccd4:
    // 0x39ccd4: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x39ccd4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_39ccd8:
    // 0x39ccd8: 0x8c650084  lw          $a1, 0x84($v1)
    ctx->pc = 0x39ccd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_39ccdc:
    // 0x39ccdc: 0xa0f809  jalr        $a1
label_39cce0:
    if (ctx->pc == 0x39CCE0u) {
        ctx->pc = 0x39CCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CCDCu;
        // 0x39cce0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CCE4u;
        goto label_39cce4;
    }
    ctx->pc = 0x39CCDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39CCE4u);
        ctx->pc = 0x39CCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CCDCu;
        // 0x39cce0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39CCDCu, 0x39CCE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39CCE4u;
label_39cce4:
    // 0x39cce4: 0xc0e9516  jal         func_3A5458
label_39cce8:
    if (ctx->pc == 0x39CCE8u) {
        ctx->pc = 0x39CCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CCE4u;
        // 0x39cce8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CCECu;
        goto label_39ccec;
    }
    ctx->pc = 0x39CCE4u;
    SET_GPR_U32(ctx, 31, 0x39CCECu);
    ctx->pc = 0x39CCE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CCE4u;
    // 0x39cce8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39CCE4u, 0x39CCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CCECu;
label_39ccec:
    // 0x39ccec: 0x10000004  b           . + 4 + (0x4 << 2)
label_39ccf0:
    if (ctx->pc == 0x39CCF0u) {
        ctx->pc = 0x39CCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CCECu;
        // 0x39ccf0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CCF4u;
        goto label_39ccf4;
    }
    ctx->pc = 0x39CCECu;
    {
        const bool branch_taken_0x39ccec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39CCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CCECu;
        // 0x39ccf0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ccec) {
            ctx->pc = 0x39CD00u;
            goto label_39cd00;
        }
    }
    ctx->pc = 0x39CCF4u;
label_39ccf4:
    // 0x39ccf4: 0xc0e94f0  jal         func_3A53C0
label_39ccf8:
    if (ctx->pc == 0x39CCF8u) {
        ctx->pc = 0x39CCFCu;
        goto label_39ccfc;
    }
    ctx->pc = 0x39CCF4u;
    SET_GPR_U32(ctx, 31, 0x39CCFCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39CCF4u, 0x39CCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CCFCu;
label_39ccfc:
    // 0x39ccfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39ccfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39cd00:
    // 0x39cd00: 0x3e00008  jr          $ra
label_39cd04:
    if (ctx->pc == 0x39CD04u) {
        ctx->pc = 0x39CD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CD00u;
        // 0x39cd04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CD08u;
        goto label_39cd08;
    }
    ctx->pc = 0x39CD00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39CD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CD00u;
        // 0x39cd04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39CD00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39CD08u;
label_39cd08:
    // 0x39cd08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x39cd08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_39cd0c:
    // 0x39cd0c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39cd0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39cd10:
    // 0x39cd10: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x39cd10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_39cd14:
    // 0x39cd14: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x39cd14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_39cd18:
    // 0x39cd18: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_39cd1c:
    if (ctx->pc == 0x39CD1Cu) {
        ctx->pc = 0x39CD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CD18u;
        // 0x39cd1c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CD20u;
        goto label_39cd20;
    }
    ctx->pc = 0x39CD18u;
    {
        const bool branch_taken_0x39cd18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x39CD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CD18u;
        // 0x39cd1c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39cd18) {
            ctx->pc = 0x39CD30u;
            goto label_39cd30;
        }
    }
    ctx->pc = 0x39CD20u;
label_39cd20:
    // 0x39cd20: 0xc0e94f0  jal         func_3A53C0
label_39cd24:
    if (ctx->pc == 0x39CD24u) {
        ctx->pc = 0x39CD28u;
        goto label_39cd28;
    }
    ctx->pc = 0x39CD20u;
    SET_GPR_U32(ctx, 31, 0x39CD28u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39CD20u, 0x39CD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CD28u;
label_39cd28:
    // 0x39cd28: 0x10000021  b           . + 4 + (0x21 << 2)
label_39cd2c:
    if (ctx->pc == 0x39CD2Cu) {
        ctx->pc = 0x39CD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CD28u;
        // 0x39cd2c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CD30u;
        goto label_39cd30;
    }
    ctx->pc = 0x39CD28u;
    {
        const bool branch_taken_0x39cd28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39CD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CD28u;
        // 0x39cd2c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39cd28) {
            ctx->pc = 0x39CDB0u;
            goto label_39cdb0;
        }
    }
    ctx->pc = 0x39CD30u;
label_39cd30:
    // 0x39cd30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x39cd30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39cd34:
    // 0x39cd34: 0xc0e94b8  jal         func_3A52E0
label_39cd38:
    if (ctx->pc == 0x39CD38u) {
        ctx->pc = 0x39CD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CD34u;
        // 0x39cd38: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CD3Cu;
        goto label_39cd3c;
    }
    ctx->pc = 0x39CD34u;
    SET_GPR_U32(ctx, 31, 0x39CD3Cu);
    ctx->pc = 0x39CD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CD34u;
    // 0x39cd38: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39CD34u, 0x39CD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CD3Cu;
label_39cd3c:
    // 0x39cd3c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39cd3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39cd40:
    // 0x39cd40: 0x8f823a68  lw          $v0, 0x3A68($gp)
    ctx->pc = 0x39cd40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
label_39cd44:
    // 0x39cd44: 0xc0e1ca4  jal         func_387290
label_39cd48:
    if (ctx->pc == 0x39CD48u) {
        ctx->pc = 0x39CD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CD44u;
        // 0x39cd48: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CD4Cu;
        goto label_39cd4c;
    }
    ctx->pc = 0x39CD44u;
    SET_GPR_U32(ctx, 31, 0x39CD4Cu);
    ctx->pc = 0x39CD48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CD44u;
    // 0x39cd48: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387290u, 0x39CD44u, 0x39CD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CD4Cu;
label_39cd4c:
    // 0x39cd4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39cd4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39cd50:
    // 0x39cd50: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x39cd50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_39cd54:
    // 0x39cd54: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x39cd54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_39cd58:
    // 0x39cd58: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x39cd58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_39cd5c:
    // 0x39cd5c: 0x40f809  jalr        $v0
label_39cd60:
    if (ctx->pc == 0x39CD60u) {
        ctx->pc = 0x39CD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CD5Cu;
        // 0x39cd60: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CD64u;
        goto label_39cd64;
    }
    ctx->pc = 0x39CD5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39CD64u);
        ctx->pc = 0x39CD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CD5Cu;
        // 0x39cd60: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39CD5Cu, 0x39CD64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39CD64u;
label_39cd64:
    // 0x39cd64: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
label_39cd68:
    if (ctx->pc == 0x39CD68u) {
        ctx->pc = 0x39CD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CD64u;
        // 0x39cd68: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CD6Cu;
        goto label_39cd6c;
    }
    ctx->pc = 0x39CD64u;
    {
        const bool branch_taken_0x39cd64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x39cd64) {
            ctx->pc = 0x39CD68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39CD64u;
            // 0x39cd68: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39CDA4u;
            goto label_39cda4;
        }
    }
    ctx->pc = 0x39CD6Cu;
label_39cd6c:
    // 0x39cd6c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x39cd6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_39cd70:
    // 0x39cd70: 0x84640060  lh          $a0, 0x60($v1)
    ctx->pc = 0x39cd70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 96)));
label_39cd74:
    // 0x39cd74: 0x8c620064  lw          $v0, 0x64($v1)
    ctx->pc = 0x39cd74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 100)));
label_39cd78:
    // 0x39cd78: 0x40f809  jalr        $v0
label_39cd7c:
    if (ctx->pc == 0x39CD7Cu) {
        ctx->pc = 0x39CD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CD78u;
        // 0x39cd7c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CD80u;
        goto label_39cd80;
    }
    ctx->pc = 0x39CD78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39CD80u);
        ctx->pc = 0x39CD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CD78u;
        // 0x39cd7c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39CD78u, 0x39CD80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39CD80u;
label_39cd80:
    // 0x39cd80: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
label_39cd84:
    if (ctx->pc == 0x39CD84u) {
        ctx->pc = 0x39CD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CD80u;
        // 0x39cd84: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CD88u;
        goto label_39cd88;
    }
    ctx->pc = 0x39CD80u;
    {
        const bool branch_taken_0x39cd80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x39cd80) {
            ctx->pc = 0x39CD84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39CD80u;
            // 0x39cd84: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39CDA4u;
            goto label_39cda4;
        }
    }
    ctx->pc = 0x39CD88u;
label_39cd88:
    // 0x39cd88: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x39cd88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_39cd8c:
    // 0x39cd8c: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x39cd8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_39cd90:
    // 0x39cd90: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x39cd90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_39cd94:
    // 0x39cd94: 0x40f809  jalr        $v0
label_39cd98:
    if (ctx->pc == 0x39CD98u) {
        ctx->pc = 0x39CD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CD94u;
        // 0x39cd98: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CD9Cu;
        goto label_39cd9c;
    }
    ctx->pc = 0x39CD94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39CD9Cu);
        ctx->pc = 0x39CD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CD94u;
        // 0x39cd98: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39CD94u, 0x39CD9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39CD9Cu;
label_39cd9c:
    // 0x39cd9c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_39cda0:
    if (ctx->pc == 0x39CDA0u) {
        ctx->pc = 0x39CDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CD9Cu;
        // 0x39cda0: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CDA4u;
        goto label_39cda4;
    }
    ctx->pc = 0x39CD9Cu;
    {
        const bool branch_taken_0x39cd9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x39cd9c) {
            ctx->pc = 0x39CDA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39CD9Cu;
            // 0x39cda0: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39CDA4u;
            goto label_39cda4;
        }
    }
    ctx->pc = 0x39CDA4u;
label_39cda4:
    // 0x39cda4: 0xc0e9516  jal         func_3A5458
label_39cda8:
    if (ctx->pc == 0x39CDA8u) {
        ctx->pc = 0x39CDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CDA4u;
        // 0x39cda8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CDACu;
        goto label_39cdac;
    }
    ctx->pc = 0x39CDA4u;
    SET_GPR_U32(ctx, 31, 0x39CDACu);
    ctx->pc = 0x39CDA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CDA4u;
    // 0x39cda8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39CDA4u, 0x39CDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CDACu;
label_39cdac:
    // 0x39cdac: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x39cdacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_39cdb0:
    // 0x39cdb0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x39cdb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39cdb4:
    // 0x39cdb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39cdb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39cdb8:
    // 0x39cdb8: 0x3e00008  jr          $ra
label_39cdbc:
    if (ctx->pc == 0x39CDBCu) {
        ctx->pc = 0x39CDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CDB8u;
        // 0x39cdbc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CDC0u;
        goto label_39cdc0;
    }
    ctx->pc = 0x39CDB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39CDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CDB8u;
        // 0x39cdbc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39CDB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39CDC0u;
label_39cdc0:
    // 0x39cdc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39cdc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39cdc4:
    // 0x39cdc4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39cdc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39cdc8:
    // 0x39cdc8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_39cdcc:
    if (ctx->pc == 0x39CDCCu) {
        ctx->pc = 0x39CDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CDC8u;
        // 0x39cdcc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CDD0u;
        goto label_39cdd0;
    }
    ctx->pc = 0x39CDC8u;
    {
        const bool branch_taken_0x39cdc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39CDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CDC8u;
        // 0x39cdcc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39cdc8) {
            ctx->pc = 0x39CE0Cu;
            goto label_39ce0c;
        }
    }
    ctx->pc = 0x39CDD0u;
label_39cdd0:
    // 0x39cdd0: 0xc0e94b8  jal         func_3A52E0
label_39cdd4:
    if (ctx->pc == 0x39CDD4u) {
        ctx->pc = 0x39CDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CDD0u;
        // 0x39cdd4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CDD8u;
        goto label_39cdd8;
    }
    ctx->pc = 0x39CDD0u;
    SET_GPR_U32(ctx, 31, 0x39CDD8u);
    ctx->pc = 0x39CDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CDD0u;
    // 0x39cdd4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39CDD0u, 0x39CDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CDD8u;
label_39cdd8:
    // 0x39cdd8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39cdd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39cddc:
    // 0x39cddc: 0x8f823a68  lw          $v0, 0x3A68($gp)
    ctx->pc = 0x39cddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
label_39cde0:
    // 0x39cde0: 0xc0e1ca4  jal         func_387290
label_39cde4:
    if (ctx->pc == 0x39CDE4u) {
        ctx->pc = 0x39CDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CDE0u;
        // 0x39cde4: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CDE8u;
        goto label_39cde8;
    }
    ctx->pc = 0x39CDE0u;
    SET_GPR_U32(ctx, 31, 0x39CDE8u);
    ctx->pc = 0x39CDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CDE0u;
    // 0x39cde4: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387290u, 0x39CDE0u, 0x39CDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CDE8u;
label_39cde8:
    // 0x39cde8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39cde8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39cdec:
    // 0x39cdec: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x39cdecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_39cdf0:
    // 0x39cdf0: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x39cdf0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_39cdf4:
    // 0x39cdf4: 0xa0f809  jalr        $a1
label_39cdf8:
    if (ctx->pc == 0x39CDF8u) {
        ctx->pc = 0x39CDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CDF4u;
        // 0x39cdf8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CDFCu;
        goto label_39cdfc;
    }
    ctx->pc = 0x39CDF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39CDFCu);
        ctx->pc = 0x39CDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CDF4u;
        // 0x39cdf8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39CDF4u, 0x39CDFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39CDFCu;
label_39cdfc:
    // 0x39cdfc: 0xc0e9516  jal         func_3A5458
label_39ce00:
    if (ctx->pc == 0x39CE00u) {
        ctx->pc = 0x39CE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CDFCu;
        // 0x39ce00: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CE04u;
        goto label_39ce04;
    }
    ctx->pc = 0x39CDFCu;
    SET_GPR_U32(ctx, 31, 0x39CE04u);
    ctx->pc = 0x39CE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CDFCu;
    // 0x39ce00: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39CDFCu, 0x39CE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CE04u;
label_39ce04:
    // 0x39ce04: 0x10000004  b           . + 4 + (0x4 << 2)
label_39ce08:
    if (ctx->pc == 0x39CE08u) {
        ctx->pc = 0x39CE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CE04u;
        // 0x39ce08: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CE0Cu;
        goto label_39ce0c;
    }
    ctx->pc = 0x39CE04u;
    {
        const bool branch_taken_0x39ce04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39CE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CE04u;
        // 0x39ce08: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ce04) {
            ctx->pc = 0x39CE18u;
            goto label_39ce18;
        }
    }
    ctx->pc = 0x39CE0Cu;
label_39ce0c:
    // 0x39ce0c: 0xc0e94f0  jal         func_3A53C0
label_39ce10:
    if (ctx->pc == 0x39CE10u) {
        ctx->pc = 0x39CE14u;
        goto label_39ce14;
    }
    ctx->pc = 0x39CE0Cu;
    SET_GPR_U32(ctx, 31, 0x39CE14u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39CE0Cu, 0x39CE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CE14u;
label_39ce14:
    // 0x39ce14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39ce14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39ce18:
    // 0x39ce18: 0x3e00008  jr          $ra
label_39ce1c:
    if (ctx->pc == 0x39CE1Cu) {
        ctx->pc = 0x39CE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CE18u;
        // 0x39ce1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CE20u;
        goto label_39ce20;
    }
    ctx->pc = 0x39CE18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39CE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CE18u;
        // 0x39ce1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39CE18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39CE20u;
label_39ce20:
    // 0x39ce20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39ce20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39ce24:
    // 0x39ce24: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39ce24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39ce28:
    // 0x39ce28: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_39ce2c:
    if (ctx->pc == 0x39CE2Cu) {
        ctx->pc = 0x39CE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CE28u;
        // 0x39ce2c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CE30u;
        goto label_39ce30;
    }
    ctx->pc = 0x39CE28u;
    {
        const bool branch_taken_0x39ce28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39CE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CE28u;
        // 0x39ce2c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ce28) {
            ctx->pc = 0x39CE6Cu;
            goto label_39ce6c;
        }
    }
    ctx->pc = 0x39CE30u;
label_39ce30:
    // 0x39ce30: 0xc0e94b8  jal         func_3A52E0
label_39ce34:
    if (ctx->pc == 0x39CE34u) {
        ctx->pc = 0x39CE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CE30u;
        // 0x39ce34: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CE38u;
        goto label_39ce38;
    }
    ctx->pc = 0x39CE30u;
    SET_GPR_U32(ctx, 31, 0x39CE38u);
    ctx->pc = 0x39CE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CE30u;
    // 0x39ce34: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39CE30u, 0x39CE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CE38u;
label_39ce38:
    // 0x39ce38: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39ce38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39ce3c:
    // 0x39ce3c: 0x8f823a68  lw          $v0, 0x3A68($gp)
    ctx->pc = 0x39ce3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
label_39ce40:
    // 0x39ce40: 0xc0e1ca4  jal         func_387290
label_39ce44:
    if (ctx->pc == 0x39CE44u) {
        ctx->pc = 0x39CE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CE40u;
        // 0x39ce44: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CE48u;
        goto label_39ce48;
    }
    ctx->pc = 0x39CE40u;
    SET_GPR_U32(ctx, 31, 0x39CE48u);
    ctx->pc = 0x39CE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CE40u;
    // 0x39ce44: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387290u, 0x39CE40u, 0x39CE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CE48u;
label_39ce48:
    // 0x39ce48: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39ce48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39ce4c:
    // 0x39ce4c: 0x84640210  lh          $a0, 0x210($v1)
    ctx->pc = 0x39ce4cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 528)));
label_39ce50:
    // 0x39ce50: 0x8c650214  lw          $a1, 0x214($v1)
    ctx->pc = 0x39ce50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 532)));
label_39ce54:
    // 0x39ce54: 0xa0f809  jalr        $a1
label_39ce58:
    if (ctx->pc == 0x39CE58u) {
        ctx->pc = 0x39CE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CE54u;
        // 0x39ce58: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CE5Cu;
        goto label_39ce5c;
    }
    ctx->pc = 0x39CE54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39CE5Cu);
        ctx->pc = 0x39CE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CE54u;
        // 0x39ce58: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39CE54u, 0x39CE5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39CE5Cu;
label_39ce5c:
    // 0x39ce5c: 0xc0e9516  jal         func_3A5458
label_39ce60:
    if (ctx->pc == 0x39CE60u) {
        ctx->pc = 0x39CE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CE5Cu;
        // 0x39ce60: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CE64u;
        goto label_39ce64;
    }
    ctx->pc = 0x39CE5Cu;
    SET_GPR_U32(ctx, 31, 0x39CE64u);
    ctx->pc = 0x39CE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CE5Cu;
    // 0x39ce60: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39CE5Cu, 0x39CE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CE64u;
label_39ce64:
    // 0x39ce64: 0x10000004  b           . + 4 + (0x4 << 2)
label_39ce68:
    if (ctx->pc == 0x39CE68u) {
        ctx->pc = 0x39CE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CE64u;
        // 0x39ce68: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CE6Cu;
        goto label_39ce6c;
    }
    ctx->pc = 0x39CE64u;
    {
        const bool branch_taken_0x39ce64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39CE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CE64u;
        // 0x39ce68: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ce64) {
            ctx->pc = 0x39CE78u;
            goto label_39ce78;
        }
    }
    ctx->pc = 0x39CE6Cu;
label_39ce6c:
    // 0x39ce6c: 0xc0e94f0  jal         func_3A53C0
label_39ce70:
    if (ctx->pc == 0x39CE70u) {
        ctx->pc = 0x39CE74u;
        goto label_39ce74;
    }
    ctx->pc = 0x39CE6Cu;
    SET_GPR_U32(ctx, 31, 0x39CE74u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39CE6Cu, 0x39CE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CE74u;
label_39ce74:
    // 0x39ce74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39ce74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39ce78:
    // 0x39ce78: 0x3e00008  jr          $ra
label_39ce7c:
    if (ctx->pc == 0x39CE7Cu) {
        ctx->pc = 0x39CE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CE78u;
        // 0x39ce7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CE80u;
        goto label_39ce80;
    }
    ctx->pc = 0x39CE78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39CE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CE78u;
        // 0x39ce7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39CE78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39CE80u;
label_39ce80:
    // 0x39ce80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39ce80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39ce84:
    // 0x39ce84: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39ce84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39ce88:
    // 0x39ce88: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_39ce8c:
    if (ctx->pc == 0x39CE8Cu) {
        ctx->pc = 0x39CE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CE88u;
        // 0x39ce8c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CE90u;
        goto label_39ce90;
    }
    ctx->pc = 0x39CE88u;
    {
        const bool branch_taken_0x39ce88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39CE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CE88u;
        // 0x39ce8c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ce88) {
            ctx->pc = 0x39CECCu;
            goto label_39cecc;
        }
    }
    ctx->pc = 0x39CE90u;
label_39ce90:
    // 0x39ce90: 0xc0e94b8  jal         func_3A52E0
label_39ce94:
    if (ctx->pc == 0x39CE94u) {
        ctx->pc = 0x39CE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CE90u;
        // 0x39ce94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CE98u;
        goto label_39ce98;
    }
    ctx->pc = 0x39CE90u;
    SET_GPR_U32(ctx, 31, 0x39CE98u);
    ctx->pc = 0x39CE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CE90u;
    // 0x39ce94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39CE90u, 0x39CE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CE98u;
label_39ce98:
    // 0x39ce98: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39ce98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39ce9c:
    // 0x39ce9c: 0x8f823a68  lw          $v0, 0x3A68($gp)
    ctx->pc = 0x39ce9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
label_39cea0:
    // 0x39cea0: 0xc0e1ca4  jal         func_387290
label_39cea4:
    if (ctx->pc == 0x39CEA4u) {
        ctx->pc = 0x39CEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CEA0u;
        // 0x39cea4: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CEA8u;
        goto label_39cea8;
    }
    ctx->pc = 0x39CEA0u;
    SET_GPR_U32(ctx, 31, 0x39CEA8u);
    ctx->pc = 0x39CEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CEA0u;
    // 0x39cea4: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387290u, 0x39CEA0u, 0x39CEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CEA8u;
label_39cea8:
    // 0x39cea8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39cea8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39ceac:
    // 0x39ceac: 0x84640238  lh          $a0, 0x238($v1)
    ctx->pc = 0x39ceacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 568)));
label_39ceb0:
    // 0x39ceb0: 0x8c65023c  lw          $a1, 0x23C($v1)
    ctx->pc = 0x39ceb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 572)));
label_39ceb4:
    // 0x39ceb4: 0xa0f809  jalr        $a1
label_39ceb8:
    if (ctx->pc == 0x39CEB8u) {
        ctx->pc = 0x39CEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CEB4u;
        // 0x39ceb8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CEBCu;
        goto label_39cebc;
    }
    ctx->pc = 0x39CEB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39CEBCu);
        ctx->pc = 0x39CEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CEB4u;
        // 0x39ceb8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39CEB4u, 0x39CEBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39CEBCu;
label_39cebc:
    // 0x39cebc: 0xc0e9516  jal         func_3A5458
label_39cec0:
    if (ctx->pc == 0x39CEC0u) {
        ctx->pc = 0x39CEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CEBCu;
        // 0x39cec0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CEC4u;
        goto label_39cec4;
    }
    ctx->pc = 0x39CEBCu;
    SET_GPR_U32(ctx, 31, 0x39CEC4u);
    ctx->pc = 0x39CEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CEBCu;
    // 0x39cec0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39CEBCu, 0x39CEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CEC4u;
label_39cec4:
    // 0x39cec4: 0x10000004  b           . + 4 + (0x4 << 2)
label_39cec8:
    if (ctx->pc == 0x39CEC8u) {
        ctx->pc = 0x39CEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CEC4u;
        // 0x39cec8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CECCu;
        goto label_39cecc;
    }
    ctx->pc = 0x39CEC4u;
    {
        const bool branch_taken_0x39cec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39CEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CEC4u;
        // 0x39cec8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39cec4) {
            ctx->pc = 0x39CED8u;
            goto label_39ced8;
        }
    }
    ctx->pc = 0x39CECCu;
label_39cecc:
    // 0x39cecc: 0xc0e94f0  jal         func_3A53C0
label_39ced0:
    if (ctx->pc == 0x39CED0u) {
        ctx->pc = 0x39CED4u;
        goto label_39ced4;
    }
    ctx->pc = 0x39CECCu;
    SET_GPR_U32(ctx, 31, 0x39CED4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39CECCu, 0x39CED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CED4u;
label_39ced4:
    // 0x39ced4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39ced4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39ced8:
    // 0x39ced8: 0x3e00008  jr          $ra
label_39cedc:
    if (ctx->pc == 0x39CEDCu) {
        ctx->pc = 0x39CEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CED8u;
        // 0x39cedc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CEE0u;
        goto label_39cee0;
    }
    ctx->pc = 0x39CED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39CEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CED8u;
        // 0x39cedc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39CED8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39CEE0u;
label_39cee0:
    // 0x39cee0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39cee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39cee4:
    // 0x39cee4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39cee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39cee8:
    // 0x39cee8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_39ceec:
    if (ctx->pc == 0x39CEECu) {
        ctx->pc = 0x39CEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CEE8u;
        // 0x39ceec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CEF0u;
        goto label_39cef0;
    }
    ctx->pc = 0x39CEE8u;
    {
        const bool branch_taken_0x39cee8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39CEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CEE8u;
        // 0x39ceec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39cee8) {
            ctx->pc = 0x39CF2Cu;
            goto label_39cf2c;
        }
    }
    ctx->pc = 0x39CEF0u;
label_39cef0:
    // 0x39cef0: 0xc0e94b8  jal         func_3A52E0
label_39cef4:
    if (ctx->pc == 0x39CEF4u) {
        ctx->pc = 0x39CEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CEF0u;
        // 0x39cef4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CEF8u;
        goto label_39cef8;
    }
    ctx->pc = 0x39CEF0u;
    SET_GPR_U32(ctx, 31, 0x39CEF8u);
    ctx->pc = 0x39CEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CEF0u;
    // 0x39cef4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39CEF0u, 0x39CEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CEF8u;
label_39cef8:
    // 0x39cef8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39cef8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39cefc:
    // 0x39cefc: 0x8f823a68  lw          $v0, 0x3A68($gp)
    ctx->pc = 0x39cefcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
label_39cf00:
    // 0x39cf00: 0xc0e1ca4  jal         func_387290
label_39cf04:
    if (ctx->pc == 0x39CF04u) {
        ctx->pc = 0x39CF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CF00u;
        // 0x39cf04: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CF08u;
        goto label_39cf08;
    }
    ctx->pc = 0x39CF00u;
    SET_GPR_U32(ctx, 31, 0x39CF08u);
    ctx->pc = 0x39CF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CF00u;
    // 0x39cf04: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387290u, 0x39CF00u, 0x39CF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CF08u;
label_39cf08:
    // 0x39cf08: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39cf08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39cf0c:
    // 0x39cf0c: 0x846401f8  lh          $a0, 0x1F8($v1)
    ctx->pc = 0x39cf0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 504)));
label_39cf10:
    // 0x39cf10: 0x8c6501fc  lw          $a1, 0x1FC($v1)
    ctx->pc = 0x39cf10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 508)));
label_39cf14:
    // 0x39cf14: 0xa0f809  jalr        $a1
label_39cf18:
    if (ctx->pc == 0x39CF18u) {
        ctx->pc = 0x39CF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CF14u;
        // 0x39cf18: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CF1Cu;
        goto label_39cf1c;
    }
    ctx->pc = 0x39CF14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39CF1Cu);
        ctx->pc = 0x39CF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CF14u;
        // 0x39cf18: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39CF14u, 0x39CF1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39CF1Cu;
label_39cf1c:
    // 0x39cf1c: 0xc0e9516  jal         func_3A5458
label_39cf20:
    if (ctx->pc == 0x39CF20u) {
        ctx->pc = 0x39CF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CF1Cu;
        // 0x39cf20: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CF24u;
        goto label_39cf24;
    }
    ctx->pc = 0x39CF1Cu;
    SET_GPR_U32(ctx, 31, 0x39CF24u);
    ctx->pc = 0x39CF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CF1Cu;
    // 0x39cf20: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39CF1Cu, 0x39CF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CF24u;
label_39cf24:
    // 0x39cf24: 0x10000004  b           . + 4 + (0x4 << 2)
label_39cf28:
    if (ctx->pc == 0x39CF28u) {
        ctx->pc = 0x39CF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CF24u;
        // 0x39cf28: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CF2Cu;
        goto label_39cf2c;
    }
    ctx->pc = 0x39CF24u;
    {
        const bool branch_taken_0x39cf24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39CF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CF24u;
        // 0x39cf28: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39cf24) {
            ctx->pc = 0x39CF38u;
            goto label_39cf38;
        }
    }
    ctx->pc = 0x39CF2Cu;
label_39cf2c:
    // 0x39cf2c: 0xc0e94f0  jal         func_3A53C0
label_39cf30:
    if (ctx->pc == 0x39CF30u) {
        ctx->pc = 0x39CF34u;
        goto label_39cf34;
    }
    ctx->pc = 0x39CF2Cu;
    SET_GPR_U32(ctx, 31, 0x39CF34u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39CF2Cu, 0x39CF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CF34u;
label_39cf34:
    // 0x39cf34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39cf34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39cf38:
    // 0x39cf38: 0x3e00008  jr          $ra
label_39cf3c:
    if (ctx->pc == 0x39CF3Cu) {
        ctx->pc = 0x39CF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CF38u;
        // 0x39cf3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CF40u;
        goto label_39cf40;
    }
    ctx->pc = 0x39CF38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39CF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CF38u;
        // 0x39cf3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39CF38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39CF40u;
label_39cf40:
    // 0x39cf40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39cf40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39cf44:
    // 0x39cf44: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39cf44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39cf48:
    // 0x39cf48: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_39cf4c:
    if (ctx->pc == 0x39CF4Cu) {
        ctx->pc = 0x39CF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CF48u;
        // 0x39cf4c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CF50u;
        goto label_39cf50;
    }
    ctx->pc = 0x39CF48u;
    {
        const bool branch_taken_0x39cf48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39CF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CF48u;
        // 0x39cf4c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39cf48) {
            ctx->pc = 0x39CF8Cu;
            goto label_39cf8c;
        }
    }
    ctx->pc = 0x39CF50u;
label_39cf50:
    // 0x39cf50: 0xc0e94b8  jal         func_3A52E0
label_39cf54:
    if (ctx->pc == 0x39CF54u) {
        ctx->pc = 0x39CF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CF50u;
        // 0x39cf54: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CF58u;
        goto label_39cf58;
    }
    ctx->pc = 0x39CF50u;
    SET_GPR_U32(ctx, 31, 0x39CF58u);
    ctx->pc = 0x39CF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CF50u;
    // 0x39cf54: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39CF50u, 0x39CF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CF58u;
label_39cf58:
    // 0x39cf58: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39cf58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39cf5c:
    // 0x39cf5c: 0x8f823a68  lw          $v0, 0x3A68($gp)
    ctx->pc = 0x39cf5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
label_39cf60:
    // 0x39cf60: 0xc0e1ca4  jal         func_387290
label_39cf64:
    if (ctx->pc == 0x39CF64u) {
        ctx->pc = 0x39CF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CF60u;
        // 0x39cf64: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CF68u;
        goto label_39cf68;
    }
    ctx->pc = 0x39CF60u;
    SET_GPR_U32(ctx, 31, 0x39CF68u);
    ctx->pc = 0x39CF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CF60u;
    // 0x39cf64: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387290u, 0x39CF60u, 0x39CF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CF68u;
label_39cf68:
    // 0x39cf68: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39cf68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39cf6c:
    // 0x39cf6c: 0x84640218  lh          $a0, 0x218($v1)
    ctx->pc = 0x39cf6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 536)));
label_39cf70:
    // 0x39cf70: 0x8c65021c  lw          $a1, 0x21C($v1)
    ctx->pc = 0x39cf70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 540)));
label_39cf74:
    // 0x39cf74: 0xa0f809  jalr        $a1
label_39cf78:
    if (ctx->pc == 0x39CF78u) {
        ctx->pc = 0x39CF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CF74u;
        // 0x39cf78: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CF7Cu;
        goto label_39cf7c;
    }
    ctx->pc = 0x39CF74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39CF7Cu);
        ctx->pc = 0x39CF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CF74u;
        // 0x39cf78: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39CF74u, 0x39CF7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39CF7Cu;
label_39cf7c:
    // 0x39cf7c: 0xc0e9516  jal         func_3A5458
label_39cf80:
    if (ctx->pc == 0x39CF80u) {
        ctx->pc = 0x39CF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CF7Cu;
        // 0x39cf80: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CF84u;
        goto label_39cf84;
    }
    ctx->pc = 0x39CF7Cu;
    SET_GPR_U32(ctx, 31, 0x39CF84u);
    ctx->pc = 0x39CF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CF7Cu;
    // 0x39cf80: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39CF7Cu, 0x39CF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CF84u;
label_39cf84:
    // 0x39cf84: 0x10000004  b           . + 4 + (0x4 << 2)
label_39cf88:
    if (ctx->pc == 0x39CF88u) {
        ctx->pc = 0x39CF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CF84u;
        // 0x39cf88: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CF8Cu;
        goto label_39cf8c;
    }
    ctx->pc = 0x39CF84u;
    {
        const bool branch_taken_0x39cf84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39CF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CF84u;
        // 0x39cf88: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39cf84) {
            ctx->pc = 0x39CF98u;
            goto label_39cf98;
        }
    }
    ctx->pc = 0x39CF8Cu;
label_39cf8c:
    // 0x39cf8c: 0xc0e94f0  jal         func_3A53C0
label_39cf90:
    if (ctx->pc == 0x39CF90u) {
        ctx->pc = 0x39CF94u;
        goto label_39cf94;
    }
    ctx->pc = 0x39CF8Cu;
    SET_GPR_U32(ctx, 31, 0x39CF94u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39CF8Cu, 0x39CF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CF94u;
label_39cf94:
    // 0x39cf94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39cf94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39cf98:
    // 0x39cf98: 0x3e00008  jr          $ra
label_39cf9c:
    if (ctx->pc == 0x39CF9Cu) {
        ctx->pc = 0x39CF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CF98u;
        // 0x39cf9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CFA0u;
        goto label_39cfa0;
    }
    ctx->pc = 0x39CF98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39CF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CF98u;
        // 0x39cf9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39CF98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39CFA0u;
label_39cfa0:
    // 0x39cfa0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39cfa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39cfa4:
    // 0x39cfa4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39cfa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39cfa8:
    // 0x39cfa8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_39cfac:
    if (ctx->pc == 0x39CFACu) {
        ctx->pc = 0x39CFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CFA8u;
        // 0x39cfac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CFB0u;
        goto label_39cfb0;
    }
    ctx->pc = 0x39CFA8u;
    {
        const bool branch_taken_0x39cfa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39CFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CFA8u;
        // 0x39cfac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39cfa8) {
            ctx->pc = 0x39CFECu;
            goto label_39cfec;
        }
    }
    ctx->pc = 0x39CFB0u;
label_39cfb0:
    // 0x39cfb0: 0xc0e94b8  jal         func_3A52E0
label_39cfb4:
    if (ctx->pc == 0x39CFB4u) {
        ctx->pc = 0x39CFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CFB0u;
        // 0x39cfb4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CFB8u;
        goto label_39cfb8;
    }
    ctx->pc = 0x39CFB0u;
    SET_GPR_U32(ctx, 31, 0x39CFB8u);
    ctx->pc = 0x39CFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CFB0u;
    // 0x39cfb4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39CFB0u, 0x39CFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CFB8u;
label_39cfb8:
    // 0x39cfb8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39cfb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39cfbc:
    // 0x39cfbc: 0x8f823a68  lw          $v0, 0x3A68($gp)
    ctx->pc = 0x39cfbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
label_39cfc0:
    // 0x39cfc0: 0xc0e1ca4  jal         func_387290
label_39cfc4:
    if (ctx->pc == 0x39CFC4u) {
        ctx->pc = 0x39CFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CFC0u;
        // 0x39cfc4: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CFC8u;
        goto label_39cfc8;
    }
    ctx->pc = 0x39CFC0u;
    SET_GPR_U32(ctx, 31, 0x39CFC8u);
    ctx->pc = 0x39CFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CFC0u;
    // 0x39cfc4: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387290u, 0x39CFC0u, 0x39CFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CFC8u;
label_39cfc8:
    // 0x39cfc8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39cfc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39cfcc:
    // 0x39cfcc: 0x84640200  lh          $a0, 0x200($v1)
    ctx->pc = 0x39cfccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 512)));
label_39cfd0:
    // 0x39cfd0: 0x8c650204  lw          $a1, 0x204($v1)
    ctx->pc = 0x39cfd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 516)));
label_39cfd4:
    // 0x39cfd4: 0xa0f809  jalr        $a1
label_39cfd8:
    if (ctx->pc == 0x39CFD8u) {
        ctx->pc = 0x39CFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CFD4u;
        // 0x39cfd8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CFDCu;
        goto label_39cfdc;
    }
    ctx->pc = 0x39CFD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39CFDCu);
        ctx->pc = 0x39CFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CFD4u;
        // 0x39cfd8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39CFD4u, 0x39CFDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39CFDCu;
label_39cfdc:
    // 0x39cfdc: 0xc0e9516  jal         func_3A5458
label_39cfe0:
    if (ctx->pc == 0x39CFE0u) {
        ctx->pc = 0x39CFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CFDCu;
        // 0x39cfe0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CFE4u;
        goto label_39cfe4;
    }
    ctx->pc = 0x39CFDCu;
    SET_GPR_U32(ctx, 31, 0x39CFE4u);
    ctx->pc = 0x39CFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CFDCu;
    // 0x39cfe0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39CFDCu, 0x39CFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CFE4u;
label_39cfe4:
    // 0x39cfe4: 0x10000004  b           . + 4 + (0x4 << 2)
label_39cfe8:
    if (ctx->pc == 0x39CFE8u) {
        ctx->pc = 0x39CFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CFE4u;
        // 0x39cfe8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CFECu;
        goto label_39cfec;
    }
    ctx->pc = 0x39CFE4u;
    {
        const bool branch_taken_0x39cfe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39CFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CFE4u;
        // 0x39cfe8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39cfe4) {
            ctx->pc = 0x39CFF8u;
            goto label_39cff8;
        }
    }
    ctx->pc = 0x39CFECu;
label_39cfec:
    // 0x39cfec: 0xc0e94f0  jal         func_3A53C0
label_39cff0:
    if (ctx->pc == 0x39CFF0u) {
        ctx->pc = 0x39CFF4u;
        goto label_39cff4;
    }
    ctx->pc = 0x39CFECu;
    SET_GPR_U32(ctx, 31, 0x39CFF4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39CFECu, 0x39CFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CFF4u;
label_39cff4:
    // 0x39cff4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39cff4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39cff8:
    // 0x39cff8: 0x3e00008  jr          $ra
label_39cffc:
    if (ctx->pc == 0x39CFFCu) {
        ctx->pc = 0x39CFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CFF8u;
        // 0x39cffc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D000u;
        goto label_39d000;
    }
    ctx->pc = 0x39CFF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39CFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CFF8u;
        // 0x39cffc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39CFF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39D000u;
label_39d000:
    // 0x39d000: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39d000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39d004:
    // 0x39d004: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39d004u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39d008:
    // 0x39d008: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_39d00c:
    if (ctx->pc == 0x39D00Cu) {
        ctx->pc = 0x39D00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D008u;
        // 0x39d00c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D010u;
        goto label_39d010;
    }
    ctx->pc = 0x39D008u;
    {
        const bool branch_taken_0x39d008 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D008u;
        // 0x39d00c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d008) {
            ctx->pc = 0x39D04Cu;
            goto label_39d04c;
        }
    }
    ctx->pc = 0x39D010u;
label_39d010:
    // 0x39d010: 0xc0e94b8  jal         func_3A52E0
label_39d014:
    if (ctx->pc == 0x39D014u) {
        ctx->pc = 0x39D014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D010u;
        // 0x39d014: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D018u;
        goto label_39d018;
    }
    ctx->pc = 0x39D010u;
    SET_GPR_U32(ctx, 31, 0x39D018u);
    ctx->pc = 0x39D014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D010u;
    // 0x39d014: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39D010u, 0x39D018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D018u;
label_39d018:
    // 0x39d018: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39d018u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39d01c:
    // 0x39d01c: 0x8f823a68  lw          $v0, 0x3A68($gp)
    ctx->pc = 0x39d01cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
label_39d020:
    // 0x39d020: 0xc0e1ca4  jal         func_387290
label_39d024:
    if (ctx->pc == 0x39D024u) {
        ctx->pc = 0x39D024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D020u;
        // 0x39d024: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D028u;
        goto label_39d028;
    }
    ctx->pc = 0x39D020u;
    SET_GPR_U32(ctx, 31, 0x39D028u);
    ctx->pc = 0x39D024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D020u;
    // 0x39d024: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387290u, 0x39D020u, 0x39D028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D028u;
label_39d028:
    // 0x39d028: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39d028u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39d02c:
    // 0x39d02c: 0x84640228  lh          $a0, 0x228($v1)
    ctx->pc = 0x39d02cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 552)));
label_39d030:
    // 0x39d030: 0x8c65022c  lw          $a1, 0x22C($v1)
    ctx->pc = 0x39d030u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 556)));
label_39d034:
    // 0x39d034: 0xa0f809  jalr        $a1
label_39d038:
    if (ctx->pc == 0x39D038u) {
        ctx->pc = 0x39D038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D034u;
        // 0x39d038: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D03Cu;
        goto label_39d03c;
    }
    ctx->pc = 0x39D034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39D03Cu);
        ctx->pc = 0x39D038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D034u;
        // 0x39d038: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D034u, 0x39D03Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39D03Cu;
label_39d03c:
    // 0x39d03c: 0xc0e9516  jal         func_3A5458
label_39d040:
    if (ctx->pc == 0x39D040u) {
        ctx->pc = 0x39D040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D03Cu;
        // 0x39d040: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D044u;
        goto label_39d044;
    }
    ctx->pc = 0x39D03Cu;
    SET_GPR_U32(ctx, 31, 0x39D044u);
    ctx->pc = 0x39D040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D03Cu;
    // 0x39d040: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39D03Cu, 0x39D044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D044u;
label_39d044:
    // 0x39d044: 0x10000004  b           . + 4 + (0x4 << 2)
label_39d048:
    if (ctx->pc == 0x39D048u) {
        ctx->pc = 0x39D048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D044u;
        // 0x39d048: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D04Cu;
        goto label_39d04c;
    }
    ctx->pc = 0x39D044u;
    {
        const bool branch_taken_0x39d044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D044u;
        // 0x39d048: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d044) {
            ctx->pc = 0x39D058u;
            goto label_39d058;
        }
    }
    ctx->pc = 0x39D04Cu;
label_39d04c:
    // 0x39d04c: 0xc0e94f0  jal         func_3A53C0
label_39d050:
    if (ctx->pc == 0x39D050u) {
        ctx->pc = 0x39D054u;
        goto label_39d054;
    }
    ctx->pc = 0x39D04Cu;
    SET_GPR_U32(ctx, 31, 0x39D054u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39D04Cu, 0x39D054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D054u;
label_39d054:
    // 0x39d054: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39d054u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39d058:
    // 0x39d058: 0x3e00008  jr          $ra
label_39d05c:
    if (ctx->pc == 0x39D05Cu) {
        ctx->pc = 0x39D05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D058u;
        // 0x39d05c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D060u;
        goto label_39d060;
    }
    ctx->pc = 0x39D058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39D05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D058u;
        // 0x39d05c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39D060u;
label_39d060:
    // 0x39d060: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39d060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39d064:
    // 0x39d064: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39d064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39d068:
    // 0x39d068: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_39d06c:
    if (ctx->pc == 0x39D06Cu) {
        ctx->pc = 0x39D06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D068u;
        // 0x39d06c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D070u;
        goto label_39d070;
    }
    ctx->pc = 0x39D068u;
    {
        const bool branch_taken_0x39d068 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D068u;
        // 0x39d06c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d068) {
            ctx->pc = 0x39D0ACu;
            goto label_39d0ac;
        }
    }
    ctx->pc = 0x39D070u;
label_39d070:
    // 0x39d070: 0xc0e94b8  jal         func_3A52E0
label_39d074:
    if (ctx->pc == 0x39D074u) {
        ctx->pc = 0x39D074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D070u;
        // 0x39d074: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D078u;
        goto label_39d078;
    }
    ctx->pc = 0x39D070u;
    SET_GPR_U32(ctx, 31, 0x39D078u);
    ctx->pc = 0x39D074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D070u;
    // 0x39d074: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39D070u, 0x39D078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D078u;
label_39d078:
    // 0x39d078: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39d078u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39d07c:
    // 0x39d07c: 0x8f823a68  lw          $v0, 0x3A68($gp)
    ctx->pc = 0x39d07cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
label_39d080:
    // 0x39d080: 0xc0e1ca4  jal         func_387290
label_39d084:
    if (ctx->pc == 0x39D084u) {
        ctx->pc = 0x39D084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D080u;
        // 0x39d084: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D088u;
        goto label_39d088;
    }
    ctx->pc = 0x39D080u;
    SET_GPR_U32(ctx, 31, 0x39D088u);
    ctx->pc = 0x39D084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D080u;
    // 0x39d084: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387290u, 0x39D080u, 0x39D088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D088u;
label_39d088:
    // 0x39d088: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39d088u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39d08c:
    // 0x39d08c: 0x84640208  lh          $a0, 0x208($v1)
    ctx->pc = 0x39d08cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 520)));
label_39d090:
    // 0x39d090: 0x8c65020c  lw          $a1, 0x20C($v1)
    ctx->pc = 0x39d090u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 524)));
label_39d094:
    // 0x39d094: 0xa0f809  jalr        $a1
label_39d098:
    if (ctx->pc == 0x39D098u) {
        ctx->pc = 0x39D098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D094u;
        // 0x39d098: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D09Cu;
        goto label_39d09c;
    }
    ctx->pc = 0x39D094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39D09Cu);
        ctx->pc = 0x39D098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D094u;
        // 0x39d098: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D094u, 0x39D09Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39D09Cu;
label_39d09c:
    // 0x39d09c: 0xc0e9516  jal         func_3A5458
label_39d0a0:
    if (ctx->pc == 0x39D0A0u) {
        ctx->pc = 0x39D0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D09Cu;
        // 0x39d0a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D0A4u;
        goto label_39d0a4;
    }
    ctx->pc = 0x39D09Cu;
    SET_GPR_U32(ctx, 31, 0x39D0A4u);
    ctx->pc = 0x39D0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D09Cu;
    // 0x39d0a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39D09Cu, 0x39D0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D0A4u;
label_39d0a4:
    // 0x39d0a4: 0x10000004  b           . + 4 + (0x4 << 2)
label_39d0a8:
    if (ctx->pc == 0x39D0A8u) {
        ctx->pc = 0x39D0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D0A4u;
        // 0x39d0a8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D0ACu;
        goto label_39d0ac;
    }
    ctx->pc = 0x39D0A4u;
    {
        const bool branch_taken_0x39d0a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D0A4u;
        // 0x39d0a8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d0a4) {
            ctx->pc = 0x39D0B8u;
            goto label_39d0b8;
        }
    }
    ctx->pc = 0x39D0ACu;
label_39d0ac:
    // 0x39d0ac: 0xc0e94f0  jal         func_3A53C0
label_39d0b0:
    if (ctx->pc == 0x39D0B0u) {
        ctx->pc = 0x39D0B4u;
        goto label_39d0b4;
    }
    ctx->pc = 0x39D0ACu;
    SET_GPR_U32(ctx, 31, 0x39D0B4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39D0ACu, 0x39D0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D0B4u;
label_39d0b4:
    // 0x39d0b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39d0b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39d0b8:
    // 0x39d0b8: 0x3e00008  jr          $ra
label_39d0bc:
    if (ctx->pc == 0x39D0BCu) {
        ctx->pc = 0x39D0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D0B8u;
        // 0x39d0bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D0C0u;
        goto label_39d0c0;
    }
    ctx->pc = 0x39D0B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39D0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D0B8u;
        // 0x39d0bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D0B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39D0C0u;
label_39d0c0:
    // 0x39d0c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39d0c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39d0c4:
    // 0x39d0c4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39d0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39d0c8:
    // 0x39d0c8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_39d0cc:
    if (ctx->pc == 0x39D0CCu) {
        ctx->pc = 0x39D0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D0C8u;
        // 0x39d0cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D0D0u;
        goto label_39d0d0;
    }
    ctx->pc = 0x39D0C8u;
    {
        const bool branch_taken_0x39d0c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D0C8u;
        // 0x39d0cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d0c8) {
            ctx->pc = 0x39D10Cu;
            goto label_39d10c;
        }
    }
    ctx->pc = 0x39D0D0u;
label_39d0d0:
    // 0x39d0d0: 0xc0e94b8  jal         func_3A52E0
label_39d0d4:
    if (ctx->pc == 0x39D0D4u) {
        ctx->pc = 0x39D0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D0D0u;
        // 0x39d0d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D0D8u;
        goto label_39d0d8;
    }
    ctx->pc = 0x39D0D0u;
    SET_GPR_U32(ctx, 31, 0x39D0D8u);
    ctx->pc = 0x39D0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D0D0u;
    // 0x39d0d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39D0D0u, 0x39D0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D0D8u;
label_39d0d8:
    // 0x39d0d8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39d0d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39d0dc:
    // 0x39d0dc: 0x8f823a68  lw          $v0, 0x3A68($gp)
    ctx->pc = 0x39d0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
label_39d0e0:
    // 0x39d0e0: 0xc0e1ca4  jal         func_387290
label_39d0e4:
    if (ctx->pc == 0x39D0E4u) {
        ctx->pc = 0x39D0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D0E0u;
        // 0x39d0e4: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D0E8u;
        goto label_39d0e8;
    }
    ctx->pc = 0x39D0E0u;
    SET_GPR_U32(ctx, 31, 0x39D0E8u);
    ctx->pc = 0x39D0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D0E0u;
    // 0x39d0e4: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387290u, 0x39D0E0u, 0x39D0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D0E8u;
label_39d0e8:
    // 0x39d0e8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39d0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39d0ec:
    // 0x39d0ec: 0x846401e0  lh          $a0, 0x1E0($v1)
    ctx->pc = 0x39d0ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 480)));
label_39d0f0:
    // 0x39d0f0: 0x8c6501e4  lw          $a1, 0x1E4($v1)
    ctx->pc = 0x39d0f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 484)));
label_39d0f4:
    // 0x39d0f4: 0xa0f809  jalr        $a1
label_39d0f8:
    if (ctx->pc == 0x39D0F8u) {
        ctx->pc = 0x39D0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D0F4u;
        // 0x39d0f8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D0FCu;
        goto label_39d0fc;
    }
    ctx->pc = 0x39D0F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39D0FCu);
        ctx->pc = 0x39D0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D0F4u;
        // 0x39d0f8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D0F4u, 0x39D0FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39D0FCu;
label_39d0fc:
    // 0x39d0fc: 0xc0e9516  jal         func_3A5458
label_39d100:
    if (ctx->pc == 0x39D100u) {
        ctx->pc = 0x39D100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D0FCu;
        // 0x39d100: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D104u;
        goto label_39d104;
    }
    ctx->pc = 0x39D0FCu;
    SET_GPR_U32(ctx, 31, 0x39D104u);
    ctx->pc = 0x39D100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D0FCu;
    // 0x39d100: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39D0FCu, 0x39D104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D104u;
label_39d104:
    // 0x39d104: 0x10000004  b           . + 4 + (0x4 << 2)
label_39d108:
    if (ctx->pc == 0x39D108u) {
        ctx->pc = 0x39D108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D104u;
        // 0x39d108: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D10Cu;
        goto label_39d10c;
    }
    ctx->pc = 0x39D104u;
    {
        const bool branch_taken_0x39d104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D104u;
        // 0x39d108: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d104) {
            ctx->pc = 0x39D118u;
            goto label_39d118;
        }
    }
    ctx->pc = 0x39D10Cu;
label_39d10c:
    // 0x39d10c: 0xc0e94f0  jal         func_3A53C0
label_39d110:
    if (ctx->pc == 0x39D110u) {
        ctx->pc = 0x39D114u;
        goto label_39d114;
    }
    ctx->pc = 0x39D10Cu;
    SET_GPR_U32(ctx, 31, 0x39D114u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39D10Cu, 0x39D114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D114u;
label_39d114:
    // 0x39d114: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39d114u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39d118:
    // 0x39d118: 0x3e00008  jr          $ra
label_39d11c:
    if (ctx->pc == 0x39D11Cu) {
        ctx->pc = 0x39D11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D118u;
        // 0x39d11c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D120u;
        goto label_39d120;
    }
    ctx->pc = 0x39D118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39D11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D118u;
        // 0x39d11c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39D120u;
label_39d120:
    // 0x39d120: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39d120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39d124:
    // 0x39d124: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39d124u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39d128:
    // 0x39d128: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_39d12c:
    if (ctx->pc == 0x39D12Cu) {
        ctx->pc = 0x39D12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D128u;
        // 0x39d12c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D130u;
        goto label_39d130;
    }
    ctx->pc = 0x39D128u;
    {
        const bool branch_taken_0x39d128 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D128u;
        // 0x39d12c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d128) {
            ctx->pc = 0x39D16Cu;
            goto label_39d16c;
        }
    }
    ctx->pc = 0x39D130u;
label_39d130:
    // 0x39d130: 0xc0e94b8  jal         func_3A52E0
label_39d134:
    if (ctx->pc == 0x39D134u) {
        ctx->pc = 0x39D134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D130u;
        // 0x39d134: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D138u;
        goto label_39d138;
    }
    ctx->pc = 0x39D130u;
    SET_GPR_U32(ctx, 31, 0x39D138u);
    ctx->pc = 0x39D134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D130u;
    // 0x39d134: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39D130u, 0x39D138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D138u;
label_39d138:
    // 0x39d138: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39d138u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39d13c:
    // 0x39d13c: 0x8f823a68  lw          $v0, 0x3A68($gp)
    ctx->pc = 0x39d13cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
label_39d140:
    // 0x39d140: 0xc0e1ca4  jal         func_387290
label_39d144:
    if (ctx->pc == 0x39D144u) {
        ctx->pc = 0x39D144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D140u;
        // 0x39d144: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D148u;
        goto label_39d148;
    }
    ctx->pc = 0x39D140u;
    SET_GPR_U32(ctx, 31, 0x39D148u);
    ctx->pc = 0x39D144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D140u;
    // 0x39d144: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387290u, 0x39D140u, 0x39D148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D148u;
label_39d148:
    // 0x39d148: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39d148u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39d14c:
    // 0x39d14c: 0x846401c0  lh          $a0, 0x1C0($v1)
    ctx->pc = 0x39d14cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 448)));
label_39d150:
    // 0x39d150: 0x8c6501c4  lw          $a1, 0x1C4($v1)
    ctx->pc = 0x39d150u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 452)));
label_39d154:
    // 0x39d154: 0xa0f809  jalr        $a1
label_39d158:
    if (ctx->pc == 0x39D158u) {
        ctx->pc = 0x39D158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D154u;
        // 0x39d158: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D15Cu;
        goto label_39d15c;
    }
    ctx->pc = 0x39D154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39D15Cu);
        ctx->pc = 0x39D158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D154u;
        // 0x39d158: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D154u, 0x39D15Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39D15Cu;
label_39d15c:
    // 0x39d15c: 0xc0e9506  jal         func_3A5418
label_39d160:
    if (ctx->pc == 0x39D160u) {
        ctx->pc = 0x39D160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D15Cu;
        // 0x39d160: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D164u;
        goto label_39d164;
    }
    ctx->pc = 0x39D15Cu;
    SET_GPR_U32(ctx, 31, 0x39D164u);
    ctx->pc = 0x39D160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D15Cu;
    // 0x39d160: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x39D15Cu, 0x39D164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D164u;
label_39d164:
    // 0x39d164: 0x10000004  b           . + 4 + (0x4 << 2)
label_39d168:
    if (ctx->pc == 0x39D168u) {
        ctx->pc = 0x39D168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D164u;
        // 0x39d168: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D16Cu;
        goto label_39d16c;
    }
    ctx->pc = 0x39D164u;
    {
        const bool branch_taken_0x39d164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D164u;
        // 0x39d168: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d164) {
            ctx->pc = 0x39D178u;
            goto label_39d178;
        }
    }
    ctx->pc = 0x39D16Cu;
label_39d16c:
    // 0x39d16c: 0xc0e94f0  jal         func_3A53C0
label_39d170:
    if (ctx->pc == 0x39D170u) {
        ctx->pc = 0x39D174u;
        goto label_39d174;
    }
    ctx->pc = 0x39D16Cu;
    SET_GPR_U32(ctx, 31, 0x39D174u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39D16Cu, 0x39D174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D174u;
label_39d174:
    // 0x39d174: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39d174u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39d178:
    // 0x39d178: 0x3e00008  jr          $ra
label_39d17c:
    if (ctx->pc == 0x39D17Cu) {
        ctx->pc = 0x39D17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D178u;
        // 0x39d17c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D180u;
        goto label_39d180;
    }
    ctx->pc = 0x39D178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39D17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D178u;
        // 0x39d17c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D178u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39D180u;
label_39d180:
    // 0x39d180: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39d180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39d184:
    // 0x39d184: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39d184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39d188:
    // 0x39d188: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_39d18c:
    if (ctx->pc == 0x39D18Cu) {
        ctx->pc = 0x39D18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D188u;
        // 0x39d18c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D190u;
        goto label_39d190;
    }
    ctx->pc = 0x39D188u;
    {
        const bool branch_taken_0x39d188 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D188u;
        // 0x39d18c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d188) {
            ctx->pc = 0x39D1ACu;
            goto label_39d1ac;
        }
    }
    ctx->pc = 0x39D190u;
label_39d190:
    // 0x39d190: 0x8f823a68  lw          $v0, 0x3A68($gp)
    ctx->pc = 0x39d190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
label_39d194:
    // 0x39d194: 0xc0e1c6c  jal         func_3871B0
label_39d198:
    if (ctx->pc == 0x39D198u) {
        ctx->pc = 0x39D198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D194u;
        // 0x39d198: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D19Cu;
        goto label_39d19c;
    }
    ctx->pc = 0x39D194u;
    SET_GPR_U32(ctx, 31, 0x39D19Cu);
    ctx->pc = 0x39D198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D194u;
    // 0x39d198: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3871B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3871B0u, 0x39D194u, 0x39D19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D19Cu;
label_39d19c:
    // 0x39d19c: 0xc0e9506  jal         func_3A5418
label_39d1a0:
    if (ctx->pc == 0x39D1A0u) {
        ctx->pc = 0x39D1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D19Cu;
        // 0x39d1a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D1A4u;
        goto label_39d1a4;
    }
    ctx->pc = 0x39D19Cu;
    SET_GPR_U32(ctx, 31, 0x39D1A4u);
    ctx->pc = 0x39D1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D19Cu;
    // 0x39d1a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x39D19Cu, 0x39D1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D1A4u;
label_39d1a4:
    // 0x39d1a4: 0x10000004  b           . + 4 + (0x4 << 2)
label_39d1a8:
    if (ctx->pc == 0x39D1A8u) {
        ctx->pc = 0x39D1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D1A4u;
        // 0x39d1a8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D1ACu;
        goto label_39d1ac;
    }
    ctx->pc = 0x39D1A4u;
    {
        const bool branch_taken_0x39d1a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D1A4u;
        // 0x39d1a8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d1a4) {
            ctx->pc = 0x39D1B8u;
            goto label_39d1b8;
        }
    }
    ctx->pc = 0x39D1ACu;
label_39d1ac:
    // 0x39d1ac: 0xc0e94f0  jal         func_3A53C0
label_39d1b0:
    if (ctx->pc == 0x39D1B0u) {
        ctx->pc = 0x39D1B4u;
        goto label_39d1b4;
    }
    ctx->pc = 0x39D1ACu;
    SET_GPR_U32(ctx, 31, 0x39D1B4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39D1ACu, 0x39D1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D1B4u;
label_39d1b4:
    // 0x39d1b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39d1b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39d1b8:
    // 0x39d1b8: 0x3e00008  jr          $ra
label_39d1bc:
    if (ctx->pc == 0x39D1BCu) {
        ctx->pc = 0x39D1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D1B8u;
        // 0x39d1bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D1C0u;
        goto label_39d1c0;
    }
    ctx->pc = 0x39D1B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39D1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D1B8u;
        // 0x39d1bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D1B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39D1C0u;
label_39d1c0:
    // 0x39d1c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x39d1c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_39d1c4:
    // 0x39d1c4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39d1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39d1c8:
    // 0x39d1c8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x39d1c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_39d1cc:
    // 0x39d1cc: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
label_39d1d0:
    if (ctx->pc == 0x39D1D0u) {
        ctx->pc = 0x39D1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D1CCu;
        // 0x39d1d0: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D1D4u;
        goto label_39d1d4;
    }
    ctx->pc = 0x39D1CCu;
    {
        const bool branch_taken_0x39d1cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D1CCu;
        // 0x39d1d0: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d1cc) {
            ctx->pc = 0x39D22Cu;
            goto label_39d22c;
        }
    }
    ctx->pc = 0x39D1D4u;
label_39d1d4:
    // 0x39d1d4: 0x8f903a68  lw          $s0, 0x3A68($gp)
    ctx->pc = 0x39d1d4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
label_39d1d8:
    // 0x39d1d8: 0xc0e94b8  jal         func_3A52E0
label_39d1dc:
    if (ctx->pc == 0x39D1DCu) {
        ctx->pc = 0x39D1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D1D8u;
        // 0x39d1dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D1E0u;
        goto label_39d1e0;
    }
    ctx->pc = 0x39D1D8u;
    SET_GPR_U32(ctx, 31, 0x39D1E0u);
    ctx->pc = 0x39D1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D1D8u;
    // 0x39d1dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39D1D8u, 0x39D1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D1E0u;
label_39d1e0:
    // 0x39d1e0: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x39d1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_39d1e4:
    // 0x39d1e4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39d1e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39d1e8:
    // 0x39d1e8: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x39d1e8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
label_39d1ec:
    // 0x39d1ec: 0xc0e1ca4  jal         func_387290
label_39d1f0:
    if (ctx->pc == 0x39D1F0u) {
        ctx->pc = 0x39D1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D1ECu;
        // 0x39d1f0: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D1F4u;
        goto label_39d1f4;
    }
    ctx->pc = 0x39D1ECu;
    SET_GPR_U32(ctx, 31, 0x39D1F4u);
    ctx->pc = 0x39D1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D1ECu;
    // 0x39d1f0: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387290u, 0x39D1ECu, 0x39D1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D1F4u;
label_39d1f4:
    // 0x39d1f4: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x39d1f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39d1f8:
    // 0x39d1f8: 0x8f862d9c  lw          $a2, 0x2D9C($gp)
    ctx->pc = 0x39d1f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 11676)));
label_39d1fc:
    // 0x39d1fc: 0x84e40070  lh          $a0, 0x70($a3)
    ctx->pc = 0x39d1fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 112)));
label_39d200:
    // 0x39d200: 0x8ce30074  lw          $v1, 0x74($a3)
    ctx->pc = 0x39d200u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 116)));
label_39d204:
    // 0x39d204: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x39d204u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_39d208:
    // 0x39d208: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x39d208u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_39d20c:
    // 0x39d20c: 0x60f809  jalr        $v1
label_39d210:
    if (ctx->pc == 0x39D210u) {
        ctx->pc = 0x39D210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D20Cu;
        // 0x39d210: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D214u;
        goto label_39d214;
    }
    ctx->pc = 0x39D20Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x39D214u);
        ctx->pc = 0x39D210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D20Cu;
        // 0x39d210: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D20Cu, 0x39D214u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39D214u;
label_39d214:
    // 0x39d214: 0xc0e9520  jal         func_3A5480
label_39d218:
    if (ctx->pc == 0x39D218u) {
        ctx->pc = 0x39D218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D214u;
        // 0x39d218: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D21Cu;
        goto label_39d21c;
    }
    ctx->pc = 0x39D214u;
    SET_GPR_U32(ctx, 31, 0x39D21Cu);
    ctx->pc = 0x39D218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D214u;
    // 0x39d218: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39D214u, 0x39D21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D21Cu;
label_39d21c:
    // 0x39d21c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x39d21cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39d220:
    // 0x39d220: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x39d220u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_39d224:
    // 0x39d224: 0x10000003  b           . + 4 + (0x3 << 2)
label_39d228:
    if (ctx->pc == 0x39D228u) {
        ctx->pc = 0x39D228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D224u;
        // 0x39d228: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D22Cu;
        goto label_39d22c;
    }
    ctx->pc = 0x39D224u;
    {
        const bool branch_taken_0x39d224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D224u;
        // 0x39d228: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d224) {
            ctx->pc = 0x39D234u;
            goto label_39d234;
        }
    }
    ctx->pc = 0x39D22Cu;
label_39d22c:
    // 0x39d22c: 0xc0e94f0  jal         func_3A53C0
label_39d230:
    if (ctx->pc == 0x39D230u) {
        ctx->pc = 0x39D234u;
        goto label_39d234;
    }
    ctx->pc = 0x39D22Cu;
    SET_GPR_U32(ctx, 31, 0x39D234u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39D22Cu, 0x39D234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D234u;
label_39d234:
    // 0x39d234: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x39d234u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_39d238:
    // 0x39d238: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x39d238u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_39d23c:
    // 0x39d23c: 0x3e00008  jr          $ra
label_39d240:
    if (ctx->pc == 0x39D240u) {
        ctx->pc = 0x39D240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D23Cu;
        // 0x39d240: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D244u;
        goto label_39d244;
    }
    ctx->pc = 0x39D23Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39D240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D23Cu;
        // 0x39d240: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D23Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39D244u;
label_39d244:
    // 0x39d244: 0x0  nop
    ctx->pc = 0x39d244u;
    // NOP
label_39d248:
    // 0x39d248: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39d248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39d24c:
    // 0x39d24c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39d24cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39d250:
    // 0x39d250: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_39d254:
    if (ctx->pc == 0x39D254u) {
        ctx->pc = 0x39D254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D250u;
        // 0x39d254: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D258u;
        goto label_39d258;
    }
    ctx->pc = 0x39D250u;
    {
        const bool branch_taken_0x39d250 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D250u;
        // 0x39d254: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d250) {
            ctx->pc = 0x39D294u;
            goto label_39d294;
        }
    }
    ctx->pc = 0x39D258u;
label_39d258:
    // 0x39d258: 0xc0e94b8  jal         func_3A52E0
label_39d25c:
    if (ctx->pc == 0x39D25Cu) {
        ctx->pc = 0x39D25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D258u;
        // 0x39d25c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D260u;
        goto label_39d260;
    }
    ctx->pc = 0x39D258u;
    SET_GPR_U32(ctx, 31, 0x39D260u);
    ctx->pc = 0x39D25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D258u;
    // 0x39d25c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39D258u, 0x39D260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D260u;
label_39d260:
    // 0x39d260: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39d260u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39d264:
    // 0x39d264: 0x8f823a68  lw          $v0, 0x3A68($gp)
    ctx->pc = 0x39d264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
label_39d268:
    // 0x39d268: 0xc0e1ca4  jal         func_387290
label_39d26c:
    if (ctx->pc == 0x39D26Cu) {
        ctx->pc = 0x39D26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D268u;
        // 0x39d26c: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D270u;
        goto label_39d270;
    }
    ctx->pc = 0x39D268u;
    SET_GPR_U32(ctx, 31, 0x39D270u);
    ctx->pc = 0x39D26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D268u;
    // 0x39d26c: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387290u, 0x39D268u, 0x39D270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D270u;
label_39d270:
    // 0x39d270: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39d270u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39d274:
    // 0x39d274: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x39d274u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_39d278:
    // 0x39d278: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x39d278u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_39d27c:
    // 0x39d27c: 0xa0f809  jalr        $a1
label_39d280:
    if (ctx->pc == 0x39D280u) {
        ctx->pc = 0x39D280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D27Cu;
        // 0x39d280: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D284u;
        goto label_39d284;
    }
    ctx->pc = 0x39D27Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39D284u);
        ctx->pc = 0x39D280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D27Cu;
        // 0x39d280: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D27Cu, 0x39D284u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39D284u;
label_39d284:
    // 0x39d284: 0xc0e9520  jal         func_3A5480
label_39d288:
    if (ctx->pc == 0x39D288u) {
        ctx->pc = 0x39D288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D284u;
        // 0x39d288: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D28Cu;
        goto label_39d28c;
    }
    ctx->pc = 0x39D284u;
    SET_GPR_U32(ctx, 31, 0x39D28Cu);
    ctx->pc = 0x39D288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D284u;
    // 0x39d288: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39D284u, 0x39D28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D28Cu;
label_39d28c:
    // 0x39d28c: 0x10000004  b           . + 4 + (0x4 << 2)
label_39d290:
    if (ctx->pc == 0x39D290u) {
        ctx->pc = 0x39D290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D28Cu;
        // 0x39d290: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D294u;
        goto label_39d294;
    }
    ctx->pc = 0x39D28Cu;
    {
        const bool branch_taken_0x39d28c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D28Cu;
        // 0x39d290: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d28c) {
            ctx->pc = 0x39D2A0u;
            goto label_39d2a0;
        }
    }
    ctx->pc = 0x39D294u;
label_39d294:
    // 0x39d294: 0xc0e94f0  jal         func_3A53C0
label_39d298:
    if (ctx->pc == 0x39D298u) {
        ctx->pc = 0x39D29Cu;
        goto label_39d29c;
    }
    ctx->pc = 0x39D294u;
    SET_GPR_U32(ctx, 31, 0x39D29Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39D294u, 0x39D29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D29Cu;
label_39d29c:
    // 0x39d29c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39d29cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39d2a0:
    // 0x39d2a0: 0x3e00008  jr          $ra
label_39d2a4:
    if (ctx->pc == 0x39D2A4u) {
        ctx->pc = 0x39D2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D2A0u;
        // 0x39d2a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D2A8u;
        goto label_39d2a8;
    }
    ctx->pc = 0x39D2A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39D2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D2A0u;
        // 0x39d2a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D2A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39D2A8u;
label_39d2a8:
    // 0x39d2a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39d2a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39d2ac:
    // 0x39d2ac: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39d2acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39d2b0:
    // 0x39d2b0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_39d2b4:
    if (ctx->pc == 0x39D2B4u) {
        ctx->pc = 0x39D2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D2B0u;
        // 0x39d2b4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D2B8u;
        goto label_39d2b8;
    }
    ctx->pc = 0x39D2B0u;
    {
        const bool branch_taken_0x39d2b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D2B0u;
        // 0x39d2b4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d2b0) {
            ctx->pc = 0x39D2D8u;
            goto label_39d2d8;
        }
    }
    ctx->pc = 0x39D2B8u;
label_39d2b8:
    // 0x39d2b8: 0xc0e94b8  jal         func_3A52E0
label_39d2bc:
    if (ctx->pc == 0x39D2BCu) {
        ctx->pc = 0x39D2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D2B8u;
        // 0x39d2bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D2C0u;
        goto label_39d2c0;
    }
    ctx->pc = 0x39D2B8u;
    SET_GPR_U32(ctx, 31, 0x39D2C0u);
    ctx->pc = 0x39D2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D2B8u;
    // 0x39d2bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39D2B8u, 0x39D2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D2C0u;
label_39d2c0:
    // 0x39d2c0: 0x8f853a68  lw          $a1, 0x3A68($gp)
    ctx->pc = 0x39d2c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
label_39d2c4:
    // 0x39d2c4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x39d2c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39d2c8:
    // 0x39d2c8: 0xc0e9dd2  jal         func_3A7748
label_39d2cc:
    if (ctx->pc == 0x39D2CCu) {
        ctx->pc = 0x39D2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D2C8u;
        // 0x39d2cc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D2D0u;
        goto label_39d2d0;
    }
    ctx->pc = 0x39D2C8u;
    SET_GPR_U32(ctx, 31, 0x39D2D0u);
    ctx->pc = 0x39D2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D2C8u;
    // 0x39d2cc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A7748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A7748u, 0x39D2C8u, 0x39D2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D2D0u;
label_39d2d0:
    // 0x39d2d0: 0x10000003  b           . + 4 + (0x3 << 2)
label_39d2d4:
    if (ctx->pc == 0x39D2D4u) {
        ctx->pc = 0x39D2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D2D0u;
        // 0x39d2d4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D2D8u;
        goto label_39d2d8;
    }
    ctx->pc = 0x39D2D0u;
    {
        const bool branch_taken_0x39d2d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D2D0u;
        // 0x39d2d4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d2d0) {
            ctx->pc = 0x39D2E0u;
            goto label_39d2e0;
        }
    }
    ctx->pc = 0x39D2D8u;
label_39d2d8:
    // 0x39d2d8: 0xc0e94f0  jal         func_3A53C0
label_39d2dc:
    if (ctx->pc == 0x39D2DCu) {
        ctx->pc = 0x39D2E0u;
        goto label_39d2e0;
    }
    ctx->pc = 0x39D2D8u;
    SET_GPR_U32(ctx, 31, 0x39D2E0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39D2D8u, 0x39D2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D2E0u;
label_39d2e0:
    // 0x39d2e0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x39d2e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_39d2e4:
    // 0x39d2e4: 0x3e00008  jr          $ra
label_39d2e8:
    if (ctx->pc == 0x39D2E8u) {
        ctx->pc = 0x39D2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D2E4u;
        // 0x39d2e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D2ECu;
        goto label_39d2ec;
    }
    ctx->pc = 0x39D2E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39D2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D2E4u;
        // 0x39d2e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D2E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39D2ECu;
label_39d2ec:
    // 0x39d2ec: 0x0  nop
    ctx->pc = 0x39d2ecu;
    // NOP
label_39d2f0:
    // 0x39d2f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39d2f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39d2f4:
    // 0x39d2f4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39d2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39d2f8:
    // 0x39d2f8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39d2f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39d2fc:
    // 0x39d2fc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_39d300:
    if (ctx->pc == 0x39D300u) {
        ctx->pc = 0x39D300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D2FCu;
        // 0x39d300: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D304u;
        goto label_39d304;
    }
    ctx->pc = 0x39D2FCu;
    {
        const bool branch_taken_0x39d2fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D2FCu;
        // 0x39d300: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d2fc) {
            ctx->pc = 0x39D328u;
            goto label_39d328;
        }
    }
    ctx->pc = 0x39D304u;
label_39d304:
    // 0x39d304: 0x8f903a68  lw          $s0, 0x3A68($gp)
    ctx->pc = 0x39d304u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
label_39d308:
    // 0x39d308: 0xc0e1c4c  jal         func_387130
label_39d30c:
    if (ctx->pc == 0x39D30Cu) {
        ctx->pc = 0x39D30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D308u;
        // 0x39d30c: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D310u;
        goto label_39d310;
    }
    ctx->pc = 0x39D308u;
    SET_GPR_U32(ctx, 31, 0x39D310u);
    ctx->pc = 0x39D30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D308u;
    // 0x39d30c: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387130u, 0x39D308u, 0x39D310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D310u;
label_39d310:
    // 0x39d310: 0xc0e1c74  jal         func_3871D0
label_39d314:
    if (ctx->pc == 0x39D314u) {
        ctx->pc = 0x39D314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D310u;
        // 0x39d314: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D318u;
        goto label_39d318;
    }
    ctx->pc = 0x39D310u;
    SET_GPR_U32(ctx, 31, 0x39D318u);
    ctx->pc = 0x39D314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D310u;
    // 0x39d314: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3871D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3871D0u, 0x39D310u, 0x39D318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D318u;
label_39d318:
    // 0x39d318: 0xc0e9520  jal         func_3A5480
label_39d31c:
    if (ctx->pc == 0x39D31Cu) {
        ctx->pc = 0x39D31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D318u;
        // 0x39d31c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D320u;
        goto label_39d320;
    }
    ctx->pc = 0x39D318u;
    SET_GPR_U32(ctx, 31, 0x39D320u);
    ctx->pc = 0x39D31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D318u;
    // 0x39d31c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39D318u, 0x39D320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D320u;
label_39d320:
    // 0x39d320: 0x10000004  b           . + 4 + (0x4 << 2)
label_39d324:
    if (ctx->pc == 0x39D324u) {
        ctx->pc = 0x39D324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D320u;
        // 0x39d324: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D328u;
        goto label_39d328;
    }
    ctx->pc = 0x39D320u;
    {
        const bool branch_taken_0x39d320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D320u;
        // 0x39d324: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d320) {
            ctx->pc = 0x39D334u;
            goto label_39d334;
        }
    }
    ctx->pc = 0x39D328u;
label_39d328:
    // 0x39d328: 0xc0e94f0  jal         func_3A53C0
label_39d32c:
    if (ctx->pc == 0x39D32Cu) {
        ctx->pc = 0x39D330u;
        goto label_39d330;
    }
    ctx->pc = 0x39D328u;
    SET_GPR_U32(ctx, 31, 0x39D330u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39D328u, 0x39D330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D330u;
label_39d330:
    // 0x39d330: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39d330u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39d334:
    // 0x39d334: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39d334u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39d338:
    // 0x39d338: 0x3e00008  jr          $ra
label_39d33c:
    if (ctx->pc == 0x39D33Cu) {
        ctx->pc = 0x39D33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D338u;
        // 0x39d33c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D340u;
        goto label_39d340;
    }
    ctx->pc = 0x39D338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39D33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D338u;
        // 0x39d33c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D338u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39D340u;
label_39d340:
    // 0x39d340: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39d340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39d344:
    // 0x39d344: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39d344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39d348:
    // 0x39d348: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39d348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39d34c:
    // 0x39d34c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_39d350:
    if (ctx->pc == 0x39D350u) {
        ctx->pc = 0x39D350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D34Cu;
        // 0x39d350: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D354u;
        goto label_39d354;
    }
    ctx->pc = 0x39D34Cu;
    {
        const bool branch_taken_0x39d34c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D34Cu;
        // 0x39d350: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d34c) {
            ctx->pc = 0x39D378u;
            goto label_39d378;
        }
    }
    ctx->pc = 0x39D354u;
label_39d354:
    // 0x39d354: 0x8f903a68  lw          $s0, 0x3A68($gp)
    ctx->pc = 0x39d354u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
label_39d358:
    // 0x39d358: 0xc0e1c34  jal         func_3870D0
label_39d35c:
    if (ctx->pc == 0x39D35Cu) {
        ctx->pc = 0x39D35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D358u;
        // 0x39d35c: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D360u;
        goto label_39d360;
    }
    ctx->pc = 0x39D358u;
    SET_GPR_U32(ctx, 31, 0x39D360u);
    ctx->pc = 0x39D35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D358u;
    // 0x39d35c: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3870D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3870D0u, 0x39D358u, 0x39D360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D360u;
label_39d360:
    // 0x39d360: 0xc0e1c74  jal         func_3871D0
label_39d364:
    if (ctx->pc == 0x39D364u) {
        ctx->pc = 0x39D364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D360u;
        // 0x39d364: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D368u;
        goto label_39d368;
    }
    ctx->pc = 0x39D360u;
    SET_GPR_U32(ctx, 31, 0x39D368u);
    ctx->pc = 0x39D364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D360u;
    // 0x39d364: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3871D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3871D0u, 0x39D360u, 0x39D368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D368u;
label_39d368:
    // 0x39d368: 0xc0e9520  jal         func_3A5480
label_39d36c:
    if (ctx->pc == 0x39D36Cu) {
        ctx->pc = 0x39D36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D368u;
        // 0x39d36c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D370u;
        goto label_39d370;
    }
    ctx->pc = 0x39D368u;
    SET_GPR_U32(ctx, 31, 0x39D370u);
    ctx->pc = 0x39D36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D368u;
    // 0x39d36c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39D368u, 0x39D370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D370u;
label_39d370:
    // 0x39d370: 0x10000004  b           . + 4 + (0x4 << 2)
label_39d374:
    if (ctx->pc == 0x39D374u) {
        ctx->pc = 0x39D374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D370u;
        // 0x39d374: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D378u;
        goto label_39d378;
    }
    ctx->pc = 0x39D370u;
    {
        const bool branch_taken_0x39d370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D370u;
        // 0x39d374: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d370) {
            ctx->pc = 0x39D384u;
            goto label_39d384;
        }
    }
    ctx->pc = 0x39D378u;
label_39d378:
    // 0x39d378: 0xc0e94f0  jal         func_3A53C0
label_39d37c:
    if (ctx->pc == 0x39D37Cu) {
        ctx->pc = 0x39D380u;
        goto label_39d380;
    }
    ctx->pc = 0x39D378u;
    SET_GPR_U32(ctx, 31, 0x39D380u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39D378u, 0x39D380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D380u;
label_39d380:
    // 0x39d380: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39d380u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39d384:
    // 0x39d384: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39d384u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39d388:
    // 0x39d388: 0x3e00008  jr          $ra
label_39d38c:
    if (ctx->pc == 0x39D38Cu) {
        ctx->pc = 0x39D38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D388u;
        // 0x39d38c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D390u;
        goto label_39d390;
    }
    ctx->pc = 0x39D388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39D38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D388u;
        // 0x39d38c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D388u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39D390u;
label_39d390:
    // 0x39d390: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39d390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39d394:
    // 0x39d394: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39d394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39d398:
    // 0x39d398: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_39d39c:
    if (ctx->pc == 0x39D39Cu) {
        ctx->pc = 0x39D39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D398u;
        // 0x39d39c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D3A0u;
        goto label_39d3a0;
    }
    ctx->pc = 0x39D398u;
    {
        const bool branch_taken_0x39d398 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D398u;
        // 0x39d39c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d398) {
            ctx->pc = 0x39D3BCu;
            goto label_39d3bc;
        }
    }
    ctx->pc = 0x39D3A0u;
label_39d3a0:
    // 0x39d3a0: 0x8f823a68  lw          $v0, 0x3A68($gp)
    ctx->pc = 0x39d3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
label_39d3a4:
    // 0x39d3a4: 0xc0e1c74  jal         func_3871D0
label_39d3a8:
    if (ctx->pc == 0x39D3A8u) {
        ctx->pc = 0x39D3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D3A4u;
        // 0x39d3a8: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D3ACu;
        goto label_39d3ac;
    }
    ctx->pc = 0x39D3A4u;
    SET_GPR_U32(ctx, 31, 0x39D3ACu);
    ctx->pc = 0x39D3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D3A4u;
    // 0x39d3a8: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3871D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3871D0u, 0x39D3A4u, 0x39D3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D3ACu;
label_39d3ac:
    // 0x39d3ac: 0xc0e9520  jal         func_3A5480
label_39d3b0:
    if (ctx->pc == 0x39D3B0u) {
        ctx->pc = 0x39D3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D3ACu;
        // 0x39d3b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D3B4u;
        goto label_39d3b4;
    }
    ctx->pc = 0x39D3ACu;
    SET_GPR_U32(ctx, 31, 0x39D3B4u);
    ctx->pc = 0x39D3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D3ACu;
    // 0x39d3b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39D3ACu, 0x39D3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D3B4u;
label_39d3b4:
    // 0x39d3b4: 0x10000004  b           . + 4 + (0x4 << 2)
label_39d3b8:
    if (ctx->pc == 0x39D3B8u) {
        ctx->pc = 0x39D3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D3B4u;
        // 0x39d3b8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D3BCu;
        goto label_39d3bc;
    }
    ctx->pc = 0x39D3B4u;
    {
        const bool branch_taken_0x39d3b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D3B4u;
        // 0x39d3b8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d3b4) {
            ctx->pc = 0x39D3C8u;
            goto label_39d3c8;
        }
    }
    ctx->pc = 0x39D3BCu;
label_39d3bc:
    // 0x39d3bc: 0xc0e94f0  jal         func_3A53C0
label_39d3c0:
    if (ctx->pc == 0x39D3C0u) {
        ctx->pc = 0x39D3C4u;
        goto label_39d3c4;
    }
    ctx->pc = 0x39D3BCu;
    SET_GPR_U32(ctx, 31, 0x39D3C4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39D3BCu, 0x39D3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D3C4u;
label_39d3c4:
    // 0x39d3c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39d3c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39d3c8:
    // 0x39d3c8: 0x3e00008  jr          $ra
label_39d3cc:
    if (ctx->pc == 0x39D3CCu) {
        ctx->pc = 0x39D3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D3C8u;
        // 0x39d3cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D3D0u;
        goto label_39d3d0;
    }
    ctx->pc = 0x39D3C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39D3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D3C8u;
        // 0x39d3cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D3C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39D3D0u;
label_39d3d0:
    // 0x39d3d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39d3d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39d3d4:
    // 0x39d3d4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39d3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39d3d8:
    // 0x39d3d8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_39d3dc:
    if (ctx->pc == 0x39D3DCu) {
        ctx->pc = 0x39D3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D3D8u;
        // 0x39d3dc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D3E0u;
        goto label_39d3e0;
    }
    ctx->pc = 0x39D3D8u;
    {
        const bool branch_taken_0x39d3d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x39D3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D3D8u;
        // 0x39d3dc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d3d8) {
            ctx->pc = 0x39D3F0u;
            goto label_39d3f0;
        }
    }
    ctx->pc = 0x39D3E0u;
label_39d3e0:
    // 0x39d3e0: 0xc0e94f0  jal         func_3A53C0
label_39d3e4:
    if (ctx->pc == 0x39D3E4u) {
        ctx->pc = 0x39D3E8u;
        goto label_39d3e8;
    }
    ctx->pc = 0x39D3E0u;
    SET_GPR_U32(ctx, 31, 0x39D3E8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39D3E0u, 0x39D3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D3E8u;
label_39d3e8:
    // 0x39d3e8: 0x10000012  b           . + 4 + (0x12 << 2)
label_39d3ec:
    if (ctx->pc == 0x39D3ECu) {
        ctx->pc = 0x39D3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D3E8u;
        // 0x39d3ec: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D3F0u;
        goto label_39d3f0;
    }
    ctx->pc = 0x39D3E8u;
    {
        const bool branch_taken_0x39d3e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D3E8u;
        // 0x39d3ec: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d3e8) {
            ctx->pc = 0x39D434u;
            goto label_39d434;
        }
    }
    ctx->pc = 0x39D3F0u;
label_39d3f0:
    // 0x39d3f0: 0x8f823a68  lw          $v0, 0x3A68($gp)
    ctx->pc = 0x39d3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
label_39d3f4:
    // 0x39d3f4: 0xc0e1c90  jal         func_387240
label_39d3f8:
    if (ctx->pc == 0x39D3F8u) {
        ctx->pc = 0x39D3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D3F4u;
        // 0x39d3f8: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D3FCu;
        goto label_39d3fc;
    }
    ctx->pc = 0x39D3F4u;
    SET_GPR_U32(ctx, 31, 0x39D3FCu);
    ctx->pc = 0x39D3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D3F4u;
    // 0x39d3f8: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387240u, 0x39D3F4u, 0x39D3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D3FCu;
label_39d3fc:
    // 0x39d3fc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39d3fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39d400:
    // 0x39d400: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
label_39d404:
    if (ctx->pc == 0x39D404u) {
        ctx->pc = 0x39D404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D400u;
        // 0x39d404: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D408u;
        goto label_39d408;
    }
    ctx->pc = 0x39D400u;
    {
        const bool branch_taken_0x39d400 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D400u;
        // 0x39d404: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d400) {
            ctx->pc = 0x39D424u;
            goto label_39d424;
        }
    }
    ctx->pc = 0x39D408u;
label_39d408:
    // 0x39d408: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x39d408u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_39d40c:
    // 0x39d40c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x39d40cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_39d410:
    // 0x39d410: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x39d410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_39d414:
    // 0x39d414: 0x40f809  jalr        $v0
label_39d418:
    if (ctx->pc == 0x39D418u) {
        ctx->pc = 0x39D418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D414u;
        // 0x39d418: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D41Cu;
        goto label_39d41c;
    }
    ctx->pc = 0x39D414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39D41Cu);
        ctx->pc = 0x39D418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D414u;
        // 0x39d418: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D414u, 0x39D41Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39D41Cu;
label_39d41c:
    // 0x39d41c: 0x10000002  b           . + 4 + (0x2 << 2)
label_39d420:
    if (ctx->pc == 0x39D420u) {
        ctx->pc = 0x39D424u;
        goto label_39d424;
    }
    ctx->pc = 0x39D41Cu;
    {
        const bool branch_taken_0x39d41c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x39d41c) {
            ctx->pc = 0x39D428u;
            goto label_39d428;
        }
    }
    ctx->pc = 0x39D424u;
label_39d424:
    // 0x39d424: 0x244211c8  addiu       $v0, $v0, 0x11C8
    ctx->pc = 0x39d424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4552));
label_39d428:
    // 0x39d428: 0xc0e9520  jal         func_3A5480
label_39d42c:
    if (ctx->pc == 0x39D42Cu) {
        ctx->pc = 0x39D42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D428u;
        // 0x39d42c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D430u;
        goto label_39d430;
    }
    ctx->pc = 0x39D428u;
    SET_GPR_U32(ctx, 31, 0x39D430u);
    ctx->pc = 0x39D42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D428u;
    // 0x39d42c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39D428u, 0x39D430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D430u;
label_39d430:
    // 0x39d430: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39d430u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39d434:
    // 0x39d434: 0x3e00008  jr          $ra
label_39d438:
    if (ctx->pc == 0x39D438u) {
        ctx->pc = 0x39D438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D434u;
        // 0x39d438: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D43Cu;
        goto label_39d43c;
    }
    ctx->pc = 0x39D434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39D438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D434u;
        // 0x39d438: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D434u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39D43Cu;
label_39d43c:
    // 0x39d43c: 0x0  nop
    ctx->pc = 0x39d43cu;
    // NOP
label_39d440:
    // 0x39d440: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x39d440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_39d444:
    // 0x39d444: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39d444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39d448:
    // 0x39d448: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x39d448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_39d44c:
    // 0x39d44c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x39d44cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_39d450:
    // 0x39d450: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_39d454:
    if (ctx->pc == 0x39D454u) {
        ctx->pc = 0x39D454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D450u;
        // 0x39d454: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D458u;
        goto label_39d458;
    }
    ctx->pc = 0x39D450u;
    {
        const bool branch_taken_0x39d450 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D450u;
        // 0x39d454: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d450) {
            ctx->pc = 0x39D4A8u;
            goto label_39d4a8;
        }
    }
    ctx->pc = 0x39D458u;
label_39d458:
    // 0x39d458: 0x8f913a68  lw          $s1, 0x3A68($gp)
    ctx->pc = 0x39d458u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
label_39d45c:
    // 0x39d45c: 0xc0e94b8  jal         func_3A52E0
label_39d460:
    if (ctx->pc == 0x39D460u) {
        ctx->pc = 0x39D460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D45Cu;
        // 0x39d460: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D464u;
        goto label_39d464;
    }
    ctx->pc = 0x39D45Cu;
    SET_GPR_U32(ctx, 31, 0x39D464u);
    ctx->pc = 0x39D460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D45Cu;
    // 0x39d460: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39D45Cu, 0x39D464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D464u;
label_39d464:
    // 0x39d464: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39d464u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39d468:
    // 0x39d468: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x39d468u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_39d46c:
    // 0x39d46c: 0xc0e1cb0  jal         func_3872C0
label_39d470:
    if (ctx->pc == 0x39D470u) {
        ctx->pc = 0x39D470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D46Cu;
        // 0x39d470: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D474u;
        goto label_39d474;
    }
    ctx->pc = 0x39D46Cu;
    SET_GPR_U32(ctx, 31, 0x39D474u);
    ctx->pc = 0x39D470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D46Cu;
    // 0x39d470: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3872C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3872C0u, 0x39D46Cu, 0x39D474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D474u;
label_39d474:
    // 0x39d474: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x39d474u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_39d478:
    // 0x39d478: 0xc0e1ca4  jal         func_387290
label_39d47c:
    if (ctx->pc == 0x39D47Cu) {
        ctx->pc = 0x39D47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D478u;
        // 0x39d47c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D480u;
        goto label_39d480;
    }
    ctx->pc = 0x39D478u;
    SET_GPR_U32(ctx, 31, 0x39D480u);
    ctx->pc = 0x39D47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D478u;
    // 0x39d47c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387290u, 0x39D478u, 0x39D480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D480u;
label_39d480:
    // 0x39d480: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39d480u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39d484:
    // 0x39d484: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x39d484u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_39d488:
    // 0x39d488: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x39d488u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_39d48c:
    // 0x39d48c: 0xa0f809  jalr        $a1
label_39d490:
    if (ctx->pc == 0x39D490u) {
        ctx->pc = 0x39D490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D48Cu;
        // 0x39d490: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D494u;
        goto label_39d494;
    }
    ctx->pc = 0x39D48Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39D494u);
        ctx->pc = 0x39D490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D48Cu;
        // 0x39d490: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D48Cu, 0x39D494u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39D494u;
label_39d494:
    // 0x39d494: 0xc0e9520  jal         func_3A5480
label_39d498:
    if (ctx->pc == 0x39D498u) {
        ctx->pc = 0x39D498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D494u;
        // 0x39d498: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D49Cu;
        goto label_39d49c;
    }
    ctx->pc = 0x39D494u;
    SET_GPR_U32(ctx, 31, 0x39D49Cu);
    ctx->pc = 0x39D498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D494u;
    // 0x39d498: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39D494u, 0x39D49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D49Cu;
label_39d49c:
    // 0x39d49c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x39d49cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39d4a0:
    // 0x39d4a0: 0x10000003  b           . + 4 + (0x3 << 2)
label_39d4a4:
    if (ctx->pc == 0x39D4A4u) {
        ctx->pc = 0x39D4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D4A0u;
        // 0x39d4a4: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D4A8u;
        goto label_39d4a8;
    }
    ctx->pc = 0x39D4A0u;
    {
        const bool branch_taken_0x39d4a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D4A0u;
        // 0x39d4a4: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d4a0) {
            ctx->pc = 0x39D4B0u;
            goto label_39d4b0;
        }
    }
    ctx->pc = 0x39D4A8u;
label_39d4a8:
    // 0x39d4a8: 0xc0e94f0  jal         func_3A53C0
label_39d4ac:
    if (ctx->pc == 0x39D4ACu) {
        ctx->pc = 0x39D4B0u;
        goto label_39d4b0;
    }
    ctx->pc = 0x39D4A8u;
    SET_GPR_U32(ctx, 31, 0x39D4B0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39D4A8u, 0x39D4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D4B0u;
label_39d4b0:
    // 0x39d4b0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x39d4b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_39d4b4:
    // 0x39d4b4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x39d4b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_39d4b8:
    // 0x39d4b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x39d4b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_39d4bc:
    // 0x39d4bc: 0x3e00008  jr          $ra
label_39d4c0:
    if (ctx->pc == 0x39D4C0u) {
        ctx->pc = 0x39D4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D4BCu;
        // 0x39d4c0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D4C4u;
        goto label_39d4c4;
    }
    ctx->pc = 0x39D4BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39D4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D4BCu;
        // 0x39d4c0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D4BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39D4C4u;
label_39d4c4:
    // 0x39d4c4: 0x0  nop
    ctx->pc = 0x39d4c4u;
    // NOP
label_39d4c8:
    // 0x39d4c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39d4c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39d4cc:
    // 0x39d4cc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39d4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39d4d0:
    // 0x39d4d0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_39d4d4:
    if (ctx->pc == 0x39D4D4u) {
        ctx->pc = 0x39D4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D4D0u;
        // 0x39d4d4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D4D8u;
        goto label_39d4d8;
    }
    ctx->pc = 0x39D4D0u;
    {
        const bool branch_taken_0x39d4d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D4D0u;
        // 0x39d4d4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d4d0) {
            ctx->pc = 0x39D4F0u;
            goto label_39d4f0;
        }
    }
    ctx->pc = 0x39D4D8u;
label_39d4d8:
    // 0x39d4d8: 0xc0e94b8  jal         func_3A52E0
label_39d4dc:
    if (ctx->pc == 0x39D4DCu) {
        ctx->pc = 0x39D4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D4D8u;
        // 0x39d4dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D4E0u;
        goto label_39d4e0;
    }
    ctx->pc = 0x39D4D8u;
    SET_GPR_U32(ctx, 31, 0x39D4E0u);
    ctx->pc = 0x39D4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D4D8u;
    // 0x39d4dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39D4D8u, 0x39D4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D4E0u;
label_39d4e0:
    // 0x39d4e0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39d4e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39d4e4:
    // 0x39d4e4: 0x8f823a68  lw          $v0, 0x3A68($gp)
    ctx->pc = 0x39d4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
label_39d4e8:
    // 0x39d4e8: 0xc0e1d2e  jal         func_3874B8
label_39d4ec:
    if (ctx->pc == 0x39D4ECu) {
        ctx->pc = 0x39D4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D4E8u;
        // 0x39d4ec: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D4F0u;
        goto label_39d4f0;
    }
    ctx->pc = 0x39D4E8u;
    SET_GPR_U32(ctx, 31, 0x39D4F0u);
    ctx->pc = 0x39D4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D4E8u;
    // 0x39d4ec: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3874B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3874B8u, 0x39D4E8u, 0x39D4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D4F0u;
label_39d4f0:
    // 0x39d4f0: 0xc0e94f0  jal         func_3A53C0
label_39d4f4:
    if (ctx->pc == 0x39D4F4u) {
        ctx->pc = 0x39D4F8u;
        goto label_39d4f8;
    }
    ctx->pc = 0x39D4F0u;
    SET_GPR_U32(ctx, 31, 0x39D4F8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39D4F0u, 0x39D4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D4F8u;
label_39d4f8:
    // 0x39d4f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39d4f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39d4fc:
    // 0x39d4fc: 0x3e00008  jr          $ra
label_39d500:
    if (ctx->pc == 0x39D500u) {
        ctx->pc = 0x39D500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D4FCu;
        // 0x39d500: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D504u;
        goto label_39d504;
    }
    ctx->pc = 0x39D4FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39D500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D4FCu;
        // 0x39d500: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D4FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39D504u;
label_39d504:
    // 0x39d504: 0x0  nop
    ctx->pc = 0x39d504u;
    // NOP
label_39d508:
    // 0x39d508: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39d508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39d50c:
    // 0x39d50c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39d50cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39d510:
    // 0x39d510: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_39d514:
    if (ctx->pc == 0x39D514u) {
        ctx->pc = 0x39D514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D510u;
        // 0x39d514: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D518u;
        goto label_39d518;
    }
    ctx->pc = 0x39D510u;
    {
        const bool branch_taken_0x39d510 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D510u;
        // 0x39d514: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d510) {
            ctx->pc = 0x39D530u;
            goto label_39d530;
        }
    }
    ctx->pc = 0x39D518u;
label_39d518:
    // 0x39d518: 0xc0e94b8  jal         func_3A52E0
label_39d51c:
    if (ctx->pc == 0x39D51Cu) {
        ctx->pc = 0x39D51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D518u;
        // 0x39d51c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D520u;
        goto label_39d520;
    }
    ctx->pc = 0x39D518u;
    SET_GPR_U32(ctx, 31, 0x39D520u);
    ctx->pc = 0x39D51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D518u;
    // 0x39d51c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39D518u, 0x39D520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D520u;
label_39d520:
    // 0x39d520: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39d520u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39d524:
    // 0x39d524: 0x8f823a68  lw          $v0, 0x3A68($gp)
    ctx->pc = 0x39d524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
label_39d528:
    // 0x39d528: 0xc0e1d58  jal         func_387560
label_39d52c:
    if (ctx->pc == 0x39D52Cu) {
        ctx->pc = 0x39D52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D528u;
        // 0x39d52c: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D530u;
        goto label_39d530;
    }
    ctx->pc = 0x39D528u;
    SET_GPR_U32(ctx, 31, 0x39D530u);
    ctx->pc = 0x39D52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D528u;
    // 0x39d52c: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387560u, 0x39D528u, 0x39D530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D530u;
label_39d530:
    // 0x39d530: 0xc0e94f0  jal         func_3A53C0
label_39d534:
    if (ctx->pc == 0x39D534u) {
        ctx->pc = 0x39D538u;
        goto label_39d538;
    }
    ctx->pc = 0x39D530u;
    SET_GPR_U32(ctx, 31, 0x39D538u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39D530u, 0x39D538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D538u;
label_39d538:
    // 0x39d538: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39d538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39d53c:
    // 0x39d53c: 0x3e00008  jr          $ra
label_39d540:
    if (ctx->pc == 0x39D540u) {
        ctx->pc = 0x39D540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D53Cu;
        // 0x39d540: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D544u;
        goto label_39d544;
    }
    ctx->pc = 0x39D53Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39D540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D53Cu;
        // 0x39d540: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D53Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39D544u;
label_39d544:
    // 0x39d544: 0x0  nop
    ctx->pc = 0x39d544u;
    // NOP
label_39d548:
    // 0x39d548: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39d548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39d54c:
    // 0x39d54c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39d54cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39d550:
    // 0x39d550: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_39d554:
    if (ctx->pc == 0x39D554u) {
        ctx->pc = 0x39D554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D550u;
        // 0x39d554: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D558u;
        goto label_39d558;
    }
    ctx->pc = 0x39D550u;
    {
        const bool branch_taken_0x39d550 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D550u;
        // 0x39d554: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d550) {
            ctx->pc = 0x39D564u;
            goto label_39d564;
        }
    }
    ctx->pc = 0x39D558u;
label_39d558:
    // 0x39d558: 0x8f823a68  lw          $v0, 0x3A68($gp)
    ctx->pc = 0x39d558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
label_39d55c:
    // 0x39d55c: 0xc0e1d7e  jal         func_3875F8
label_39d560:
    if (ctx->pc == 0x39D560u) {
        ctx->pc = 0x39D560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D55Cu;
        // 0x39d560: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D564u;
        goto label_39d564;
    }
    ctx->pc = 0x39D55Cu;
    SET_GPR_U32(ctx, 31, 0x39D564u);
    ctx->pc = 0x39D560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D55Cu;
    // 0x39d560: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3875F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3875F8u, 0x39D55Cu, 0x39D564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D564u;
label_39d564:
    // 0x39d564: 0xc0e94f0  jal         func_3A53C0
label_39d568:
    if (ctx->pc == 0x39D568u) {
        ctx->pc = 0x39D56Cu;
        goto label_39d56c;
    }
    ctx->pc = 0x39D564u;
    SET_GPR_U32(ctx, 31, 0x39D56Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39D564u, 0x39D56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D56Cu;
label_39d56c:
    // 0x39d56c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39d56cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39d570:
    // 0x39d570: 0x3e00008  jr          $ra
label_39d574:
    if (ctx->pc == 0x39D574u) {
        ctx->pc = 0x39D574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D570u;
        // 0x39d574: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D578u;
        goto label_39d578;
    }
    ctx->pc = 0x39D570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39D574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D570u;
        // 0x39d574: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D570u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39D578u;
label_39d578:
    // 0x39d578: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39d578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39d57c:
    // 0x39d57c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39d57cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39d580:
    // 0x39d580: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_39d584:
    if (ctx->pc == 0x39D584u) {
        ctx->pc = 0x39D584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D580u;
        // 0x39d584: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D588u;
        goto label_39d588;
    }
    ctx->pc = 0x39D580u;
    {
        const bool branch_taken_0x39d580 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D580u;
        // 0x39d584: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d580) {
            ctx->pc = 0x39D5A4u;
            goto label_39d5a4;
        }
    }
    ctx->pc = 0x39D588u;
label_39d588:
    // 0x39d588: 0x8f823a68  lw          $v0, 0x3A68($gp)
    ctx->pc = 0x39d588u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
label_39d58c:
    // 0x39d58c: 0xc0e1e36  jal         func_3878D8
label_39d590:
    if (ctx->pc == 0x39D590u) {
        ctx->pc = 0x39D590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D58Cu;
        // 0x39d590: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D594u;
        goto label_39d594;
    }
    ctx->pc = 0x39D58Cu;
    SET_GPR_U32(ctx, 31, 0x39D594u);
    ctx->pc = 0x39D590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D58Cu;
    // 0x39d590: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3878D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3878D8u, 0x39D58Cu, 0x39D594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D594u;
label_39d594:
    // 0x39d594: 0xc0e9516  jal         func_3A5458
label_39d598:
    if (ctx->pc == 0x39D598u) {
        ctx->pc = 0x39D598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D594u;
        // 0x39d598: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D59Cu;
        goto label_39d59c;
    }
    ctx->pc = 0x39D594u;
    SET_GPR_U32(ctx, 31, 0x39D59Cu);
    ctx->pc = 0x39D598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D594u;
    // 0x39d598: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39D594u, 0x39D59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D59Cu;
label_39d59c:
    // 0x39d59c: 0x10000004  b           . + 4 + (0x4 << 2)
label_39d5a0:
    if (ctx->pc == 0x39D5A0u) {
        ctx->pc = 0x39D5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D59Cu;
        // 0x39d5a0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D5A4u;
        goto label_39d5a4;
    }
    ctx->pc = 0x39D59Cu;
    {
        const bool branch_taken_0x39d59c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D59Cu;
        // 0x39d5a0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d59c) {
            ctx->pc = 0x39D5B0u;
            goto label_39d5b0;
        }
    }
    ctx->pc = 0x39D5A4u;
label_39d5a4:
    // 0x39d5a4: 0xc0e94f0  jal         func_3A53C0
label_39d5a8:
    if (ctx->pc == 0x39D5A8u) {
        ctx->pc = 0x39D5ACu;
        goto label_39d5ac;
    }
    ctx->pc = 0x39D5A4u;
    SET_GPR_U32(ctx, 31, 0x39D5ACu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39D5A4u, 0x39D5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D5ACu;
label_39d5ac:
    // 0x39d5ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39d5acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39d5b0:
    // 0x39d5b0: 0x3e00008  jr          $ra
label_39d5b4:
    if (ctx->pc == 0x39D5B4u) {
        ctx->pc = 0x39D5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D5B0u;
        // 0x39d5b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D5B8u;
        goto label_39d5b8;
    }
    ctx->pc = 0x39D5B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39D5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D5B0u;
        // 0x39d5b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D5B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39D5B8u;
label_39d5b8:
    // 0x39d5b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39d5b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39d5bc:
    // 0x39d5bc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39d5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39d5c0:
    // 0x39d5c0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_39d5c4:
    if (ctx->pc == 0x39D5C4u) {
        ctx->pc = 0x39D5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D5C0u;
        // 0x39d5c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D5C8u;
        goto label_39d5c8;
    }
    ctx->pc = 0x39D5C0u;
    {
        const bool branch_taken_0x39d5c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D5C0u;
        // 0x39d5c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d5c0) {
            ctx->pc = 0x39D5E0u;
            goto label_39d5e0;
        }
    }
    ctx->pc = 0x39D5C8u;
label_39d5c8:
    // 0x39d5c8: 0xc0e94d2  jal         func_3A5348
label_39d5cc:
    if (ctx->pc == 0x39D5CCu) {
        ctx->pc = 0x39D5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D5C8u;
        // 0x39d5cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D5D0u;
        goto label_39d5d0;
    }
    ctx->pc = 0x39D5C8u;
    SET_GPR_U32(ctx, 31, 0x39D5D0u);
    ctx->pc = 0x39D5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D5C8u;
    // 0x39d5cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39D5C8u, 0x39D5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D5D0u;
label_39d5d0:
    // 0x39d5d0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39d5d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39d5d4:
    // 0x39d5d4: 0x8f823a68  lw          $v0, 0x3A68($gp)
    ctx->pc = 0x39d5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
label_39d5d8:
    // 0x39d5d8: 0xc0e1cbe  jal         func_3872F8
label_39d5dc:
    if (ctx->pc == 0x39D5DCu) {
        ctx->pc = 0x39D5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D5D8u;
        // 0x39d5dc: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D5E0u;
        goto label_39d5e0;
    }
    ctx->pc = 0x39D5D8u;
    SET_GPR_U32(ctx, 31, 0x39D5E0u);
    ctx->pc = 0x39D5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D5D8u;
    // 0x39d5dc: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3872F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3872F8u, 0x39D5D8u, 0x39D5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D5E0u;
label_39d5e0:
    // 0x39d5e0: 0xc0e94f0  jal         func_3A53C0
label_39d5e4:
    if (ctx->pc == 0x39D5E4u) {
        ctx->pc = 0x39D5E8u;
        goto label_39d5e8;
    }
    ctx->pc = 0x39D5E0u;
    SET_GPR_U32(ctx, 31, 0x39D5E8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39D5E0u, 0x39D5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D5E8u;
label_39d5e8:
    // 0x39d5e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39d5e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39d5ec:
    // 0x39d5ec: 0x3e00008  jr          $ra
label_39d5f0:
    if (ctx->pc == 0x39D5F0u) {
        ctx->pc = 0x39D5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D5ECu;
        // 0x39d5f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D5F4u;
        goto label_39d5f4;
    }
    ctx->pc = 0x39D5ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39D5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D5ECu;
        // 0x39d5f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D5ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39D5F4u;
label_39d5f4:
    // 0x39d5f4: 0x0  nop
    ctx->pc = 0x39d5f4u;
    // NOP
}
