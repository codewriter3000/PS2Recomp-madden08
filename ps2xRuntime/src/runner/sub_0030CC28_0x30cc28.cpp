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

// Function: sub_0030CC28
// Address: 0x30cc28 - 0x30ec10
void sub_0030CC28_0x30cc28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0030CC28_0x30cc28");
#endif

    switch (ctx->pc) {
        case 0x30cc28u: goto label_30cc28;
        case 0x30cc2cu: goto label_30cc2c;
        case 0x30cc30u: goto label_30cc30;
        case 0x30cc34u: goto label_30cc34;
        case 0x30cc38u: goto label_30cc38;
        case 0x30cc3cu: goto label_30cc3c;
        case 0x30cc40u: goto label_30cc40;
        case 0x30cc44u: goto label_30cc44;
        case 0x30cc48u: goto label_30cc48;
        case 0x30cc4cu: goto label_30cc4c;
        case 0x30cc50u: goto label_30cc50;
        case 0x30cc54u: goto label_30cc54;
        case 0x30cc58u: goto label_30cc58;
        case 0x30cc5cu: goto label_30cc5c;
        case 0x30cc60u: goto label_30cc60;
        case 0x30cc64u: goto label_30cc64;
        case 0x30cc68u: goto label_30cc68;
        case 0x30cc6cu: goto label_30cc6c;
        case 0x30cc70u: goto label_30cc70;
        case 0x30cc74u: goto label_30cc74;
        case 0x30cc78u: goto label_30cc78;
        case 0x30cc7cu: goto label_30cc7c;
        case 0x30cc80u: goto label_30cc80;
        case 0x30cc84u: goto label_30cc84;
        case 0x30cc88u: goto label_30cc88;
        case 0x30cc8cu: goto label_30cc8c;
        case 0x30cc90u: goto label_30cc90;
        case 0x30cc94u: goto label_30cc94;
        case 0x30cc98u: goto label_30cc98;
        case 0x30cc9cu: goto label_30cc9c;
        case 0x30cca0u: goto label_30cca0;
        case 0x30cca4u: goto label_30cca4;
        case 0x30cca8u: goto label_30cca8;
        case 0x30ccacu: goto label_30ccac;
        case 0x30ccb0u: goto label_30ccb0;
        case 0x30ccb4u: goto label_30ccb4;
        case 0x30ccb8u: goto label_30ccb8;
        case 0x30ccbcu: goto label_30ccbc;
        case 0x30ccc0u: goto label_30ccc0;
        case 0x30ccc4u: goto label_30ccc4;
        case 0x30ccc8u: goto label_30ccc8;
        case 0x30ccccu: goto label_30cccc;
        case 0x30ccd0u: goto label_30ccd0;
        case 0x30ccd4u: goto label_30ccd4;
        case 0x30ccd8u: goto label_30ccd8;
        case 0x30ccdcu: goto label_30ccdc;
        case 0x30cce0u: goto label_30cce0;
        case 0x30cce4u: goto label_30cce4;
        case 0x30cce8u: goto label_30cce8;
        case 0x30ccecu: goto label_30ccec;
        case 0x30ccf0u: goto label_30ccf0;
        case 0x30ccf4u: goto label_30ccf4;
        case 0x30ccf8u: goto label_30ccf8;
        case 0x30ccfcu: goto label_30ccfc;
        case 0x30cd00u: goto label_30cd00;
        case 0x30cd04u: goto label_30cd04;
        case 0x30cd08u: goto label_30cd08;
        case 0x30cd0cu: goto label_30cd0c;
        case 0x30cd10u: goto label_30cd10;
        case 0x30cd14u: goto label_30cd14;
        case 0x30cd18u: goto label_30cd18;
        case 0x30cd1cu: goto label_30cd1c;
        case 0x30cd20u: goto label_30cd20;
        case 0x30cd24u: goto label_30cd24;
        case 0x30cd28u: goto label_30cd28;
        case 0x30cd2cu: goto label_30cd2c;
        case 0x30cd30u: goto label_30cd30;
        case 0x30cd34u: goto label_30cd34;
        case 0x30cd38u: goto label_30cd38;
        case 0x30cd3cu: goto label_30cd3c;
        case 0x30cd40u: goto label_30cd40;
        case 0x30cd44u: goto label_30cd44;
        case 0x30cd48u: goto label_30cd48;
        case 0x30cd4cu: goto label_30cd4c;
        case 0x30cd50u: goto label_30cd50;
        case 0x30cd54u: goto label_30cd54;
        case 0x30cd58u: goto label_30cd58;
        case 0x30cd5cu: goto label_30cd5c;
        case 0x30cd60u: goto label_30cd60;
        case 0x30cd64u: goto label_30cd64;
        case 0x30cd68u: goto label_30cd68;
        case 0x30cd6cu: goto label_30cd6c;
        case 0x30cd70u: goto label_30cd70;
        case 0x30cd74u: goto label_30cd74;
        case 0x30cd78u: goto label_30cd78;
        case 0x30cd7cu: goto label_30cd7c;
        case 0x30cd80u: goto label_30cd80;
        case 0x30cd84u: goto label_30cd84;
        case 0x30cd88u: goto label_30cd88;
        case 0x30cd8cu: goto label_30cd8c;
        case 0x30cd90u: goto label_30cd90;
        case 0x30cd94u: goto label_30cd94;
        case 0x30cd98u: goto label_30cd98;
        case 0x30cd9cu: goto label_30cd9c;
        case 0x30cda0u: goto label_30cda0;
        case 0x30cda4u: goto label_30cda4;
        case 0x30cda8u: goto label_30cda8;
        case 0x30cdacu: goto label_30cdac;
        case 0x30cdb0u: goto label_30cdb0;
        case 0x30cdb4u: goto label_30cdb4;
        case 0x30cdb8u: goto label_30cdb8;
        case 0x30cdbcu: goto label_30cdbc;
        case 0x30cdc0u: goto label_30cdc0;
        case 0x30cdc4u: goto label_30cdc4;
        case 0x30cdc8u: goto label_30cdc8;
        case 0x30cdccu: goto label_30cdcc;
        case 0x30cdd0u: goto label_30cdd0;
        case 0x30cdd4u: goto label_30cdd4;
        case 0x30cdd8u: goto label_30cdd8;
        case 0x30cddcu: goto label_30cddc;
        case 0x30cde0u: goto label_30cde0;
        case 0x30cde4u: goto label_30cde4;
        case 0x30cde8u: goto label_30cde8;
        case 0x30cdecu: goto label_30cdec;
        case 0x30cdf0u: goto label_30cdf0;
        case 0x30cdf4u: goto label_30cdf4;
        case 0x30cdf8u: goto label_30cdf8;
        case 0x30cdfcu: goto label_30cdfc;
        case 0x30ce00u: goto label_30ce00;
        case 0x30ce04u: goto label_30ce04;
        case 0x30ce08u: goto label_30ce08;
        case 0x30ce0cu: goto label_30ce0c;
        case 0x30ce10u: goto label_30ce10;
        case 0x30ce14u: goto label_30ce14;
        case 0x30ce18u: goto label_30ce18;
        case 0x30ce1cu: goto label_30ce1c;
        case 0x30ce20u: goto label_30ce20;
        case 0x30ce24u: goto label_30ce24;
        case 0x30ce28u: goto label_30ce28;
        case 0x30ce2cu: goto label_30ce2c;
        case 0x30ce30u: goto label_30ce30;
        case 0x30ce34u: goto label_30ce34;
        case 0x30ce38u: goto label_30ce38;
        case 0x30ce3cu: goto label_30ce3c;
        case 0x30ce40u: goto label_30ce40;
        case 0x30ce44u: goto label_30ce44;
        case 0x30ce48u: goto label_30ce48;
        case 0x30ce4cu: goto label_30ce4c;
        case 0x30ce50u: goto label_30ce50;
        case 0x30ce54u: goto label_30ce54;
        case 0x30ce58u: goto label_30ce58;
        case 0x30ce5cu: goto label_30ce5c;
        case 0x30ce60u: goto label_30ce60;
        case 0x30ce64u: goto label_30ce64;
        case 0x30ce68u: goto label_30ce68;
        case 0x30ce6cu: goto label_30ce6c;
        case 0x30ce70u: goto label_30ce70;
        case 0x30ce74u: goto label_30ce74;
        case 0x30ce78u: goto label_30ce78;
        case 0x30ce7cu: goto label_30ce7c;
        case 0x30ce80u: goto label_30ce80;
        case 0x30ce84u: goto label_30ce84;
        case 0x30ce88u: goto label_30ce88;
        case 0x30ce8cu: goto label_30ce8c;
        case 0x30ce90u: goto label_30ce90;
        case 0x30ce94u: goto label_30ce94;
        case 0x30ce98u: goto label_30ce98;
        case 0x30ce9cu: goto label_30ce9c;
        case 0x30cea0u: goto label_30cea0;
        case 0x30cea4u: goto label_30cea4;
        case 0x30cea8u: goto label_30cea8;
        case 0x30ceacu: goto label_30ceac;
        case 0x30ceb0u: goto label_30ceb0;
        case 0x30ceb4u: goto label_30ceb4;
        case 0x30ceb8u: goto label_30ceb8;
        case 0x30cebcu: goto label_30cebc;
        case 0x30cec0u: goto label_30cec0;
        case 0x30cec4u: goto label_30cec4;
        case 0x30cec8u: goto label_30cec8;
        case 0x30ceccu: goto label_30cecc;
        case 0x30ced0u: goto label_30ced0;
        case 0x30ced4u: goto label_30ced4;
        case 0x30ced8u: goto label_30ced8;
        case 0x30cedcu: goto label_30cedc;
        case 0x30cee0u: goto label_30cee0;
        case 0x30cee4u: goto label_30cee4;
        case 0x30cee8u: goto label_30cee8;
        case 0x30ceecu: goto label_30ceec;
        case 0x30cef0u: goto label_30cef0;
        case 0x30cef4u: goto label_30cef4;
        case 0x30cef8u: goto label_30cef8;
        case 0x30cefcu: goto label_30cefc;
        case 0x30cf00u: goto label_30cf00;
        case 0x30cf04u: goto label_30cf04;
        case 0x30cf08u: goto label_30cf08;
        case 0x30cf0cu: goto label_30cf0c;
        case 0x30cf10u: goto label_30cf10;
        case 0x30cf14u: goto label_30cf14;
        case 0x30cf18u: goto label_30cf18;
        case 0x30cf1cu: goto label_30cf1c;
        case 0x30cf20u: goto label_30cf20;
        case 0x30cf24u: goto label_30cf24;
        case 0x30cf28u: goto label_30cf28;
        case 0x30cf2cu: goto label_30cf2c;
        case 0x30cf30u: goto label_30cf30;
        case 0x30cf34u: goto label_30cf34;
        case 0x30cf38u: goto label_30cf38;
        case 0x30cf3cu: goto label_30cf3c;
        case 0x30cf40u: goto label_30cf40;
        case 0x30cf44u: goto label_30cf44;
        case 0x30cf48u: goto label_30cf48;
        case 0x30cf4cu: goto label_30cf4c;
        case 0x30cf50u: goto label_30cf50;
        case 0x30cf54u: goto label_30cf54;
        case 0x30cf58u: goto label_30cf58;
        case 0x30cf5cu: goto label_30cf5c;
        case 0x30cf60u: goto label_30cf60;
        case 0x30cf64u: goto label_30cf64;
        case 0x30cf68u: goto label_30cf68;
        case 0x30cf6cu: goto label_30cf6c;
        case 0x30cf70u: goto label_30cf70;
        case 0x30cf74u: goto label_30cf74;
        case 0x30cf78u: goto label_30cf78;
        case 0x30cf7cu: goto label_30cf7c;
        case 0x30cf80u: goto label_30cf80;
        case 0x30cf84u: goto label_30cf84;
        case 0x30cf88u: goto label_30cf88;
        case 0x30cf8cu: goto label_30cf8c;
        case 0x30cf90u: goto label_30cf90;
        case 0x30cf94u: goto label_30cf94;
        case 0x30cf98u: goto label_30cf98;
        case 0x30cf9cu: goto label_30cf9c;
        case 0x30cfa0u: goto label_30cfa0;
        case 0x30cfa4u: goto label_30cfa4;
        case 0x30cfa8u: goto label_30cfa8;
        case 0x30cfacu: goto label_30cfac;
        case 0x30cfb0u: goto label_30cfb0;
        case 0x30cfb4u: goto label_30cfb4;
        case 0x30cfb8u: goto label_30cfb8;
        case 0x30cfbcu: goto label_30cfbc;
        case 0x30cfc0u: goto label_30cfc0;
        case 0x30cfc4u: goto label_30cfc4;
        case 0x30cfc8u: goto label_30cfc8;
        case 0x30cfccu: goto label_30cfcc;
        case 0x30cfd0u: goto label_30cfd0;
        case 0x30cfd4u: goto label_30cfd4;
        case 0x30cfd8u: goto label_30cfd8;
        case 0x30cfdcu: goto label_30cfdc;
        case 0x30cfe0u: goto label_30cfe0;
        case 0x30cfe4u: goto label_30cfe4;
        case 0x30cfe8u: goto label_30cfe8;
        case 0x30cfecu: goto label_30cfec;
        case 0x30cff0u: goto label_30cff0;
        case 0x30cff4u: goto label_30cff4;
        case 0x30cff8u: goto label_30cff8;
        case 0x30cffcu: goto label_30cffc;
        case 0x30d000u: goto label_30d000;
        case 0x30d004u: goto label_30d004;
        case 0x30d008u: goto label_30d008;
        case 0x30d00cu: goto label_30d00c;
        case 0x30d010u: goto label_30d010;
        case 0x30d014u: goto label_30d014;
        case 0x30d018u: goto label_30d018;
        case 0x30d01cu: goto label_30d01c;
        case 0x30d020u: goto label_30d020;
        case 0x30d024u: goto label_30d024;
        case 0x30d028u: goto label_30d028;
        case 0x30d02cu: goto label_30d02c;
        case 0x30d030u: goto label_30d030;
        case 0x30d034u: goto label_30d034;
        case 0x30d038u: goto label_30d038;
        case 0x30d03cu: goto label_30d03c;
        case 0x30d040u: goto label_30d040;
        case 0x30d044u: goto label_30d044;
        case 0x30d048u: goto label_30d048;
        case 0x30d04cu: goto label_30d04c;
        case 0x30d050u: goto label_30d050;
        case 0x30d054u: goto label_30d054;
        case 0x30d058u: goto label_30d058;
        case 0x30d05cu: goto label_30d05c;
        case 0x30d060u: goto label_30d060;
        case 0x30d064u: goto label_30d064;
        case 0x30d068u: goto label_30d068;
        case 0x30d06cu: goto label_30d06c;
        case 0x30d070u: goto label_30d070;
        case 0x30d074u: goto label_30d074;
        case 0x30d078u: goto label_30d078;
        case 0x30d07cu: goto label_30d07c;
        case 0x30d080u: goto label_30d080;
        case 0x30d084u: goto label_30d084;
        case 0x30d088u: goto label_30d088;
        case 0x30d08cu: goto label_30d08c;
        case 0x30d090u: goto label_30d090;
        case 0x30d094u: goto label_30d094;
        case 0x30d098u: goto label_30d098;
        case 0x30d09cu: goto label_30d09c;
        case 0x30d0a0u: goto label_30d0a0;
        case 0x30d0a4u: goto label_30d0a4;
        case 0x30d0a8u: goto label_30d0a8;
        case 0x30d0acu: goto label_30d0ac;
        case 0x30d0b0u: goto label_30d0b0;
        case 0x30d0b4u: goto label_30d0b4;
        case 0x30d0b8u: goto label_30d0b8;
        case 0x30d0bcu: goto label_30d0bc;
        case 0x30d0c0u: goto label_30d0c0;
        case 0x30d0c4u: goto label_30d0c4;
        case 0x30d0c8u: goto label_30d0c8;
        case 0x30d0ccu: goto label_30d0cc;
        case 0x30d0d0u: goto label_30d0d0;
        case 0x30d0d4u: goto label_30d0d4;
        case 0x30d0d8u: goto label_30d0d8;
        case 0x30d0dcu: goto label_30d0dc;
        case 0x30d0e0u: goto label_30d0e0;
        case 0x30d0e4u: goto label_30d0e4;
        case 0x30d0e8u: goto label_30d0e8;
        case 0x30d0ecu: goto label_30d0ec;
        case 0x30d0f0u: goto label_30d0f0;
        case 0x30d0f4u: goto label_30d0f4;
        case 0x30d0f8u: goto label_30d0f8;
        case 0x30d0fcu: goto label_30d0fc;
        case 0x30d100u: goto label_30d100;
        case 0x30d104u: goto label_30d104;
        case 0x30d108u: goto label_30d108;
        case 0x30d10cu: goto label_30d10c;
        case 0x30d110u: goto label_30d110;
        case 0x30d114u: goto label_30d114;
        case 0x30d118u: goto label_30d118;
        case 0x30d11cu: goto label_30d11c;
        case 0x30d120u: goto label_30d120;
        case 0x30d124u: goto label_30d124;
        case 0x30d128u: goto label_30d128;
        case 0x30d12cu: goto label_30d12c;
        case 0x30d130u: goto label_30d130;
        case 0x30d134u: goto label_30d134;
        case 0x30d138u: goto label_30d138;
        case 0x30d13cu: goto label_30d13c;
        case 0x30d140u: goto label_30d140;
        case 0x30d144u: goto label_30d144;
        case 0x30d148u: goto label_30d148;
        case 0x30d14cu: goto label_30d14c;
        case 0x30d150u: goto label_30d150;
        case 0x30d154u: goto label_30d154;
        case 0x30d158u: goto label_30d158;
        case 0x30d15cu: goto label_30d15c;
        case 0x30d160u: goto label_30d160;
        case 0x30d164u: goto label_30d164;
        case 0x30d168u: goto label_30d168;
        case 0x30d16cu: goto label_30d16c;
        case 0x30d170u: goto label_30d170;
        case 0x30d174u: goto label_30d174;
        case 0x30d178u: goto label_30d178;
        case 0x30d17cu: goto label_30d17c;
        case 0x30d180u: goto label_30d180;
        case 0x30d184u: goto label_30d184;
        case 0x30d188u: goto label_30d188;
        case 0x30d18cu: goto label_30d18c;
        case 0x30d190u: goto label_30d190;
        case 0x30d194u: goto label_30d194;
        case 0x30d198u: goto label_30d198;
        case 0x30d19cu: goto label_30d19c;
        case 0x30d1a0u: goto label_30d1a0;
        case 0x30d1a4u: goto label_30d1a4;
        case 0x30d1a8u: goto label_30d1a8;
        case 0x30d1acu: goto label_30d1ac;
        case 0x30d1b0u: goto label_30d1b0;
        case 0x30d1b4u: goto label_30d1b4;
        case 0x30d1b8u: goto label_30d1b8;
        case 0x30d1bcu: goto label_30d1bc;
        case 0x30d1c0u: goto label_30d1c0;
        case 0x30d1c4u: goto label_30d1c4;
        case 0x30d1c8u: goto label_30d1c8;
        case 0x30d1ccu: goto label_30d1cc;
        case 0x30d1d0u: goto label_30d1d0;
        case 0x30d1d4u: goto label_30d1d4;
        case 0x30d1d8u: goto label_30d1d8;
        case 0x30d1dcu: goto label_30d1dc;
        case 0x30d1e0u: goto label_30d1e0;
        case 0x30d1e4u: goto label_30d1e4;
        case 0x30d1e8u: goto label_30d1e8;
        case 0x30d1ecu: goto label_30d1ec;
        case 0x30d1f0u: goto label_30d1f0;
        case 0x30d1f4u: goto label_30d1f4;
        case 0x30d1f8u: goto label_30d1f8;
        case 0x30d1fcu: goto label_30d1fc;
        case 0x30d200u: goto label_30d200;
        case 0x30d204u: goto label_30d204;
        case 0x30d208u: goto label_30d208;
        case 0x30d20cu: goto label_30d20c;
        case 0x30d210u: goto label_30d210;
        case 0x30d214u: goto label_30d214;
        case 0x30d218u: goto label_30d218;
        case 0x30d21cu: goto label_30d21c;
        case 0x30d220u: goto label_30d220;
        case 0x30d224u: goto label_30d224;
        case 0x30d228u: goto label_30d228;
        case 0x30d22cu: goto label_30d22c;
        case 0x30d230u: goto label_30d230;
        case 0x30d234u: goto label_30d234;
        case 0x30d238u: goto label_30d238;
        case 0x30d23cu: goto label_30d23c;
        case 0x30d240u: goto label_30d240;
        case 0x30d244u: goto label_30d244;
        case 0x30d248u: goto label_30d248;
        case 0x30d24cu: goto label_30d24c;
        case 0x30d250u: goto label_30d250;
        case 0x30d254u: goto label_30d254;
        case 0x30d258u: goto label_30d258;
        case 0x30d25cu: goto label_30d25c;
        case 0x30d260u: goto label_30d260;
        case 0x30d264u: goto label_30d264;
        case 0x30d268u: goto label_30d268;
        case 0x30d26cu: goto label_30d26c;
        case 0x30d270u: goto label_30d270;
        case 0x30d274u: goto label_30d274;
        case 0x30d278u: goto label_30d278;
        case 0x30d27cu: goto label_30d27c;
        case 0x30d280u: goto label_30d280;
        case 0x30d284u: goto label_30d284;
        case 0x30d288u: goto label_30d288;
        case 0x30d28cu: goto label_30d28c;
        case 0x30d290u: goto label_30d290;
        case 0x30d294u: goto label_30d294;
        case 0x30d298u: goto label_30d298;
        case 0x30d29cu: goto label_30d29c;
        case 0x30d2a0u: goto label_30d2a0;
        case 0x30d2a4u: goto label_30d2a4;
        case 0x30d2a8u: goto label_30d2a8;
        case 0x30d2acu: goto label_30d2ac;
        case 0x30d2b0u: goto label_30d2b0;
        case 0x30d2b4u: goto label_30d2b4;
        case 0x30d2b8u: goto label_30d2b8;
        case 0x30d2bcu: goto label_30d2bc;
        case 0x30d2c0u: goto label_30d2c0;
        case 0x30d2c4u: goto label_30d2c4;
        case 0x30d2c8u: goto label_30d2c8;
        case 0x30d2ccu: goto label_30d2cc;
        case 0x30d2d0u: goto label_30d2d0;
        case 0x30d2d4u: goto label_30d2d4;
        case 0x30d2d8u: goto label_30d2d8;
        case 0x30d2dcu: goto label_30d2dc;
        case 0x30d2e0u: goto label_30d2e0;
        case 0x30d2e4u: goto label_30d2e4;
        case 0x30d2e8u: goto label_30d2e8;
        case 0x30d2ecu: goto label_30d2ec;
        case 0x30d2f0u: goto label_30d2f0;
        case 0x30d2f4u: goto label_30d2f4;
        case 0x30d2f8u: goto label_30d2f8;
        case 0x30d2fcu: goto label_30d2fc;
        case 0x30d300u: goto label_30d300;
        case 0x30d304u: goto label_30d304;
        case 0x30d308u: goto label_30d308;
        case 0x30d30cu: goto label_30d30c;
        case 0x30d310u: goto label_30d310;
        case 0x30d314u: goto label_30d314;
        case 0x30d318u: goto label_30d318;
        case 0x30d31cu: goto label_30d31c;
        case 0x30d320u: goto label_30d320;
        case 0x30d324u: goto label_30d324;
        case 0x30d328u: goto label_30d328;
        case 0x30d32cu: goto label_30d32c;
        case 0x30d330u: goto label_30d330;
        case 0x30d334u: goto label_30d334;
        case 0x30d338u: goto label_30d338;
        case 0x30d33cu: goto label_30d33c;
        case 0x30d340u: goto label_30d340;
        case 0x30d344u: goto label_30d344;
        case 0x30d348u: goto label_30d348;
        case 0x30d34cu: goto label_30d34c;
        case 0x30d350u: goto label_30d350;
        case 0x30d354u: goto label_30d354;
        case 0x30d358u: goto label_30d358;
        case 0x30d35cu: goto label_30d35c;
        case 0x30d360u: goto label_30d360;
        case 0x30d364u: goto label_30d364;
        case 0x30d368u: goto label_30d368;
        case 0x30d36cu: goto label_30d36c;
        case 0x30d370u: goto label_30d370;
        case 0x30d374u: goto label_30d374;
        case 0x30d378u: goto label_30d378;
        case 0x30d37cu: goto label_30d37c;
        case 0x30d380u: goto label_30d380;
        case 0x30d384u: goto label_30d384;
        case 0x30d388u: goto label_30d388;
        case 0x30d38cu: goto label_30d38c;
        case 0x30d390u: goto label_30d390;
        case 0x30d394u: goto label_30d394;
        case 0x30d398u: goto label_30d398;
        case 0x30d39cu: goto label_30d39c;
        case 0x30d3a0u: goto label_30d3a0;
        case 0x30d3a4u: goto label_30d3a4;
        case 0x30d3a8u: goto label_30d3a8;
        case 0x30d3acu: goto label_30d3ac;
        case 0x30d3b0u: goto label_30d3b0;
        case 0x30d3b4u: goto label_30d3b4;
        case 0x30d3b8u: goto label_30d3b8;
        case 0x30d3bcu: goto label_30d3bc;
        case 0x30d3c0u: goto label_30d3c0;
        case 0x30d3c4u: goto label_30d3c4;
        case 0x30d3c8u: goto label_30d3c8;
        case 0x30d3ccu: goto label_30d3cc;
        case 0x30d3d0u: goto label_30d3d0;
        case 0x30d3d4u: goto label_30d3d4;
        case 0x30d3d8u: goto label_30d3d8;
        case 0x30d3dcu: goto label_30d3dc;
        case 0x30d3e0u: goto label_30d3e0;
        case 0x30d3e4u: goto label_30d3e4;
        case 0x30d3e8u: goto label_30d3e8;
        case 0x30d3ecu: goto label_30d3ec;
        case 0x30d3f0u: goto label_30d3f0;
        case 0x30d3f4u: goto label_30d3f4;
        case 0x30d3f8u: goto label_30d3f8;
        case 0x30d3fcu: goto label_30d3fc;
        case 0x30d400u: goto label_30d400;
        case 0x30d404u: goto label_30d404;
        case 0x30d408u: goto label_30d408;
        case 0x30d40cu: goto label_30d40c;
        case 0x30d410u: goto label_30d410;
        case 0x30d414u: goto label_30d414;
        case 0x30d418u: goto label_30d418;
        case 0x30d41cu: goto label_30d41c;
        case 0x30d420u: goto label_30d420;
        case 0x30d424u: goto label_30d424;
        case 0x30d428u: goto label_30d428;
        case 0x30d42cu: goto label_30d42c;
        case 0x30d430u: goto label_30d430;
        case 0x30d434u: goto label_30d434;
        case 0x30d438u: goto label_30d438;
        case 0x30d43cu: goto label_30d43c;
        case 0x30d440u: goto label_30d440;
        case 0x30d444u: goto label_30d444;
        case 0x30d448u: goto label_30d448;
        case 0x30d44cu: goto label_30d44c;
        case 0x30d450u: goto label_30d450;
        case 0x30d454u: goto label_30d454;
        case 0x30d458u: goto label_30d458;
        case 0x30d45cu: goto label_30d45c;
        case 0x30d460u: goto label_30d460;
        case 0x30d464u: goto label_30d464;
        case 0x30d468u: goto label_30d468;
        case 0x30d46cu: goto label_30d46c;
        case 0x30d470u: goto label_30d470;
        case 0x30d474u: goto label_30d474;
        case 0x30d478u: goto label_30d478;
        case 0x30d47cu: goto label_30d47c;
        case 0x30d480u: goto label_30d480;
        case 0x30d484u: goto label_30d484;
        case 0x30d488u: goto label_30d488;
        case 0x30d48cu: goto label_30d48c;
        case 0x30d490u: goto label_30d490;
        case 0x30d494u: goto label_30d494;
        case 0x30d498u: goto label_30d498;
        case 0x30d49cu: goto label_30d49c;
        case 0x30d4a0u: goto label_30d4a0;
        case 0x30d4a4u: goto label_30d4a4;
        case 0x30d4a8u: goto label_30d4a8;
        case 0x30d4acu: goto label_30d4ac;
        case 0x30d4b0u: goto label_30d4b0;
        case 0x30d4b4u: goto label_30d4b4;
        case 0x30d4b8u: goto label_30d4b8;
        case 0x30d4bcu: goto label_30d4bc;
        case 0x30d4c0u: goto label_30d4c0;
        case 0x30d4c4u: goto label_30d4c4;
        case 0x30d4c8u: goto label_30d4c8;
        case 0x30d4ccu: goto label_30d4cc;
        case 0x30d4d0u: goto label_30d4d0;
        case 0x30d4d4u: goto label_30d4d4;
        case 0x30d4d8u: goto label_30d4d8;
        case 0x30d4dcu: goto label_30d4dc;
        case 0x30d4e0u: goto label_30d4e0;
        case 0x30d4e4u: goto label_30d4e4;
        case 0x30d4e8u: goto label_30d4e8;
        case 0x30d4ecu: goto label_30d4ec;
        case 0x30d4f0u: goto label_30d4f0;
        case 0x30d4f4u: goto label_30d4f4;
        case 0x30d4f8u: goto label_30d4f8;
        case 0x30d4fcu: goto label_30d4fc;
        case 0x30d500u: goto label_30d500;
        case 0x30d504u: goto label_30d504;
        case 0x30d508u: goto label_30d508;
        case 0x30d50cu: goto label_30d50c;
        case 0x30d510u: goto label_30d510;
        case 0x30d514u: goto label_30d514;
        case 0x30d518u: goto label_30d518;
        case 0x30d51cu: goto label_30d51c;
        case 0x30d520u: goto label_30d520;
        case 0x30d524u: goto label_30d524;
        case 0x30d528u: goto label_30d528;
        case 0x30d52cu: goto label_30d52c;
        case 0x30d530u: goto label_30d530;
        case 0x30d534u: goto label_30d534;
        case 0x30d538u: goto label_30d538;
        case 0x30d53cu: goto label_30d53c;
        case 0x30d540u: goto label_30d540;
        case 0x30d544u: goto label_30d544;
        case 0x30d548u: goto label_30d548;
        case 0x30d54cu: goto label_30d54c;
        case 0x30d550u: goto label_30d550;
        case 0x30d554u: goto label_30d554;
        case 0x30d558u: goto label_30d558;
        case 0x30d55cu: goto label_30d55c;
        case 0x30d560u: goto label_30d560;
        case 0x30d564u: goto label_30d564;
        case 0x30d568u: goto label_30d568;
        case 0x30d56cu: goto label_30d56c;
        case 0x30d570u: goto label_30d570;
        case 0x30d574u: goto label_30d574;
        case 0x30d578u: goto label_30d578;
        case 0x30d57cu: goto label_30d57c;
        case 0x30d580u: goto label_30d580;
        case 0x30d584u: goto label_30d584;
        case 0x30d588u: goto label_30d588;
        case 0x30d58cu: goto label_30d58c;
        case 0x30d590u: goto label_30d590;
        case 0x30d594u: goto label_30d594;
        case 0x30d598u: goto label_30d598;
        case 0x30d59cu: goto label_30d59c;
        case 0x30d5a0u: goto label_30d5a0;
        case 0x30d5a4u: goto label_30d5a4;
        case 0x30d5a8u: goto label_30d5a8;
        case 0x30d5acu: goto label_30d5ac;
        case 0x30d5b0u: goto label_30d5b0;
        case 0x30d5b4u: goto label_30d5b4;
        case 0x30d5b8u: goto label_30d5b8;
        case 0x30d5bcu: goto label_30d5bc;
        case 0x30d5c0u: goto label_30d5c0;
        case 0x30d5c4u: goto label_30d5c4;
        case 0x30d5c8u: goto label_30d5c8;
        case 0x30d5ccu: goto label_30d5cc;
        case 0x30d5d0u: goto label_30d5d0;
        case 0x30d5d4u: goto label_30d5d4;
        case 0x30d5d8u: goto label_30d5d8;
        case 0x30d5dcu: goto label_30d5dc;
        case 0x30d5e0u: goto label_30d5e0;
        case 0x30d5e4u: goto label_30d5e4;
        case 0x30d5e8u: goto label_30d5e8;
        case 0x30d5ecu: goto label_30d5ec;
        case 0x30d5f0u: goto label_30d5f0;
        case 0x30d5f4u: goto label_30d5f4;
        case 0x30d5f8u: goto label_30d5f8;
        case 0x30d5fcu: goto label_30d5fc;
        case 0x30d600u: goto label_30d600;
        case 0x30d604u: goto label_30d604;
        case 0x30d608u: goto label_30d608;
        case 0x30d60cu: goto label_30d60c;
        case 0x30d610u: goto label_30d610;
        case 0x30d614u: goto label_30d614;
        case 0x30d618u: goto label_30d618;
        case 0x30d61cu: goto label_30d61c;
        case 0x30d620u: goto label_30d620;
        case 0x30d624u: goto label_30d624;
        case 0x30d628u: goto label_30d628;
        case 0x30d62cu: goto label_30d62c;
        case 0x30d630u: goto label_30d630;
        case 0x30d634u: goto label_30d634;
        case 0x30d638u: goto label_30d638;
        case 0x30d63cu: goto label_30d63c;
        case 0x30d640u: goto label_30d640;
        case 0x30d644u: goto label_30d644;
        case 0x30d648u: goto label_30d648;
        case 0x30d64cu: goto label_30d64c;
        case 0x30d650u: goto label_30d650;
        case 0x30d654u: goto label_30d654;
        case 0x30d658u: goto label_30d658;
        case 0x30d65cu: goto label_30d65c;
        case 0x30d660u: goto label_30d660;
        case 0x30d664u: goto label_30d664;
        case 0x30d668u: goto label_30d668;
        case 0x30d66cu: goto label_30d66c;
        case 0x30d670u: goto label_30d670;
        case 0x30d674u: goto label_30d674;
        case 0x30d678u: goto label_30d678;
        case 0x30d67cu: goto label_30d67c;
        case 0x30d680u: goto label_30d680;
        case 0x30d684u: goto label_30d684;
        case 0x30d688u: goto label_30d688;
        case 0x30d68cu: goto label_30d68c;
        case 0x30d690u: goto label_30d690;
        case 0x30d694u: goto label_30d694;
        case 0x30d698u: goto label_30d698;
        case 0x30d69cu: goto label_30d69c;
        case 0x30d6a0u: goto label_30d6a0;
        case 0x30d6a4u: goto label_30d6a4;
        case 0x30d6a8u: goto label_30d6a8;
        case 0x30d6acu: goto label_30d6ac;
        case 0x30d6b0u: goto label_30d6b0;
        case 0x30d6b4u: goto label_30d6b4;
        case 0x30d6b8u: goto label_30d6b8;
        case 0x30d6bcu: goto label_30d6bc;
        case 0x30d6c0u: goto label_30d6c0;
        case 0x30d6c4u: goto label_30d6c4;
        case 0x30d6c8u: goto label_30d6c8;
        case 0x30d6ccu: goto label_30d6cc;
        case 0x30d6d0u: goto label_30d6d0;
        case 0x30d6d4u: goto label_30d6d4;
        case 0x30d6d8u: goto label_30d6d8;
        case 0x30d6dcu: goto label_30d6dc;
        case 0x30d6e0u: goto label_30d6e0;
        case 0x30d6e4u: goto label_30d6e4;
        case 0x30d6e8u: goto label_30d6e8;
        case 0x30d6ecu: goto label_30d6ec;
        case 0x30d6f0u: goto label_30d6f0;
        case 0x30d6f4u: goto label_30d6f4;
        case 0x30d6f8u: goto label_30d6f8;
        case 0x30d6fcu: goto label_30d6fc;
        case 0x30d700u: goto label_30d700;
        case 0x30d704u: goto label_30d704;
        case 0x30d708u: goto label_30d708;
        case 0x30d70cu: goto label_30d70c;
        case 0x30d710u: goto label_30d710;
        case 0x30d714u: goto label_30d714;
        case 0x30d718u: goto label_30d718;
        case 0x30d71cu: goto label_30d71c;
        case 0x30d720u: goto label_30d720;
        case 0x30d724u: goto label_30d724;
        case 0x30d728u: goto label_30d728;
        case 0x30d72cu: goto label_30d72c;
        case 0x30d730u: goto label_30d730;
        case 0x30d734u: goto label_30d734;
        case 0x30d738u: goto label_30d738;
        case 0x30d73cu: goto label_30d73c;
        case 0x30d740u: goto label_30d740;
        case 0x30d744u: goto label_30d744;
        case 0x30d748u: goto label_30d748;
        case 0x30d74cu: goto label_30d74c;
        case 0x30d750u: goto label_30d750;
        case 0x30d754u: goto label_30d754;
        case 0x30d758u: goto label_30d758;
        case 0x30d75cu: goto label_30d75c;
        case 0x30d760u: goto label_30d760;
        case 0x30d764u: goto label_30d764;
        case 0x30d768u: goto label_30d768;
        case 0x30d76cu: goto label_30d76c;
        case 0x30d770u: goto label_30d770;
        case 0x30d774u: goto label_30d774;
        case 0x30d778u: goto label_30d778;
        case 0x30d77cu: goto label_30d77c;
        case 0x30d780u: goto label_30d780;
        case 0x30d784u: goto label_30d784;
        case 0x30d788u: goto label_30d788;
        case 0x30d78cu: goto label_30d78c;
        case 0x30d790u: goto label_30d790;
        case 0x30d794u: goto label_30d794;
        case 0x30d798u: goto label_30d798;
        case 0x30d79cu: goto label_30d79c;
        case 0x30d7a0u: goto label_30d7a0;
        case 0x30d7a4u: goto label_30d7a4;
        case 0x30d7a8u: goto label_30d7a8;
        case 0x30d7acu: goto label_30d7ac;
        case 0x30d7b0u: goto label_30d7b0;
        case 0x30d7b4u: goto label_30d7b4;
        case 0x30d7b8u: goto label_30d7b8;
        case 0x30d7bcu: goto label_30d7bc;
        case 0x30d7c0u: goto label_30d7c0;
        case 0x30d7c4u: goto label_30d7c4;
        case 0x30d7c8u: goto label_30d7c8;
        case 0x30d7ccu: goto label_30d7cc;
        case 0x30d7d0u: goto label_30d7d0;
        case 0x30d7d4u: goto label_30d7d4;
        case 0x30d7d8u: goto label_30d7d8;
        case 0x30d7dcu: goto label_30d7dc;
        case 0x30d7e0u: goto label_30d7e0;
        case 0x30d7e4u: goto label_30d7e4;
        case 0x30d7e8u: goto label_30d7e8;
        case 0x30d7ecu: goto label_30d7ec;
        case 0x30d7f0u: goto label_30d7f0;
        case 0x30d7f4u: goto label_30d7f4;
        case 0x30d7f8u: goto label_30d7f8;
        case 0x30d7fcu: goto label_30d7fc;
        case 0x30d800u: goto label_30d800;
        case 0x30d804u: goto label_30d804;
        case 0x30d808u: goto label_30d808;
        case 0x30d80cu: goto label_30d80c;
        case 0x30d810u: goto label_30d810;
        case 0x30d814u: goto label_30d814;
        case 0x30d818u: goto label_30d818;
        case 0x30d81cu: goto label_30d81c;
        case 0x30d820u: goto label_30d820;
        case 0x30d824u: goto label_30d824;
        case 0x30d828u: goto label_30d828;
        case 0x30d82cu: goto label_30d82c;
        case 0x30d830u: goto label_30d830;
        case 0x30d834u: goto label_30d834;
        case 0x30d838u: goto label_30d838;
        case 0x30d83cu: goto label_30d83c;
        case 0x30d840u: goto label_30d840;
        case 0x30d844u: goto label_30d844;
        case 0x30d848u: goto label_30d848;
        case 0x30d84cu: goto label_30d84c;
        case 0x30d850u: goto label_30d850;
        case 0x30d854u: goto label_30d854;
        case 0x30d858u: goto label_30d858;
        case 0x30d85cu: goto label_30d85c;
        case 0x30d860u: goto label_30d860;
        case 0x30d864u: goto label_30d864;
        case 0x30d868u: goto label_30d868;
        case 0x30d86cu: goto label_30d86c;
        case 0x30d870u: goto label_30d870;
        case 0x30d874u: goto label_30d874;
        case 0x30d878u: goto label_30d878;
        case 0x30d87cu: goto label_30d87c;
        case 0x30d880u: goto label_30d880;
        case 0x30d884u: goto label_30d884;
        case 0x30d888u: goto label_30d888;
        case 0x30d88cu: goto label_30d88c;
        case 0x30d890u: goto label_30d890;
        case 0x30d894u: goto label_30d894;
        case 0x30d898u: goto label_30d898;
        case 0x30d89cu: goto label_30d89c;
        case 0x30d8a0u: goto label_30d8a0;
        case 0x30d8a4u: goto label_30d8a4;
        case 0x30d8a8u: goto label_30d8a8;
        case 0x30d8acu: goto label_30d8ac;
        case 0x30d8b0u: goto label_30d8b0;
        case 0x30d8b4u: goto label_30d8b4;
        case 0x30d8b8u: goto label_30d8b8;
        case 0x30d8bcu: goto label_30d8bc;
        case 0x30d8c0u: goto label_30d8c0;
        case 0x30d8c4u: goto label_30d8c4;
        case 0x30d8c8u: goto label_30d8c8;
        case 0x30d8ccu: goto label_30d8cc;
        case 0x30d8d0u: goto label_30d8d0;
        case 0x30d8d4u: goto label_30d8d4;
        case 0x30d8d8u: goto label_30d8d8;
        case 0x30d8dcu: goto label_30d8dc;
        case 0x30d8e0u: goto label_30d8e0;
        case 0x30d8e4u: goto label_30d8e4;
        case 0x30d8e8u: goto label_30d8e8;
        case 0x30d8ecu: goto label_30d8ec;
        case 0x30d8f0u: goto label_30d8f0;
        case 0x30d8f4u: goto label_30d8f4;
        case 0x30d8f8u: goto label_30d8f8;
        case 0x30d8fcu: goto label_30d8fc;
        case 0x30d900u: goto label_30d900;
        case 0x30d904u: goto label_30d904;
        case 0x30d908u: goto label_30d908;
        case 0x30d90cu: goto label_30d90c;
        case 0x30d910u: goto label_30d910;
        case 0x30d914u: goto label_30d914;
        case 0x30d918u: goto label_30d918;
        case 0x30d91cu: goto label_30d91c;
        case 0x30d920u: goto label_30d920;
        case 0x30d924u: goto label_30d924;
        case 0x30d928u: goto label_30d928;
        case 0x30d92cu: goto label_30d92c;
        case 0x30d930u: goto label_30d930;
        case 0x30d934u: goto label_30d934;
        case 0x30d938u: goto label_30d938;
        case 0x30d93cu: goto label_30d93c;
        case 0x30d940u: goto label_30d940;
        case 0x30d944u: goto label_30d944;
        case 0x30d948u: goto label_30d948;
        case 0x30d94cu: goto label_30d94c;
        case 0x30d950u: goto label_30d950;
        case 0x30d954u: goto label_30d954;
        case 0x30d958u: goto label_30d958;
        case 0x30d95cu: goto label_30d95c;
        case 0x30d960u: goto label_30d960;
        case 0x30d964u: goto label_30d964;
        case 0x30d968u: goto label_30d968;
        case 0x30d96cu: goto label_30d96c;
        case 0x30d970u: goto label_30d970;
        case 0x30d974u: goto label_30d974;
        case 0x30d978u: goto label_30d978;
        case 0x30d97cu: goto label_30d97c;
        case 0x30d980u: goto label_30d980;
        case 0x30d984u: goto label_30d984;
        case 0x30d988u: goto label_30d988;
        case 0x30d98cu: goto label_30d98c;
        case 0x30d990u: goto label_30d990;
        case 0x30d994u: goto label_30d994;
        case 0x30d998u: goto label_30d998;
        case 0x30d99cu: goto label_30d99c;
        case 0x30d9a0u: goto label_30d9a0;
        case 0x30d9a4u: goto label_30d9a4;
        case 0x30d9a8u: goto label_30d9a8;
        case 0x30d9acu: goto label_30d9ac;
        case 0x30d9b0u: goto label_30d9b0;
        case 0x30d9b4u: goto label_30d9b4;
        case 0x30d9b8u: goto label_30d9b8;
        case 0x30d9bcu: goto label_30d9bc;
        case 0x30d9c0u: goto label_30d9c0;
        case 0x30d9c4u: goto label_30d9c4;
        case 0x30d9c8u: goto label_30d9c8;
        case 0x30d9ccu: goto label_30d9cc;
        case 0x30d9d0u: goto label_30d9d0;
        case 0x30d9d4u: goto label_30d9d4;
        case 0x30d9d8u: goto label_30d9d8;
        case 0x30d9dcu: goto label_30d9dc;
        case 0x30d9e0u: goto label_30d9e0;
        case 0x30d9e4u: goto label_30d9e4;
        case 0x30d9e8u: goto label_30d9e8;
        case 0x30d9ecu: goto label_30d9ec;
        case 0x30d9f0u: goto label_30d9f0;
        case 0x30d9f4u: goto label_30d9f4;
        case 0x30d9f8u: goto label_30d9f8;
        case 0x30d9fcu: goto label_30d9fc;
        case 0x30da00u: goto label_30da00;
        case 0x30da04u: goto label_30da04;
        case 0x30da08u: goto label_30da08;
        case 0x30da0cu: goto label_30da0c;
        case 0x30da10u: goto label_30da10;
        case 0x30da14u: goto label_30da14;
        case 0x30da18u: goto label_30da18;
        case 0x30da1cu: goto label_30da1c;
        case 0x30da20u: goto label_30da20;
        case 0x30da24u: goto label_30da24;
        case 0x30da28u: goto label_30da28;
        case 0x30da2cu: goto label_30da2c;
        case 0x30da30u: goto label_30da30;
        case 0x30da34u: goto label_30da34;
        case 0x30da38u: goto label_30da38;
        case 0x30da3cu: goto label_30da3c;
        case 0x30da40u: goto label_30da40;
        case 0x30da44u: goto label_30da44;
        case 0x30da48u: goto label_30da48;
        case 0x30da4cu: goto label_30da4c;
        case 0x30da50u: goto label_30da50;
        case 0x30da54u: goto label_30da54;
        case 0x30da58u: goto label_30da58;
        case 0x30da5cu: goto label_30da5c;
        case 0x30da60u: goto label_30da60;
        case 0x30da64u: goto label_30da64;
        case 0x30da68u: goto label_30da68;
        case 0x30da6cu: goto label_30da6c;
        case 0x30da70u: goto label_30da70;
        case 0x30da74u: goto label_30da74;
        case 0x30da78u: goto label_30da78;
        case 0x30da7cu: goto label_30da7c;
        case 0x30da80u: goto label_30da80;
        case 0x30da84u: goto label_30da84;
        case 0x30da88u: goto label_30da88;
        case 0x30da8cu: goto label_30da8c;
        case 0x30da90u: goto label_30da90;
        case 0x30da94u: goto label_30da94;
        case 0x30da98u: goto label_30da98;
        case 0x30da9cu: goto label_30da9c;
        case 0x30daa0u: goto label_30daa0;
        case 0x30daa4u: goto label_30daa4;
        case 0x30daa8u: goto label_30daa8;
        case 0x30daacu: goto label_30daac;
        case 0x30dab0u: goto label_30dab0;
        case 0x30dab4u: goto label_30dab4;
        case 0x30dab8u: goto label_30dab8;
        case 0x30dabcu: goto label_30dabc;
        case 0x30dac0u: goto label_30dac0;
        case 0x30dac4u: goto label_30dac4;
        case 0x30dac8u: goto label_30dac8;
        case 0x30daccu: goto label_30dacc;
        case 0x30dad0u: goto label_30dad0;
        case 0x30dad4u: goto label_30dad4;
        case 0x30dad8u: goto label_30dad8;
        case 0x30dadcu: goto label_30dadc;
        case 0x30dae0u: goto label_30dae0;
        case 0x30dae4u: goto label_30dae4;
        case 0x30dae8u: goto label_30dae8;
        case 0x30daecu: goto label_30daec;
        case 0x30daf0u: goto label_30daf0;
        case 0x30daf4u: goto label_30daf4;
        case 0x30daf8u: goto label_30daf8;
        case 0x30dafcu: goto label_30dafc;
        case 0x30db00u: goto label_30db00;
        case 0x30db04u: goto label_30db04;
        case 0x30db08u: goto label_30db08;
        case 0x30db0cu: goto label_30db0c;
        case 0x30db10u: goto label_30db10;
        case 0x30db14u: goto label_30db14;
        case 0x30db18u: goto label_30db18;
        case 0x30db1cu: goto label_30db1c;
        case 0x30db20u: goto label_30db20;
        case 0x30db24u: goto label_30db24;
        case 0x30db28u: goto label_30db28;
        case 0x30db2cu: goto label_30db2c;
        case 0x30db30u: goto label_30db30;
        case 0x30db34u: goto label_30db34;
        case 0x30db38u: goto label_30db38;
        case 0x30db3cu: goto label_30db3c;
        case 0x30db40u: goto label_30db40;
        case 0x30db44u: goto label_30db44;
        case 0x30db48u: goto label_30db48;
        case 0x30db4cu: goto label_30db4c;
        case 0x30db50u: goto label_30db50;
        case 0x30db54u: goto label_30db54;
        case 0x30db58u: goto label_30db58;
        case 0x30db5cu: goto label_30db5c;
        case 0x30db60u: goto label_30db60;
        case 0x30db64u: goto label_30db64;
        case 0x30db68u: goto label_30db68;
        case 0x30db6cu: goto label_30db6c;
        case 0x30db70u: goto label_30db70;
        case 0x30db74u: goto label_30db74;
        case 0x30db78u: goto label_30db78;
        case 0x30db7cu: goto label_30db7c;
        case 0x30db80u: goto label_30db80;
        case 0x30db84u: goto label_30db84;
        case 0x30db88u: goto label_30db88;
        case 0x30db8cu: goto label_30db8c;
        case 0x30db90u: goto label_30db90;
        case 0x30db94u: goto label_30db94;
        case 0x30db98u: goto label_30db98;
        case 0x30db9cu: goto label_30db9c;
        case 0x30dba0u: goto label_30dba0;
        case 0x30dba4u: goto label_30dba4;
        case 0x30dba8u: goto label_30dba8;
        case 0x30dbacu: goto label_30dbac;
        case 0x30dbb0u: goto label_30dbb0;
        case 0x30dbb4u: goto label_30dbb4;
        case 0x30dbb8u: goto label_30dbb8;
        case 0x30dbbcu: goto label_30dbbc;
        case 0x30dbc0u: goto label_30dbc0;
        case 0x30dbc4u: goto label_30dbc4;
        case 0x30dbc8u: goto label_30dbc8;
        case 0x30dbccu: goto label_30dbcc;
        case 0x30dbd0u: goto label_30dbd0;
        case 0x30dbd4u: goto label_30dbd4;
        case 0x30dbd8u: goto label_30dbd8;
        case 0x30dbdcu: goto label_30dbdc;
        case 0x30dbe0u: goto label_30dbe0;
        case 0x30dbe4u: goto label_30dbe4;
        case 0x30dbe8u: goto label_30dbe8;
        case 0x30dbecu: goto label_30dbec;
        case 0x30dbf0u: goto label_30dbf0;
        case 0x30dbf4u: goto label_30dbf4;
        case 0x30dbf8u: goto label_30dbf8;
        case 0x30dbfcu: goto label_30dbfc;
        case 0x30dc00u: goto label_30dc00;
        case 0x30dc04u: goto label_30dc04;
        case 0x30dc08u: goto label_30dc08;
        case 0x30dc0cu: goto label_30dc0c;
        case 0x30dc10u: goto label_30dc10;
        case 0x30dc14u: goto label_30dc14;
        case 0x30dc18u: goto label_30dc18;
        case 0x30dc1cu: goto label_30dc1c;
        case 0x30dc20u: goto label_30dc20;
        case 0x30dc24u: goto label_30dc24;
        case 0x30dc28u: goto label_30dc28;
        case 0x30dc2cu: goto label_30dc2c;
        case 0x30dc30u: goto label_30dc30;
        case 0x30dc34u: goto label_30dc34;
        case 0x30dc38u: goto label_30dc38;
        case 0x30dc3cu: goto label_30dc3c;
        case 0x30dc40u: goto label_30dc40;
        case 0x30dc44u: goto label_30dc44;
        case 0x30dc48u: goto label_30dc48;
        case 0x30dc4cu: goto label_30dc4c;
        case 0x30dc50u: goto label_30dc50;
        case 0x30dc54u: goto label_30dc54;
        case 0x30dc58u: goto label_30dc58;
        case 0x30dc5cu: goto label_30dc5c;
        case 0x30dc60u: goto label_30dc60;
        case 0x30dc64u: goto label_30dc64;
        case 0x30dc68u: goto label_30dc68;
        case 0x30dc6cu: goto label_30dc6c;
        case 0x30dc70u: goto label_30dc70;
        case 0x30dc74u: goto label_30dc74;
        case 0x30dc78u: goto label_30dc78;
        case 0x30dc7cu: goto label_30dc7c;
        case 0x30dc80u: goto label_30dc80;
        case 0x30dc84u: goto label_30dc84;
        case 0x30dc88u: goto label_30dc88;
        case 0x30dc8cu: goto label_30dc8c;
        case 0x30dc90u: goto label_30dc90;
        case 0x30dc94u: goto label_30dc94;
        case 0x30dc98u: goto label_30dc98;
        case 0x30dc9cu: goto label_30dc9c;
        case 0x30dca0u: goto label_30dca0;
        case 0x30dca4u: goto label_30dca4;
        case 0x30dca8u: goto label_30dca8;
        case 0x30dcacu: goto label_30dcac;
        case 0x30dcb0u: goto label_30dcb0;
        case 0x30dcb4u: goto label_30dcb4;
        case 0x30dcb8u: goto label_30dcb8;
        case 0x30dcbcu: goto label_30dcbc;
        case 0x30dcc0u: goto label_30dcc0;
        case 0x30dcc4u: goto label_30dcc4;
        case 0x30dcc8u: goto label_30dcc8;
        case 0x30dcccu: goto label_30dccc;
        case 0x30dcd0u: goto label_30dcd0;
        case 0x30dcd4u: goto label_30dcd4;
        case 0x30dcd8u: goto label_30dcd8;
        case 0x30dcdcu: goto label_30dcdc;
        case 0x30dce0u: goto label_30dce0;
        case 0x30dce4u: goto label_30dce4;
        case 0x30dce8u: goto label_30dce8;
        case 0x30dcecu: goto label_30dcec;
        case 0x30dcf0u: goto label_30dcf0;
        case 0x30dcf4u: goto label_30dcf4;
        case 0x30dcf8u: goto label_30dcf8;
        case 0x30dcfcu: goto label_30dcfc;
        case 0x30dd00u: goto label_30dd00;
        case 0x30dd04u: goto label_30dd04;
        case 0x30dd08u: goto label_30dd08;
        case 0x30dd0cu: goto label_30dd0c;
        case 0x30dd10u: goto label_30dd10;
        case 0x30dd14u: goto label_30dd14;
        case 0x30dd18u: goto label_30dd18;
        case 0x30dd1cu: goto label_30dd1c;
        case 0x30dd20u: goto label_30dd20;
        case 0x30dd24u: goto label_30dd24;
        case 0x30dd28u: goto label_30dd28;
        case 0x30dd2cu: goto label_30dd2c;
        case 0x30dd30u: goto label_30dd30;
        case 0x30dd34u: goto label_30dd34;
        case 0x30dd38u: goto label_30dd38;
        case 0x30dd3cu: goto label_30dd3c;
        case 0x30dd40u: goto label_30dd40;
        case 0x30dd44u: goto label_30dd44;
        case 0x30dd48u: goto label_30dd48;
        case 0x30dd4cu: goto label_30dd4c;
        case 0x30dd50u: goto label_30dd50;
        case 0x30dd54u: goto label_30dd54;
        case 0x30dd58u: goto label_30dd58;
        case 0x30dd5cu: goto label_30dd5c;
        case 0x30dd60u: goto label_30dd60;
        case 0x30dd64u: goto label_30dd64;
        case 0x30dd68u: goto label_30dd68;
        case 0x30dd6cu: goto label_30dd6c;
        case 0x30dd70u: goto label_30dd70;
        case 0x30dd74u: goto label_30dd74;
        case 0x30dd78u: goto label_30dd78;
        case 0x30dd7cu: goto label_30dd7c;
        case 0x30dd80u: goto label_30dd80;
        case 0x30dd84u: goto label_30dd84;
        case 0x30dd88u: goto label_30dd88;
        case 0x30dd8cu: goto label_30dd8c;
        case 0x30dd90u: goto label_30dd90;
        case 0x30dd94u: goto label_30dd94;
        case 0x30dd98u: goto label_30dd98;
        case 0x30dd9cu: goto label_30dd9c;
        case 0x30dda0u: goto label_30dda0;
        case 0x30dda4u: goto label_30dda4;
        case 0x30dda8u: goto label_30dda8;
        case 0x30ddacu: goto label_30ddac;
        case 0x30ddb0u: goto label_30ddb0;
        case 0x30ddb4u: goto label_30ddb4;
        case 0x30ddb8u: goto label_30ddb8;
        case 0x30ddbcu: goto label_30ddbc;
        case 0x30ddc0u: goto label_30ddc0;
        case 0x30ddc4u: goto label_30ddc4;
        case 0x30ddc8u: goto label_30ddc8;
        case 0x30ddccu: goto label_30ddcc;
        case 0x30ddd0u: goto label_30ddd0;
        case 0x30ddd4u: goto label_30ddd4;
        case 0x30ddd8u: goto label_30ddd8;
        case 0x30dddcu: goto label_30dddc;
        case 0x30dde0u: goto label_30dde0;
        case 0x30dde4u: goto label_30dde4;
        case 0x30dde8u: goto label_30dde8;
        case 0x30ddecu: goto label_30ddec;
        case 0x30ddf0u: goto label_30ddf0;
        case 0x30ddf4u: goto label_30ddf4;
        case 0x30ddf8u: goto label_30ddf8;
        case 0x30ddfcu: goto label_30ddfc;
        case 0x30de00u: goto label_30de00;
        case 0x30de04u: goto label_30de04;
        case 0x30de08u: goto label_30de08;
        case 0x30de0cu: goto label_30de0c;
        case 0x30de10u: goto label_30de10;
        case 0x30de14u: goto label_30de14;
        case 0x30de18u: goto label_30de18;
        case 0x30de1cu: goto label_30de1c;
        case 0x30de20u: goto label_30de20;
        case 0x30de24u: goto label_30de24;
        case 0x30de28u: goto label_30de28;
        case 0x30de2cu: goto label_30de2c;
        case 0x30de30u: goto label_30de30;
        case 0x30de34u: goto label_30de34;
        case 0x30de38u: goto label_30de38;
        case 0x30de3cu: goto label_30de3c;
        case 0x30de40u: goto label_30de40;
        case 0x30de44u: goto label_30de44;
        case 0x30de48u: goto label_30de48;
        case 0x30de4cu: goto label_30de4c;
        case 0x30de50u: goto label_30de50;
        case 0x30de54u: goto label_30de54;
        case 0x30de58u: goto label_30de58;
        case 0x30de5cu: goto label_30de5c;
        case 0x30de60u: goto label_30de60;
        case 0x30de64u: goto label_30de64;
        case 0x30de68u: goto label_30de68;
        case 0x30de6cu: goto label_30de6c;
        case 0x30de70u: goto label_30de70;
        case 0x30de74u: goto label_30de74;
        case 0x30de78u: goto label_30de78;
        case 0x30de7cu: goto label_30de7c;
        case 0x30de80u: goto label_30de80;
        case 0x30de84u: goto label_30de84;
        case 0x30de88u: goto label_30de88;
        case 0x30de8cu: goto label_30de8c;
        case 0x30de90u: goto label_30de90;
        case 0x30de94u: goto label_30de94;
        case 0x30de98u: goto label_30de98;
        case 0x30de9cu: goto label_30de9c;
        case 0x30dea0u: goto label_30dea0;
        case 0x30dea4u: goto label_30dea4;
        case 0x30dea8u: goto label_30dea8;
        case 0x30deacu: goto label_30deac;
        case 0x30deb0u: goto label_30deb0;
        case 0x30deb4u: goto label_30deb4;
        case 0x30deb8u: goto label_30deb8;
        case 0x30debcu: goto label_30debc;
        case 0x30dec0u: goto label_30dec0;
        case 0x30dec4u: goto label_30dec4;
        case 0x30dec8u: goto label_30dec8;
        case 0x30deccu: goto label_30decc;
        case 0x30ded0u: goto label_30ded0;
        case 0x30ded4u: goto label_30ded4;
        case 0x30ded8u: goto label_30ded8;
        case 0x30dedcu: goto label_30dedc;
        case 0x30dee0u: goto label_30dee0;
        case 0x30dee4u: goto label_30dee4;
        case 0x30dee8u: goto label_30dee8;
        case 0x30deecu: goto label_30deec;
        case 0x30def0u: goto label_30def0;
        case 0x30def4u: goto label_30def4;
        case 0x30def8u: goto label_30def8;
        case 0x30defcu: goto label_30defc;
        case 0x30df00u: goto label_30df00;
        case 0x30df04u: goto label_30df04;
        case 0x30df08u: goto label_30df08;
        case 0x30df0cu: goto label_30df0c;
        case 0x30df10u: goto label_30df10;
        case 0x30df14u: goto label_30df14;
        case 0x30df18u: goto label_30df18;
        case 0x30df1cu: goto label_30df1c;
        case 0x30df20u: goto label_30df20;
        case 0x30df24u: goto label_30df24;
        case 0x30df28u: goto label_30df28;
        case 0x30df2cu: goto label_30df2c;
        case 0x30df30u: goto label_30df30;
        case 0x30df34u: goto label_30df34;
        case 0x30df38u: goto label_30df38;
        case 0x30df3cu: goto label_30df3c;
        case 0x30df40u: goto label_30df40;
        case 0x30df44u: goto label_30df44;
        case 0x30df48u: goto label_30df48;
        case 0x30df4cu: goto label_30df4c;
        case 0x30df50u: goto label_30df50;
        case 0x30df54u: goto label_30df54;
        case 0x30df58u: goto label_30df58;
        case 0x30df5cu: goto label_30df5c;
        case 0x30df60u: goto label_30df60;
        case 0x30df64u: goto label_30df64;
        case 0x30df68u: goto label_30df68;
        case 0x30df6cu: goto label_30df6c;
        case 0x30df70u: goto label_30df70;
        case 0x30df74u: goto label_30df74;
        case 0x30df78u: goto label_30df78;
        case 0x30df7cu: goto label_30df7c;
        case 0x30df80u: goto label_30df80;
        case 0x30df84u: goto label_30df84;
        case 0x30df88u: goto label_30df88;
        case 0x30df8cu: goto label_30df8c;
        case 0x30df90u: goto label_30df90;
        case 0x30df94u: goto label_30df94;
        case 0x30df98u: goto label_30df98;
        case 0x30df9cu: goto label_30df9c;
        case 0x30dfa0u: goto label_30dfa0;
        case 0x30dfa4u: goto label_30dfa4;
        case 0x30dfa8u: goto label_30dfa8;
        case 0x30dfacu: goto label_30dfac;
        case 0x30dfb0u: goto label_30dfb0;
        case 0x30dfb4u: goto label_30dfb4;
        case 0x30dfb8u: goto label_30dfb8;
        case 0x30dfbcu: goto label_30dfbc;
        case 0x30dfc0u: goto label_30dfc0;
        case 0x30dfc4u: goto label_30dfc4;
        case 0x30dfc8u: goto label_30dfc8;
        case 0x30dfccu: goto label_30dfcc;
        case 0x30dfd0u: goto label_30dfd0;
        case 0x30dfd4u: goto label_30dfd4;
        case 0x30dfd8u: goto label_30dfd8;
        case 0x30dfdcu: goto label_30dfdc;
        case 0x30dfe0u: goto label_30dfe0;
        case 0x30dfe4u: goto label_30dfe4;
        case 0x30dfe8u: goto label_30dfe8;
        case 0x30dfecu: goto label_30dfec;
        case 0x30dff0u: goto label_30dff0;
        case 0x30dff4u: goto label_30dff4;
        case 0x30dff8u: goto label_30dff8;
        case 0x30dffcu: goto label_30dffc;
        case 0x30e000u: goto label_30e000;
        case 0x30e004u: goto label_30e004;
        case 0x30e008u: goto label_30e008;
        case 0x30e00cu: goto label_30e00c;
        case 0x30e010u: goto label_30e010;
        case 0x30e014u: goto label_30e014;
        case 0x30e018u: goto label_30e018;
        case 0x30e01cu: goto label_30e01c;
        case 0x30e020u: goto label_30e020;
        case 0x30e024u: goto label_30e024;
        case 0x30e028u: goto label_30e028;
        case 0x30e02cu: goto label_30e02c;
        case 0x30e030u: goto label_30e030;
        case 0x30e034u: goto label_30e034;
        case 0x30e038u: goto label_30e038;
        case 0x30e03cu: goto label_30e03c;
        case 0x30e040u: goto label_30e040;
        case 0x30e044u: goto label_30e044;
        case 0x30e048u: goto label_30e048;
        case 0x30e04cu: goto label_30e04c;
        case 0x30e050u: goto label_30e050;
        case 0x30e054u: goto label_30e054;
        case 0x30e058u: goto label_30e058;
        case 0x30e05cu: goto label_30e05c;
        case 0x30e060u: goto label_30e060;
        case 0x30e064u: goto label_30e064;
        case 0x30e068u: goto label_30e068;
        case 0x30e06cu: goto label_30e06c;
        case 0x30e070u: goto label_30e070;
        case 0x30e074u: goto label_30e074;
        case 0x30e078u: goto label_30e078;
        case 0x30e07cu: goto label_30e07c;
        case 0x30e080u: goto label_30e080;
        case 0x30e084u: goto label_30e084;
        case 0x30e088u: goto label_30e088;
        case 0x30e08cu: goto label_30e08c;
        case 0x30e090u: goto label_30e090;
        case 0x30e094u: goto label_30e094;
        case 0x30e098u: goto label_30e098;
        case 0x30e09cu: goto label_30e09c;
        case 0x30e0a0u: goto label_30e0a0;
        case 0x30e0a4u: goto label_30e0a4;
        case 0x30e0a8u: goto label_30e0a8;
        case 0x30e0acu: goto label_30e0ac;
        case 0x30e0b0u: goto label_30e0b0;
        case 0x30e0b4u: goto label_30e0b4;
        case 0x30e0b8u: goto label_30e0b8;
        case 0x30e0bcu: goto label_30e0bc;
        case 0x30e0c0u: goto label_30e0c0;
        case 0x30e0c4u: goto label_30e0c4;
        case 0x30e0c8u: goto label_30e0c8;
        case 0x30e0ccu: goto label_30e0cc;
        case 0x30e0d0u: goto label_30e0d0;
        case 0x30e0d4u: goto label_30e0d4;
        case 0x30e0d8u: goto label_30e0d8;
        case 0x30e0dcu: goto label_30e0dc;
        case 0x30e0e0u: goto label_30e0e0;
        case 0x30e0e4u: goto label_30e0e4;
        case 0x30e0e8u: goto label_30e0e8;
        case 0x30e0ecu: goto label_30e0ec;
        case 0x30e0f0u: goto label_30e0f0;
        case 0x30e0f4u: goto label_30e0f4;
        case 0x30e0f8u: goto label_30e0f8;
        case 0x30e0fcu: goto label_30e0fc;
        case 0x30e100u: goto label_30e100;
        case 0x30e104u: goto label_30e104;
        case 0x30e108u: goto label_30e108;
        case 0x30e10cu: goto label_30e10c;
        case 0x30e110u: goto label_30e110;
        case 0x30e114u: goto label_30e114;
        case 0x30e118u: goto label_30e118;
        case 0x30e11cu: goto label_30e11c;
        case 0x30e120u: goto label_30e120;
        case 0x30e124u: goto label_30e124;
        case 0x30e128u: goto label_30e128;
        case 0x30e12cu: goto label_30e12c;
        case 0x30e130u: goto label_30e130;
        case 0x30e134u: goto label_30e134;
        case 0x30e138u: goto label_30e138;
        case 0x30e13cu: goto label_30e13c;
        case 0x30e140u: goto label_30e140;
        case 0x30e144u: goto label_30e144;
        case 0x30e148u: goto label_30e148;
        case 0x30e14cu: goto label_30e14c;
        case 0x30e150u: goto label_30e150;
        case 0x30e154u: goto label_30e154;
        case 0x30e158u: goto label_30e158;
        case 0x30e15cu: goto label_30e15c;
        case 0x30e160u: goto label_30e160;
        case 0x30e164u: goto label_30e164;
        case 0x30e168u: goto label_30e168;
        case 0x30e16cu: goto label_30e16c;
        case 0x30e170u: goto label_30e170;
        case 0x30e174u: goto label_30e174;
        case 0x30e178u: goto label_30e178;
        case 0x30e17cu: goto label_30e17c;
        case 0x30e180u: goto label_30e180;
        case 0x30e184u: goto label_30e184;
        case 0x30e188u: goto label_30e188;
        case 0x30e18cu: goto label_30e18c;
        case 0x30e190u: goto label_30e190;
        case 0x30e194u: goto label_30e194;
        case 0x30e198u: goto label_30e198;
        case 0x30e19cu: goto label_30e19c;
        case 0x30e1a0u: goto label_30e1a0;
        case 0x30e1a4u: goto label_30e1a4;
        case 0x30e1a8u: goto label_30e1a8;
        case 0x30e1acu: goto label_30e1ac;
        case 0x30e1b0u: goto label_30e1b0;
        case 0x30e1b4u: goto label_30e1b4;
        case 0x30e1b8u: goto label_30e1b8;
        case 0x30e1bcu: goto label_30e1bc;
        case 0x30e1c0u: goto label_30e1c0;
        case 0x30e1c4u: goto label_30e1c4;
        case 0x30e1c8u: goto label_30e1c8;
        case 0x30e1ccu: goto label_30e1cc;
        case 0x30e1d0u: goto label_30e1d0;
        case 0x30e1d4u: goto label_30e1d4;
        case 0x30e1d8u: goto label_30e1d8;
        case 0x30e1dcu: goto label_30e1dc;
        case 0x30e1e0u: goto label_30e1e0;
        case 0x30e1e4u: goto label_30e1e4;
        case 0x30e1e8u: goto label_30e1e8;
        case 0x30e1ecu: goto label_30e1ec;
        case 0x30e1f0u: goto label_30e1f0;
        case 0x30e1f4u: goto label_30e1f4;
        case 0x30e1f8u: goto label_30e1f8;
        case 0x30e1fcu: goto label_30e1fc;
        case 0x30e200u: goto label_30e200;
        case 0x30e204u: goto label_30e204;
        case 0x30e208u: goto label_30e208;
        case 0x30e20cu: goto label_30e20c;
        case 0x30e210u: goto label_30e210;
        case 0x30e214u: goto label_30e214;
        case 0x30e218u: goto label_30e218;
        case 0x30e21cu: goto label_30e21c;
        case 0x30e220u: goto label_30e220;
        case 0x30e224u: goto label_30e224;
        case 0x30e228u: goto label_30e228;
        case 0x30e22cu: goto label_30e22c;
        case 0x30e230u: goto label_30e230;
        case 0x30e234u: goto label_30e234;
        case 0x30e238u: goto label_30e238;
        case 0x30e23cu: goto label_30e23c;
        case 0x30e240u: goto label_30e240;
        case 0x30e244u: goto label_30e244;
        case 0x30e248u: goto label_30e248;
        case 0x30e24cu: goto label_30e24c;
        case 0x30e250u: goto label_30e250;
        case 0x30e254u: goto label_30e254;
        case 0x30e258u: goto label_30e258;
        case 0x30e25cu: goto label_30e25c;
        case 0x30e260u: goto label_30e260;
        case 0x30e264u: goto label_30e264;
        case 0x30e268u: goto label_30e268;
        case 0x30e26cu: goto label_30e26c;
        case 0x30e270u: goto label_30e270;
        case 0x30e274u: goto label_30e274;
        case 0x30e278u: goto label_30e278;
        case 0x30e27cu: goto label_30e27c;
        case 0x30e280u: goto label_30e280;
        case 0x30e284u: goto label_30e284;
        case 0x30e288u: goto label_30e288;
        case 0x30e28cu: goto label_30e28c;
        case 0x30e290u: goto label_30e290;
        case 0x30e294u: goto label_30e294;
        case 0x30e298u: goto label_30e298;
        case 0x30e29cu: goto label_30e29c;
        case 0x30e2a0u: goto label_30e2a0;
        case 0x30e2a4u: goto label_30e2a4;
        case 0x30e2a8u: goto label_30e2a8;
        case 0x30e2acu: goto label_30e2ac;
        case 0x30e2b0u: goto label_30e2b0;
        case 0x30e2b4u: goto label_30e2b4;
        case 0x30e2b8u: goto label_30e2b8;
        case 0x30e2bcu: goto label_30e2bc;
        case 0x30e2c0u: goto label_30e2c0;
        case 0x30e2c4u: goto label_30e2c4;
        case 0x30e2c8u: goto label_30e2c8;
        case 0x30e2ccu: goto label_30e2cc;
        case 0x30e2d0u: goto label_30e2d0;
        case 0x30e2d4u: goto label_30e2d4;
        case 0x30e2d8u: goto label_30e2d8;
        case 0x30e2dcu: goto label_30e2dc;
        case 0x30e2e0u: goto label_30e2e0;
        case 0x30e2e4u: goto label_30e2e4;
        case 0x30e2e8u: goto label_30e2e8;
        case 0x30e2ecu: goto label_30e2ec;
        case 0x30e2f0u: goto label_30e2f0;
        case 0x30e2f4u: goto label_30e2f4;
        case 0x30e2f8u: goto label_30e2f8;
        case 0x30e2fcu: goto label_30e2fc;
        case 0x30e300u: goto label_30e300;
        case 0x30e304u: goto label_30e304;
        case 0x30e308u: goto label_30e308;
        case 0x30e30cu: goto label_30e30c;
        case 0x30e310u: goto label_30e310;
        case 0x30e314u: goto label_30e314;
        case 0x30e318u: goto label_30e318;
        case 0x30e31cu: goto label_30e31c;
        case 0x30e320u: goto label_30e320;
        case 0x30e324u: goto label_30e324;
        case 0x30e328u: goto label_30e328;
        case 0x30e32cu: goto label_30e32c;
        case 0x30e330u: goto label_30e330;
        case 0x30e334u: goto label_30e334;
        case 0x30e338u: goto label_30e338;
        case 0x30e33cu: goto label_30e33c;
        case 0x30e340u: goto label_30e340;
        case 0x30e344u: goto label_30e344;
        case 0x30e348u: goto label_30e348;
        case 0x30e34cu: goto label_30e34c;
        case 0x30e350u: goto label_30e350;
        case 0x30e354u: goto label_30e354;
        case 0x30e358u: goto label_30e358;
        case 0x30e35cu: goto label_30e35c;
        case 0x30e360u: goto label_30e360;
        case 0x30e364u: goto label_30e364;
        case 0x30e368u: goto label_30e368;
        case 0x30e36cu: goto label_30e36c;
        case 0x30e370u: goto label_30e370;
        case 0x30e374u: goto label_30e374;
        case 0x30e378u: goto label_30e378;
        case 0x30e37cu: goto label_30e37c;
        case 0x30e380u: goto label_30e380;
        case 0x30e384u: goto label_30e384;
        case 0x30e388u: goto label_30e388;
        case 0x30e38cu: goto label_30e38c;
        case 0x30e390u: goto label_30e390;
        case 0x30e394u: goto label_30e394;
        case 0x30e398u: goto label_30e398;
        case 0x30e39cu: goto label_30e39c;
        case 0x30e3a0u: goto label_30e3a0;
        case 0x30e3a4u: goto label_30e3a4;
        case 0x30e3a8u: goto label_30e3a8;
        case 0x30e3acu: goto label_30e3ac;
        case 0x30e3b0u: goto label_30e3b0;
        case 0x30e3b4u: goto label_30e3b4;
        case 0x30e3b8u: goto label_30e3b8;
        case 0x30e3bcu: goto label_30e3bc;
        case 0x30e3c0u: goto label_30e3c0;
        case 0x30e3c4u: goto label_30e3c4;
        case 0x30e3c8u: goto label_30e3c8;
        case 0x30e3ccu: goto label_30e3cc;
        case 0x30e3d0u: goto label_30e3d0;
        case 0x30e3d4u: goto label_30e3d4;
        case 0x30e3d8u: goto label_30e3d8;
        case 0x30e3dcu: goto label_30e3dc;
        case 0x30e3e0u: goto label_30e3e0;
        case 0x30e3e4u: goto label_30e3e4;
        case 0x30e3e8u: goto label_30e3e8;
        case 0x30e3ecu: goto label_30e3ec;
        case 0x30e3f0u: goto label_30e3f0;
        case 0x30e3f4u: goto label_30e3f4;
        case 0x30e3f8u: goto label_30e3f8;
        case 0x30e3fcu: goto label_30e3fc;
        case 0x30e400u: goto label_30e400;
        case 0x30e404u: goto label_30e404;
        case 0x30e408u: goto label_30e408;
        case 0x30e40cu: goto label_30e40c;
        case 0x30e410u: goto label_30e410;
        case 0x30e414u: goto label_30e414;
        case 0x30e418u: goto label_30e418;
        case 0x30e41cu: goto label_30e41c;
        case 0x30e420u: goto label_30e420;
        case 0x30e424u: goto label_30e424;
        case 0x30e428u: goto label_30e428;
        case 0x30e42cu: goto label_30e42c;
        case 0x30e430u: goto label_30e430;
        case 0x30e434u: goto label_30e434;
        case 0x30e438u: goto label_30e438;
        case 0x30e43cu: goto label_30e43c;
        case 0x30e440u: goto label_30e440;
        case 0x30e444u: goto label_30e444;
        case 0x30e448u: goto label_30e448;
        case 0x30e44cu: goto label_30e44c;
        case 0x30e450u: goto label_30e450;
        case 0x30e454u: goto label_30e454;
        case 0x30e458u: goto label_30e458;
        case 0x30e45cu: goto label_30e45c;
        case 0x30e460u: goto label_30e460;
        case 0x30e464u: goto label_30e464;
        case 0x30e468u: goto label_30e468;
        case 0x30e46cu: goto label_30e46c;
        case 0x30e470u: goto label_30e470;
        case 0x30e474u: goto label_30e474;
        case 0x30e478u: goto label_30e478;
        case 0x30e47cu: goto label_30e47c;
        case 0x30e480u: goto label_30e480;
        case 0x30e484u: goto label_30e484;
        case 0x30e488u: goto label_30e488;
        case 0x30e48cu: goto label_30e48c;
        case 0x30e490u: goto label_30e490;
        case 0x30e494u: goto label_30e494;
        case 0x30e498u: goto label_30e498;
        case 0x30e49cu: goto label_30e49c;
        case 0x30e4a0u: goto label_30e4a0;
        case 0x30e4a4u: goto label_30e4a4;
        case 0x30e4a8u: goto label_30e4a8;
        case 0x30e4acu: goto label_30e4ac;
        case 0x30e4b0u: goto label_30e4b0;
        case 0x30e4b4u: goto label_30e4b4;
        case 0x30e4b8u: goto label_30e4b8;
        case 0x30e4bcu: goto label_30e4bc;
        case 0x30e4c0u: goto label_30e4c0;
        case 0x30e4c4u: goto label_30e4c4;
        case 0x30e4c8u: goto label_30e4c8;
        case 0x30e4ccu: goto label_30e4cc;
        case 0x30e4d0u: goto label_30e4d0;
        case 0x30e4d4u: goto label_30e4d4;
        case 0x30e4d8u: goto label_30e4d8;
        case 0x30e4dcu: goto label_30e4dc;
        case 0x30e4e0u: goto label_30e4e0;
        case 0x30e4e4u: goto label_30e4e4;
        case 0x30e4e8u: goto label_30e4e8;
        case 0x30e4ecu: goto label_30e4ec;
        case 0x30e4f0u: goto label_30e4f0;
        case 0x30e4f4u: goto label_30e4f4;
        case 0x30e4f8u: goto label_30e4f8;
        case 0x30e4fcu: goto label_30e4fc;
        case 0x30e500u: goto label_30e500;
        case 0x30e504u: goto label_30e504;
        case 0x30e508u: goto label_30e508;
        case 0x30e50cu: goto label_30e50c;
        case 0x30e510u: goto label_30e510;
        case 0x30e514u: goto label_30e514;
        case 0x30e518u: goto label_30e518;
        case 0x30e51cu: goto label_30e51c;
        case 0x30e520u: goto label_30e520;
        case 0x30e524u: goto label_30e524;
        case 0x30e528u: goto label_30e528;
        case 0x30e52cu: goto label_30e52c;
        case 0x30e530u: goto label_30e530;
        case 0x30e534u: goto label_30e534;
        case 0x30e538u: goto label_30e538;
        case 0x30e53cu: goto label_30e53c;
        case 0x30e540u: goto label_30e540;
        case 0x30e544u: goto label_30e544;
        case 0x30e548u: goto label_30e548;
        case 0x30e54cu: goto label_30e54c;
        case 0x30e550u: goto label_30e550;
        case 0x30e554u: goto label_30e554;
        case 0x30e558u: goto label_30e558;
        case 0x30e55cu: goto label_30e55c;
        case 0x30e560u: goto label_30e560;
        case 0x30e564u: goto label_30e564;
        case 0x30e568u: goto label_30e568;
        case 0x30e56cu: goto label_30e56c;
        case 0x30e570u: goto label_30e570;
        case 0x30e574u: goto label_30e574;
        case 0x30e578u: goto label_30e578;
        case 0x30e57cu: goto label_30e57c;
        case 0x30e580u: goto label_30e580;
        case 0x30e584u: goto label_30e584;
        case 0x30e588u: goto label_30e588;
        case 0x30e58cu: goto label_30e58c;
        case 0x30e590u: goto label_30e590;
        case 0x30e594u: goto label_30e594;
        case 0x30e598u: goto label_30e598;
        case 0x30e59cu: goto label_30e59c;
        case 0x30e5a0u: goto label_30e5a0;
        case 0x30e5a4u: goto label_30e5a4;
        case 0x30e5a8u: goto label_30e5a8;
        case 0x30e5acu: goto label_30e5ac;
        case 0x30e5b0u: goto label_30e5b0;
        case 0x30e5b4u: goto label_30e5b4;
        case 0x30e5b8u: goto label_30e5b8;
        case 0x30e5bcu: goto label_30e5bc;
        case 0x30e5c0u: goto label_30e5c0;
        case 0x30e5c4u: goto label_30e5c4;
        case 0x30e5c8u: goto label_30e5c8;
        case 0x30e5ccu: goto label_30e5cc;
        case 0x30e5d0u: goto label_30e5d0;
        case 0x30e5d4u: goto label_30e5d4;
        case 0x30e5d8u: goto label_30e5d8;
        case 0x30e5dcu: goto label_30e5dc;
        case 0x30e5e0u: goto label_30e5e0;
        case 0x30e5e4u: goto label_30e5e4;
        case 0x30e5e8u: goto label_30e5e8;
        case 0x30e5ecu: goto label_30e5ec;
        case 0x30e5f0u: goto label_30e5f0;
        case 0x30e5f4u: goto label_30e5f4;
        case 0x30e5f8u: goto label_30e5f8;
        case 0x30e5fcu: goto label_30e5fc;
        case 0x30e600u: goto label_30e600;
        case 0x30e604u: goto label_30e604;
        case 0x30e608u: goto label_30e608;
        case 0x30e60cu: goto label_30e60c;
        case 0x30e610u: goto label_30e610;
        case 0x30e614u: goto label_30e614;
        case 0x30e618u: goto label_30e618;
        case 0x30e61cu: goto label_30e61c;
        case 0x30e620u: goto label_30e620;
        case 0x30e624u: goto label_30e624;
        case 0x30e628u: goto label_30e628;
        case 0x30e62cu: goto label_30e62c;
        case 0x30e630u: goto label_30e630;
        case 0x30e634u: goto label_30e634;
        case 0x30e638u: goto label_30e638;
        case 0x30e63cu: goto label_30e63c;
        case 0x30e640u: goto label_30e640;
        case 0x30e644u: goto label_30e644;
        case 0x30e648u: goto label_30e648;
        case 0x30e64cu: goto label_30e64c;
        case 0x30e650u: goto label_30e650;
        case 0x30e654u: goto label_30e654;
        case 0x30e658u: goto label_30e658;
        case 0x30e65cu: goto label_30e65c;
        case 0x30e660u: goto label_30e660;
        case 0x30e664u: goto label_30e664;
        case 0x30e668u: goto label_30e668;
        case 0x30e66cu: goto label_30e66c;
        case 0x30e670u: goto label_30e670;
        case 0x30e674u: goto label_30e674;
        case 0x30e678u: goto label_30e678;
        case 0x30e67cu: goto label_30e67c;
        case 0x30e680u: goto label_30e680;
        case 0x30e684u: goto label_30e684;
        case 0x30e688u: goto label_30e688;
        case 0x30e68cu: goto label_30e68c;
        case 0x30e690u: goto label_30e690;
        case 0x30e694u: goto label_30e694;
        case 0x30e698u: goto label_30e698;
        case 0x30e69cu: goto label_30e69c;
        case 0x30e6a0u: goto label_30e6a0;
        case 0x30e6a4u: goto label_30e6a4;
        case 0x30e6a8u: goto label_30e6a8;
        case 0x30e6acu: goto label_30e6ac;
        case 0x30e6b0u: goto label_30e6b0;
        case 0x30e6b4u: goto label_30e6b4;
        case 0x30e6b8u: goto label_30e6b8;
        case 0x30e6bcu: goto label_30e6bc;
        case 0x30e6c0u: goto label_30e6c0;
        case 0x30e6c4u: goto label_30e6c4;
        case 0x30e6c8u: goto label_30e6c8;
        case 0x30e6ccu: goto label_30e6cc;
        case 0x30e6d0u: goto label_30e6d0;
        case 0x30e6d4u: goto label_30e6d4;
        case 0x30e6d8u: goto label_30e6d8;
        case 0x30e6dcu: goto label_30e6dc;
        case 0x30e6e0u: goto label_30e6e0;
        case 0x30e6e4u: goto label_30e6e4;
        case 0x30e6e8u: goto label_30e6e8;
        case 0x30e6ecu: goto label_30e6ec;
        case 0x30e6f0u: goto label_30e6f0;
        case 0x30e6f4u: goto label_30e6f4;
        case 0x30e6f8u: goto label_30e6f8;
        case 0x30e6fcu: goto label_30e6fc;
        case 0x30e700u: goto label_30e700;
        case 0x30e704u: goto label_30e704;
        case 0x30e708u: goto label_30e708;
        case 0x30e70cu: goto label_30e70c;
        case 0x30e710u: goto label_30e710;
        case 0x30e714u: goto label_30e714;
        case 0x30e718u: goto label_30e718;
        case 0x30e71cu: goto label_30e71c;
        case 0x30e720u: goto label_30e720;
        case 0x30e724u: goto label_30e724;
        case 0x30e728u: goto label_30e728;
        case 0x30e72cu: goto label_30e72c;
        case 0x30e730u: goto label_30e730;
        case 0x30e734u: goto label_30e734;
        case 0x30e738u: goto label_30e738;
        case 0x30e73cu: goto label_30e73c;
        case 0x30e740u: goto label_30e740;
        case 0x30e744u: goto label_30e744;
        case 0x30e748u: goto label_30e748;
        case 0x30e74cu: goto label_30e74c;
        case 0x30e750u: goto label_30e750;
        case 0x30e754u: goto label_30e754;
        case 0x30e758u: goto label_30e758;
        case 0x30e75cu: goto label_30e75c;
        case 0x30e760u: goto label_30e760;
        case 0x30e764u: goto label_30e764;
        case 0x30e768u: goto label_30e768;
        case 0x30e76cu: goto label_30e76c;
        case 0x30e770u: goto label_30e770;
        case 0x30e774u: goto label_30e774;
        case 0x30e778u: goto label_30e778;
        case 0x30e77cu: goto label_30e77c;
        case 0x30e780u: goto label_30e780;
        case 0x30e784u: goto label_30e784;
        case 0x30e788u: goto label_30e788;
        case 0x30e78cu: goto label_30e78c;
        case 0x30e790u: goto label_30e790;
        case 0x30e794u: goto label_30e794;
        case 0x30e798u: goto label_30e798;
        case 0x30e79cu: goto label_30e79c;
        case 0x30e7a0u: goto label_30e7a0;
        case 0x30e7a4u: goto label_30e7a4;
        case 0x30e7a8u: goto label_30e7a8;
        case 0x30e7acu: goto label_30e7ac;
        case 0x30e7b0u: goto label_30e7b0;
        case 0x30e7b4u: goto label_30e7b4;
        case 0x30e7b8u: goto label_30e7b8;
        case 0x30e7bcu: goto label_30e7bc;
        case 0x30e7c0u: goto label_30e7c0;
        case 0x30e7c4u: goto label_30e7c4;
        case 0x30e7c8u: goto label_30e7c8;
        case 0x30e7ccu: goto label_30e7cc;
        case 0x30e7d0u: goto label_30e7d0;
        case 0x30e7d4u: goto label_30e7d4;
        case 0x30e7d8u: goto label_30e7d8;
        case 0x30e7dcu: goto label_30e7dc;
        case 0x30e7e0u: goto label_30e7e0;
        case 0x30e7e4u: goto label_30e7e4;
        case 0x30e7e8u: goto label_30e7e8;
        case 0x30e7ecu: goto label_30e7ec;
        case 0x30e7f0u: goto label_30e7f0;
        case 0x30e7f4u: goto label_30e7f4;
        case 0x30e7f8u: goto label_30e7f8;
        case 0x30e7fcu: goto label_30e7fc;
        case 0x30e800u: goto label_30e800;
        case 0x30e804u: goto label_30e804;
        case 0x30e808u: goto label_30e808;
        case 0x30e80cu: goto label_30e80c;
        case 0x30e810u: goto label_30e810;
        case 0x30e814u: goto label_30e814;
        case 0x30e818u: goto label_30e818;
        case 0x30e81cu: goto label_30e81c;
        case 0x30e820u: goto label_30e820;
        case 0x30e824u: goto label_30e824;
        case 0x30e828u: goto label_30e828;
        case 0x30e82cu: goto label_30e82c;
        case 0x30e830u: goto label_30e830;
        case 0x30e834u: goto label_30e834;
        case 0x30e838u: goto label_30e838;
        case 0x30e83cu: goto label_30e83c;
        case 0x30e840u: goto label_30e840;
        case 0x30e844u: goto label_30e844;
        case 0x30e848u: goto label_30e848;
        case 0x30e84cu: goto label_30e84c;
        case 0x30e850u: goto label_30e850;
        case 0x30e854u: goto label_30e854;
        case 0x30e858u: goto label_30e858;
        case 0x30e85cu: goto label_30e85c;
        case 0x30e860u: goto label_30e860;
        case 0x30e864u: goto label_30e864;
        case 0x30e868u: goto label_30e868;
        case 0x30e86cu: goto label_30e86c;
        case 0x30e870u: goto label_30e870;
        case 0x30e874u: goto label_30e874;
        case 0x30e878u: goto label_30e878;
        case 0x30e87cu: goto label_30e87c;
        case 0x30e880u: goto label_30e880;
        case 0x30e884u: goto label_30e884;
        case 0x30e888u: goto label_30e888;
        case 0x30e88cu: goto label_30e88c;
        case 0x30e890u: goto label_30e890;
        case 0x30e894u: goto label_30e894;
        case 0x30e898u: goto label_30e898;
        case 0x30e89cu: goto label_30e89c;
        case 0x30e8a0u: goto label_30e8a0;
        case 0x30e8a4u: goto label_30e8a4;
        case 0x30e8a8u: goto label_30e8a8;
        case 0x30e8acu: goto label_30e8ac;
        case 0x30e8b0u: goto label_30e8b0;
        case 0x30e8b4u: goto label_30e8b4;
        case 0x30e8b8u: goto label_30e8b8;
        case 0x30e8bcu: goto label_30e8bc;
        case 0x30e8c0u: goto label_30e8c0;
        case 0x30e8c4u: goto label_30e8c4;
        case 0x30e8c8u: goto label_30e8c8;
        case 0x30e8ccu: goto label_30e8cc;
        case 0x30e8d0u: goto label_30e8d0;
        case 0x30e8d4u: goto label_30e8d4;
        case 0x30e8d8u: goto label_30e8d8;
        case 0x30e8dcu: goto label_30e8dc;
        case 0x30e8e0u: goto label_30e8e0;
        case 0x30e8e4u: goto label_30e8e4;
        case 0x30e8e8u: goto label_30e8e8;
        case 0x30e8ecu: goto label_30e8ec;
        case 0x30e8f0u: goto label_30e8f0;
        case 0x30e8f4u: goto label_30e8f4;
        case 0x30e8f8u: goto label_30e8f8;
        case 0x30e8fcu: goto label_30e8fc;
        case 0x30e900u: goto label_30e900;
        case 0x30e904u: goto label_30e904;
        case 0x30e908u: goto label_30e908;
        case 0x30e90cu: goto label_30e90c;
        case 0x30e910u: goto label_30e910;
        case 0x30e914u: goto label_30e914;
        case 0x30e918u: goto label_30e918;
        case 0x30e91cu: goto label_30e91c;
        case 0x30e920u: goto label_30e920;
        case 0x30e924u: goto label_30e924;
        case 0x30e928u: goto label_30e928;
        case 0x30e92cu: goto label_30e92c;
        case 0x30e930u: goto label_30e930;
        case 0x30e934u: goto label_30e934;
        case 0x30e938u: goto label_30e938;
        case 0x30e93cu: goto label_30e93c;
        case 0x30e940u: goto label_30e940;
        case 0x30e944u: goto label_30e944;
        case 0x30e948u: goto label_30e948;
        case 0x30e94cu: goto label_30e94c;
        case 0x30e950u: goto label_30e950;
        case 0x30e954u: goto label_30e954;
        case 0x30e958u: goto label_30e958;
        case 0x30e95cu: goto label_30e95c;
        case 0x30e960u: goto label_30e960;
        case 0x30e964u: goto label_30e964;
        case 0x30e968u: goto label_30e968;
        case 0x30e96cu: goto label_30e96c;
        case 0x30e970u: goto label_30e970;
        case 0x30e974u: goto label_30e974;
        case 0x30e978u: goto label_30e978;
        case 0x30e97cu: goto label_30e97c;
        case 0x30e980u: goto label_30e980;
        case 0x30e984u: goto label_30e984;
        case 0x30e988u: goto label_30e988;
        case 0x30e98cu: goto label_30e98c;
        case 0x30e990u: goto label_30e990;
        case 0x30e994u: goto label_30e994;
        case 0x30e998u: goto label_30e998;
        case 0x30e99cu: goto label_30e99c;
        case 0x30e9a0u: goto label_30e9a0;
        case 0x30e9a4u: goto label_30e9a4;
        case 0x30e9a8u: goto label_30e9a8;
        case 0x30e9acu: goto label_30e9ac;
        case 0x30e9b0u: goto label_30e9b0;
        case 0x30e9b4u: goto label_30e9b4;
        case 0x30e9b8u: goto label_30e9b8;
        case 0x30e9bcu: goto label_30e9bc;
        case 0x30e9c0u: goto label_30e9c0;
        case 0x30e9c4u: goto label_30e9c4;
        case 0x30e9c8u: goto label_30e9c8;
        case 0x30e9ccu: goto label_30e9cc;
        case 0x30e9d0u: goto label_30e9d0;
        case 0x30e9d4u: goto label_30e9d4;
        case 0x30e9d8u: goto label_30e9d8;
        case 0x30e9dcu: goto label_30e9dc;
        case 0x30e9e0u: goto label_30e9e0;
        case 0x30e9e4u: goto label_30e9e4;
        case 0x30e9e8u: goto label_30e9e8;
        case 0x30e9ecu: goto label_30e9ec;
        case 0x30e9f0u: goto label_30e9f0;
        case 0x30e9f4u: goto label_30e9f4;
        case 0x30e9f8u: goto label_30e9f8;
        case 0x30e9fcu: goto label_30e9fc;
        case 0x30ea00u: goto label_30ea00;
        case 0x30ea04u: goto label_30ea04;
        case 0x30ea08u: goto label_30ea08;
        case 0x30ea0cu: goto label_30ea0c;
        case 0x30ea10u: goto label_30ea10;
        case 0x30ea14u: goto label_30ea14;
        case 0x30ea18u: goto label_30ea18;
        case 0x30ea1cu: goto label_30ea1c;
        case 0x30ea20u: goto label_30ea20;
        case 0x30ea24u: goto label_30ea24;
        case 0x30ea28u: goto label_30ea28;
        case 0x30ea2cu: goto label_30ea2c;
        case 0x30ea30u: goto label_30ea30;
        case 0x30ea34u: goto label_30ea34;
        case 0x30ea38u: goto label_30ea38;
        case 0x30ea3cu: goto label_30ea3c;
        case 0x30ea40u: goto label_30ea40;
        case 0x30ea44u: goto label_30ea44;
        case 0x30ea48u: goto label_30ea48;
        case 0x30ea4cu: goto label_30ea4c;
        case 0x30ea50u: goto label_30ea50;
        case 0x30ea54u: goto label_30ea54;
        case 0x30ea58u: goto label_30ea58;
        case 0x30ea5cu: goto label_30ea5c;
        case 0x30ea60u: goto label_30ea60;
        case 0x30ea64u: goto label_30ea64;
        case 0x30ea68u: goto label_30ea68;
        case 0x30ea6cu: goto label_30ea6c;
        case 0x30ea70u: goto label_30ea70;
        case 0x30ea74u: goto label_30ea74;
        case 0x30ea78u: goto label_30ea78;
        case 0x30ea7cu: goto label_30ea7c;
        case 0x30ea80u: goto label_30ea80;
        case 0x30ea84u: goto label_30ea84;
        case 0x30ea88u: goto label_30ea88;
        case 0x30ea8cu: goto label_30ea8c;
        case 0x30ea90u: goto label_30ea90;
        case 0x30ea94u: goto label_30ea94;
        case 0x30ea98u: goto label_30ea98;
        case 0x30ea9cu: goto label_30ea9c;
        case 0x30eaa0u: goto label_30eaa0;
        case 0x30eaa4u: goto label_30eaa4;
        case 0x30eaa8u: goto label_30eaa8;
        case 0x30eaacu: goto label_30eaac;
        case 0x30eab0u: goto label_30eab0;
        case 0x30eab4u: goto label_30eab4;
        case 0x30eab8u: goto label_30eab8;
        case 0x30eabcu: goto label_30eabc;
        case 0x30eac0u: goto label_30eac0;
        case 0x30eac4u: goto label_30eac4;
        case 0x30eac8u: goto label_30eac8;
        case 0x30eaccu: goto label_30eacc;
        case 0x30ead0u: goto label_30ead0;
        case 0x30ead4u: goto label_30ead4;
        case 0x30ead8u: goto label_30ead8;
        case 0x30eadcu: goto label_30eadc;
        case 0x30eae0u: goto label_30eae0;
        case 0x30eae4u: goto label_30eae4;
        case 0x30eae8u: goto label_30eae8;
        case 0x30eaecu: goto label_30eaec;
        case 0x30eaf0u: goto label_30eaf0;
        case 0x30eaf4u: goto label_30eaf4;
        case 0x30eaf8u: goto label_30eaf8;
        case 0x30eafcu: goto label_30eafc;
        case 0x30eb00u: goto label_30eb00;
        case 0x30eb04u: goto label_30eb04;
        case 0x30eb08u: goto label_30eb08;
        case 0x30eb0cu: goto label_30eb0c;
        case 0x30eb10u: goto label_30eb10;
        case 0x30eb14u: goto label_30eb14;
        case 0x30eb18u: goto label_30eb18;
        case 0x30eb1cu: goto label_30eb1c;
        case 0x30eb20u: goto label_30eb20;
        case 0x30eb24u: goto label_30eb24;
        case 0x30eb28u: goto label_30eb28;
        case 0x30eb2cu: goto label_30eb2c;
        case 0x30eb30u: goto label_30eb30;
        case 0x30eb34u: goto label_30eb34;
        case 0x30eb38u: goto label_30eb38;
        case 0x30eb3cu: goto label_30eb3c;
        case 0x30eb40u: goto label_30eb40;
        case 0x30eb44u: goto label_30eb44;
        case 0x30eb48u: goto label_30eb48;
        case 0x30eb4cu: goto label_30eb4c;
        case 0x30eb50u: goto label_30eb50;
        case 0x30eb54u: goto label_30eb54;
        case 0x30eb58u: goto label_30eb58;
        case 0x30eb5cu: goto label_30eb5c;
        case 0x30eb60u: goto label_30eb60;
        case 0x30eb64u: goto label_30eb64;
        case 0x30eb68u: goto label_30eb68;
        case 0x30eb6cu: goto label_30eb6c;
        case 0x30eb70u: goto label_30eb70;
        case 0x30eb74u: goto label_30eb74;
        case 0x30eb78u: goto label_30eb78;
        case 0x30eb7cu: goto label_30eb7c;
        case 0x30eb80u: goto label_30eb80;
        case 0x30eb84u: goto label_30eb84;
        case 0x30eb88u: goto label_30eb88;
        case 0x30eb8cu: goto label_30eb8c;
        case 0x30eb90u: goto label_30eb90;
        case 0x30eb94u: goto label_30eb94;
        case 0x30eb98u: goto label_30eb98;
        case 0x30eb9cu: goto label_30eb9c;
        case 0x30eba0u: goto label_30eba0;
        case 0x30eba4u: goto label_30eba4;
        case 0x30eba8u: goto label_30eba8;
        case 0x30ebacu: goto label_30ebac;
        case 0x30ebb0u: goto label_30ebb0;
        case 0x30ebb4u: goto label_30ebb4;
        case 0x30ebb8u: goto label_30ebb8;
        case 0x30ebbcu: goto label_30ebbc;
        case 0x30ebc0u: goto label_30ebc0;
        case 0x30ebc4u: goto label_30ebc4;
        case 0x30ebc8u: goto label_30ebc8;
        case 0x30ebccu: goto label_30ebcc;
        case 0x30ebd0u: goto label_30ebd0;
        case 0x30ebd4u: goto label_30ebd4;
        case 0x30ebd8u: goto label_30ebd8;
        case 0x30ebdcu: goto label_30ebdc;
        case 0x30ebe0u: goto label_30ebe0;
        case 0x30ebe4u: goto label_30ebe4;
        case 0x30ebe8u: goto label_30ebe8;
        case 0x30ebecu: goto label_30ebec;
        case 0x30ebf0u: goto label_30ebf0;
        case 0x30ebf4u: goto label_30ebf4;
        case 0x30ebf8u: goto label_30ebf8;
        case 0x30ebfcu: goto label_30ebfc;
        case 0x30ec00u: goto label_30ec00;
        case 0x30ec04u: goto label_30ec04;
        case 0x30ec08u: goto label_30ec08;
        case 0x30ec0cu: goto label_30ec0c;
        default: break;
    }

    ctx->pc = 0x30cc28u;

label_30cc28:
    // 0x30cc28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x30cc28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_30cc2c:
    // 0x30cc2c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x30cc2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_30cc30:
    // 0x30cc30: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x30cc30u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_30cc34:
    // 0x30cc34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x30cc34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_30cc38:
    // 0x30cc38: 0x8e052198  lw          $a1, 0x2198($s0)
    ctx->pc = 0x30cc38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8600)));
label_30cc3c:
    // 0x30cc3c: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_30cc40:
    if (ctx->pc == 0x30CC40u) {
        ctx->pc = 0x30CC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CC3Cu;
        // 0x30cc40: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CC44u;
        goto label_30cc44;
    }
    ctx->pc = 0x30CC3Cu;
    {
        const bool branch_taken_0x30cc3c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x30cc3c) {
            ctx->pc = 0x30CC40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30CC3Cu;
            // 0x30cc40: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30CC60u;
            goto label_30cc60;
        }
    }
    ctx->pc = 0x30CC44u;
label_30cc44:
    // 0x30cc44: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x30cc44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_30cc48:
    // 0x30cc48: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x30cc48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_30cc4c:
    // 0x30cc4c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x30cc4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_30cc50:
    // 0x30cc50: 0x60f809  jalr        $v1
label_30cc54:
    if (ctx->pc == 0x30CC54u) {
        ctx->pc = 0x30CC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CC50u;
        // 0x30cc54: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CC58u;
        goto label_30cc58;
    }
    ctx->pc = 0x30CC50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x30CC58u);
        ctx->pc = 0x30CC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CC50u;
        // 0x30cc54: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30CC50u, 0x30CC58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30CC58u;
label_30cc58:
    // 0x30cc58: 0xae002198  sw          $zero, 0x2198($s0)
    ctx->pc = 0x30cc58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8600), GPR_U32(ctx, 0));
label_30cc5c:
    // 0x30cc5c: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x30cc5cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_30cc60:
    // 0x30cc60: 0x8e05219c  lw          $a1, 0x219C($s0)
    ctx->pc = 0x30cc60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8604)));
label_30cc64:
    // 0x30cc64: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_30cc68:
    if (ctx->pc == 0x30CC68u) {
        ctx->pc = 0x30CC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CC64u;
        // 0x30cc68: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CC6Cu;
        goto label_30cc6c;
    }
    ctx->pc = 0x30CC64u;
    {
        const bool branch_taken_0x30cc64 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x30cc64) {
            ctx->pc = 0x30CC68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30CC64u;
            // 0x30cc68: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30CC88u;
            goto label_30cc88;
        }
    }
    ctx->pc = 0x30CC6Cu;
label_30cc6c:
    // 0x30cc6c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x30cc6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_30cc70:
    // 0x30cc70: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x30cc70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_30cc74:
    // 0x30cc74: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x30cc74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_30cc78:
    // 0x30cc78: 0x60f809  jalr        $v1
label_30cc7c:
    if (ctx->pc == 0x30CC7Cu) {
        ctx->pc = 0x30CC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CC78u;
        // 0x30cc7c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CC80u;
        goto label_30cc80;
    }
    ctx->pc = 0x30CC78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x30CC80u);
        ctx->pc = 0x30CC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CC78u;
        // 0x30cc7c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30CC78u, 0x30CC80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30CC80u;
label_30cc80:
    // 0x30cc80: 0xae00219c  sw          $zero, 0x219C($s0)
    ctx->pc = 0x30cc80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8604), GPR_U32(ctx, 0));
label_30cc84:
    // 0x30cc84: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x30cc84u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_30cc88:
    // 0x30cc88: 0x8e0521a0  lw          $a1, 0x21A0($s0)
    ctx->pc = 0x30cc88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8608)));
label_30cc8c:
    // 0x30cc8c: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_30cc90:
    if (ctx->pc == 0x30CC90u) {
        ctx->pc = 0x30CC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CC8Cu;
        // 0x30cc90: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CC94u;
        goto label_30cc94;
    }
    ctx->pc = 0x30CC8Cu;
    {
        const bool branch_taken_0x30cc8c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x30cc8c) {
            ctx->pc = 0x30CC90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30CC8Cu;
            // 0x30cc90: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30CCB0u;
            goto label_30ccb0;
        }
    }
    ctx->pc = 0x30CC94u;
label_30cc94:
    // 0x30cc94: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x30cc94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_30cc98:
    // 0x30cc98: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x30cc98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_30cc9c:
    // 0x30cc9c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x30cc9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_30cca0:
    // 0x30cca0: 0x60f809  jalr        $v1
label_30cca4:
    if (ctx->pc == 0x30CCA4u) {
        ctx->pc = 0x30CCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CCA0u;
        // 0x30cca4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CCA8u;
        goto label_30cca8;
    }
    ctx->pc = 0x30CCA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x30CCA8u);
        ctx->pc = 0x30CCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CCA0u;
        // 0x30cca4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30CCA0u, 0x30CCA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30CCA8u;
label_30cca8:
    // 0x30cca8: 0xae0021a0  sw          $zero, 0x21A0($s0)
    ctx->pc = 0x30cca8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8608), GPR_U32(ctx, 0));
label_30ccac:
    // 0x30ccac: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x30ccacu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_30ccb0:
    // 0x30ccb0: 0x8e0521a8  lw          $a1, 0x21A8($s0)
    ctx->pc = 0x30ccb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8616)));
label_30ccb4:
    // 0x30ccb4: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_30ccb8:
    if (ctx->pc == 0x30CCB8u) {
        ctx->pc = 0x30CCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CCB4u;
        // 0x30ccb8: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CCBCu;
        goto label_30ccbc;
    }
    ctx->pc = 0x30CCB4u;
    {
        const bool branch_taken_0x30ccb4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x30ccb4) {
            ctx->pc = 0x30CCB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30CCB4u;
            // 0x30ccb8: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30CCD8u;
            goto label_30ccd8;
        }
    }
    ctx->pc = 0x30CCBCu;
label_30ccbc:
    // 0x30ccbc: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x30ccbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_30ccc0:
    // 0x30ccc0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x30ccc0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_30ccc4:
    // 0x30ccc4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x30ccc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_30ccc8:
    // 0x30ccc8: 0x60f809  jalr        $v1
label_30cccc:
    if (ctx->pc == 0x30CCCCu) {
        ctx->pc = 0x30CCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CCC8u;
        // 0x30cccc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CCD0u;
        goto label_30ccd0;
    }
    ctx->pc = 0x30CCC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x30CCD0u);
        ctx->pc = 0x30CCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CCC8u;
        // 0x30cccc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30CCC8u, 0x30CCD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30CCD0u;
label_30ccd0:
    // 0x30ccd0: 0xae0021a8  sw          $zero, 0x21A8($s0)
    ctx->pc = 0x30ccd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8616), GPR_U32(ctx, 0));
label_30ccd4:
    // 0x30ccd4: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x30ccd4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_30ccd8:
    // 0x30ccd8: 0x8e0521ac  lw          $a1, 0x21AC($s0)
    ctx->pc = 0x30ccd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8620)));
label_30ccdc:
    // 0x30ccdc: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_30cce0:
    if (ctx->pc == 0x30CCE0u) {
        ctx->pc = 0x30CCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CCDCu;
        // 0x30cce0: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CCE4u;
        goto label_30cce4;
    }
    ctx->pc = 0x30CCDCu;
    {
        const bool branch_taken_0x30ccdc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x30ccdc) {
            ctx->pc = 0x30CCE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30CCDCu;
            // 0x30cce0: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30CD00u;
            goto label_30cd00;
        }
    }
    ctx->pc = 0x30CCE4u;
label_30cce4:
    // 0x30cce4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x30cce4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_30cce8:
    // 0x30cce8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x30cce8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_30ccec:
    // 0x30ccec: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x30ccecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_30ccf0:
    // 0x30ccf0: 0x60f809  jalr        $v1
label_30ccf4:
    if (ctx->pc == 0x30CCF4u) {
        ctx->pc = 0x30CCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CCF0u;
        // 0x30ccf4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CCF8u;
        goto label_30ccf8;
    }
    ctx->pc = 0x30CCF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x30CCF8u);
        ctx->pc = 0x30CCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CCF0u;
        // 0x30ccf4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30CCF0u, 0x30CCF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30CCF8u;
label_30ccf8:
    // 0x30ccf8: 0xae0021ac  sw          $zero, 0x21AC($s0)
    ctx->pc = 0x30ccf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8620), GPR_U32(ctx, 0));
label_30ccfc:
    // 0x30ccfc: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x30ccfcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_30cd00:
    // 0x30cd00: 0x8e0521b0  lw          $a1, 0x21B0($s0)
    ctx->pc = 0x30cd00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8624)));
label_30cd04:
    // 0x30cd04: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_30cd08:
    if (ctx->pc == 0x30CD08u) {
        ctx->pc = 0x30CD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CD04u;
        // 0x30cd08: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CD0Cu;
        goto label_30cd0c;
    }
    ctx->pc = 0x30CD04u;
    {
        const bool branch_taken_0x30cd04 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x30cd04) {
            ctx->pc = 0x30CD08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30CD04u;
            // 0x30cd08: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30CD28u;
            goto label_30cd28;
        }
    }
    ctx->pc = 0x30CD0Cu;
label_30cd0c:
    // 0x30cd0c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x30cd0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_30cd10:
    // 0x30cd10: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x30cd10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_30cd14:
    // 0x30cd14: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x30cd14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_30cd18:
    // 0x30cd18: 0x60f809  jalr        $v1
label_30cd1c:
    if (ctx->pc == 0x30CD1Cu) {
        ctx->pc = 0x30CD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CD18u;
        // 0x30cd1c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CD20u;
        goto label_30cd20;
    }
    ctx->pc = 0x30CD18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x30CD20u);
        ctx->pc = 0x30CD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CD18u;
        // 0x30cd1c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30CD18u, 0x30CD20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30CD20u;
label_30cd20:
    // 0x30cd20: 0xae0021b0  sw          $zero, 0x21B0($s0)
    ctx->pc = 0x30cd20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8624), GPR_U32(ctx, 0));
label_30cd24:
    // 0x30cd24: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x30cd24u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_30cd28:
    // 0x30cd28: 0x8e0521b4  lw          $a1, 0x21B4($s0)
    ctx->pc = 0x30cd28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8628)));
label_30cd2c:
    // 0x30cd2c: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_30cd30:
    if (ctx->pc == 0x30CD30u) {
        ctx->pc = 0x30CD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CD2Cu;
        // 0x30cd30: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CD34u;
        goto label_30cd34;
    }
    ctx->pc = 0x30CD2Cu;
    {
        const bool branch_taken_0x30cd2c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x30cd2c) {
            ctx->pc = 0x30CD30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30CD2Cu;
            // 0x30cd30: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30CD50u;
            goto label_30cd50;
        }
    }
    ctx->pc = 0x30CD34u;
label_30cd34:
    // 0x30cd34: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x30cd34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_30cd38:
    // 0x30cd38: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x30cd38u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_30cd3c:
    // 0x30cd3c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x30cd3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_30cd40:
    // 0x30cd40: 0x60f809  jalr        $v1
label_30cd44:
    if (ctx->pc == 0x30CD44u) {
        ctx->pc = 0x30CD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CD40u;
        // 0x30cd44: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CD48u;
        goto label_30cd48;
    }
    ctx->pc = 0x30CD40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x30CD48u);
        ctx->pc = 0x30CD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CD40u;
        // 0x30cd44: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30CD40u, 0x30CD48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30CD48u;
label_30cd48:
    // 0x30cd48: 0xae0021b4  sw          $zero, 0x21B4($s0)
    ctx->pc = 0x30cd48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8628), GPR_U32(ctx, 0));
label_30cd4c:
    // 0x30cd4c: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x30cd4cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_30cd50:
    // 0x30cd50: 0x8e0521a4  lw          $a1, 0x21A4($s0)
    ctx->pc = 0x30cd50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8612)));
label_30cd54:
    // 0x30cd54: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_30cd58:
    if (ctx->pc == 0x30CD58u) {
        ctx->pc = 0x30CD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CD54u;
        // 0x30cd58: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CD5Cu;
        goto label_30cd5c;
    }
    ctx->pc = 0x30CD54u;
    {
        const bool branch_taken_0x30cd54 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x30cd54) {
            ctx->pc = 0x30CD58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30CD54u;
            // 0x30cd58: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30CD78u;
            goto label_30cd78;
        }
    }
    ctx->pc = 0x30CD5Cu;
label_30cd5c:
    // 0x30cd5c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x30cd5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_30cd60:
    // 0x30cd60: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x30cd60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_30cd64:
    // 0x30cd64: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x30cd64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_30cd68:
    // 0x30cd68: 0x60f809  jalr        $v1
label_30cd6c:
    if (ctx->pc == 0x30CD6Cu) {
        ctx->pc = 0x30CD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CD68u;
        // 0x30cd6c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CD70u;
        goto label_30cd70;
    }
    ctx->pc = 0x30CD68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x30CD70u);
        ctx->pc = 0x30CD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CD68u;
        // 0x30cd6c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30CD68u, 0x30CD70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30CD70u;
label_30cd70:
    // 0x30cd70: 0xae0021a4  sw          $zero, 0x21A4($s0)
    ctx->pc = 0x30cd70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8612), GPR_U32(ctx, 0));
label_30cd74:
    // 0x30cd74: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x30cd74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30cd78:
    // 0x30cd78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30cd78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30cd7c:
    // 0x30cd7c: 0x3e00008  jr          $ra
label_30cd80:
    if (ctx->pc == 0x30CD80u) {
        ctx->pc = 0x30CD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CD7Cu;
        // 0x30cd80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CD84u;
        goto label_30cd84;
    }
    ctx->pc = 0x30CD7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30CD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CD7Cu;
        // 0x30cd80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30CD7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30CD84u;
label_30cd84:
    // 0x30cd84: 0x0  nop
    ctx->pc = 0x30cd84u;
    // NOP
label_30cd88:
    // 0x30cd88: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x30cd88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_30cd8c:
    // 0x30cd8c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x30cd8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_30cd90:
    // 0x30cd90: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x30cd90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_30cd94:
    // 0x30cd94: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x30cd94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_30cd98:
    // 0x30cd98: 0x10a00010  beqz        $a1, . + 4 + (0x10 << 2)
label_30cd9c:
    if (ctx->pc == 0x30CD9Cu) {
        ctx->pc = 0x30CD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CD98u;
        // 0x30cd9c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CDA0u;
        goto label_30cda0;
    }
    ctx->pc = 0x30CD98u;
    {
        const bool branch_taken_0x30cd98 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x30CD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CD98u;
        // 0x30cd9c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30cd98) {
            ctx->pc = 0x30CDDCu;
            goto label_30cddc;
        }
    }
    ctx->pc = 0x30CDA0u;
label_30cda0:
    // 0x30cda0: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x30cda0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_30cda4:
    // 0x30cda4: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x30cda4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_30cda8:
    // 0x30cda8: 0x30a2003f  andi        $v0, $a1, 0x3F
    ctx->pc = 0x30cda8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
label_30cdac:
    // 0x30cdac: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_30cdb0:
    if (ctx->pc == 0x30CDB0u) {
        ctx->pc = 0x30CDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CDACu;
        // 0x30cdb0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CDB4u;
        goto label_30cdb4;
    }
    ctx->pc = 0x30CDACu;
    {
        const bool branch_taken_0x30cdac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x30CDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CDACu;
        // 0x30cdb0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30cdac) {
            ctx->pc = 0x30CDBCu;
            goto label_30cdbc;
        }
    }
    ctx->pc = 0x30CDB4u;
label_30cdb4:
    // 0x30cdb4: 0x30a28000  andi        $v0, $a1, 0x8000
    ctx->pc = 0x30cdb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
label_30cdb8:
    // 0x30cdb8: 0x2382b  sltu        $a3, $zero, $v0
    ctx->pc = 0x30cdb8u;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_30cdbc:
    // 0x30cdbc: 0x10e00008  beqz        $a3, . + 4 + (0x8 << 2)
label_30cdc0:
    if (ctx->pc == 0x30CDC0u) {
        ctx->pc = 0x30CDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CDBCu;
        // 0x30cdc0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CDC4u;
        goto label_30cdc4;
    }
    ctx->pc = 0x30CDBCu;
    {
        const bool branch_taken_0x30cdbc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x30CDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CDBCu;
        // 0x30cdc0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30cdbc) {
            ctx->pc = 0x30CDE0u;
            goto label_30cde0;
        }
    }
    ctx->pc = 0x30CDC4u;
label_30cdc4:
    // 0x30cdc4: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x30cdc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30cdc8:
    // 0x30cdc8: 0x94850002  lhu         $a1, 0x2($a0)
    ctx->pc = 0x30cdc8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_30cdcc:
    // 0x30cdcc: 0xc0c28ea  jal         func_30A3A8
label_30cdd0:
    if (ctx->pc == 0x30CDD0u) {
        ctx->pc = 0x30CDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CDCCu;
        // 0x30cdd0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CDD4u;
        goto label_30cdd4;
    }
    ctx->pc = 0x30CDCCu;
    SET_GPR_U32(ctx, 31, 0x30CDD4u);
    ctx->pc = 0x30CDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CDCCu;
    // 0x30cdd0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A3A8u, 0x30CDCCu, 0x30CDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CDD4u;
label_30cdd4:
    // 0x30cdd4: 0x10000002  b           . + 4 + (0x2 << 2)
label_30cdd8:
    if (ctx->pc == 0x30CDD8u) {
        ctx->pc = 0x30CDDCu;
        goto label_30cddc;
    }
    ctx->pc = 0x30CDD4u;
    {
        const bool branch_taken_0x30cdd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x30cdd4) {
            ctx->pc = 0x30CDE0u;
            goto label_30cde0;
        }
    }
    ctx->pc = 0x30CDDCu;
label_30cddc:
    // 0x30cddc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x30cddcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30cde0:
    // 0x30cde0: 0x504001cc  beql        $v0, $zero, . + 4 + (0x1CC << 2)
label_30cde4:
    if (ctx->pc == 0x30CDE4u) {
        ctx->pc = 0x30CDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CDE0u;
        // 0x30cde4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CDE8u;
        goto label_30cde8;
    }
    ctx->pc = 0x30CDE0u;
    {
        const bool branch_taken_0x30cde0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30cde0) {
            ctx->pc = 0x30CDE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30CDE0u;
            // 0x30cde4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30D514u;
            goto label_30d514;
        }
    }
    ctx->pc = 0x30CDE8u;
label_30cde8:
    // 0x30cde8: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x30cde8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_30cdec:
    // 0x30cdec: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x30cdecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_30cdf0:
    // 0x30cdf0: 0x2c83006b  sltiu       $v1, $a0, 0x6B
    ctx->pc = 0x30cdf0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)107) ? 1 : 0);
label_30cdf4:
    // 0x30cdf4: 0x106001c6  beqz        $v1, . + 4 + (0x1C6 << 2)
label_30cdf8:
    if (ctx->pc == 0x30CDF8u) {
        ctx->pc = 0x30CDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CDF4u;
        // 0x30cdf8: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CDFCu;
        goto label_30cdfc;
    }
    ctx->pc = 0x30CDF4u;
    {
        const bool branch_taken_0x30cdf4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x30CDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CDF4u;
        // 0x30cdf8: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30cdf4) {
            ctx->pc = 0x30D510u;
            goto label_30d510;
        }
    }
    ctx->pc = 0x30CDFCu;
label_30cdfc:
    // 0x30cdfc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30cdfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30ce00:
    // 0x30ce00: 0x24429e00  addiu       $v0, $v0, -0x6200
    ctx->pc = 0x30ce00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942208));
label_30ce04:
    // 0x30ce04: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30ce04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30ce08:
    // 0x30ce08: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x30ce08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_30ce0c:
    // 0x30ce0c: 0x800008  jr          $a0
label_30ce10:
    if (ctx->pc == 0x30CE10u) {
        ctx->pc = 0x30CE14u;
        goto label_30ce14;
    }
    ctx->pc = 0x30CE0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x30CE14u: goto label_30ce14;
            case 0x30CE8Cu: goto label_30ce8c;
            case 0x30CED8u: goto label_30ced8;
            case 0x30CEE4u: goto label_30cee4;
            case 0x30CEF0u: goto label_30cef0;
            case 0x30CEFCu: goto label_30cefc;
            case 0x30CF08u: goto label_30cf08;
            case 0x30CF14u: goto label_30cf14;
            case 0x30CF20u: goto label_30cf20;
            case 0x30CF2Cu: goto label_30cf2c;
            case 0x30CF38u: goto label_30cf38;
            case 0x30CF44u: goto label_30cf44;
            case 0x30CF50u: goto label_30cf50;
            case 0x30CF5Cu: goto label_30cf5c;
            case 0x30CF68u: goto label_30cf68;
            case 0x30CF74u: goto label_30cf74;
            case 0x30CF80u: goto label_30cf80;
            case 0x30CF8Cu: goto label_30cf8c;
            case 0x30CFD0u: goto label_30cfd0;
            case 0x30D078u: goto label_30d078;
            case 0x30D120u: goto label_30d120;
            case 0x30D1C8u: goto label_30d1c8;
            case 0x30D270u: goto label_30d270;
            case 0x30D318u: goto label_30d318;
            case 0x30D3C0u: goto label_30d3c0;
            case 0x30D468u: goto label_30d468;
            case 0x30D510u: goto label_30d510;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30CE0Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x30CE14u;
label_30ce14:
    // 0x30ce14: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30ce14u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30ce18:
    // 0x30ce18: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x30ce18u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_30ce1c:
    // 0x30ce1c: 0x1200005e  beqz        $s0, . + 4 + (0x5E << 2)
label_30ce20:
    if (ctx->pc == 0x30CE20u) {
        ctx->pc = 0x30CE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CE1Cu;
        // 0x30ce20: 0x24110008  addiu       $s1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CE24u;
        goto label_30ce24;
    }
    ctx->pc = 0x30CE1Cu;
    {
        const bool branch_taken_0x30ce1c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30CE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CE1Cu;
        // 0x30ce20: 0x24110008  addiu       $s1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ce1c) {
            ctx->pc = 0x30CF98u;
            goto label_30cf98;
        }
    }
    ctx->pc = 0x30CE24u;
label_30ce24:
    // 0x30ce24: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30ce24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30ce28:
    // 0x30ce28: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30ce28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30ce2c:
    // 0x30ce2c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30ce2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30ce30:
    // 0x30ce30: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30ce30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30ce34:
    // 0x30ce34: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30ce34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30ce38:
    // 0x30ce38: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30ce38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30ce3c:
    // 0x30ce3c: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x30ce3cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_30ce40:
    // 0x30ce40: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30ce40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30ce44:
    // 0x30ce44: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30ce44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30ce48:
    // 0x30ce48: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30ce48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30ce4c:
    // 0x30ce4c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30ce4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30ce50:
    // 0x30ce50: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30ce54:
    if (ctx->pc == 0x30CE54u) {
        ctx->pc = 0x30CE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CE50u;
        // 0x30ce54: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CE58u;
        goto label_30ce58;
    }
    ctx->pc = 0x30CE50u;
    {
        const bool branch_taken_0x30ce50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30ce50) {
            ctx->pc = 0x30CE54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30CE50u;
            // 0x30ce54: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30CE6Cu;
            goto label_30ce6c;
        }
    }
    ctx->pc = 0x30CE58u;
label_30ce58:
    // 0x30ce58: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30ce58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30ce5c:
    // 0x30ce5c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30ce5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30ce60:
    // 0x30ce60: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30ce60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30ce64:
    // 0x30ce64: 0x10000006  b           . + 4 + (0x6 << 2)
label_30ce68:
    if (ctx->pc == 0x30CE68u) {
        ctx->pc = 0x30CE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CE64u;
        // 0x30ce68: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CE6Cu;
        goto label_30ce6c;
    }
    ctx->pc = 0x30CE64u;
    {
        const bool branch_taken_0x30ce64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30CE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CE64u;
        // 0x30ce68: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ce64) {
            ctx->pc = 0x30CE80u;
            goto label_30ce80;
        }
    }
    ctx->pc = 0x30CE6Cu;
label_30ce6c:
    // 0x30ce6c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30ce6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30ce70:
    // 0x30ce70: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30ce70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30ce74:
    // 0x30ce74: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30ce74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30ce78:
    // 0x30ce78: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30ce78u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30ce7c:
    // 0x30ce7c: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30ce7cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30ce80:
    // 0x30ce80: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x30ce80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_30ce84:
    // 0x30ce84: 0x100001a3  b           . + 4 + (0x1A3 << 2)
label_30ce88:
    if (ctx->pc == 0x30CE88u) {
        ctx->pc = 0x30CE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CE84u;
        // 0x30ce88: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CE8Cu;
        goto label_30ce8c;
    }
    ctx->pc = 0x30CE84u;
    {
        const bool branch_taken_0x30ce84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30CE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CE84u;
        // 0x30ce88: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ce84) {
            ctx->pc = 0x30D514u;
            goto label_30d514;
        }
    }
    ctx->pc = 0x30CE8Cu;
label_30ce8c:
    // 0x30ce8c: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30ce8cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30ce90:
    // 0x30ce90: 0x24110014  addiu       $s1, $zero, 0x14
    ctx->pc = 0x30ce90u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_30ce94:
    // 0x30ce94: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x30ce94u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_30ce98:
    // 0x30ce98: 0x1200003f  beqz        $s0, . + 4 + (0x3F << 2)
label_30ce9c:
    if (ctx->pc == 0x30CE9Cu) {
        ctx->pc = 0x30CE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CE98u;
        // 0x30ce9c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CEA0u;
        goto label_30cea0;
    }
    ctx->pc = 0x30CE98u;
    {
        const bool branch_taken_0x30ce98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30CE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CE98u;
        // 0x30ce9c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ce98) {
            ctx->pc = 0x30CF98u;
            goto label_30cf98;
        }
    }
    ctx->pc = 0x30CEA0u;
label_30cea0:
    // 0x30cea0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30cea0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30cea4:
    // 0x30cea4: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30cea4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30cea8:
    // 0x30cea8: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30cea8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30ceac:
    // 0x30ceac: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30ceacu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30ceb0:
    // 0x30ceb0: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30ceb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30ceb4:
    // 0x30ceb4: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x30ceb4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_30ceb8:
    // 0x30ceb8: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30ceb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30cebc:
    // 0x30cebc: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30cebcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30cec0:
    // 0x30cec0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30cec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30cec4:
    // 0x30cec4: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30cec4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30cec8:
    // 0x30cec8: 0x1040ffe3  beqz        $v0, . + 4 + (-0x1D << 2)
label_30cecc:
    if (ctx->pc == 0x30CECCu) {
        ctx->pc = 0x30CED0u;
        goto label_30ced0;
    }
    ctx->pc = 0x30CEC8u;
    {
        const bool branch_taken_0x30cec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30cec8) {
            ctx->pc = 0x30CE58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_30ce58;
        }
    }
    ctx->pc = 0x30CED0u;
label_30ced0:
    // 0x30ced0: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
label_30ced4:
    if (ctx->pc == 0x30CED4u) {
        ctx->pc = 0x30CED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CED0u;
        // 0x30ced4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CED8u;
        goto label_30ced8;
    }
    ctx->pc = 0x30CED0u;
    {
        const bool branch_taken_0x30ced0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30CED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CED0u;
        // 0x30ced4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ced0) {
            ctx->pc = 0x30CE6Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_30ce6c;
        }
    }
    ctx->pc = 0x30CED8u;
label_30ced8:
    // 0x30ced8: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30ced8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30cedc:
    // 0x30cedc: 0x1000ffed  b           . + 4 + (-0x13 << 2)
label_30cee0:
    if (ctx->pc == 0x30CEE0u) {
        ctx->pc = 0x30CEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CEDCu;
        // 0x30cee0: 0x24110011  addiu       $s1, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CEE4u;
        goto label_30cee4;
    }
    ctx->pc = 0x30CEDCu;
    {
        const bool branch_taken_0x30cedc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30CEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CEDCu;
        // 0x30cee0: 0x24110011  addiu       $s1, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30cedc) {
            ctx->pc = 0x30CE94u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_30ce94;
        }
    }
    ctx->pc = 0x30CEE4u;
label_30cee4:
    // 0x30cee4: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30cee4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30cee8:
    // 0x30cee8: 0x1000ffea  b           . + 4 + (-0x16 << 2)
label_30ceec:
    if (ctx->pc == 0x30CEECu) {
        ctx->pc = 0x30CEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CEE8u;
        // 0x30ceec: 0x2411002e  addiu       $s1, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CEF0u;
        goto label_30cef0;
    }
    ctx->pc = 0x30CEE8u;
    {
        const bool branch_taken_0x30cee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30CEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CEE8u;
        // 0x30ceec: 0x2411002e  addiu       $s1, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30cee8) {
            ctx->pc = 0x30CE94u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_30ce94;
        }
    }
    ctx->pc = 0x30CEF0u;
label_30cef0:
    // 0x30cef0: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30cef0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30cef4:
    // 0x30cef4: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
label_30cef8:
    if (ctx->pc == 0x30CEF8u) {
        ctx->pc = 0x30CEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CEF4u;
        // 0x30cef8: 0x24110028  addiu       $s1, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CEFCu;
        goto label_30cefc;
    }
    ctx->pc = 0x30CEF4u;
    {
        const bool branch_taken_0x30cef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30CEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CEF4u;
        // 0x30cef8: 0x24110028  addiu       $s1, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30cef4) {
            ctx->pc = 0x30CE94u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_30ce94;
        }
    }
    ctx->pc = 0x30CEFCu;
label_30cefc:
    // 0x30cefc: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30cefcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30cf00:
    // 0x30cf00: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
label_30cf04:
    if (ctx->pc == 0x30CF04u) {
        ctx->pc = 0x30CF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CF00u;
        // 0x30cf04: 0x24110023  addiu       $s1, $zero, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CF08u;
        goto label_30cf08;
    }
    ctx->pc = 0x30CF00u;
    {
        const bool branch_taken_0x30cf00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30CF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CF00u;
        // 0x30cf04: 0x24110023  addiu       $s1, $zero, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30cf00) {
            ctx->pc = 0x30CE94u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_30ce94;
        }
    }
    ctx->pc = 0x30CF08u;
label_30cf08:
    // 0x30cf08: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30cf08u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30cf0c:
    // 0x30cf0c: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
label_30cf10:
    if (ctx->pc == 0x30CF10u) {
        ctx->pc = 0x30CF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CF0Cu;
        // 0x30cf10: 0x2411000d  addiu       $s1, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CF14u;
        goto label_30cf14;
    }
    ctx->pc = 0x30CF0Cu;
    {
        const bool branch_taken_0x30cf0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30CF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CF0Cu;
        // 0x30cf10: 0x2411000d  addiu       $s1, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30cf0c) {
            ctx->pc = 0x30CE94u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_30ce94;
        }
    }
    ctx->pc = 0x30CF14u;
label_30cf14:
    // 0x30cf14: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30cf14u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30cf18:
    // 0x30cf18: 0x1000ffde  b           . + 4 + (-0x22 << 2)
label_30cf1c:
    if (ctx->pc == 0x30CF1Cu) {
        ctx->pc = 0x30CF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CF18u;
        // 0x30cf1c: 0x2411001b  addiu       $s1, $zero, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CF20u;
        goto label_30cf20;
    }
    ctx->pc = 0x30CF18u;
    {
        const bool branch_taken_0x30cf18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30CF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CF18u;
        // 0x30cf1c: 0x2411001b  addiu       $s1, $zero, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30cf18) {
            ctx->pc = 0x30CE94u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_30ce94;
        }
    }
    ctx->pc = 0x30CF20u;
label_30cf20:
    // 0x30cf20: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30cf20u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30cf24:
    // 0x30cf24: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
label_30cf28:
    if (ctx->pc == 0x30CF28u) {
        ctx->pc = 0x30CF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CF24u;
        // 0x30cf28: 0x24110024  addiu       $s1, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CF2Cu;
        goto label_30cf2c;
    }
    ctx->pc = 0x30CF24u;
    {
        const bool branch_taken_0x30cf24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30CF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CF24u;
        // 0x30cf28: 0x24110024  addiu       $s1, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30cf24) {
            ctx->pc = 0x30CE94u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_30ce94;
        }
    }
    ctx->pc = 0x30CF2Cu;
label_30cf2c:
    // 0x30cf2c: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30cf2cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30cf30:
    // 0x30cf30: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
label_30cf34:
    if (ctx->pc == 0x30CF34u) {
        ctx->pc = 0x30CF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CF30u;
        // 0x30cf34: 0x2411002d  addiu       $s1, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CF38u;
        goto label_30cf38;
    }
    ctx->pc = 0x30CF30u;
    {
        const bool branch_taken_0x30cf30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30CF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CF30u;
        // 0x30cf34: 0x2411002d  addiu       $s1, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30cf30) {
            ctx->pc = 0x30CE94u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_30ce94;
        }
    }
    ctx->pc = 0x30CF38u;
label_30cf38:
    // 0x30cf38: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30cf38u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30cf3c:
    // 0x30cf3c: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
label_30cf40:
    if (ctx->pc == 0x30CF40u) {
        ctx->pc = 0x30CF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CF3Cu;
        // 0x30cf40: 0x24110025  addiu       $s1, $zero, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CF44u;
        goto label_30cf44;
    }
    ctx->pc = 0x30CF3Cu;
    {
        const bool branch_taken_0x30cf3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30CF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CF3Cu;
        // 0x30cf40: 0x24110025  addiu       $s1, $zero, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30cf3c) {
            ctx->pc = 0x30CE94u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_30ce94;
        }
    }
    ctx->pc = 0x30CF44u;
label_30cf44:
    // 0x30cf44: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30cf44u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30cf48:
    // 0x30cf48: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
label_30cf4c:
    if (ctx->pc == 0x30CF4Cu) {
        ctx->pc = 0x30CF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CF48u;
        // 0x30cf4c: 0x24110022  addiu       $s1, $zero, 0x22 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CF50u;
        goto label_30cf50;
    }
    ctx->pc = 0x30CF48u;
    {
        const bool branch_taken_0x30cf48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30CF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CF48u;
        // 0x30cf4c: 0x24110022  addiu       $s1, $zero, 0x22 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30cf48) {
            ctx->pc = 0x30CE94u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_30ce94;
        }
    }
    ctx->pc = 0x30CF50u;
label_30cf50:
    // 0x30cf50: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30cf50u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30cf54:
    // 0x30cf54: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
label_30cf58:
    if (ctx->pc == 0x30CF58u) {
        ctx->pc = 0x30CF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CF54u;
        // 0x30cf58: 0x24110021  addiu       $s1, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CF5Cu;
        goto label_30cf5c;
    }
    ctx->pc = 0x30CF54u;
    {
        const bool branch_taken_0x30cf54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30CF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CF54u;
        // 0x30cf58: 0x24110021  addiu       $s1, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30cf54) {
            ctx->pc = 0x30CE94u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_30ce94;
        }
    }
    ctx->pc = 0x30CF5Cu;
label_30cf5c:
    // 0x30cf5c: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30cf5cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30cf60:
    // 0x30cf60: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
label_30cf64:
    if (ctx->pc == 0x30CF64u) {
        ctx->pc = 0x30CF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CF60u;
        // 0x30cf64: 0x24110027  addiu       $s1, $zero, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CF68u;
        goto label_30cf68;
    }
    ctx->pc = 0x30CF60u;
    {
        const bool branch_taken_0x30cf60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30CF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CF60u;
        // 0x30cf64: 0x24110027  addiu       $s1, $zero, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30cf60) {
            ctx->pc = 0x30CE94u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_30ce94;
        }
    }
    ctx->pc = 0x30CF68u;
label_30cf68:
    // 0x30cf68: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30cf68u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30cf6c:
    // 0x30cf6c: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
label_30cf70:
    if (ctx->pc == 0x30CF70u) {
        ctx->pc = 0x30CF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CF6Cu;
        // 0x30cf70: 0x24110010  addiu       $s1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CF74u;
        goto label_30cf74;
    }
    ctx->pc = 0x30CF6Cu;
    {
        const bool branch_taken_0x30cf6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30CF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CF6Cu;
        // 0x30cf70: 0x24110010  addiu       $s1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30cf6c) {
            ctx->pc = 0x30CE94u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_30ce94;
        }
    }
    ctx->pc = 0x30CF74u;
label_30cf74:
    // 0x30cf74: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30cf74u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30cf78:
    // 0x30cf78: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
label_30cf7c:
    if (ctx->pc == 0x30CF7Cu) {
        ctx->pc = 0x30CF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CF78u;
        // 0x30cf7c: 0x24110020  addiu       $s1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CF80u;
        goto label_30cf80;
    }
    ctx->pc = 0x30CF78u;
    {
        const bool branch_taken_0x30cf78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30CF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CF78u;
        // 0x30cf7c: 0x24110020  addiu       $s1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30cf78) {
            ctx->pc = 0x30CE94u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_30ce94;
        }
    }
    ctx->pc = 0x30CF80u;
label_30cf80:
    // 0x30cf80: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30cf80u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30cf84:
    // 0x30cf84: 0x1000ffc3  b           . + 4 + (-0x3D << 2)
label_30cf88:
    if (ctx->pc == 0x30CF88u) {
        ctx->pc = 0x30CF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CF84u;
        // 0x30cf88: 0x24110009  addiu       $s1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CF8Cu;
        goto label_30cf8c;
    }
    ctx->pc = 0x30CF84u;
    {
        const bool branch_taken_0x30cf84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30CF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CF84u;
        // 0x30cf88: 0x24110009  addiu       $s1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30cf84) {
            ctx->pc = 0x30CE94u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_30ce94;
        }
    }
    ctx->pc = 0x30CF8Cu;
label_30cf8c:
    // 0x30cf8c: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30cf8cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30cf90:
    // 0x30cf90: 0x1000ffc0  b           . + 4 + (-0x40 << 2)
label_30cf94:
    if (ctx->pc == 0x30CF94u) {
        ctx->pc = 0x30CF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CF90u;
        // 0x30cf94: 0x24110026  addiu       $s1, $zero, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CF98u;
        goto label_30cf98;
    }
    ctx->pc = 0x30CF90u;
    {
        const bool branch_taken_0x30cf90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30CF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CF90u;
        // 0x30cf94: 0x24110026  addiu       $s1, $zero, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30cf90) {
            ctx->pc = 0x30CE94u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_30ce94;
        }
    }
    ctx->pc = 0x30CF98u;
label_30cf98:
    // 0x30cf98: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30cf98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30cf9c:
    // 0x30cf9c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30cf9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30cfa0:
    // 0x30cfa0: 0x40f809  jalr        $v0
label_30cfa4:
    if (ctx->pc == 0x30CFA4u) {
        ctx->pc = 0x30CFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CFA0u;
        // 0x30cfa4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CFA8u;
        goto label_30cfa8;
    }
    ctx->pc = 0x30CFA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30CFA8u);
        ctx->pc = 0x30CFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CFA0u;
        // 0x30cfa4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30CFA0u, 0x30CFA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30CFA8u;
label_30cfa8:
    // 0x30cfa8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30cfa8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30cfac:
    // 0x30cfac: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x30cfacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_30cfb0:
    // 0x30cfb0: 0xc0ca318  jal         func_328C60
label_30cfb4:
    if (ctx->pc == 0x30CFB4u) {
        ctx->pc = 0x30CFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CFB0u;
        // 0x30cfb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CFB8u;
        goto label_30cfb8;
    }
    ctx->pc = 0x30CFB0u;
    SET_GPR_U32(ctx, 31, 0x30CFB8u);
    ctx->pc = 0x30CFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CFB0u;
    // 0x30cfb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30CFB0u, 0x30CFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CFB8u;
label_30cfb8:
    // 0x30cfb8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30cfb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30cfbc:
    // 0x30cfbc: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x30cfbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_30cfc0:
    // 0x30cfc0: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x30cfc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_30cfc4:
    // 0x30cfc4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30cfc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30cfc8:
    // 0x30cfc8: 0x10000152  b           . + 4 + (0x152 << 2)
label_30cfcc:
    if (ctx->pc == 0x30CFCCu) {
        ctx->pc = 0x30CFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CFC8u;
        // 0x30cfcc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CFD0u;
        goto label_30cfd0;
    }
    ctx->pc = 0x30CFC8u;
    {
        const bool branch_taken_0x30cfc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30CFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CFC8u;
        // 0x30cfcc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30cfc8) {
            ctx->pc = 0x30D514u;
            goto label_30d514;
        }
    }
    ctx->pc = 0x30CFD0u;
label_30cfd0:
    // 0x30cfd0: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x30cfd0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_30cfd4:
    // 0x30cfd4: 0x8e422198  lw          $v0, 0x2198($s2)
    ctx->pc = 0x30cfd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8600)));
label_30cfd8:
    // 0x30cfd8: 0x1440014f  bnez        $v0, . + 4 + (0x14F << 2)
label_30cfdc:
    if (ctx->pc == 0x30CFDCu) {
        ctx->pc = 0x30CFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CFD8u;
        // 0x30cfdc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CFE0u;
        goto label_30cfe0;
    }
    ctx->pc = 0x30CFD8u;
    {
        const bool branch_taken_0x30cfd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30CFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CFD8u;
        // 0x30cfdc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30cfd8) {
            ctx->pc = 0x30D518u;
            goto label_30d518;
        }
    }
    ctx->pc = 0x30CFE0u;
label_30cfe0:
    // 0x30cfe0: 0xc0b614a  jal         func_2D8528
label_30cfe4:
    if (ctx->pc == 0x30CFE4u) {
        ctx->pc = 0x30CFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CFE0u;
        // 0x30cfe4: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CFE8u;
        goto label_30cfe8;
    }
    ctx->pc = 0x30CFE0u;
    SET_GPR_U32(ctx, 31, 0x30CFE8u);
    ctx->pc = 0x30CFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CFE0u;
    // 0x30cfe4: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x30CFE0u, 0x30CFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CFE8u;
label_30cfe8:
    // 0x30cfe8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30cfe8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30cfec:
    // 0x30cfec: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x30cfecu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_30cff0:
    // 0x30cff0: 0x2631d530  addiu       $s1, $s1, -0x2AD0
    ctx->pc = 0x30cff0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294956336));
label_30cff4:
    // 0x30cff4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30cff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30cff8:
    // 0x30cff8: 0xc0ca318  jal         func_328C60
label_30cffc:
    if (ctx->pc == 0x30CFFCu) {
        ctx->pc = 0x30CFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CFF8u;
        // 0x30cffc: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D000u;
        goto label_30d000;
    }
    ctx->pc = 0x30CFF8u;
    SET_GPR_U32(ctx, 31, 0x30D000u);
    ctx->pc = 0x30CFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CFF8u;
    // 0x30cffc: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30CFF8u, 0x30D000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D000u;
label_30d000:
    // 0x30d000: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30d000u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30d004:
    // 0x30d004: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x30d004u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_30d008:
    // 0x30d008: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x30d008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_30d00c:
    // 0x30d00c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x30d00cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_30d010:
    // 0x30d010: 0xc0c447a  jal         func_3111E8
label_30d014:
    if (ctx->pc == 0x30D014u) {
        ctx->pc = 0x30D014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D010u;
        // 0x30d014: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D018u;
        goto label_30d018;
    }
    ctx->pc = 0x30D010u;
    SET_GPR_U32(ctx, 31, 0x30D018u);
    ctx->pc = 0x30D014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D010u;
    // 0x30d014: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x30D010u, 0x30D018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D018u;
label_30d018:
    // 0x30d018: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x30d018u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_30d01c:
    // 0x30d01c: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x30d01cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_30d020:
    // 0x30d020: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30d020u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30d024:
    // 0x30d024: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x30d024u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_30d028:
    // 0x30d028: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x30d028u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_30d02c:
    // 0x30d02c: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x30d02cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_30d030:
    // 0x30d030: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x30d030u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_30d034:
    // 0x30d034: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x30d034u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_30d038:
    // 0x30d038: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x30d038u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_30d03c:
    // 0x30d03c: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x30d03cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_30d040:
    // 0x30d040: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x30d040u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_30d044:
    // 0x30d044: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x30d044u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_30d048:
    // 0x30d048: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x30d048u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_30d04c:
    // 0x30d04c: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x30d04cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_30d050:
    // 0x30d050: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x30d050u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_30d054:
    // 0x30d054: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x30d054u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_30d058:
    // 0x30d058: 0xae502198  sw          $s0, 0x2198($s2)
    ctx->pc = 0x30d058u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8600), GPR_U32(ctx, 16));
label_30d05c:
    // 0x30d05c: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x30d05cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_30d060:
    // 0x30d060: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x30d060u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_30d064:
    // 0x30d064: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x30d064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_30d068:
    // 0x30d068: 0x40f809  jalr        $v0
label_30d06c:
    if (ctx->pc == 0x30D06Cu) {
        ctx->pc = 0x30D06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D068u;
        // 0x30d06c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D070u;
        goto label_30d070;
    }
    ctx->pc = 0x30D068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30D070u);
        ctx->pc = 0x30D06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D068u;
        // 0x30d06c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30D068u, 0x30D070u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30D070u;
label_30d070:
    // 0x30d070: 0x10000128  b           . + 4 + (0x128 << 2)
label_30d074:
    if (ctx->pc == 0x30D074u) {
        ctx->pc = 0x30D074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D070u;
        // 0x30d074: 0x8e422198  lw          $v0, 0x2198($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8600)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D078u;
        goto label_30d078;
    }
    ctx->pc = 0x30D070u;
    {
        const bool branch_taken_0x30d070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D070u;
        // 0x30d074: 0x8e422198  lw          $v0, 0x2198($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8600)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d070) {
            ctx->pc = 0x30D514u;
            goto label_30d514;
        }
    }
    ctx->pc = 0x30D078u;
label_30d078:
    // 0x30d078: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x30d078u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_30d07c:
    // 0x30d07c: 0x8e42219c  lw          $v0, 0x219C($s2)
    ctx->pc = 0x30d07cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8604)));
label_30d080:
    // 0x30d080: 0x14400125  bnez        $v0, . + 4 + (0x125 << 2)
label_30d084:
    if (ctx->pc == 0x30D084u) {
        ctx->pc = 0x30D084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D080u;
        // 0x30d084: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D088u;
        goto label_30d088;
    }
    ctx->pc = 0x30D080u;
    {
        const bool branch_taken_0x30d080 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30D084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D080u;
        // 0x30d084: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d080) {
            ctx->pc = 0x30D518u;
            goto label_30d518;
        }
    }
    ctx->pc = 0x30D088u;
label_30d088:
    // 0x30d088: 0xc0b614a  jal         func_2D8528
label_30d08c:
    if (ctx->pc == 0x30D08Cu) {
        ctx->pc = 0x30D08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D088u;
        // 0x30d08c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D090u;
        goto label_30d090;
    }
    ctx->pc = 0x30D088u;
    SET_GPR_U32(ctx, 31, 0x30D090u);
    ctx->pc = 0x30D08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D088u;
    // 0x30d08c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x30D088u, 0x30D090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D090u;
label_30d090:
    // 0x30d090: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30d090u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30d094:
    // 0x30d094: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x30d094u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_30d098:
    // 0x30d098: 0x2631d720  addiu       $s1, $s1, -0x28E0
    ctx->pc = 0x30d098u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294956832));
label_30d09c:
    // 0x30d09c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30d09cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30d0a0:
    // 0x30d0a0: 0xc0ca318  jal         func_328C60
label_30d0a4:
    if (ctx->pc == 0x30D0A4u) {
        ctx->pc = 0x30D0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D0A0u;
        // 0x30d0a4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D0A8u;
        goto label_30d0a8;
    }
    ctx->pc = 0x30D0A0u;
    SET_GPR_U32(ctx, 31, 0x30D0A8u);
    ctx->pc = 0x30D0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D0A0u;
    // 0x30d0a4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30D0A0u, 0x30D0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D0A8u;
label_30d0a8:
    // 0x30d0a8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30d0a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30d0ac:
    // 0x30d0ac: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x30d0acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_30d0b0:
    // 0x30d0b0: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x30d0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_30d0b4:
    // 0x30d0b4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x30d0b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_30d0b8:
    // 0x30d0b8: 0xc0c447a  jal         func_3111E8
label_30d0bc:
    if (ctx->pc == 0x30D0BCu) {
        ctx->pc = 0x30D0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D0B8u;
        // 0x30d0bc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D0C0u;
        goto label_30d0c0;
    }
    ctx->pc = 0x30D0B8u;
    SET_GPR_U32(ctx, 31, 0x30D0C0u);
    ctx->pc = 0x30D0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D0B8u;
    // 0x30d0bc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x30D0B8u, 0x30D0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D0C0u;
label_30d0c0:
    // 0x30d0c0: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x30d0c0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_30d0c4:
    // 0x30d0c4: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x30d0c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_30d0c8:
    // 0x30d0c8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30d0c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30d0cc:
    // 0x30d0cc: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x30d0ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_30d0d0:
    // 0x30d0d0: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x30d0d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_30d0d4:
    // 0x30d0d4: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x30d0d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_30d0d8:
    // 0x30d0d8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x30d0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_30d0dc:
    // 0x30d0dc: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x30d0dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_30d0e0:
    // 0x30d0e0: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x30d0e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_30d0e4:
    // 0x30d0e4: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x30d0e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_30d0e8:
    // 0x30d0e8: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x30d0e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_30d0ec:
    // 0x30d0ec: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x30d0ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_30d0f0:
    // 0x30d0f0: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x30d0f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_30d0f4:
    // 0x30d0f4: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x30d0f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_30d0f8:
    // 0x30d0f8: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x30d0f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_30d0fc:
    // 0x30d0fc: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x30d0fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_30d100:
    // 0x30d100: 0xae50219c  sw          $s0, 0x219C($s2)
    ctx->pc = 0x30d100u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8604), GPR_U32(ctx, 16));
label_30d104:
    // 0x30d104: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x30d104u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_30d108:
    // 0x30d108: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x30d108u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_30d10c:
    // 0x30d10c: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x30d10cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_30d110:
    // 0x30d110: 0x40f809  jalr        $v0
label_30d114:
    if (ctx->pc == 0x30D114u) {
        ctx->pc = 0x30D114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D110u;
        // 0x30d114: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D118u;
        goto label_30d118;
    }
    ctx->pc = 0x30D110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30D118u);
        ctx->pc = 0x30D114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D110u;
        // 0x30d114: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30D110u, 0x30D118u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30D118u;
label_30d118:
    // 0x30d118: 0x100000fe  b           . + 4 + (0xFE << 2)
label_30d11c:
    if (ctx->pc == 0x30D11Cu) {
        ctx->pc = 0x30D11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D118u;
        // 0x30d11c: 0x8e42219c  lw          $v0, 0x219C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8604)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D120u;
        goto label_30d120;
    }
    ctx->pc = 0x30D118u;
    {
        const bool branch_taken_0x30d118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D118u;
        // 0x30d11c: 0x8e42219c  lw          $v0, 0x219C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8604)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d118) {
            ctx->pc = 0x30D514u;
            goto label_30d514;
        }
    }
    ctx->pc = 0x30D120u;
label_30d120:
    // 0x30d120: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x30d120u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_30d124:
    // 0x30d124: 0x8e4221a0  lw          $v0, 0x21A0($s2)
    ctx->pc = 0x30d124u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8608)));
label_30d128:
    // 0x30d128: 0x144000fb  bnez        $v0, . + 4 + (0xFB << 2)
label_30d12c:
    if (ctx->pc == 0x30D12Cu) {
        ctx->pc = 0x30D12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D128u;
        // 0x30d12c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D130u;
        goto label_30d130;
    }
    ctx->pc = 0x30D128u;
    {
        const bool branch_taken_0x30d128 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30D12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D128u;
        // 0x30d12c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d128) {
            ctx->pc = 0x30D518u;
            goto label_30d518;
        }
    }
    ctx->pc = 0x30D130u;
label_30d130:
    // 0x30d130: 0xc0b614a  jal         func_2D8528
label_30d134:
    if (ctx->pc == 0x30D134u) {
        ctx->pc = 0x30D134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D130u;
        // 0x30d134: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D138u;
        goto label_30d138;
    }
    ctx->pc = 0x30D130u;
    SET_GPR_U32(ctx, 31, 0x30D138u);
    ctx->pc = 0x30D134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D130u;
    // 0x30d134: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x30D130u, 0x30D138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D138u;
label_30d138:
    // 0x30d138: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30d138u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30d13c:
    // 0x30d13c: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x30d13cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_30d140:
    // 0x30d140: 0x2631d7e8  addiu       $s1, $s1, -0x2818
    ctx->pc = 0x30d140u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294957032));
label_30d144:
    // 0x30d144: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30d144u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30d148:
    // 0x30d148: 0xc0ca318  jal         func_328C60
label_30d14c:
    if (ctx->pc == 0x30D14Cu) {
        ctx->pc = 0x30D14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D148u;
        // 0x30d14c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D150u;
        goto label_30d150;
    }
    ctx->pc = 0x30D148u;
    SET_GPR_U32(ctx, 31, 0x30D150u);
    ctx->pc = 0x30D14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D148u;
    // 0x30d14c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30D148u, 0x30D150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D150u;
label_30d150:
    // 0x30d150: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30d150u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30d154:
    // 0x30d154: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x30d154u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_30d158:
    // 0x30d158: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x30d158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_30d15c:
    // 0x30d15c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x30d15cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_30d160:
    // 0x30d160: 0xc0c447a  jal         func_3111E8
label_30d164:
    if (ctx->pc == 0x30D164u) {
        ctx->pc = 0x30D164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D160u;
        // 0x30d164: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D168u;
        goto label_30d168;
    }
    ctx->pc = 0x30D160u;
    SET_GPR_U32(ctx, 31, 0x30D168u);
    ctx->pc = 0x30D164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D160u;
    // 0x30d164: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x30D160u, 0x30D168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D168u;
label_30d168:
    // 0x30d168: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x30d168u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_30d16c:
    // 0x30d16c: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x30d16cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_30d170:
    // 0x30d170: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30d170u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30d174:
    // 0x30d174: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x30d174u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_30d178:
    // 0x30d178: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x30d178u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_30d17c:
    // 0x30d17c: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x30d17cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_30d180:
    // 0x30d180: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x30d180u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_30d184:
    // 0x30d184: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x30d184u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_30d188:
    // 0x30d188: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x30d188u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_30d18c:
    // 0x30d18c: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x30d18cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_30d190:
    // 0x30d190: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x30d190u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_30d194:
    // 0x30d194: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x30d194u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_30d198:
    // 0x30d198: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x30d198u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_30d19c:
    // 0x30d19c: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x30d19cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_30d1a0:
    // 0x30d1a0: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x30d1a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_30d1a4:
    // 0x30d1a4: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x30d1a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_30d1a8:
    // 0x30d1a8: 0xae5021a0  sw          $s0, 0x21A0($s2)
    ctx->pc = 0x30d1a8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8608), GPR_U32(ctx, 16));
label_30d1ac:
    // 0x30d1ac: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x30d1acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_30d1b0:
    // 0x30d1b0: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x30d1b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_30d1b4:
    // 0x30d1b4: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x30d1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_30d1b8:
    // 0x30d1b8: 0x40f809  jalr        $v0
label_30d1bc:
    if (ctx->pc == 0x30D1BCu) {
        ctx->pc = 0x30D1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D1B8u;
        // 0x30d1bc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D1C0u;
        goto label_30d1c0;
    }
    ctx->pc = 0x30D1B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30D1C0u);
        ctx->pc = 0x30D1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D1B8u;
        // 0x30d1bc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30D1B8u, 0x30D1C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30D1C0u;
label_30d1c0:
    // 0x30d1c0: 0x100000d4  b           . + 4 + (0xD4 << 2)
label_30d1c4:
    if (ctx->pc == 0x30D1C4u) {
        ctx->pc = 0x30D1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D1C0u;
        // 0x30d1c4: 0x8e4221a0  lw          $v0, 0x21A0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8608)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D1C8u;
        goto label_30d1c8;
    }
    ctx->pc = 0x30D1C0u;
    {
        const bool branch_taken_0x30d1c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D1C0u;
        // 0x30d1c4: 0x8e4221a0  lw          $v0, 0x21A0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d1c0) {
            ctx->pc = 0x30D514u;
            goto label_30d514;
        }
    }
    ctx->pc = 0x30D1C8u;
label_30d1c8:
    // 0x30d1c8: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x30d1c8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_30d1cc:
    // 0x30d1cc: 0x8e4221a8  lw          $v0, 0x21A8($s2)
    ctx->pc = 0x30d1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8616)));
label_30d1d0:
    // 0x30d1d0: 0x144000d1  bnez        $v0, . + 4 + (0xD1 << 2)
label_30d1d4:
    if (ctx->pc == 0x30D1D4u) {
        ctx->pc = 0x30D1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D1D0u;
        // 0x30d1d4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D1D8u;
        goto label_30d1d8;
    }
    ctx->pc = 0x30D1D0u;
    {
        const bool branch_taken_0x30d1d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30D1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D1D0u;
        // 0x30d1d4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d1d0) {
            ctx->pc = 0x30D518u;
            goto label_30d518;
        }
    }
    ctx->pc = 0x30D1D8u;
label_30d1d8:
    // 0x30d1d8: 0xc0b614a  jal         func_2D8528
label_30d1dc:
    if (ctx->pc == 0x30D1DCu) {
        ctx->pc = 0x30D1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D1D8u;
        // 0x30d1dc: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D1E0u;
        goto label_30d1e0;
    }
    ctx->pc = 0x30D1D8u;
    SET_GPR_U32(ctx, 31, 0x30D1E0u);
    ctx->pc = 0x30D1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D1D8u;
    // 0x30d1dc: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x30D1D8u, 0x30D1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D1E0u;
label_30d1e0:
    // 0x30d1e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30d1e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30d1e4:
    // 0x30d1e4: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x30d1e4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_30d1e8:
    // 0x30d1e8: 0x2631da50  addiu       $s1, $s1, -0x25B0
    ctx->pc = 0x30d1e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294957648));
label_30d1ec:
    // 0x30d1ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30d1ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30d1f0:
    // 0x30d1f0: 0xc0ca318  jal         func_328C60
label_30d1f4:
    if (ctx->pc == 0x30D1F4u) {
        ctx->pc = 0x30D1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D1F0u;
        // 0x30d1f4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D1F8u;
        goto label_30d1f8;
    }
    ctx->pc = 0x30D1F0u;
    SET_GPR_U32(ctx, 31, 0x30D1F8u);
    ctx->pc = 0x30D1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D1F0u;
    // 0x30d1f4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30D1F0u, 0x30D1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D1F8u;
label_30d1f8:
    // 0x30d1f8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30d1f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30d1fc:
    // 0x30d1fc: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x30d1fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_30d200:
    // 0x30d200: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x30d200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_30d204:
    // 0x30d204: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x30d204u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_30d208:
    // 0x30d208: 0xc0c447a  jal         func_3111E8
label_30d20c:
    if (ctx->pc == 0x30D20Cu) {
        ctx->pc = 0x30D20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D208u;
        // 0x30d20c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D210u;
        goto label_30d210;
    }
    ctx->pc = 0x30D208u;
    SET_GPR_U32(ctx, 31, 0x30D210u);
    ctx->pc = 0x30D20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D208u;
    // 0x30d20c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x30D208u, 0x30D210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D210u;
label_30d210:
    // 0x30d210: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x30d210u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_30d214:
    // 0x30d214: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x30d214u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_30d218:
    // 0x30d218: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30d218u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30d21c:
    // 0x30d21c: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x30d21cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_30d220:
    // 0x30d220: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x30d220u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_30d224:
    // 0x30d224: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x30d224u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_30d228:
    // 0x30d228: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x30d228u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_30d22c:
    // 0x30d22c: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x30d22cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_30d230:
    // 0x30d230: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x30d230u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_30d234:
    // 0x30d234: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x30d234u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_30d238:
    // 0x30d238: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x30d238u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_30d23c:
    // 0x30d23c: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x30d23cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_30d240:
    // 0x30d240: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x30d240u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_30d244:
    // 0x30d244: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x30d244u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_30d248:
    // 0x30d248: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x30d248u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_30d24c:
    // 0x30d24c: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x30d24cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_30d250:
    // 0x30d250: 0xae5021a8  sw          $s0, 0x21A8($s2)
    ctx->pc = 0x30d250u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8616), GPR_U32(ctx, 16));
label_30d254:
    // 0x30d254: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x30d254u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_30d258:
    // 0x30d258: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x30d258u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_30d25c:
    // 0x30d25c: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x30d25cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_30d260:
    // 0x30d260: 0x40f809  jalr        $v0
label_30d264:
    if (ctx->pc == 0x30D264u) {
        ctx->pc = 0x30D264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D260u;
        // 0x30d264: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D268u;
        goto label_30d268;
    }
    ctx->pc = 0x30D260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30D268u);
        ctx->pc = 0x30D264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D260u;
        // 0x30d264: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30D260u, 0x30D268u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30D268u;
label_30d268:
    // 0x30d268: 0x100000aa  b           . + 4 + (0xAA << 2)
label_30d26c:
    if (ctx->pc == 0x30D26Cu) {
        ctx->pc = 0x30D26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D268u;
        // 0x30d26c: 0x8e4221a8  lw          $v0, 0x21A8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8616)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D270u;
        goto label_30d270;
    }
    ctx->pc = 0x30D268u;
    {
        const bool branch_taken_0x30d268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D268u;
        // 0x30d26c: 0x8e4221a8  lw          $v0, 0x21A8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8616)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d268) {
            ctx->pc = 0x30D514u;
            goto label_30d514;
        }
    }
    ctx->pc = 0x30D270u;
label_30d270:
    // 0x30d270: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x30d270u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_30d274:
    // 0x30d274: 0x8e4221ac  lw          $v0, 0x21AC($s2)
    ctx->pc = 0x30d274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8620)));
label_30d278:
    // 0x30d278: 0x144000a7  bnez        $v0, . + 4 + (0xA7 << 2)
label_30d27c:
    if (ctx->pc == 0x30D27Cu) {
        ctx->pc = 0x30D27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D278u;
        // 0x30d27c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D280u;
        goto label_30d280;
    }
    ctx->pc = 0x30D278u;
    {
        const bool branch_taken_0x30d278 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30D27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D278u;
        // 0x30d27c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d278) {
            ctx->pc = 0x30D518u;
            goto label_30d518;
        }
    }
    ctx->pc = 0x30D280u;
label_30d280:
    // 0x30d280: 0xc0b614a  jal         func_2D8528
label_30d284:
    if (ctx->pc == 0x30D284u) {
        ctx->pc = 0x30D284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D280u;
        // 0x30d284: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D288u;
        goto label_30d288;
    }
    ctx->pc = 0x30D280u;
    SET_GPR_U32(ctx, 31, 0x30D288u);
    ctx->pc = 0x30D284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D280u;
    // 0x30d284: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x30D280u, 0x30D288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D288u;
label_30d288:
    // 0x30d288: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30d288u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30d28c:
    // 0x30d28c: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x30d28cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_30d290:
    // 0x30d290: 0x2631db30  addiu       $s1, $s1, -0x24D0
    ctx->pc = 0x30d290u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294957872));
label_30d294:
    // 0x30d294: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30d294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30d298:
    // 0x30d298: 0xc0ca318  jal         func_328C60
label_30d29c:
    if (ctx->pc == 0x30D29Cu) {
        ctx->pc = 0x30D29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D298u;
        // 0x30d29c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D2A0u;
        goto label_30d2a0;
    }
    ctx->pc = 0x30D298u;
    SET_GPR_U32(ctx, 31, 0x30D2A0u);
    ctx->pc = 0x30D29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D298u;
    // 0x30d29c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30D298u, 0x30D2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D2A0u;
label_30d2a0:
    // 0x30d2a0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30d2a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30d2a4:
    // 0x30d2a4: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x30d2a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_30d2a8:
    // 0x30d2a8: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x30d2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_30d2ac:
    // 0x30d2ac: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x30d2acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_30d2b0:
    // 0x30d2b0: 0xc0c447a  jal         func_3111E8
label_30d2b4:
    if (ctx->pc == 0x30D2B4u) {
        ctx->pc = 0x30D2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D2B0u;
        // 0x30d2b4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D2B8u;
        goto label_30d2b8;
    }
    ctx->pc = 0x30D2B0u;
    SET_GPR_U32(ctx, 31, 0x30D2B8u);
    ctx->pc = 0x30D2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D2B0u;
    // 0x30d2b4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x30D2B0u, 0x30D2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D2B8u;
label_30d2b8:
    // 0x30d2b8: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x30d2b8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_30d2bc:
    // 0x30d2bc: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x30d2bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_30d2c0:
    // 0x30d2c0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30d2c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30d2c4:
    // 0x30d2c4: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x30d2c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_30d2c8:
    // 0x30d2c8: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x30d2c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_30d2cc:
    // 0x30d2cc: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x30d2ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_30d2d0:
    // 0x30d2d0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x30d2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_30d2d4:
    // 0x30d2d4: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x30d2d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_30d2d8:
    // 0x30d2d8: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x30d2d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_30d2dc:
    // 0x30d2dc: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x30d2dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_30d2e0:
    // 0x30d2e0: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x30d2e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_30d2e4:
    // 0x30d2e4: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x30d2e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_30d2e8:
    // 0x30d2e8: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x30d2e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_30d2ec:
    // 0x30d2ec: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x30d2ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_30d2f0:
    // 0x30d2f0: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x30d2f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_30d2f4:
    // 0x30d2f4: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x30d2f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_30d2f8:
    // 0x30d2f8: 0xae5021ac  sw          $s0, 0x21AC($s2)
    ctx->pc = 0x30d2f8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8620), GPR_U32(ctx, 16));
label_30d2fc:
    // 0x30d2fc: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x30d2fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_30d300:
    // 0x30d300: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x30d300u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_30d304:
    // 0x30d304: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x30d304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_30d308:
    // 0x30d308: 0x40f809  jalr        $v0
label_30d30c:
    if (ctx->pc == 0x30D30Cu) {
        ctx->pc = 0x30D30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D308u;
        // 0x30d30c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D310u;
        goto label_30d310;
    }
    ctx->pc = 0x30D308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30D310u);
        ctx->pc = 0x30D30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D308u;
        // 0x30d30c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30D308u, 0x30D310u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30D310u;
label_30d310:
    // 0x30d310: 0x10000080  b           . + 4 + (0x80 << 2)
label_30d314:
    if (ctx->pc == 0x30D314u) {
        ctx->pc = 0x30D314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D310u;
        // 0x30d314: 0x8e4221ac  lw          $v0, 0x21AC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8620)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D318u;
        goto label_30d318;
    }
    ctx->pc = 0x30D310u;
    {
        const bool branch_taken_0x30d310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D310u;
        // 0x30d314: 0x8e4221ac  lw          $v0, 0x21AC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d310) {
            ctx->pc = 0x30D514u;
            goto label_30d514;
        }
    }
    ctx->pc = 0x30D318u;
label_30d318:
    // 0x30d318: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x30d318u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_30d31c:
    // 0x30d31c: 0x8e4221b0  lw          $v0, 0x21B0($s2)
    ctx->pc = 0x30d31cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8624)));
label_30d320:
    // 0x30d320: 0x1440007d  bnez        $v0, . + 4 + (0x7D << 2)
label_30d324:
    if (ctx->pc == 0x30D324u) {
        ctx->pc = 0x30D324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D320u;
        // 0x30d324: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D328u;
        goto label_30d328;
    }
    ctx->pc = 0x30D320u;
    {
        const bool branch_taken_0x30d320 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30D324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D320u;
        // 0x30d324: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d320) {
            ctx->pc = 0x30D518u;
            goto label_30d518;
        }
    }
    ctx->pc = 0x30D328u;
label_30d328:
    // 0x30d328: 0xc0b614a  jal         func_2D8528
label_30d32c:
    if (ctx->pc == 0x30D32Cu) {
        ctx->pc = 0x30D32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D328u;
        // 0x30d32c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D330u;
        goto label_30d330;
    }
    ctx->pc = 0x30D328u;
    SET_GPR_U32(ctx, 31, 0x30D330u);
    ctx->pc = 0x30D32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D328u;
    // 0x30d32c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x30D328u, 0x30D330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D330u;
label_30d330:
    // 0x30d330: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30d330u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30d334:
    // 0x30d334: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x30d334u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_30d338:
    // 0x30d338: 0x2631dc88  addiu       $s1, $s1, -0x2378
    ctx->pc = 0x30d338u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294958216));
label_30d33c:
    // 0x30d33c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30d33cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30d340:
    // 0x30d340: 0xc0ca318  jal         func_328C60
label_30d344:
    if (ctx->pc == 0x30D344u) {
        ctx->pc = 0x30D344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D340u;
        // 0x30d344: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D348u;
        goto label_30d348;
    }
    ctx->pc = 0x30D340u;
    SET_GPR_U32(ctx, 31, 0x30D348u);
    ctx->pc = 0x30D344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D340u;
    // 0x30d344: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30D340u, 0x30D348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D348u;
label_30d348:
    // 0x30d348: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30d348u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30d34c:
    // 0x30d34c: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x30d34cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_30d350:
    // 0x30d350: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x30d350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_30d354:
    // 0x30d354: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x30d354u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_30d358:
    // 0x30d358: 0xc0c447a  jal         func_3111E8
label_30d35c:
    if (ctx->pc == 0x30D35Cu) {
        ctx->pc = 0x30D35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D358u;
        // 0x30d35c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D360u;
        goto label_30d360;
    }
    ctx->pc = 0x30D358u;
    SET_GPR_U32(ctx, 31, 0x30D360u);
    ctx->pc = 0x30D35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D358u;
    // 0x30d35c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x30D358u, 0x30D360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D360u;
label_30d360:
    // 0x30d360: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x30d360u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_30d364:
    // 0x30d364: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x30d364u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_30d368:
    // 0x30d368: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30d368u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30d36c:
    // 0x30d36c: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x30d36cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_30d370:
    // 0x30d370: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x30d370u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_30d374:
    // 0x30d374: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x30d374u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_30d378:
    // 0x30d378: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x30d378u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_30d37c:
    // 0x30d37c: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x30d37cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_30d380:
    // 0x30d380: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x30d380u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_30d384:
    // 0x30d384: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x30d384u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_30d388:
    // 0x30d388: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x30d388u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_30d38c:
    // 0x30d38c: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x30d38cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_30d390:
    // 0x30d390: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x30d390u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_30d394:
    // 0x30d394: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x30d394u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_30d398:
    // 0x30d398: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x30d398u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_30d39c:
    // 0x30d39c: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x30d39cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_30d3a0:
    // 0x30d3a0: 0xae5021b0  sw          $s0, 0x21B0($s2)
    ctx->pc = 0x30d3a0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8624), GPR_U32(ctx, 16));
label_30d3a4:
    // 0x30d3a4: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x30d3a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_30d3a8:
    // 0x30d3a8: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x30d3a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_30d3ac:
    // 0x30d3ac: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x30d3acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_30d3b0:
    // 0x30d3b0: 0x40f809  jalr        $v0
label_30d3b4:
    if (ctx->pc == 0x30D3B4u) {
        ctx->pc = 0x30D3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D3B0u;
        // 0x30d3b4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D3B8u;
        goto label_30d3b8;
    }
    ctx->pc = 0x30D3B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30D3B8u);
        ctx->pc = 0x30D3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D3B0u;
        // 0x30d3b4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30D3B0u, 0x30D3B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30D3B8u;
label_30d3b8:
    // 0x30d3b8: 0x10000056  b           . + 4 + (0x56 << 2)
label_30d3bc:
    if (ctx->pc == 0x30D3BCu) {
        ctx->pc = 0x30D3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D3B8u;
        // 0x30d3bc: 0x8e4221b0  lw          $v0, 0x21B0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8624)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D3C0u;
        goto label_30d3c0;
    }
    ctx->pc = 0x30D3B8u;
    {
        const bool branch_taken_0x30d3b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D3B8u;
        // 0x30d3bc: 0x8e4221b0  lw          $v0, 0x21B0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8624)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d3b8) {
            ctx->pc = 0x30D514u;
            goto label_30d514;
        }
    }
    ctx->pc = 0x30D3C0u;
label_30d3c0:
    // 0x30d3c0: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x30d3c0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_30d3c4:
    // 0x30d3c4: 0x8e4221b4  lw          $v0, 0x21B4($s2)
    ctx->pc = 0x30d3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8628)));
label_30d3c8:
    // 0x30d3c8: 0x14400053  bnez        $v0, . + 4 + (0x53 << 2)
label_30d3cc:
    if (ctx->pc == 0x30D3CCu) {
        ctx->pc = 0x30D3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D3C8u;
        // 0x30d3cc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D3D0u;
        goto label_30d3d0;
    }
    ctx->pc = 0x30D3C8u;
    {
        const bool branch_taken_0x30d3c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30D3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D3C8u;
        // 0x30d3cc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d3c8) {
            ctx->pc = 0x30D518u;
            goto label_30d518;
        }
    }
    ctx->pc = 0x30D3D0u;
label_30d3d0:
    // 0x30d3d0: 0xc0b614a  jal         func_2D8528
label_30d3d4:
    if (ctx->pc == 0x30D3D4u) {
        ctx->pc = 0x30D3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D3D0u;
        // 0x30d3d4: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D3D8u;
        goto label_30d3d8;
    }
    ctx->pc = 0x30D3D0u;
    SET_GPR_U32(ctx, 31, 0x30D3D8u);
    ctx->pc = 0x30D3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D3D0u;
    // 0x30d3d4: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x30D3D0u, 0x30D3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D3D8u;
label_30d3d8:
    // 0x30d3d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30d3d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30d3dc:
    // 0x30d3dc: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x30d3dcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_30d3e0:
    // 0x30d3e0: 0x2631df28  addiu       $s1, $s1, -0x20D8
    ctx->pc = 0x30d3e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294958888));
label_30d3e4:
    // 0x30d3e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30d3e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30d3e8:
    // 0x30d3e8: 0xc0ca318  jal         func_328C60
label_30d3ec:
    if (ctx->pc == 0x30D3ECu) {
        ctx->pc = 0x30D3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D3E8u;
        // 0x30d3ec: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D3F0u;
        goto label_30d3f0;
    }
    ctx->pc = 0x30D3E8u;
    SET_GPR_U32(ctx, 31, 0x30D3F0u);
    ctx->pc = 0x30D3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D3E8u;
    // 0x30d3ec: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30D3E8u, 0x30D3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D3F0u;
label_30d3f0:
    // 0x30d3f0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30d3f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30d3f4:
    // 0x30d3f4: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x30d3f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_30d3f8:
    // 0x30d3f8: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x30d3f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_30d3fc:
    // 0x30d3fc: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x30d3fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_30d400:
    // 0x30d400: 0xc0c447a  jal         func_3111E8
label_30d404:
    if (ctx->pc == 0x30D404u) {
        ctx->pc = 0x30D404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D400u;
        // 0x30d404: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D408u;
        goto label_30d408;
    }
    ctx->pc = 0x30D400u;
    SET_GPR_U32(ctx, 31, 0x30D408u);
    ctx->pc = 0x30D404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D400u;
    // 0x30d404: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x30D400u, 0x30D408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D408u;
label_30d408:
    // 0x30d408: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x30d408u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_30d40c:
    // 0x30d40c: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x30d40cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_30d410:
    // 0x30d410: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30d410u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30d414:
    // 0x30d414: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x30d414u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_30d418:
    // 0x30d418: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x30d418u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_30d41c:
    // 0x30d41c: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x30d41cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_30d420:
    // 0x30d420: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x30d420u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_30d424:
    // 0x30d424: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x30d424u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_30d428:
    // 0x30d428: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x30d428u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_30d42c:
    // 0x30d42c: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x30d42cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_30d430:
    // 0x30d430: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x30d430u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_30d434:
    // 0x30d434: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x30d434u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_30d438:
    // 0x30d438: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x30d438u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_30d43c:
    // 0x30d43c: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x30d43cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_30d440:
    // 0x30d440: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x30d440u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_30d444:
    // 0x30d444: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x30d444u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_30d448:
    // 0x30d448: 0xae5021b4  sw          $s0, 0x21B4($s2)
    ctx->pc = 0x30d448u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8628), GPR_U32(ctx, 16));
label_30d44c:
    // 0x30d44c: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x30d44cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_30d450:
    // 0x30d450: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x30d450u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_30d454:
    // 0x30d454: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x30d454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_30d458:
    // 0x30d458: 0x40f809  jalr        $v0
label_30d45c:
    if (ctx->pc == 0x30D45Cu) {
        ctx->pc = 0x30D45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D458u;
        // 0x30d45c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D460u;
        goto label_30d460;
    }
    ctx->pc = 0x30D458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30D460u);
        ctx->pc = 0x30D45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D458u;
        // 0x30d45c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30D458u, 0x30D460u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30D460u;
label_30d460:
    // 0x30d460: 0x1000002c  b           . + 4 + (0x2C << 2)
label_30d464:
    if (ctx->pc == 0x30D464u) {
        ctx->pc = 0x30D464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D460u;
        // 0x30d464: 0x8e4221b4  lw          $v0, 0x21B4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8628)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D468u;
        goto label_30d468;
    }
    ctx->pc = 0x30D460u;
    {
        const bool branch_taken_0x30d460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D460u;
        // 0x30d464: 0x8e4221b4  lw          $v0, 0x21B4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8628)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d460) {
            ctx->pc = 0x30D514u;
            goto label_30d514;
        }
    }
    ctx->pc = 0x30D468u;
label_30d468:
    // 0x30d468: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x30d468u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_30d46c:
    // 0x30d46c: 0x8e4221a4  lw          $v0, 0x21A4($s2)
    ctx->pc = 0x30d46cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8612)));
label_30d470:
    // 0x30d470: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
label_30d474:
    if (ctx->pc == 0x30D474u) {
        ctx->pc = 0x30D474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D470u;
        // 0x30d474: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D478u;
        goto label_30d478;
    }
    ctx->pc = 0x30D470u;
    {
        const bool branch_taken_0x30d470 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30D474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D470u;
        // 0x30d474: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d470) {
            ctx->pc = 0x30D518u;
            goto label_30d518;
        }
    }
    ctx->pc = 0x30D478u;
label_30d478:
    // 0x30d478: 0xc0b614a  jal         func_2D8528
label_30d47c:
    if (ctx->pc == 0x30D47Cu) {
        ctx->pc = 0x30D47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D478u;
        // 0x30d47c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D480u;
        goto label_30d480;
    }
    ctx->pc = 0x30D478u;
    SET_GPR_U32(ctx, 31, 0x30D480u);
    ctx->pc = 0x30D47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D478u;
    // 0x30d47c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x30D478u, 0x30D480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D480u;
label_30d480:
    // 0x30d480: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30d480u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30d484:
    // 0x30d484: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x30d484u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_30d488:
    // 0x30d488: 0x2631d908  addiu       $s1, $s1, -0x26F8
    ctx->pc = 0x30d488u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294957320));
label_30d48c:
    // 0x30d48c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30d48cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30d490:
    // 0x30d490: 0xc0ca318  jal         func_328C60
label_30d494:
    if (ctx->pc == 0x30D494u) {
        ctx->pc = 0x30D494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D490u;
        // 0x30d494: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D498u;
        goto label_30d498;
    }
    ctx->pc = 0x30D490u;
    SET_GPR_U32(ctx, 31, 0x30D498u);
    ctx->pc = 0x30D494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D490u;
    // 0x30d494: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30D490u, 0x30D498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D498u;
label_30d498:
    // 0x30d498: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30d498u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30d49c:
    // 0x30d49c: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x30d49cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_30d4a0:
    // 0x30d4a0: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x30d4a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_30d4a4:
    // 0x30d4a4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x30d4a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_30d4a8:
    // 0x30d4a8: 0xc0c447a  jal         func_3111E8
label_30d4ac:
    if (ctx->pc == 0x30D4ACu) {
        ctx->pc = 0x30D4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D4A8u;
        // 0x30d4ac: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D4B0u;
        goto label_30d4b0;
    }
    ctx->pc = 0x30D4A8u;
    SET_GPR_U32(ctx, 31, 0x30D4B0u);
    ctx->pc = 0x30D4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D4A8u;
    // 0x30d4ac: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x30D4A8u, 0x30D4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D4B0u;
label_30d4b0:
    // 0x30d4b0: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x30d4b0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_30d4b4:
    // 0x30d4b4: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x30d4b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_30d4b8:
    // 0x30d4b8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30d4b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30d4bc:
    // 0x30d4bc: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x30d4bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_30d4c0:
    // 0x30d4c0: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x30d4c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_30d4c4:
    // 0x30d4c4: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x30d4c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_30d4c8:
    // 0x30d4c8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x30d4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_30d4cc:
    // 0x30d4cc: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x30d4ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_30d4d0:
    // 0x30d4d0: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x30d4d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_30d4d4:
    // 0x30d4d4: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x30d4d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_30d4d8:
    // 0x30d4d8: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x30d4d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_30d4dc:
    // 0x30d4dc: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x30d4dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_30d4e0:
    // 0x30d4e0: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x30d4e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_30d4e4:
    // 0x30d4e4: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x30d4e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_30d4e8:
    // 0x30d4e8: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x30d4e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_30d4ec:
    // 0x30d4ec: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x30d4ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_30d4f0:
    // 0x30d4f0: 0xae5021a4  sw          $s0, 0x21A4($s2)
    ctx->pc = 0x30d4f0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8612), GPR_U32(ctx, 16));
label_30d4f4:
    // 0x30d4f4: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x30d4f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_30d4f8:
    // 0x30d4f8: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x30d4f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_30d4fc:
    // 0x30d4fc: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x30d4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_30d500:
    // 0x30d500: 0x40f809  jalr        $v0
label_30d504:
    if (ctx->pc == 0x30D504u) {
        ctx->pc = 0x30D504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D500u;
        // 0x30d504: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D508u;
        goto label_30d508;
    }
    ctx->pc = 0x30D500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30D508u);
        ctx->pc = 0x30D504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D500u;
        // 0x30d504: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30D500u, 0x30D508u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30D508u;
label_30d508:
    // 0x30d508: 0x10000002  b           . + 4 + (0x2 << 2)
label_30d50c:
    if (ctx->pc == 0x30D50Cu) {
        ctx->pc = 0x30D50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D508u;
        // 0x30d50c: 0x8e4221a4  lw          $v0, 0x21A4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8612)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D510u;
        goto label_30d510;
    }
    ctx->pc = 0x30D508u;
    {
        const bool branch_taken_0x30d508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D508u;
        // 0x30d50c: 0x8e4221a4  lw          $v0, 0x21A4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8612)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d508) {
            ctx->pc = 0x30D514u;
            goto label_30d514;
        }
    }
    ctx->pc = 0x30D510u;
label_30d510:
    // 0x30d510: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x30d510u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30d514:
    // 0x30d514: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x30d514u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_30d518:
    // 0x30d518: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x30d518u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_30d51c:
    // 0x30d51c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x30d51cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30d520:
    // 0x30d520: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30d520u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30d524:
    // 0x30d524: 0x3e00008  jr          $ra
label_30d528:
    if (ctx->pc == 0x30D528u) {
        ctx->pc = 0x30D528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D524u;
        // 0x30d528: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D52Cu;
        goto label_30d52c;
    }
    ctx->pc = 0x30D524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30D528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D524u;
        // 0x30d528: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30D524u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30D52Cu;
label_30d52c:
    // 0x30d52c: 0x0  nop
    ctx->pc = 0x30d52cu;
    // NOP
label_30d530:
    // 0x30d530: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x30d530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_30d534:
    // 0x30d534: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30d534u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30d538:
    // 0x30d538: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x30d538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_30d53c:
    // 0x30d53c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x30d53cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_30d540:
    // 0x30d540: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x30d540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_30d544:
    // 0x30d544: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x30d544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_30d548:
    // 0x30d548: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x30d548u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_30d54c:
    // 0x30d54c: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x30d54cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_30d550:
    // 0x30d550: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x30d550u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_30d554:
    // 0x30d554: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x30d554u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_30d558:
    // 0x30d558: 0x8c46003c  lw          $a2, 0x3C($v0)
    ctx->pc = 0x30d558u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_30d55c:
    // 0x30d55c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x30d55cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_30d560:
    // 0x30d560: 0x30c20003  andi        $v0, $a2, 0x3
    ctx->pc = 0x30d560u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)3);
label_30d564:
    // 0x30d564: 0x1445003f  bne         $v0, $a1, . + 4 + (0x3F << 2)
label_30d568:
    if (ctx->pc == 0x30D568u) {
        ctx->pc = 0x30D568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D564u;
        // 0x30d568: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D56Cu;
        goto label_30d56c;
    }
    ctx->pc = 0x30D564u;
    {
        const bool branch_taken_0x30d564 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x30D568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D564u;
        // 0x30d568: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d564) {
            ctx->pc = 0x30D664u;
            goto label_30d664;
        }
    }
    ctx->pc = 0x30D56Cu;
label_30d56c:
    // 0x30d56c: 0x68442  srl         $s0, $a2, 17
    ctx->pc = 0x30d56cu;
    SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 6), 17));
label_30d570:
    // 0x30d570: 0x2605ffe0  addiu       $a1, $s0, -0x20
    ctx->pc = 0x30d570u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967264));
label_30d574:
    // 0x30d574: 0x2ca2005f  sltiu       $v0, $a1, 0x5F
    ctx->pc = 0x30d574u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)95) ? 1 : 0);
label_30d578:
    // 0x30d578: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_30d57c:
    if (ctx->pc == 0x30D57Cu) {
        ctx->pc = 0x30D57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D578u;
        // 0x30d57c: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D580u;
        goto label_30d580;
    }
    ctx->pc = 0x30D578u;
    {
        const bool branch_taken_0x30d578 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D578u;
        // 0x30d57c: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d578) {
            ctx->pc = 0x30D598u;
            goto label_30d598;
        }
    }
    ctx->pc = 0x30D580u;
label_30d580:
    // 0x30d580: 0x2442fcd9  addiu       $v0, $v0, -0x327
    ctx->pc = 0x30d580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966489));
label_30d584:
    // 0x30d584: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x30d584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_30d588:
    // 0x30d588: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x30d588u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_30d58c:
    // 0x30d58c: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x30d58cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
label_30d590:
    // 0x30d590: 0x10000008  b           . + 4 + (0x8 << 2)
label_30d594:
    if (ctx->pc == 0x30D594u) {
        ctx->pc = 0x30D594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D590u;
        // 0x30d594: 0xa3800b  movn        $s0, $a1, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D598u;
        goto label_30d598;
    }
    ctx->pc = 0x30D590u;
    {
        const bool branch_taken_0x30d590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D590u;
        // 0x30d594: 0xa3800b  movn        $s0, $a1, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d590) {
            ctx->pc = 0x30D5B4u;
            goto label_30d5b4;
        }
    }
    ctx->pc = 0x30D598u;
label_30d598:
    // 0x30d598: 0x2a020014  slti        $v0, $s0, 0x14
    ctx->pc = 0x30d598u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)20) ? 1 : 0);
label_30d59c:
    // 0x30d59c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_30d5a0:
    if (ctx->pc == 0x30D5A0u) {
        ctx->pc = 0x30D5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D59Cu;
        // 0x30d5a0: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D5A4u;
        goto label_30d5a4;
    }
    ctx->pc = 0x30D59Cu;
    {
        const bool branch_taken_0x30d59c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D59Cu;
        // 0x30d5a0: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d59c) {
            ctx->pc = 0x30D5B4u;
            goto label_30d5b4;
        }
    }
    ctx->pc = 0x30D5A4u;
label_30d5a4:
    // 0x30d5a4: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x30d5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_30d5a8:
    // 0x30d5a8: 0x2442a050  addiu       $v0, $v0, -0x5FB0
    ctx->pc = 0x30d5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942800));
label_30d5ac:
    // 0x30d5ac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30d5acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30d5b0:
    // 0x30d5b0: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x30d5b0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_30d5b4:
    // 0x30d5b4: 0xc0c5b7a  jal         func_316DE8
label_30d5b8:
    if (ctx->pc == 0x30D5B8u) {
        ctx->pc = 0x30D5BCu;
        goto label_30d5bc;
    }
    ctx->pc = 0x30D5B4u;
    SET_GPR_U32(ctx, 31, 0x30D5BCu);
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x30D5B4u, 0x30D5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D5BCu;
label_30d5bc:
    // 0x30d5bc: 0x2021026  xor         $v0, $s0, $v0
    ctx->pc = 0x30d5bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
label_30d5c0:
    // 0x30d5c0: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30d5c0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30d5c4:
    // 0x30d5c4: 0x8cf02cbc  lw          $s0, 0x2CBC($a3)
    ctx->pc = 0x30d5c4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11452)));
label_30d5c8:
    // 0x30d5c8: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_30d5cc:
    if (ctx->pc == 0x30D5CCu) {
        ctx->pc = 0x30D5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D5C8u;
        // 0x30d5cc: 0x2c510001  sltiu       $s1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D5D0u;
        goto label_30d5d0;
    }
    ctx->pc = 0x30D5C8u;
    {
        const bool branch_taken_0x30d5c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D5C8u;
        // 0x30d5cc: 0x2c510001  sltiu       $s1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d5c8) {
            ctx->pc = 0x30D638u;
            goto label_30d638;
        }
    }
    ctx->pc = 0x30D5D0u;
label_30d5d0:
    // 0x30d5d0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30d5d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30d5d4:
    // 0x30d5d4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30d5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30d5d8:
    // 0x30d5d8: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30d5d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30d5dc:
    // 0x30d5dc: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30d5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30d5e0:
    // 0x30d5e0: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30d5e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30d5e4:
    // 0x30d5e4: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30d5e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30d5e8:
    // 0x30d5e8: 0xace52cbc  sw          $a1, 0x2CBC($a3)
    ctx->pc = 0x30d5e8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11452), GPR_U32(ctx, 5));
label_30d5ec:
    // 0x30d5ec: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30d5ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30d5f0:
    // 0x30d5f0: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30d5f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30d5f4:
    // 0x30d5f4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30d5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30d5f8:
    // 0x30d5f8: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30d5f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30d5fc:
    // 0x30d5fc: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30d600:
    if (ctx->pc == 0x30D600u) {
        ctx->pc = 0x30D600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D5FCu;
        // 0x30d600: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D604u;
        goto label_30d604;
    }
    ctx->pc = 0x30D5FCu;
    {
        const bool branch_taken_0x30d5fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30d5fc) {
            ctx->pc = 0x30D600u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30D5FCu;
            // 0x30d600: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30D618u;
            goto label_30d618;
        }
    }
    ctx->pc = 0x30D604u;
label_30d604:
    // 0x30d604: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30d604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30d608:
    // 0x30d608: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30d608u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30d60c:
    // 0x30d60c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30d60cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30d610:
    // 0x30d610: 0x10000006  b           . + 4 + (0x6 << 2)
label_30d614:
    if (ctx->pc == 0x30D614u) {
        ctx->pc = 0x30D614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D610u;
        // 0x30d614: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D618u;
        goto label_30d618;
    }
    ctx->pc = 0x30D610u;
    {
        const bool branch_taken_0x30d610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D610u;
        // 0x30d614: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d610) {
            ctx->pc = 0x30D62Cu;
            goto label_30d62c;
        }
    }
    ctx->pc = 0x30D618u;
label_30d618:
    // 0x30d618: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30d618u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30d61c:
    // 0x30d61c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30d61cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30d620:
    // 0x30d620: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30d620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30d624:
    // 0x30d624: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30d624u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30d628:
    // 0x30d628: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30d628u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30d62c:
    // 0x30d62c: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x30d62cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_30d630:
    // 0x30d630: 0x10000036  b           . + 4 + (0x36 << 2)
label_30d634:
    if (ctx->pc == 0x30D634u) {
        ctx->pc = 0x30D634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D630u;
        // 0x30d634: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D638u;
        goto label_30d638;
    }
    ctx->pc = 0x30D630u;
    {
        const bool branch_taken_0x30d630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D630u;
        // 0x30d634: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d630) {
            ctx->pc = 0x30D70Cu;
            goto label_30d70c;
        }
    }
    ctx->pc = 0x30D638u;
label_30d638:
    // 0x30d638: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30d638u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30d63c:
    // 0x30d63c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30d63cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30d640:
    // 0x30d640: 0x40f809  jalr        $v0
label_30d644:
    if (ctx->pc == 0x30D644u) {
        ctx->pc = 0x30D644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D640u;
        // 0x30d644: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D648u;
        goto label_30d648;
    }
    ctx->pc = 0x30D640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30D648u);
        ctx->pc = 0x30D644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D640u;
        // 0x30d644: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30D640u, 0x30D648u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30D648u;
label_30d648:
    // 0x30d648: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30d648u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30d64c:
    // 0x30d64c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x30d64cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_30d650:
    // 0x30d650: 0xc0ca318  jal         func_328C60
label_30d654:
    if (ctx->pc == 0x30D654u) {
        ctx->pc = 0x30D654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D650u;
        // 0x30d654: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D658u;
        goto label_30d658;
    }
    ctx->pc = 0x30D650u;
    SET_GPR_U32(ctx, 31, 0x30D658u);
    ctx->pc = 0x30D654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D650u;
    // 0x30d654: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30D650u, 0x30D658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D658u;
label_30d658:
    // 0x30d658: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30d658u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30d65c:
    // 0x30d65c: 0x10000028  b           . + 4 + (0x28 << 2)
label_30d660:
    if (ctx->pc == 0x30D660u) {
        ctx->pc = 0x30D660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D65Cu;
        // 0x30d660: 0xae110008  sw          $s1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D664u;
        goto label_30d664;
    }
    ctx->pc = 0x30D65Cu;
    {
        const bool branch_taken_0x30d65c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D65Cu;
        // 0x30d660: 0xae110008  sw          $s1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d65c) {
            ctx->pc = 0x30D700u;
            goto label_30d700;
        }
    }
    ctx->pc = 0x30D664u;
label_30d664:
    // 0x30d664: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x30d664u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_30d668:
    // 0x30d668: 0x8d062cbc  lw          $a2, 0x2CBC($t0)
    ctx->pc = 0x30d668u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11452)));
label_30d66c:
    // 0x30d66c: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
label_30d670:
    if (ctx->pc == 0x30D670u) {
        ctx->pc = 0x30D670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D66Cu;
        // 0x30d670: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D674u;
        goto label_30d674;
    }
    ctx->pc = 0x30D66Cu;
    {
        const bool branch_taken_0x30d66c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D66Cu;
        // 0x30d670: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d66c) {
            ctx->pc = 0x30D6D8u;
            goto label_30d6d8;
        }
    }
    ctx->pc = 0x30D674u;
label_30d674:
    // 0x30d674: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x30d674u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30d678:
    // 0x30d678: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x30d678u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_30d67c:
    // 0x30d67c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30d67cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30d680:
    // 0x30d680: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x30d680u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30d684:
    // 0x30d684: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30d684u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30d688:
    // 0x30d688: 0xad052cbc  sw          $a1, 0x2CBC($t0)
    ctx->pc = 0x30d688u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11452), GPR_U32(ctx, 5));
label_30d68c:
    // 0x30d68c: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x30d68cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_30d690:
    // 0x30d690: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x30d690u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_30d694:
    // 0x30d694: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x30d694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_30d698:
    // 0x30d698: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30d698u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30d69c:
    // 0x30d69c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30d6a0:
    if (ctx->pc == 0x30D6A0u) {
        ctx->pc = 0x30D6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D69Cu;
        // 0x30d6a0: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D6A4u;
        goto label_30d6a4;
    }
    ctx->pc = 0x30D69Cu;
    {
        const bool branch_taken_0x30d69c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30d69c) {
            ctx->pc = 0x30D6A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30D69Cu;
            // 0x30d6a0: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30D6B8u;
            goto label_30d6b8;
        }
    }
    ctx->pc = 0x30D6A4u;
label_30d6a4:
    // 0x30d6a4: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30d6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30d6a8:
    // 0x30d6a8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30d6a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30d6ac:
    // 0x30d6ac: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30d6acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30d6b0:
    // 0x30d6b0: 0x10000006  b           . + 4 + (0x6 << 2)
label_30d6b4:
    if (ctx->pc == 0x30D6B4u) {
        ctx->pc = 0x30D6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D6B0u;
        // 0x30d6b4: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D6B8u;
        goto label_30d6b8;
    }
    ctx->pc = 0x30D6B0u;
    {
        const bool branch_taken_0x30d6b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D6B0u;
        // 0x30d6b4: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d6b0) {
            ctx->pc = 0x30D6CCu;
            goto label_30d6cc;
        }
    }
    ctx->pc = 0x30D6B8u;
label_30d6b8:
    // 0x30d6b8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30d6b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30d6bc:
    // 0x30d6bc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30d6bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30d6c0:
    // 0x30d6c0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30d6c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30d6c4:
    // 0x30d6c4: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x30d6c4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_30d6c8:
    // 0x30d6c8: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x30d6c8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_30d6cc:
    // 0x30d6cc: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x30d6ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_30d6d0:
    // 0x30d6d0: 0x1000000e  b           . + 4 + (0xE << 2)
label_30d6d4:
    if (ctx->pc == 0x30D6D4u) {
        ctx->pc = 0x30D6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D6D0u;
        // 0x30d6d4: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D6D8u;
        goto label_30d6d8;
    }
    ctx->pc = 0x30D6D0u;
    {
        const bool branch_taken_0x30d6d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D6D0u;
        // 0x30d6d4: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d6d0) {
            ctx->pc = 0x30D70Cu;
            goto label_30d70c;
        }
    }
    ctx->pc = 0x30D6D8u;
label_30d6d8:
    // 0x30d6d8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30d6d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30d6dc:
    // 0x30d6dc: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30d6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30d6e0:
    // 0x30d6e0: 0x40f809  jalr        $v0
label_30d6e4:
    if (ctx->pc == 0x30D6E4u) {
        ctx->pc = 0x30D6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D6E0u;
        // 0x30d6e4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D6E8u;
        goto label_30d6e8;
    }
    ctx->pc = 0x30D6E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30D6E8u);
        ctx->pc = 0x30D6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D6E0u;
        // 0x30d6e4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30D6E0u, 0x30D6E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30D6E8u;
label_30d6e8:
    // 0x30d6e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30d6e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30d6ec:
    // 0x30d6ec: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x30d6ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_30d6f0:
    // 0x30d6f0: 0xc0ca318  jal         func_328C60
label_30d6f4:
    if (ctx->pc == 0x30D6F4u) {
        ctx->pc = 0x30D6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D6F0u;
        // 0x30d6f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D6F8u;
        goto label_30d6f8;
    }
    ctx->pc = 0x30D6F0u;
    SET_GPR_U32(ctx, 31, 0x30D6F8u);
    ctx->pc = 0x30D6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D6F0u;
    // 0x30d6f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30D6F0u, 0x30D6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D6F8u;
label_30d6f8:
    // 0x30d6f8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30d6f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30d6fc:
    // 0x30d6fc: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x30d6fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_30d700:
    // 0x30d700: 0x24637d88  addiu       $v1, $v1, 0x7D88
    ctx->pc = 0x30d700u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
label_30d704:
    // 0x30d704: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30d704u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30d708:
    // 0x30d708: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30d708u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30d70c:
    // 0x30d70c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x30d70cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_30d710:
    // 0x30d710: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x30d710u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30d714:
    // 0x30d714: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30d714u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30d718:
    // 0x30d718: 0x3e00008  jr          $ra
label_30d71c:
    if (ctx->pc == 0x30D71Cu) {
        ctx->pc = 0x30D71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D718u;
        // 0x30d71c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D720u;
        goto label_30d720;
    }
    ctx->pc = 0x30D718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30D71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D718u;
        // 0x30d71c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30D718u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30D720u;
label_30d720:
    // 0x30d720: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x30d720u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_30d724:
    // 0x30d724: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x30d724u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_30d728:
    // 0x30d728: 0x8d062cbc  lw          $a2, 0x2CBC($t0)
    ctx->pc = 0x30d728u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11452)));
label_30d72c:
    // 0x30d72c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x30d72cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_30d730:
    // 0x30d730: 0x10c0001b  beqz        $a2, . + 4 + (0x1B << 2)
label_30d734:
    if (ctx->pc == 0x30D734u) {
        ctx->pc = 0x30D734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D730u;
        // 0x30d734: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D738u;
        goto label_30d738;
    }
    ctx->pc = 0x30D730u;
    {
        const bool branch_taken_0x30d730 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D730u;
        // 0x30d734: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d730) {
            ctx->pc = 0x30D7A0u;
            goto label_30d7a0;
        }
    }
    ctx->pc = 0x30D738u;
label_30d738:
    // 0x30d738: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x30d738u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30d73c:
    // 0x30d73c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30d73cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30d740:
    // 0x30d740: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x30d740u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_30d744:
    // 0x30d744: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30d744u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30d748:
    // 0x30d748: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x30d748u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30d74c:
    // 0x30d74c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30d74cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30d750:
    // 0x30d750: 0xad052cbc  sw          $a1, 0x2CBC($t0)
    ctx->pc = 0x30d750u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11452), GPR_U32(ctx, 5));
label_30d754:
    // 0x30d754: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x30d754u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_30d758:
    // 0x30d758: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x30d758u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_30d75c:
    // 0x30d75c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x30d75cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_30d760:
    // 0x30d760: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30d760u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30d764:
    // 0x30d764: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30d768:
    if (ctx->pc == 0x30D768u) {
        ctx->pc = 0x30D768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D764u;
        // 0x30d768: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D76Cu;
        goto label_30d76c;
    }
    ctx->pc = 0x30D764u;
    {
        const bool branch_taken_0x30d764 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30d764) {
            ctx->pc = 0x30D768u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30D764u;
            // 0x30d768: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30D780u;
            goto label_30d780;
        }
    }
    ctx->pc = 0x30D76Cu;
label_30d76c:
    // 0x30d76c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30d76cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30d770:
    // 0x30d770: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30d770u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30d774:
    // 0x30d774: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30d774u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30d778:
    // 0x30d778: 0x10000006  b           . + 4 + (0x6 << 2)
label_30d77c:
    if (ctx->pc == 0x30D77Cu) {
        ctx->pc = 0x30D77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D778u;
        // 0x30d77c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D780u;
        goto label_30d780;
    }
    ctx->pc = 0x30D778u;
    {
        const bool branch_taken_0x30d778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D778u;
        // 0x30d77c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d778) {
            ctx->pc = 0x30D794u;
            goto label_30d794;
        }
    }
    ctx->pc = 0x30D780u;
label_30d780:
    // 0x30d780: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30d780u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30d784:
    // 0x30d784: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30d784u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30d788:
    // 0x30d788: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30d788u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30d78c:
    // 0x30d78c: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x30d78cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_30d790:
    // 0x30d790: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x30d790u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_30d794:
    // 0x30d794: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x30d794u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_30d798:
    // 0x30d798: 0x1000000e  b           . + 4 + (0xE << 2)
label_30d79c:
    if (ctx->pc == 0x30D79Cu) {
        ctx->pc = 0x30D79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D798u;
        // 0x30d79c: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D7A0u;
        goto label_30d7a0;
    }
    ctx->pc = 0x30D798u;
    {
        const bool branch_taken_0x30d798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D798u;
        // 0x30d79c: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d798) {
            ctx->pc = 0x30D7D4u;
            goto label_30d7d4;
        }
    }
    ctx->pc = 0x30D7A0u;
label_30d7a0:
    // 0x30d7a0: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30d7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30d7a4:
    // 0x30d7a4: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30d7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30d7a8:
    // 0x30d7a8: 0x40f809  jalr        $v0
label_30d7ac:
    if (ctx->pc == 0x30D7ACu) {
        ctx->pc = 0x30D7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D7A8u;
        // 0x30d7ac: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D7B0u;
        goto label_30d7b0;
    }
    ctx->pc = 0x30D7A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30D7B0u);
        ctx->pc = 0x30D7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D7A8u;
        // 0x30d7ac: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30D7A8u, 0x30D7B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30D7B0u;
label_30d7b0:
    // 0x30d7b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30d7b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30d7b4:
    // 0x30d7b4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x30d7b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_30d7b8:
    // 0x30d7b8: 0xc0ca318  jal         func_328C60
label_30d7bc:
    if (ctx->pc == 0x30D7BCu) {
        ctx->pc = 0x30D7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D7B8u;
        // 0x30d7bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D7C0u;
        goto label_30d7c0;
    }
    ctx->pc = 0x30D7B8u;
    SET_GPR_U32(ctx, 31, 0x30D7C0u);
    ctx->pc = 0x30D7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D7B8u;
    // 0x30d7bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30D7B8u, 0x30D7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D7C0u;
label_30d7c0:
    // 0x30d7c0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30d7c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30d7c4:
    // 0x30d7c4: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x30d7c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_30d7c8:
    // 0x30d7c8: 0x24637d88  addiu       $v1, $v1, 0x7D88
    ctx->pc = 0x30d7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
label_30d7cc:
    // 0x30d7cc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30d7ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30d7d0:
    // 0x30d7d0: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30d7d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30d7d4:
    // 0x30d7d4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x30d7d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30d7d8:
    // 0x30d7d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30d7d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30d7dc:
    // 0x30d7dc: 0x3e00008  jr          $ra
label_30d7e0:
    if (ctx->pc == 0x30D7E0u) {
        ctx->pc = 0x30D7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D7DCu;
        // 0x30d7e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D7E4u;
        goto label_30d7e4;
    }
    ctx->pc = 0x30D7DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30D7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D7DCu;
        // 0x30d7e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30D7DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30D7E4u;
label_30d7e4:
    // 0x30d7e4: 0x0  nop
    ctx->pc = 0x30d7e4u;
    // NOP
label_30d7e8:
    // 0x30d7e8: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30d7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30d7ec:
    // 0x30d7ec: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x30d7ecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_30d7f0:
    // 0x30d7f0: 0x8c433184  lw          $v1, 0x3184($v0)
    ctx->pc = 0x30d7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12676)));
label_30d7f4:
    // 0x30d7f4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x30d7f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_30d7f8:
    // 0x30d7f8: 0x38c42  srl         $s1, $v1, 17
    ctx->pc = 0x30d7f8u;
    SET_GPR_S32(ctx, 17, (int32_t)SRL32(GPR_U32(ctx, 3), 17));
label_30d7fc:
    // 0x30d7fc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x30d7fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_30d800:
    // 0x30d800: 0x2624ffe0  addiu       $a0, $s1, -0x20
    ctx->pc = 0x30d800u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967264));
label_30d804:
    // 0x30d804: 0x2c82005f  sltiu       $v0, $a0, 0x5F
    ctx->pc = 0x30d804u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)95) ? 1 : 0);
label_30d808:
    // 0x30d808: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_30d80c:
    if (ctx->pc == 0x30D80Cu) {
        ctx->pc = 0x30D80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D808u;
        // 0x30d80c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D810u;
        goto label_30d810;
    }
    ctx->pc = 0x30D808u;
    {
        const bool branch_taken_0x30d808 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D808u;
        // 0x30d80c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d808) {
            ctx->pc = 0x30D82Cu;
            goto label_30d82c;
        }
    }
    ctx->pc = 0x30D810u;
label_30d810:
    // 0x30d810: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x30d810u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
label_30d814:
    // 0x30d814: 0x2442fcd9  addiu       $v0, $v0, -0x327
    ctx->pc = 0x30d814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966489));
label_30d818:
    // 0x30d818: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x30d818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_30d81c:
    // 0x30d81c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x30d81cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_30d820:
    // 0x30d820: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x30d820u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
label_30d824:
    // 0x30d824: 0x10000008  b           . + 4 + (0x8 << 2)
label_30d828:
    if (ctx->pc == 0x30D828u) {
        ctx->pc = 0x30D828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D824u;
        // 0x30d828: 0x83880b  movn        $s1, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D82Cu;
        goto label_30d82c;
    }
    ctx->pc = 0x30D824u;
    {
        const bool branch_taken_0x30d824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D824u;
        // 0x30d828: 0x83880b  movn        $s1, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d824) {
            ctx->pc = 0x30D848u;
            goto label_30d848;
        }
    }
    ctx->pc = 0x30D82Cu;
label_30d82c:
    // 0x30d82c: 0x2a220014  slti        $v0, $s1, 0x14
    ctx->pc = 0x30d82cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)20) ? 1 : 0);
label_30d830:
    // 0x30d830: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_30d834:
    if (ctx->pc == 0x30D834u) {
        ctx->pc = 0x30D834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D830u;
        // 0x30d834: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D838u;
        goto label_30d838;
    }
    ctx->pc = 0x30D830u;
    {
        const bool branch_taken_0x30d830 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D830u;
        // 0x30d834: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d830) {
            ctx->pc = 0x30D848u;
            goto label_30d848;
        }
    }
    ctx->pc = 0x30D838u;
label_30d838:
    // 0x30d838: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x30d838u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_30d83c:
    // 0x30d83c: 0x2442a050  addiu       $v0, $v0, -0x5FB0
    ctx->pc = 0x30d83cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942800));
label_30d840:
    // 0x30d840: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30d840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30d844:
    // 0x30d844: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x30d844u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_30d848:
    // 0x30d848: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30d848u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30d84c:
    // 0x30d84c: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x30d84cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_30d850:
    // 0x30d850: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
label_30d854:
    if (ctx->pc == 0x30D854u) {
        ctx->pc = 0x30D854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D850u;
        // 0x30d854: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D858u;
        goto label_30d858;
    }
    ctx->pc = 0x30D850u;
    {
        const bool branch_taken_0x30d850 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D850u;
        // 0x30d854: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d850) {
            ctx->pc = 0x30D8BCu;
            goto label_30d8bc;
        }
    }
    ctx->pc = 0x30D858u;
label_30d858:
    // 0x30d858: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30d858u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30d85c:
    // 0x30d85c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30d85cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30d860:
    // 0x30d860: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30d860u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30d864:
    // 0x30d864: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30d864u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30d868:
    // 0x30d868: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30d868u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30d86c:
    // 0x30d86c: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x30d86cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_30d870:
    // 0x30d870: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30d870u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30d874:
    // 0x30d874: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30d874u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30d878:
    // 0x30d878: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30d878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30d87c:
    // 0x30d87c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30d87cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30d880:
    // 0x30d880: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30d884:
    if (ctx->pc == 0x30D884u) {
        ctx->pc = 0x30D884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D880u;
        // 0x30d884: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D888u;
        goto label_30d888;
    }
    ctx->pc = 0x30D880u;
    {
        const bool branch_taken_0x30d880 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30d880) {
            ctx->pc = 0x30D884u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30D880u;
            // 0x30d884: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30D89Cu;
            goto label_30d89c;
        }
    }
    ctx->pc = 0x30D888u;
label_30d888:
    // 0x30d888: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30d888u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30d88c:
    // 0x30d88c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30d88cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30d890:
    // 0x30d890: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30d890u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30d894:
    // 0x30d894: 0x10000006  b           . + 4 + (0x6 << 2)
label_30d898:
    if (ctx->pc == 0x30D898u) {
        ctx->pc = 0x30D898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D894u;
        // 0x30d898: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D89Cu;
        goto label_30d89c;
    }
    ctx->pc = 0x30D894u;
    {
        const bool branch_taken_0x30d894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D894u;
        // 0x30d898: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d894) {
            ctx->pc = 0x30D8B0u;
            goto label_30d8b0;
        }
    }
    ctx->pc = 0x30D89Cu;
label_30d89c:
    // 0x30d89c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30d89cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30d8a0:
    // 0x30d8a0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30d8a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30d8a4:
    // 0x30d8a4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30d8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30d8a8:
    // 0x30d8a8: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30d8a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30d8ac:
    // 0x30d8ac: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30d8acu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30d8b0:
    // 0x30d8b0: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x30d8b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_30d8b4:
    // 0x30d8b4: 0x1000000e  b           . + 4 + (0xE << 2)
label_30d8b8:
    if (ctx->pc == 0x30D8B8u) {
        ctx->pc = 0x30D8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D8B4u;
        // 0x30d8b8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D8BCu;
        goto label_30d8bc;
    }
    ctx->pc = 0x30D8B4u;
    {
        const bool branch_taken_0x30d8b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D8B4u;
        // 0x30d8b8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d8b4) {
            ctx->pc = 0x30D8F0u;
            goto label_30d8f0;
        }
    }
    ctx->pc = 0x30D8BCu;
label_30d8bc:
    // 0x30d8bc: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30d8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30d8c0:
    // 0x30d8c0: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30d8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30d8c4:
    // 0x30d8c4: 0x40f809  jalr        $v0
label_30d8c8:
    if (ctx->pc == 0x30D8C8u) {
        ctx->pc = 0x30D8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D8C4u;
        // 0x30d8c8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D8CCu;
        goto label_30d8cc;
    }
    ctx->pc = 0x30D8C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30D8CCu);
        ctx->pc = 0x30D8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D8C4u;
        // 0x30d8c8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30D8C4u, 0x30D8CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30D8CCu;
label_30d8cc:
    // 0x30d8cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30d8ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30d8d0:
    // 0x30d8d0: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x30d8d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_30d8d4:
    // 0x30d8d4: 0xc0ca318  jal         func_328C60
label_30d8d8:
    if (ctx->pc == 0x30D8D8u) {
        ctx->pc = 0x30D8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D8D4u;
        // 0x30d8d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D8DCu;
        goto label_30d8dc;
    }
    ctx->pc = 0x30D8D4u;
    SET_GPR_U32(ctx, 31, 0x30D8DCu);
    ctx->pc = 0x30D8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D8D4u;
    // 0x30d8d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30D8D4u, 0x30D8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D8DCu;
label_30d8dc:
    // 0x30d8dc: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30d8dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30d8e0:
    // 0x30d8e0: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x30d8e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_30d8e4:
    // 0x30d8e4: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x30d8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_30d8e8:
    // 0x30d8e8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30d8e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30d8ec:
    // 0x30d8ec: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30d8ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30d8f0:
    // 0x30d8f0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x30d8f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_30d8f4:
    // 0x30d8f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x30d8f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30d8f8:
    // 0x30d8f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30d8f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30d8fc:
    // 0x30d8fc: 0x3e00008  jr          $ra
label_30d900:
    if (ctx->pc == 0x30D900u) {
        ctx->pc = 0x30D900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D8FCu;
        // 0x30d900: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D904u;
        goto label_30d904;
    }
    ctx->pc = 0x30D8FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30D900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D8FCu;
        // 0x30d900: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30D8FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30D904u;
label_30d904:
    // 0x30d904: 0x0  nop
    ctx->pc = 0x30d904u;
    // NOP
label_30d908:
    // 0x30d908: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30d908u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30d90c:
    // 0x30d90c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x30d90cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_30d910:
    // 0x30d910: 0x8c443184  lw          $a0, 0x3184($v0)
    ctx->pc = 0x30d910u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12676)));
label_30d914:
    // 0x30d914: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x30d914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_30d918:
    // 0x30d918: 0x41882  srl         $v1, $a0, 2
    ctx->pc = 0x30d918u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 2));
label_30d91c:
    // 0x30d91c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x30d91cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_30d920:
    // 0x30d920: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x30d920u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_30d924:
    // 0x30d924: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x30d924u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_30d928:
    // 0x30d928: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
label_30d92c:
    if (ctx->pc == 0x30D92Cu) {
        ctx->pc = 0x30D92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D928u;
        // 0x30d92c: 0x48c42  srl         $s1, $a0, 17 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SRL32(GPR_U32(ctx, 4), 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D930u;
        goto label_30d930;
    }
    ctx->pc = 0x30D928u;
    {
        const bool branch_taken_0x30d928 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30D92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D928u;
        // 0x30d92c: 0x48c42  srl         $s1, $a0, 17 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SRL32(GPR_U32(ctx, 4), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d928) {
            ctx->pc = 0x30D978u;
            goto label_30d978;
        }
    }
    ctx->pc = 0x30D930u;
label_30d930:
    // 0x30d930: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30d930u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30d934:
    // 0x30d934: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x30d934u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_30d938:
    // 0x30d938: 0x12000033  beqz        $s0, . + 4 + (0x33 << 2)
label_30d93c:
    if (ctx->pc == 0x30D93Cu) {
        ctx->pc = 0x30D93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D938u;
        // 0x30d93c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D940u;
        goto label_30d940;
    }
    ctx->pc = 0x30D938u;
    {
        const bool branch_taken_0x30d938 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D938u;
        // 0x30d93c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d938) {
            ctx->pc = 0x30DA08u;
            goto label_30da08;
        }
    }
    ctx->pc = 0x30D940u;
label_30d940:
    // 0x30d940: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30d940u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30d944:
    // 0x30d944: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30d944u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30d948:
    // 0x30d948: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30d948u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30d94c:
    // 0x30d94c: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30d94cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30d950:
    // 0x30d950: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30d950u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30d954:
    // 0x30d954: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x30d954u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_30d958:
    // 0x30d958: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30d958u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30d95c:
    // 0x30d95c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30d95cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30d960:
    // 0x30d960: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30d960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30d964:
    // 0x30d964: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30d964u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30d968:
    // 0x30d968: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
label_30d96c:
    if (ctx->pc == 0x30D96Cu) {
        ctx->pc = 0x30D970u;
        goto label_30d970;
    }
    ctx->pc = 0x30D968u;
    {
        const bool branch_taken_0x30d968 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30d968) {
            ctx->pc = 0x30D9D4u;
            goto label_30d9d4;
        }
    }
    ctx->pc = 0x30D970u;
label_30d970:
    // 0x30d970: 0x1000001d  b           . + 4 + (0x1D << 2)
label_30d974:
    if (ctx->pc == 0x30D974u) {
        ctx->pc = 0x30D974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D970u;
        // 0x30d974: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D978u;
        goto label_30d978;
    }
    ctx->pc = 0x30D970u;
    {
        const bool branch_taken_0x30d970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D970u;
        // 0x30d974: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d970) {
            ctx->pc = 0x30D9E8u;
            goto label_30d9e8;
        }
    }
    ctx->pc = 0x30D978u;
label_30d978:
    // 0x30d978: 0x2a220014  slti        $v0, $s1, 0x14
    ctx->pc = 0x30d978u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)20) ? 1 : 0);
label_30d97c:
    // 0x30d97c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_30d980:
    if (ctx->pc == 0x30D980u) {
        ctx->pc = 0x30D980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D97Cu;
        // 0x30d980: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D984u;
        goto label_30d984;
    }
    ctx->pc = 0x30D97Cu;
    {
        const bool branch_taken_0x30d97c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D97Cu;
        // 0x30d980: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d97c) {
            ctx->pc = 0x30D994u;
            goto label_30d994;
        }
    }
    ctx->pc = 0x30D984u;
label_30d984:
    // 0x30d984: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x30d984u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_30d988:
    // 0x30d988: 0x2442a050  addiu       $v0, $v0, -0x5FB0
    ctx->pc = 0x30d988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942800));
label_30d98c:
    // 0x30d98c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30d98cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30d990:
    // 0x30d990: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x30d990u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_30d994:
    // 0x30d994: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30d994u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30d998:
    // 0x30d998: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x30d998u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_30d99c:
    // 0x30d99c: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
label_30d9a0:
    if (ctx->pc == 0x30D9A0u) {
        ctx->pc = 0x30D9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D99Cu;
        // 0x30d9a0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D9A4u;
        goto label_30d9a4;
    }
    ctx->pc = 0x30D99Cu;
    {
        const bool branch_taken_0x30d99c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D99Cu;
        // 0x30d9a0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d99c) {
            ctx->pc = 0x30DA08u;
            goto label_30da08;
        }
    }
    ctx->pc = 0x30D9A4u;
label_30d9a4:
    // 0x30d9a4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30d9a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30d9a8:
    // 0x30d9a8: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30d9a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30d9ac:
    // 0x30d9ac: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30d9acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30d9b0:
    // 0x30d9b0: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30d9b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30d9b4:
    // 0x30d9b4: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30d9b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30d9b8:
    // 0x30d9b8: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x30d9b8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_30d9bc:
    // 0x30d9bc: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30d9bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30d9c0:
    // 0x30d9c0: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30d9c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30d9c4:
    // 0x30d9c4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30d9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30d9c8:
    // 0x30d9c8: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30d9c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30d9cc:
    // 0x30d9cc: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30d9d0:
    if (ctx->pc == 0x30D9D0u) {
        ctx->pc = 0x30D9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D9CCu;
        // 0x30d9d0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D9D4u;
        goto label_30d9d4;
    }
    ctx->pc = 0x30D9CCu;
    {
        const bool branch_taken_0x30d9cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30d9cc) {
            ctx->pc = 0x30D9D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30D9CCu;
            // 0x30d9d0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30D9E8u;
            goto label_30d9e8;
        }
    }
    ctx->pc = 0x30D9D4u;
label_30d9d4:
    // 0x30d9d4: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30d9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30d9d8:
    // 0x30d9d8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30d9d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30d9dc:
    // 0x30d9dc: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30d9dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30d9e0:
    // 0x30d9e0: 0x10000006  b           . + 4 + (0x6 << 2)
label_30d9e4:
    if (ctx->pc == 0x30D9E4u) {
        ctx->pc = 0x30D9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D9E0u;
        // 0x30d9e4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D9E8u;
        goto label_30d9e8;
    }
    ctx->pc = 0x30D9E0u;
    {
        const bool branch_taken_0x30d9e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D9E0u;
        // 0x30d9e4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d9e0) {
            ctx->pc = 0x30D9FCu;
            goto label_30d9fc;
        }
    }
    ctx->pc = 0x30D9E8u;
label_30d9e8:
    // 0x30d9e8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30d9e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30d9ec:
    // 0x30d9ec: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30d9ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30d9f0:
    // 0x30d9f0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30d9f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30d9f4:
    // 0x30d9f4: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30d9f4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30d9f8:
    // 0x30d9f8: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30d9f8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30d9fc:
    // 0x30d9fc: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x30d9fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_30da00:
    // 0x30da00: 0x1000000e  b           . + 4 + (0xE << 2)
label_30da04:
    if (ctx->pc == 0x30DA04u) {
        ctx->pc = 0x30DA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DA00u;
        // 0x30da04: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DA08u;
        goto label_30da08;
    }
    ctx->pc = 0x30DA00u;
    {
        const bool branch_taken_0x30da00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DA00u;
        // 0x30da04: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30da00) {
            ctx->pc = 0x30DA3Cu;
            goto label_30da3c;
        }
    }
    ctx->pc = 0x30DA08u;
label_30da08:
    // 0x30da08: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30da08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30da0c:
    // 0x30da0c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30da0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30da10:
    // 0x30da10: 0x40f809  jalr        $v0
label_30da14:
    if (ctx->pc == 0x30DA14u) {
        ctx->pc = 0x30DA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DA10u;
        // 0x30da14: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DA18u;
        goto label_30da18;
    }
    ctx->pc = 0x30DA10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30DA18u);
        ctx->pc = 0x30DA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DA10u;
        // 0x30da14: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30DA10u, 0x30DA18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30DA18u;
label_30da18:
    // 0x30da18: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30da18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30da1c:
    // 0x30da1c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x30da1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_30da20:
    // 0x30da20: 0xc0ca318  jal         func_328C60
label_30da24:
    if (ctx->pc == 0x30DA24u) {
        ctx->pc = 0x30DA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DA20u;
        // 0x30da24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DA28u;
        goto label_30da28;
    }
    ctx->pc = 0x30DA20u;
    SET_GPR_U32(ctx, 31, 0x30DA28u);
    ctx->pc = 0x30DA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DA20u;
    // 0x30da24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30DA20u, 0x30DA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DA28u;
label_30da28:
    // 0x30da28: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30da28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30da2c:
    // 0x30da2c: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x30da2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_30da30:
    // 0x30da30: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x30da30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_30da34:
    // 0x30da34: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30da34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30da38:
    // 0x30da38: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30da38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30da3c:
    // 0x30da3c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x30da3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_30da40:
    // 0x30da40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x30da40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30da44:
    // 0x30da44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30da44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30da48:
    // 0x30da48: 0x3e00008  jr          $ra
label_30da4c:
    if (ctx->pc == 0x30DA4Cu) {
        ctx->pc = 0x30DA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DA48u;
        // 0x30da4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DA50u;
        goto label_30da50;
    }
    ctx->pc = 0x30DA48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30DA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DA48u;
        // 0x30da4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30DA48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30DA50u;
label_30da50:
    // 0x30da50: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30da50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30da54:
    // 0x30da54: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x30da54u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_30da58:
    // 0x30da58: 0x8c623184  lw          $v0, 0x3184($v1)
    ctx->pc = 0x30da58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12676)));
label_30da5c:
    // 0x30da5c: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30da5cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30da60:
    // 0x30da60: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x30da60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_30da64:
    // 0x30da64: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x30da64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_30da68:
    // 0x30da68: 0x21082  srl         $v0, $v0, 2
    ctx->pc = 0x30da68u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
label_30da6c:
    // 0x30da6c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x30da6cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_30da70:
    // 0x30da70: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x30da70u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_30da74:
    // 0x30da74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x30da74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_30da78:
    // 0x30da78: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_30da7c:
    if (ctx->pc == 0x30DA7Cu) {
        ctx->pc = 0x30DA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DA78u;
        // 0x30da7c: 0x2631fffe  addiu       $s1, $s1, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DA80u;
        goto label_30da80;
    }
    ctx->pc = 0x30DA78u;
    {
        const bool branch_taken_0x30da78 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DA78u;
        // 0x30da7c: 0x2631fffe  addiu       $s1, $s1, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30da78) {
            ctx->pc = 0x30DAE8u;
            goto label_30dae8;
        }
    }
    ctx->pc = 0x30DA80u;
label_30da80:
    // 0x30da80: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30da80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30da84:
    // 0x30da84: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30da84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30da88:
    // 0x30da88: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30da88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30da8c:
    // 0x30da8c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30da8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30da90:
    // 0x30da90: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30da90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30da94:
    // 0x30da94: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30da94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30da98:
    // 0x30da98: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x30da98u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_30da9c:
    // 0x30da9c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30da9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30daa0:
    // 0x30daa0: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30daa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30daa4:
    // 0x30daa4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30daa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30daa8:
    // 0x30daa8: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30daa8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30daac:
    // 0x30daac: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30dab0:
    if (ctx->pc == 0x30DAB0u) {
        ctx->pc = 0x30DAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DAACu;
        // 0x30dab0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DAB4u;
        goto label_30dab4;
    }
    ctx->pc = 0x30DAACu;
    {
        const bool branch_taken_0x30daac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30daac) {
            ctx->pc = 0x30DAB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30DAACu;
            // 0x30dab0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30DAC8u;
            goto label_30dac8;
        }
    }
    ctx->pc = 0x30DAB4u;
label_30dab4:
    // 0x30dab4: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30dab4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30dab8:
    // 0x30dab8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30dab8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30dabc:
    // 0x30dabc: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30dabcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30dac0:
    // 0x30dac0: 0x10000006  b           . + 4 + (0x6 << 2)
label_30dac4:
    if (ctx->pc == 0x30DAC4u) {
        ctx->pc = 0x30DAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DAC0u;
        // 0x30dac4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DAC8u;
        goto label_30dac8;
    }
    ctx->pc = 0x30DAC0u;
    {
        const bool branch_taken_0x30dac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DAC0u;
        // 0x30dac4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30dac0) {
            ctx->pc = 0x30DADCu;
            goto label_30dadc;
        }
    }
    ctx->pc = 0x30DAC8u;
label_30dac8:
    // 0x30dac8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30dac8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30dacc:
    // 0x30dacc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30daccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30dad0:
    // 0x30dad0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30dad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30dad4:
    // 0x30dad4: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30dad4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30dad8:
    // 0x30dad8: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30dad8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30dadc:
    // 0x30dadc: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x30dadcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_30dae0:
    // 0x30dae0: 0x1000000e  b           . + 4 + (0xE << 2)
label_30dae4:
    if (ctx->pc == 0x30DAE4u) {
        ctx->pc = 0x30DAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DAE0u;
        // 0x30dae4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DAE8u;
        goto label_30dae8;
    }
    ctx->pc = 0x30DAE0u;
    {
        const bool branch_taken_0x30dae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DAE0u;
        // 0x30dae4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30dae0) {
            ctx->pc = 0x30DB1Cu;
            goto label_30db1c;
        }
    }
    ctx->pc = 0x30DAE8u;
label_30dae8:
    // 0x30dae8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30dae8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30daec:
    // 0x30daec: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30daecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30daf0:
    // 0x30daf0: 0x40f809  jalr        $v0
label_30daf4:
    if (ctx->pc == 0x30DAF4u) {
        ctx->pc = 0x30DAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DAF0u;
        // 0x30daf4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DAF8u;
        goto label_30daf8;
    }
    ctx->pc = 0x30DAF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30DAF8u);
        ctx->pc = 0x30DAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DAF0u;
        // 0x30daf4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30DAF0u, 0x30DAF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30DAF8u;
label_30daf8:
    // 0x30daf8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30daf8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30dafc:
    // 0x30dafc: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x30dafcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_30db00:
    // 0x30db00: 0xc0ca318  jal         func_328C60
label_30db04:
    if (ctx->pc == 0x30DB04u) {
        ctx->pc = 0x30DB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DB00u;
        // 0x30db04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DB08u;
        goto label_30db08;
    }
    ctx->pc = 0x30DB00u;
    SET_GPR_U32(ctx, 31, 0x30DB08u);
    ctx->pc = 0x30DB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DB00u;
    // 0x30db04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30DB00u, 0x30DB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DB08u;
label_30db08:
    // 0x30db08: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30db08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30db0c:
    // 0x30db0c: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x30db0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_30db10:
    // 0x30db10: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x30db10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_30db14:
    // 0x30db14: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30db14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30db18:
    // 0x30db18: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30db18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30db1c:
    // 0x30db1c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x30db1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_30db20:
    // 0x30db20: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x30db20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30db24:
    // 0x30db24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30db24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30db28:
    // 0x30db28: 0x3e00008  jr          $ra
label_30db2c:
    if (ctx->pc == 0x30DB2Cu) {
        ctx->pc = 0x30DB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DB28u;
        // 0x30db2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DB30u;
        goto label_30db30;
    }
    ctx->pc = 0x30DB28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30DB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DB28u;
        // 0x30db2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30DB28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30DB30u;
label_30db30:
    // 0x30db30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x30db30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_30db34:
    // 0x30db34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x30db34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_30db38:
    // 0x30db38: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x30db38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_30db3c:
    // 0x30db3c: 0x10a20004  beq         $a1, $v0, . + 4 + (0x4 << 2)
label_30db40:
    if (ctx->pc == 0x30DB40u) {
        ctx->pc = 0x30DB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DB3Cu;
        // 0x30db40: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DB44u;
        goto label_30db44;
    }
    ctx->pc = 0x30DB3Cu;
    {
        const bool branch_taken_0x30db3c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x30DB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DB3Cu;
        // 0x30db40: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30db3c) {
            ctx->pc = 0x30DB50u;
            goto label_30db50;
        }
    }
    ctx->pc = 0x30DB44u;
label_30db44:
    // 0x30db44: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30db44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30db48:
    // 0x30db48: 0x1000004a  b           . + 4 + (0x4A << 2)
label_30db4c:
    if (ctx->pc == 0x30DB4Cu) {
        ctx->pc = 0x30DB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DB48u;
        // 0x30db4c: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DB50u;
        goto label_30db50;
    }
    ctx->pc = 0x30DB48u;
    {
        const bool branch_taken_0x30db48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DB48u;
        // 0x30db4c: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30db48) {
            ctx->pc = 0x30DC74u;
            goto label_30dc74;
        }
    }
    ctx->pc = 0x30DB50u;
label_30db50:
    // 0x30db50: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30db50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30db54:
    // 0x30db54: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x30db54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_30db58:
    // 0x30db58: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x30db58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_30db5c:
    // 0x30db5c: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x30db5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_30db60:
    // 0x30db60: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x30db60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_30db64:
    // 0x30db64: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x30db64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_30db68:
    // 0x30db68: 0x8c66fffc  lw          $a2, -0x4($v1)
    ctx->pc = 0x30db68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_30db6c:
    // 0x30db6c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30db6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30db70:
    // 0x30db70: 0x30438000  andi        $v1, $v0, 0x8000
    ctx->pc = 0x30db70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_30db74:
    // 0x30db74: 0x1060003e  beqz        $v1, . + 4 + (0x3E << 2)
label_30db78:
    if (ctx->pc == 0x30DB78u) {
        ctx->pc = 0x30DB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DB74u;
        // 0x30db78: 0x3c100097  lui         $s0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DB7Cu;
        goto label_30db7c;
    }
    ctx->pc = 0x30DB74u;
    {
        const bool branch_taken_0x30db74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DB74u;
        // 0x30db78: 0x3c100097  lui         $s0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30db74) {
            ctx->pc = 0x30DC70u;
            goto label_30dc70;
        }
    }
    ctx->pc = 0x30DB7Cu;
label_30db7c:
    // 0x30db7c: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x30db7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_30db80:
    // 0x30db80: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x30db80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
label_30db84:
    // 0x30db84: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x30db84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_30db88:
    // 0x30db88: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_30db8c:
    if (ctx->pc == 0x30DB8Cu) {
        ctx->pc = 0x30DB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DB88u;
        // 0x30db8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DB90u;
        goto label_30db90;
    }
    ctx->pc = 0x30DB88u;
    {
        const bool branch_taken_0x30db88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DB88u;
        // 0x30db8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30db88) {
            ctx->pc = 0x30DB94u;
            goto label_30db94;
        }
    }
    ctx->pc = 0x30DB90u;
label_30db90:
    // 0x30db90: 0xa3200b  movn        $a0, $a1, $v1
    ctx->pc = 0x30db90u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 5));
label_30db94:
    // 0x30db94: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
label_30db98:
    if (ctx->pc == 0x30DB98u) {
        ctx->pc = 0x30DB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DB94u;
        // 0x30db98: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DB9Cu;
        goto label_30db9c;
    }
    ctx->pc = 0x30DB94u;
    {
        const bool branch_taken_0x30db94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DB94u;
        // 0x30db98: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30db94) {
            ctx->pc = 0x30DBC4u;
            goto label_30dbc4;
        }
    }
    ctx->pc = 0x30DB9Cu;
label_30db9c:
    // 0x30db9c: 0x8cc20058  lw          $v0, 0x58($a2)
    ctx->pc = 0x30db9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 88)));
label_30dba0:
    // 0x30dba0: 0x21482  srl         $v0, $v0, 18
    ctx->pc = 0x30dba0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 18));
label_30dba4:
    // 0x30dba4: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x30dba4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
label_30dba8:
    // 0x30dba8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_30dbac:
    if (ctx->pc == 0x30DBACu) {
        ctx->pc = 0x30DBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DBA8u;
        // 0x30dbac: 0x8e0243dc  lw          $v0, 0x43DC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DBB0u;
        goto label_30dbb0;
    }
    ctx->pc = 0x30DBA8u;
    {
        const bool branch_taken_0x30dba8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DBA8u;
        // 0x30dbac: 0x8e0243dc  lw          $v0, 0x43DC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30dba8) {
            ctx->pc = 0x30DBC0u;
            goto label_30dbc0;
        }
    }
    ctx->pc = 0x30DBB0u;
label_30dbb0:
    // 0x30dbb0: 0x10000031  b           . + 4 + (0x31 << 2)
label_30dbb4:
    if (ctx->pc == 0x30DBB4u) {
        ctx->pc = 0x30DBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DBB0u;
        // 0x30dbb4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DBB8u;
        goto label_30dbb8;
    }
    ctx->pc = 0x30DBB0u;
    {
        const bool branch_taken_0x30dbb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DBB0u;
        // 0x30dbb4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30dbb0) {
            ctx->pc = 0x30DC78u;
            goto label_30dc78;
        }
    }
    ctx->pc = 0x30DBB8u;
label_30dbb8:
    // 0x30dbb8: 0x1000000e  b           . + 4 + (0xE << 2)
label_30dbbc:
    if (ctx->pc == 0x30DBBCu) {
        ctx->pc = 0x30DBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DBB8u;
        // 0x30dbbc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DBC0u;
        goto label_30dbc0;
    }
    ctx->pc = 0x30DBB8u;
    {
        const bool branch_taken_0x30dbb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DBB8u;
        // 0x30dbbc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30dbb8) {
            ctx->pc = 0x30DBF4u;
            goto label_30dbf4;
        }
    }
    ctx->pc = 0x30DBC0u;
label_30dbc0:
    // 0x30dbc0: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30dbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30dbc4:
    // 0x30dbc4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x30dbc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30dbc8:
    // 0x30dbc8: 0x8c433128  lw          $v1, 0x3128($v0)
    ctx->pc = 0x30dbc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12584)));
label_30dbcc:
    // 0x30dbcc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x30dbccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30dbd0:
    // 0x30dbd0: 0x3c100097  lui         $s0, 0x97
    ctx->pc = 0x30dbd0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
label_30dbd4:
    // 0x30dbd4: 0x24630824  addiu       $v1, $v1, 0x824
    ctx->pc = 0x30dbd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2084));
label_30dbd8:
    // 0x30dbd8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x30dbd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_30dbdc:
    // 0x30dbdc: 0x1046fff6  beq         $v0, $a2, . + 4 + (-0xA << 2)
label_30dbe0:
    if (ctx->pc == 0x30DBE0u) {
        ctx->pc = 0x30DBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DBDCu;
        // 0x30dbe0: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DBE4u;
        goto label_30dbe4;
    }
    ctx->pc = 0x30DBDCu;
    {
        const bool branch_taken_0x30dbdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        ctx->pc = 0x30DBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DBDCu;
        // 0x30dbe0: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30dbdc) {
            ctx->pc = 0x30DBB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_30dbb8;
        }
    }
    ctx->pc = 0x30DBE4u;
label_30dbe4:
    // 0x30dbe4: 0x28820040  slti        $v0, $a0, 0x40
    ctx->pc = 0x30dbe4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)64) ? 1 : 0);
label_30dbe8:
    // 0x30dbe8: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
label_30dbec:
    if (ctx->pc == 0x30DBECu) {
        ctx->pc = 0x30DBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DBE8u;
        // 0x30dbec: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DBF0u;
        goto label_30dbf0;
    }
    ctx->pc = 0x30DBE8u;
    {
        const bool branch_taken_0x30dbe8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30DBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DBE8u;
        // 0x30dbec: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30dbe8) {
            ctx->pc = 0x30DBD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_30dbd8;
        }
    }
    ctx->pc = 0x30DBF0u;
label_30dbf0:
    // 0x30dbf0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x30dbf0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30dbf4:
    // 0x30dbf4: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
label_30dbf8:
    if (ctx->pc == 0x30DBF8u) {
        ctx->pc = 0x30DBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DBF4u;
        // 0x30dbf8: 0x8e0243dc  lw          $v0, 0x43DC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DBFCu;
        goto label_30dbfc;
    }
    ctx->pc = 0x30DBF4u;
    {
        const bool branch_taken_0x30dbf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30DBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DBF4u;
        // 0x30dbf8: 0x8e0243dc  lw          $v0, 0x43DC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30dbf4) {
            ctx->pc = 0x30DC74u;
            goto label_30dc74;
        }
    }
    ctx->pc = 0x30DBFCu;
label_30dbfc:
    // 0x30dbfc: 0x8ca53128  lw          $a1, 0x3128($a1)
    ctx->pc = 0x30dbfcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12584)));
label_30dc00:
    // 0x30dc00: 0x8ca20820  lw          $v0, 0x820($a1)
    ctx->pc = 0x30dc00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 2080)));
label_30dc04:
    // 0x30dc04: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x30dc04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_30dc08:
    // 0x30dc08: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x30dc08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30dc0c:
    // 0x30dc0c: 0xaca20820  sw          $v0, 0x820($a1)
    ctx->pc = 0x30dc0cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 2080), GPR_U32(ctx, 2));
label_30dc10:
    // 0x30dc10: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30dc10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30dc14:
    // 0x30dc14: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x30dc14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_30dc18:
    // 0x30dc18: 0x8c620824  lw          $v0, 0x824($v1)
    ctx->pc = 0x30dc18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 2084)));
label_30dc1c:
    // 0x30dc1c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_30dc20:
    if (ctx->pc == 0x30DC20u) {
        ctx->pc = 0x30DC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DC1Cu;
        // 0x30dc20: 0x24a70820  addiu       $a3, $a1, 0x820 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 2080));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DC24u;
        goto label_30dc24;
    }
    ctx->pc = 0x30DC1Cu;
    {
        const bool branch_taken_0x30dc1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DC1Cu;
        // 0x30dc20: 0x24a70820  addiu       $a3, $a1, 0x820 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 2080));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30dc1c) {
            ctx->pc = 0x30DC50u;
            goto label_30dc50;
        }
    }
    ctx->pc = 0x30DC24u;
label_30dc24:
    // 0x30dc24: 0x24a50824  addiu       $a1, $a1, 0x824
    ctx->pc = 0x30dc24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2084));
label_30dc28:
    // 0x30dc28: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x30dc28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_30dc2c:
    // 0x30dc2c: 0x0  nop
    ctx->pc = 0x30dc2cu;
    // NOP
label_30dc30:
    // 0x30dc30: 0x2842003f  slti        $v0, $v0, 0x3F
    ctx->pc = 0x30dc30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)63) ? 1 : 0);
label_30dc34:
    // 0x30dc34: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30dc34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30dc38:
    // 0x30dc38: 0x2200a  movz        $a0, $zero, $v0
    ctx->pc = 0x30dc38u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_30dc3c:
    // 0x30dc3c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30dc3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30dc40:
    // 0x30dc40: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x30dc40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_30dc44:
    // 0x30dc44: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x30dc44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_30dc48:
    // 0x30dc48: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
label_30dc4c:
    if (ctx->pc == 0x30DC4Cu) {
        ctx->pc = 0x30DC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DC48u;
        // 0x30dc4c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DC50u;
        goto label_30dc50;
    }
    ctx->pc = 0x30DC48u;
    {
        const bool branch_taken_0x30dc48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30DC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DC48u;
        // 0x30dc4c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30dc48) {
            ctx->pc = 0x30DC30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_30dc30;
        }
    }
    ctx->pc = 0x30DC50u;
label_30dc50:
    // 0x30dc50: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x30dc50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30dc54:
    // 0x30dc54: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x30dc54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_30dc58:
    // 0x30dc58: 0xac460004  sw          $a2, 0x4($v0)
    ctx->pc = 0x30dc58u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 6));
label_30dc5c:
    // 0x30dc5c: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x30dc5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30dc60:
    // 0x30dc60: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x30dc60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_30dc64:
    // 0x30dc64: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x30dc64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_30dc68:
    // 0x30dc68: 0x40f809  jalr        $v0
label_30dc6c:
    if (ctx->pc == 0x30DC6Cu) {
        ctx->pc = 0x30DC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DC68u;
        // 0x30dc6c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DC70u;
        goto label_30dc70;
    }
    ctx->pc = 0x30DC68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30DC70u);
        ctx->pc = 0x30DC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DC68u;
        // 0x30dc6c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30DC68u, 0x30DC70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30DC70u;
label_30dc70:
    // 0x30dc70: 0x8e0243dc  lw          $v0, 0x43DC($s0)
    ctx->pc = 0x30dc70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17372)));
label_30dc74:
    // 0x30dc74: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x30dc74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30dc78:
    // 0x30dc78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30dc78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30dc7c:
    // 0x30dc7c: 0x3e00008  jr          $ra
label_30dc80:
    if (ctx->pc == 0x30DC80u) {
        ctx->pc = 0x30DC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DC7Cu;
        // 0x30dc80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DC84u;
        goto label_30dc84;
    }
    ctx->pc = 0x30DC7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30DC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DC7Cu;
        // 0x30dc80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30DC7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30DC84u;
label_30dc84:
    // 0x30dc84: 0x0  nop
    ctx->pc = 0x30dc84u;
    // NOP
label_30dc88:
    // 0x30dc88: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x30dc88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_30dc8c:
    // 0x30dc8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x30dc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_30dc90:
    // 0x30dc90: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x30dc90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_30dc94:
    // 0x30dc94: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x30dc94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_30dc98:
    // 0x30dc98: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x30dc98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_30dc9c:
    // 0x30dc9c: 0x10a20015  beq         $a1, $v0, . + 4 + (0x15 << 2)
label_30dca0:
    if (ctx->pc == 0x30DCA0u) {
        ctx->pc = 0x30DCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DC9Cu;
        // 0x30dca0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DCA4u;
        goto label_30dca4;
    }
    ctx->pc = 0x30DC9Cu;
    {
        const bool branch_taken_0x30dc9c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x30DCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DC9Cu;
        // 0x30dca0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30dc9c) {
            ctx->pc = 0x30DCF4u;
            goto label_30dcf4;
        }
    }
    ctx->pc = 0x30DCA4u;
label_30dca4:
    // 0x30dca4: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x30dca4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_30dca8:
    // 0x30dca8: 0x8d062cbc  lw          $a2, 0x2CBC($t0)
    ctx->pc = 0x30dca8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11452)));
label_30dcac:
    // 0x30dcac: 0x10c0008b  beqz        $a2, . + 4 + (0x8B << 2)
label_30dcb0:
    if (ctx->pc == 0x30DCB0u) {
        ctx->pc = 0x30DCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DCACu;
        // 0x30dcb0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DCB4u;
        goto label_30dcb4;
    }
    ctx->pc = 0x30DCACu;
    {
        const bool branch_taken_0x30dcac = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DCACu;
        // 0x30dcb0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30dcac) {
            ctx->pc = 0x30DEDCu;
            goto label_30dedc;
        }
    }
    ctx->pc = 0x30DCB4u;
label_30dcb4:
    // 0x30dcb4: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x30dcb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30dcb8:
    // 0x30dcb8: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x30dcb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_30dcbc:
    // 0x30dcbc: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30dcbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30dcc0:
    // 0x30dcc0: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x30dcc0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30dcc4:
    // 0x30dcc4: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30dcc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30dcc8:
    // 0x30dcc8: 0xad052cbc  sw          $a1, 0x2CBC($t0)
    ctx->pc = 0x30dcc8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11452), GPR_U32(ctx, 5));
label_30dccc:
    // 0x30dccc: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x30dcccu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_30dcd0:
    // 0x30dcd0: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x30dcd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_30dcd4:
    // 0x30dcd4: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x30dcd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_30dcd8:
    // 0x30dcd8: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30dcd8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30dcdc:
    // 0x30dcdc: 0x10400072  beqz        $v0, . + 4 + (0x72 << 2)
label_30dce0:
    if (ctx->pc == 0x30DCE0u) {
        ctx->pc = 0x30DCE4u;
        goto label_30dce4;
    }
    ctx->pc = 0x30DCDCu;
    {
        const bool branch_taken_0x30dcdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30dcdc) {
            ctx->pc = 0x30DEA8u;
            goto label_30dea8;
        }
    }
    ctx->pc = 0x30DCE4u;
label_30dce4:
    // 0x30dce4: 0x10000075  b           . + 4 + (0x75 << 2)
label_30dce8:
    if (ctx->pc == 0x30DCE8u) {
        ctx->pc = 0x30DCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DCE4u;
        // 0x30dce8: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DCECu;
        goto label_30dcec;
    }
    ctx->pc = 0x30DCE4u;
    {
        const bool branch_taken_0x30dce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DCE4u;
        // 0x30dce8: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30dce4) {
            ctx->pc = 0x30DEBCu;
            goto label_30debc;
        }
    }
    ctx->pc = 0x30DCECu;
label_30dcec:
    // 0x30dcec: 0x10000019  b           . + 4 + (0x19 << 2)
label_30dcf0:
    if (ctx->pc == 0x30DCF0u) {
        ctx->pc = 0x30DCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DCECu;
        // 0x30dcf0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DCF4u;
        goto label_30dcf4;
    }
    ctx->pc = 0x30DCECu;
    {
        const bool branch_taken_0x30dcec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DCECu;
        // 0x30dcf0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30dcec) {
            ctx->pc = 0x30DD54u;
            goto label_30dd54;
        }
    }
    ctx->pc = 0x30DCF4u;
label_30dcf4:
    // 0x30dcf4: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30dcf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30dcf8:
    // 0x30dcf8: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x30dcf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_30dcfc:
    // 0x30dcfc: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x30dcfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_30dd00:
    // 0x30dd00: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x30dd00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_30dd04:
    // 0x30dd04: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x30dd04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_30dd08:
    // 0x30dd08: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x30dd08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_30dd0c:
    // 0x30dd0c: 0x8c66fffc  lw          $a2, -0x4($v1)
    ctx->pc = 0x30dd0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_30dd10:
    // 0x30dd10: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30dd10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30dd14:
    // 0x30dd14: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x30dd14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_30dd18:
    // 0x30dd18: 0x10400054  beqz        $v0, . + 4 + (0x54 << 2)
label_30dd1c:
    if (ctx->pc == 0x30DD1Cu) {
        ctx->pc = 0x30DD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DD18u;
        // 0x30dd1c: 0x3c110089  lui         $s1, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DD20u;
        goto label_30dd20;
    }
    ctx->pc = 0x30DD18u;
    {
        const bool branch_taken_0x30dd18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DD18u;
        // 0x30dd1c: 0x3c110089  lui         $s1, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30dd18) {
            ctx->pc = 0x30DE6Cu;
            goto label_30de6c;
        }
    }
    ctx->pc = 0x30DD20u;
label_30dd20:
    // 0x30dd20: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30dd20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30dd24:
    // 0x30dd24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x30dd24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30dd28:
    // 0x30dd28: 0x8c433128  lw          $v1, 0x3128($v0)
    ctx->pc = 0x30dd28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12584)));
label_30dd2c:
    // 0x30dd2c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x30dd2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30dd30:
    // 0x30dd30: 0x24630824  addiu       $v1, $v1, 0x824
    ctx->pc = 0x30dd30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2084));
label_30dd34:
    // 0x30dd34: 0x0  nop
    ctx->pc = 0x30dd34u;
    // NOP
label_30dd38:
    // 0x30dd38: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x30dd38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_30dd3c:
    // 0x30dd3c: 0x1046ffeb  beq         $v0, $a2, . + 4 + (-0x15 << 2)
label_30dd40:
    if (ctx->pc == 0x30DD40u) {
        ctx->pc = 0x30DD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DD3Cu;
        // 0x30dd40: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DD44u;
        goto label_30dd44;
    }
    ctx->pc = 0x30DD3Cu;
    {
        const bool branch_taken_0x30dd3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        ctx->pc = 0x30DD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DD3Cu;
        // 0x30dd40: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30dd3c) {
            ctx->pc = 0x30DCECu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_30dcec;
        }
    }
    ctx->pc = 0x30DD44u;
label_30dd44:
    // 0x30dd44: 0x28820040  slti        $v0, $a0, 0x40
    ctx->pc = 0x30dd44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)64) ? 1 : 0);
label_30dd48:
    // 0x30dd48: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
label_30dd4c:
    if (ctx->pc == 0x30DD4Cu) {
        ctx->pc = 0x30DD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DD48u;
        // 0x30dd4c: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DD50u;
        goto label_30dd50;
    }
    ctx->pc = 0x30DD48u;
    {
        const bool branch_taken_0x30dd48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30DD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DD48u;
        // 0x30dd4c: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30dd48) {
            ctx->pc = 0x30DD38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_30dd38;
        }
    }
    ctx->pc = 0x30DD50u;
label_30dd50:
    // 0x30dd50: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x30dd50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30dd54:
    // 0x30dd54: 0x10400045  beqz        $v0, . + 4 + (0x45 << 2)
label_30dd58:
    if (ctx->pc == 0x30DD58u) {
        ctx->pc = 0x30DD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DD54u;
        // 0x30dd58: 0x8ca43128  lw          $a0, 0x3128($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12584)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DD5Cu;
        goto label_30dd5c;
    }
    ctx->pc = 0x30DD54u;
    {
        const bool branch_taken_0x30dd54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DD54u;
        // 0x30dd58: 0x8ca43128  lw          $a0, 0x3128($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12584)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30dd54) {
            ctx->pc = 0x30DE6Cu;
            goto label_30de6c;
        }
    }
    ctx->pc = 0x30DD5Cu;
label_30dd5c:
    // 0x30dd5c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x30dd5cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30dd60:
    // 0x30dd60: 0x8c820824  lw          $v0, 0x824($a0)
    ctx->pc = 0x30dd60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2084)));
label_30dd64:
    // 0x30dd64: 0x1046000a  beq         $v0, $a2, . + 4 + (0xA << 2)
label_30dd68:
    if (ctx->pc == 0x30DD68u) {
        ctx->pc = 0x30DD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DD64u;
        // 0x30dd68: 0x24850820  addiu       $a1, $a0, 0x820 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 2080));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DD6Cu;
        goto label_30dd6c;
    }
    ctx->pc = 0x30DD64u;
    {
        const bool branch_taken_0x30dd64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        ctx->pc = 0x30DD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DD64u;
        // 0x30dd68: 0x24850820  addiu       $a1, $a0, 0x820 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 2080));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30dd64) {
            ctx->pc = 0x30DD90u;
            goto label_30dd90;
        }
    }
    ctx->pc = 0x30DD6Cu;
label_30dd6c:
    // 0x30dd6c: 0x24840824  addiu       $a0, $a0, 0x824
    ctx->pc = 0x30dd6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2084));
label_30dd70:
    // 0x30dd70: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x30dd70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_30dd74:
    // 0x30dd74: 0x0  nop
    ctx->pc = 0x30dd74u;
    // NOP
label_30dd78:
    // 0x30dd78: 0x28620040  slti        $v0, $v1, 0x40
    ctx->pc = 0x30dd78u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)64) ? 1 : 0);
label_30dd7c:
    // 0x30dd7c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_30dd80:
    if (ctx->pc == 0x30DD80u) {
        ctx->pc = 0x30DD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DD7Cu;
        // 0x30dd80: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DD84u;
        goto label_30dd84;
    }
    ctx->pc = 0x30DD7Cu;
    {
        const bool branch_taken_0x30dd7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DD7Cu;
        // 0x30dd80: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30dd7c) {
            ctx->pc = 0x30DDCCu;
            goto label_30ddcc;
        }
    }
    ctx->pc = 0x30DD84u;
label_30dd84:
    // 0x30dd84: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x30dd84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_30dd88:
    // 0x30dd88: 0x5446fffb  bnel        $v0, $a2, . + 4 + (-0x5 << 2)
label_30dd8c:
    if (ctx->pc == 0x30DD8Cu) {
        ctx->pc = 0x30DD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DD88u;
        // 0x30dd8c: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DD90u;
        goto label_30dd90;
    }
    ctx->pc = 0x30DD88u;
    {
        const bool branch_taken_0x30dd88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x30dd88) {
            ctx->pc = 0x30DD8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30DD88u;
            // 0x30dd8c: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30DD78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_30dd78;
        }
    }
    ctx->pc = 0x30DD90u;
label_30dd90:
    // 0x30dd90: 0x28620040  slti        $v0, $v1, 0x40
    ctx->pc = 0x30dd90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)64) ? 1 : 0);
label_30dd94:
    // 0x30dd94: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_30dd98:
    if (ctx->pc == 0x30DD98u) {
        ctx->pc = 0x30DD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DD94u;
        // 0x30dd98: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DD9Cu;
        goto label_30dd9c;
    }
    ctx->pc = 0x30DD94u;
    {
        const bool branch_taken_0x30dd94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DD94u;
        // 0x30dd98: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30dd94) {
            ctx->pc = 0x30DDCCu;
            goto label_30ddcc;
        }
    }
    ctx->pc = 0x30DD9Cu;
label_30dd9c:
    // 0x30dd9c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x30dd9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_30dda0:
    // 0x30dda0: 0x24b00004  addiu       $s0, $a1, 0x4
    ctx->pc = 0x30dda0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
label_30dda4:
    // 0x30dda4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x30dda4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_30dda8:
    // 0x30dda8: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x30dda8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_30ddac:
    // 0x30ddac: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x30ddacu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_30ddb0:
    // 0x30ddb0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x30ddb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30ddb4:
    // 0x30ddb4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x30ddb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_30ddb8:
    // 0x30ddb8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x30ddb8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_30ddbc:
    // 0x30ddbc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x30ddbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_30ddc0:
    // 0x30ddc0: 0x60f809  jalr        $v1
label_30ddc4:
    if (ctx->pc == 0x30DDC4u) {
        ctx->pc = 0x30DDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DDC0u;
        // 0x30ddc4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DDC8u;
        goto label_30ddc8;
    }
    ctx->pc = 0x30DDC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x30DDC8u);
        ctx->pc = 0x30DDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DDC0u;
        // 0x30ddc4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30DDC0u, 0x30DDC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30DDC8u;
label_30ddc8:
    // 0x30ddc8: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x30ddc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_30ddcc:
    // 0x30ddcc: 0x8e302cbc  lw          $s0, 0x2CBC($s1)
    ctx->pc = 0x30ddccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 11452)));
label_30ddd0:
    // 0x30ddd0: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_30ddd4:
    if (ctx->pc == 0x30DDD4u) {
        ctx->pc = 0x30DDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DDD0u;
        // 0x30ddd4: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DDD8u;
        goto label_30ddd8;
    }
    ctx->pc = 0x30DDD0u;
    {
        const bool branch_taken_0x30ddd0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DDD0u;
        // 0x30ddd4: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ddd0) {
            ctx->pc = 0x30DE40u;
            goto label_30de40;
        }
    }
    ctx->pc = 0x30DDD8u;
label_30ddd8:
    // 0x30ddd8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30ddd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30dddc:
    // 0x30dddc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30dddcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30dde0:
    // 0x30dde0: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30dde0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30dde4:
    // 0x30dde4: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30dde4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30dde8:
    // 0x30dde8: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30dde8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30ddec:
    // 0x30ddec: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30ddecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30ddf0:
    // 0x30ddf0: 0xae252cbc  sw          $a1, 0x2CBC($s1)
    ctx->pc = 0x30ddf0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 11452), GPR_U32(ctx, 5));
label_30ddf4:
    // 0x30ddf4: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30ddf4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30ddf8:
    // 0x30ddf8: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30ddf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30ddfc:
    // 0x30ddfc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30ddfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30de00:
    // 0x30de00: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30de00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30de04:
    // 0x30de04: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30de08:
    if (ctx->pc == 0x30DE08u) {
        ctx->pc = 0x30DE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DE04u;
        // 0x30de08: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DE0Cu;
        goto label_30de0c;
    }
    ctx->pc = 0x30DE04u;
    {
        const bool branch_taken_0x30de04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30de04) {
            ctx->pc = 0x30DE08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30DE04u;
            // 0x30de08: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30DE20u;
            goto label_30de20;
        }
    }
    ctx->pc = 0x30DE0Cu;
label_30de0c:
    // 0x30de0c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30de0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30de10:
    // 0x30de10: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30de10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30de14:
    // 0x30de14: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30de14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30de18:
    // 0x30de18: 0x10000006  b           . + 4 + (0x6 << 2)
label_30de1c:
    if (ctx->pc == 0x30DE1Cu) {
        ctx->pc = 0x30DE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DE18u;
        // 0x30de1c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DE20u;
        goto label_30de20;
    }
    ctx->pc = 0x30DE18u;
    {
        const bool branch_taken_0x30de18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DE18u;
        // 0x30de1c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30de18) {
            ctx->pc = 0x30DE34u;
            goto label_30de34;
        }
    }
    ctx->pc = 0x30DE20u;
label_30de20:
    // 0x30de20: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30de20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30de24:
    // 0x30de24: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30de24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30de28:
    // 0x30de28: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30de28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30de2c:
    // 0x30de2c: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30de2cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30de30:
    // 0x30de30: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30de30u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30de34:
    // 0x30de34: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x30de34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_30de38:
    // 0x30de38: 0x10000035  b           . + 4 + (0x35 << 2)
label_30de3c:
    if (ctx->pc == 0x30DE3Cu) {
        ctx->pc = 0x30DE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DE38u;
        // 0x30de3c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DE40u;
        goto label_30de40;
    }
    ctx->pc = 0x30DE38u;
    {
        const bool branch_taken_0x30de38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DE38u;
        // 0x30de3c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30de38) {
            ctx->pc = 0x30DF10u;
            goto label_30df10;
        }
    }
    ctx->pc = 0x30DE40u;
label_30de40:
    // 0x30de40: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30de40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30de44:
    // 0x30de44: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30de44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30de48:
    // 0x30de48: 0x40f809  jalr        $v0
label_30de4c:
    if (ctx->pc == 0x30DE4Cu) {
        ctx->pc = 0x30DE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DE48u;
        // 0x30de4c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DE50u;
        goto label_30de50;
    }
    ctx->pc = 0x30DE48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30DE50u);
        ctx->pc = 0x30DE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DE48u;
        // 0x30de4c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30DE48u, 0x30DE50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30DE50u;
label_30de50:
    // 0x30de50: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30de50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30de54:
    // 0x30de54: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x30de54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_30de58:
    // 0x30de58: 0xc0ca318  jal         func_328C60
label_30de5c:
    if (ctx->pc == 0x30DE5Cu) {
        ctx->pc = 0x30DE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DE58u;
        // 0x30de5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DE60u;
        goto label_30de60;
    }
    ctx->pc = 0x30DE58u;
    SET_GPR_U32(ctx, 31, 0x30DE60u);
    ctx->pc = 0x30DE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DE58u;
    // 0x30de5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30DE58u, 0x30DE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DE60u;
label_30de60:
    // 0x30de60: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30de60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30de64:
    // 0x30de64: 0x10000027  b           . + 4 + (0x27 << 2)
label_30de68:
    if (ctx->pc == 0x30DE68u) {
        ctx->pc = 0x30DE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DE64u;
        // 0x30de68: 0xae120008  sw          $s2, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DE6Cu;
        goto label_30de6c;
    }
    ctx->pc = 0x30DE64u;
    {
        const bool branch_taken_0x30de64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DE64u;
        // 0x30de68: 0xae120008  sw          $s2, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30de64) {
            ctx->pc = 0x30DF04u;
            goto label_30df04;
        }
    }
    ctx->pc = 0x30DE6Cu;
label_30de6c:
    // 0x30de6c: 0x8e262cbc  lw          $a2, 0x2CBC($s1)
    ctx->pc = 0x30de6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 11452)));
label_30de70:
    // 0x30de70: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
label_30de74:
    if (ctx->pc == 0x30DE74u) {
        ctx->pc = 0x30DE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DE70u;
        // 0x30de74: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DE78u;
        goto label_30de78;
    }
    ctx->pc = 0x30DE70u;
    {
        const bool branch_taken_0x30de70 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DE70u;
        // 0x30de74: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30de70) {
            ctx->pc = 0x30DEDCu;
            goto label_30dedc;
        }
    }
    ctx->pc = 0x30DE78u;
label_30de78:
    // 0x30de78: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x30de78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30de7c:
    // 0x30de7c: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x30de7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_30de80:
    // 0x30de80: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30de80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30de84:
    // 0x30de84: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x30de84u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30de88:
    // 0x30de88: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30de88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30de8c:
    // 0x30de8c: 0xae252cbc  sw          $a1, 0x2CBC($s1)
    ctx->pc = 0x30de8cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 11452), GPR_U32(ctx, 5));
label_30de90:
    // 0x30de90: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x30de90u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_30de94:
    // 0x30de94: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x30de94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_30de98:
    // 0x30de98: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x30de98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_30de9c:
    // 0x30de9c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30de9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30dea0:
    // 0x30dea0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30dea4:
    if (ctx->pc == 0x30DEA4u) {
        ctx->pc = 0x30DEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DEA0u;
        // 0x30dea4: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DEA8u;
        goto label_30dea8;
    }
    ctx->pc = 0x30DEA0u;
    {
        const bool branch_taken_0x30dea0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30dea0) {
            ctx->pc = 0x30DEA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30DEA0u;
            // 0x30dea4: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30DEBCu;
            goto label_30debc;
        }
    }
    ctx->pc = 0x30DEA8u;
label_30dea8:
    // 0x30dea8: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30dea8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30deac:
    // 0x30deac: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30deacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30deb0:
    // 0x30deb0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30deb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30deb4:
    // 0x30deb4: 0x10000006  b           . + 4 + (0x6 << 2)
label_30deb8:
    if (ctx->pc == 0x30DEB8u) {
        ctx->pc = 0x30DEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DEB4u;
        // 0x30deb8: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DEBCu;
        goto label_30debc;
    }
    ctx->pc = 0x30DEB4u;
    {
        const bool branch_taken_0x30deb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DEB4u;
        // 0x30deb8: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30deb4) {
            ctx->pc = 0x30DED0u;
            goto label_30ded0;
        }
    }
    ctx->pc = 0x30DEBCu;
label_30debc:
    // 0x30debc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30debcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30dec0:
    // 0x30dec0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30dec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30dec4:
    // 0x30dec4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30dec4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30dec8:
    // 0x30dec8: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x30dec8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_30decc:
    // 0x30decc: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x30deccu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_30ded0:
    // 0x30ded0: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x30ded0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_30ded4:
    // 0x30ded4: 0x1000000e  b           . + 4 + (0xE << 2)
label_30ded8:
    if (ctx->pc == 0x30DED8u) {
        ctx->pc = 0x30DED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DED4u;
        // 0x30ded8: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DEDCu;
        goto label_30dedc;
    }
    ctx->pc = 0x30DED4u;
    {
        const bool branch_taken_0x30ded4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DED4u;
        // 0x30ded8: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ded4) {
            ctx->pc = 0x30DF10u;
            goto label_30df10;
        }
    }
    ctx->pc = 0x30DEDCu;
label_30dedc:
    // 0x30dedc: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30dedcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30dee0:
    // 0x30dee0: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30dee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30dee4:
    // 0x30dee4: 0x40f809  jalr        $v0
label_30dee8:
    if (ctx->pc == 0x30DEE8u) {
        ctx->pc = 0x30DEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DEE4u;
        // 0x30dee8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DEECu;
        goto label_30deec;
    }
    ctx->pc = 0x30DEE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30DEECu);
        ctx->pc = 0x30DEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DEE4u;
        // 0x30dee8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30DEE4u, 0x30DEECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30DEECu;
label_30deec:
    // 0x30deec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30deecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30def0:
    // 0x30def0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x30def0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_30def4:
    // 0x30def4: 0xc0ca318  jal         func_328C60
label_30def8:
    if (ctx->pc == 0x30DEF8u) {
        ctx->pc = 0x30DEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DEF4u;
        // 0x30def8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DEFCu;
        goto label_30defc;
    }
    ctx->pc = 0x30DEF4u;
    SET_GPR_U32(ctx, 31, 0x30DEFCu);
    ctx->pc = 0x30DEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DEF4u;
    // 0x30def8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30DEF4u, 0x30DEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DEFCu;
label_30defc:
    // 0x30defc: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30defcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30df00:
    // 0x30df00: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x30df00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_30df04:
    // 0x30df04: 0x24637d88  addiu       $v1, $v1, 0x7D88
    ctx->pc = 0x30df04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
label_30df08:
    // 0x30df08: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30df08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30df0c:
    // 0x30df0c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30df0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30df10:
    // 0x30df10: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x30df10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_30df14:
    // 0x30df14: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x30df14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_30df18:
    // 0x30df18: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x30df18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30df1c:
    // 0x30df1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30df1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30df20:
    // 0x30df20: 0x3e00008  jr          $ra
label_30df24:
    if (ctx->pc == 0x30DF24u) {
        ctx->pc = 0x30DF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DF20u;
        // 0x30df24: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DF28u;
        goto label_30df28;
    }
    ctx->pc = 0x30DF20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30DF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DF20u;
        // 0x30df24: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30DF20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30DF28u;
label_30df28:
    // 0x30df28: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x30df28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_30df2c:
    // 0x30df2c: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30df2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30df30:
    // 0x30df30: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x30df30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_30df34:
    // 0x30df34: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x30df34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_30df38:
    // 0x30df38: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x30df38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30df3c:
    // 0x30df3c: 0x8c433184  lw          $v1, 0x3184($v0)
    ctx->pc = 0x30df3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12676)));
label_30df40:
    // 0x30df40: 0x241301f7  addiu       $s3, $zero, 0x1F7
    ctx->pc = 0x30df40u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 503));
label_30df44:
    // 0x30df44: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x30df44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_30df48:
    // 0x30df48: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x30df48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_30df4c:
    // 0x30df4c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x30df4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_30df50:
    // 0x30df50: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x30df50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_30df54:
    // 0x30df54: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x30df54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_30df58:
    // 0x30df58: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x30df58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_30df5c:
    // 0x30df5c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_30df60:
    if (ctx->pc == 0x30DF60u) {
        ctx->pc = 0x30DF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DF5Cu;
        // 0x30df60: 0xe7b400a0  swc1        $f20, 0xA0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DF64u;
        goto label_30df64;
    }
    ctx->pc = 0x30DF5Cu;
    {
        const bool branch_taken_0x30df5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DF5Cu;
        // 0x30df60: 0xe7b400a0  swc1        $f20, 0xA0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x30df5c) {
            ctx->pc = 0x30DF70u;
            goto label_30df70;
        }
    }
    ctx->pc = 0x30DF64u;
label_30df64:
    // 0x30df64: 0x31082  srl         $v0, $v1, 2
    ctx->pc = 0x30df64u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 2));
label_30df68:
    // 0x30df68: 0x39c42  srl         $s3, $v1, 17
    ctx->pc = 0x30df68u;
    SET_GPR_S32(ctx, 19, (int32_t)SRL32(GPR_U32(ctx, 3), 17));
label_30df6c:
    // 0x30df6c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x30df6cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_30df70:
    // 0x30df70: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x30df70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_30df74:
    // 0x30df74: 0xc0b614a  jal         func_2D8528
label_30df78:
    if (ctx->pc == 0x30DF78u) {
        ctx->pc = 0x30DF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DF74u;
        // 0x30df78: 0x2631fffe  addiu       $s1, $s1, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DF7Cu;
        goto label_30df7c;
    }
    ctx->pc = 0x30DF74u;
    SET_GPR_U32(ctx, 31, 0x30DF7Cu);
    ctx->pc = 0x30DF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DF74u;
    // 0x30df78: 0x2631fffe  addiu       $s1, $s1, -0x2 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967294));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x30DF74u, 0x30DF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DF7Cu;
label_30df7c:
    // 0x30df7c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x30df7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30df80:
    // 0x30df80: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x30df80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_30df84:
    // 0x30df84: 0xc0ca318  jal         func_328C60
label_30df88:
    if (ctx->pc == 0x30DF88u) {
        ctx->pc = 0x30DF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DF84u;
        // 0x30df88: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DF8Cu;
        goto label_30df8c;
    }
    ctx->pc = 0x30DF84u;
    SET_GPR_U32(ctx, 31, 0x30DF8Cu);
    ctx->pc = 0x30DF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DF84u;
    // 0x30df88: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30DF84u, 0x30DF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DF8Cu;
label_30df8c:
    // 0x30df8c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30df8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30df90:
    // 0x30df90: 0x26440008  addiu       $a0, $s2, 0x8
    ctx->pc = 0x30df90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_30df94:
    // 0x30df94: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x30df94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_30df98:
    // 0x30df98: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x30df98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_30df9c:
    // 0x30df9c: 0xc0c447a  jal         func_3111E8
label_30dfa0:
    if (ctx->pc == 0x30DFA0u) {
        ctx->pc = 0x30DFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DF9Cu;
        // 0x30dfa0: 0xae430004  sw          $v1, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DFA4u;
        goto label_30dfa4;
    }
    ctx->pc = 0x30DF9Cu;
    SET_GPR_U32(ctx, 31, 0x30DFA4u);
    ctx->pc = 0x30DFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DF9Cu;
    // 0x30dfa0: 0xae430004  sw          $v1, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x30DF9Cu, 0x30DFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DFA4u;
label_30dfa4:
    // 0x30dfa4: 0xa2400018  sb          $zero, 0x18($s2)
    ctx->pc = 0x30dfa4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 24), (uint8_t)GPR_U32(ctx, 0));
label_30dfa8:
    // 0x30dfa8: 0x2405feff  addiu       $a1, $zero, -0x101
    ctx->pc = 0x30dfa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_30dfac:
    // 0x30dfac: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x30dfacu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_30dfb0:
    // 0x30dfb0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30dfb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30dfb4:
    // 0x30dfb4: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x30dfb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_30dfb8:
    // 0x30dfb8: 0x2404fdff  addiu       $a0, $zero, -0x201
    ctx->pc = 0x30dfb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_30dfbc:
    // 0x30dfbc: 0x8d062cc4  lw          $a2, 0x2CC4($t0)
    ctx->pc = 0x30dfbcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11460)));
label_30dfc0:
    // 0x30dfc0: 0x246376f8  addiu       $v1, $v1, 0x76F8
    ctx->pc = 0x30dfc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30456));
label_30dfc4:
    // 0x30dfc4: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x30dfc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
label_30dfc8:
    // 0x30dfc8: 0xae430004  sw          $v1, 0x4($s2)
    ctx->pc = 0x30dfc8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
label_30dfcc:
    // 0x30dfcc: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x30dfccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
label_30dfd0:
    // 0x30dfd0: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
label_30dfd4:
    if (ctx->pc == 0x30DFD4u) {
        ctx->pc = 0x30DFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DFD0u;
        // 0x30dfd4: 0xae420018  sw          $v0, 0x18($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DFD8u;
        goto label_30dfd8;
    }
    ctx->pc = 0x30DFD0u;
    {
        const bool branch_taken_0x30dfd0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DFD0u;
        // 0x30dfd4: 0xae420018  sw          $v0, 0x18($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30dfd0) {
            ctx->pc = 0x30E03Cu;
            goto label_30e03c;
        }
    }
    ctx->pc = 0x30DFD8u;
label_30dfd8:
    // 0x30dfd8: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x30dfd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30dfdc:
    // 0x30dfdc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30dfdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30dfe0:
    // 0x30dfe0: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x30dfe0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_30dfe4:
    // 0x30dfe4: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30dfe4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30dfe8:
    // 0x30dfe8: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x30dfe8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30dfec:
    // 0x30dfec: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30dfecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30dff0:
    // 0x30dff0: 0xad052cc4  sw          $a1, 0x2CC4($t0)
    ctx->pc = 0x30dff0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11460), GPR_U32(ctx, 5));
label_30dff4:
    // 0x30dff4: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x30dff4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_30dff8:
    // 0x30dff8: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x30dff8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_30dffc:
    // 0x30dffc: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x30dffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_30e000:
    // 0x30e000: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30e000u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30e004:
    // 0x30e004: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30e008:
    if (ctx->pc == 0x30E008u) {
        ctx->pc = 0x30E008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E004u;
        // 0x30e008: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E00Cu;
        goto label_30e00c;
    }
    ctx->pc = 0x30E004u;
    {
        const bool branch_taken_0x30e004 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30e004) {
            ctx->pc = 0x30E008u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30E004u;
            // 0x30e008: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30E020u;
            goto label_30e020;
        }
    }
    ctx->pc = 0x30E00Cu;
label_30e00c:
    // 0x30e00c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30e00cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30e010:
    // 0x30e010: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30e010u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30e014:
    // 0x30e014: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30e014u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30e018:
    // 0x30e018: 0x10000006  b           . + 4 + (0x6 << 2)
label_30e01c:
    if (ctx->pc == 0x30E01Cu) {
        ctx->pc = 0x30E01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E018u;
        // 0x30e01c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E020u;
        goto label_30e020;
    }
    ctx->pc = 0x30E018u;
    {
        const bool branch_taken_0x30e018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E018u;
        // 0x30e01c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e018) {
            ctx->pc = 0x30E034u;
            goto label_30e034;
        }
    }
    ctx->pc = 0x30E020u;
label_30e020:
    // 0x30e020: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30e020u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30e024:
    // 0x30e024: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30e024u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30e028:
    // 0x30e028: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30e028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30e02c:
    // 0x30e02c: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x30e02cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_30e030:
    // 0x30e030: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x30e030u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_30e034:
    // 0x30e034: 0x1000000e  b           . + 4 + (0xE << 2)
label_30e038:
    if (ctx->pc == 0x30E038u) {
        ctx->pc = 0x30E038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E034u;
        // 0x30e038: 0xacd10008  sw          $s1, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E03Cu;
        goto label_30e03c;
    }
    ctx->pc = 0x30E034u;
    {
        const bool branch_taken_0x30e034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E034u;
        // 0x30e038: 0xacd10008  sw          $s1, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e034) {
            ctx->pc = 0x30E070u;
            goto label_30e070;
        }
    }
    ctx->pc = 0x30E03Cu;
label_30e03c:
    // 0x30e03c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30e03cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30e040:
    // 0x30e040: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30e040u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30e044:
    // 0x30e044: 0x40f809  jalr        $v0
label_30e048:
    if (ctx->pc == 0x30E048u) {
        ctx->pc = 0x30E048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E044u;
        // 0x30e048: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E04Cu;
        goto label_30e04c;
    }
    ctx->pc = 0x30E044u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30E04Cu);
        ctx->pc = 0x30E048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E044u;
        // 0x30e048: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30E044u, 0x30E04Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30E04Cu;
label_30e04c:
    // 0x30e04c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30e04cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30e050:
    // 0x30e050: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x30e050u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_30e054:
    // 0x30e054: 0xc0ca318  jal         func_328C60
label_30e058:
    if (ctx->pc == 0x30E058u) {
        ctx->pc = 0x30E058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E054u;
        // 0x30e058: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E05Cu;
        goto label_30e05c;
    }
    ctx->pc = 0x30E054u;
    SET_GPR_U32(ctx, 31, 0x30E05Cu);
    ctx->pc = 0x30E058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E054u;
    // 0x30e058: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30E054u, 0x30E05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E05Cu;
label_30e05c:
    // 0x30e05c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30e05cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30e060:
    // 0x30e060: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x30e060u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_30e064:
    // 0x30e064: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x30e064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_30e068:
    // 0x30e068: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x30e068u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30e06c:
    // 0x30e06c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30e06cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30e070:
    // 0x30e070: 0x3c050097  lui         $a1, 0x97
    ctx->pc = 0x30e070u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)151 << 16));
label_30e074:
    // 0x30e074: 0x26440008  addiu       $a0, $s2, 0x8
    ctx->pc = 0x30e074u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_30e078:
    // 0x30e078: 0x24a54408  addiu       $a1, $a1, 0x4408
    ctx->pc = 0x30e078u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17416));
label_30e07c:
    // 0x30e07c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x30e07cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_30e080:
    // 0x30e080: 0x24a500bc  addiu       $a1, $a1, 0xBC
    ctx->pc = 0x30e080u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 188));
label_30e084:
    // 0x30e084: 0xc0c450e  jal         func_311438
label_30e088:
    if (ctx->pc == 0x30E088u) {
        ctx->pc = 0x30E088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E084u;
        // 0x30e088: 0x3c100018  lui         $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E08Cu;
        goto label_30e08c;
    }
    ctx->pc = 0x30E084u;
    SET_GPR_U32(ctx, 31, 0x30E08Cu);
    ctx->pc = 0x30E088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E084u;
    // 0x30e088: 0x3c100018  lui         $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)24 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x30E084u, 0x30E08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E08Cu;
label_30e08c:
    // 0x30e08c: 0x200b02d  daddu       $s6, $s0, $zero
    ctx->pc = 0x30e08cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30e090:
    // 0x30e090: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x30e090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_30e094:
    // 0x30e094: 0xc0c81fc  jal         func_3207F0
label_30e098:
    if (ctx->pc == 0x30E098u) {
        ctx->pc = 0x30E098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E094u;
        // 0x30e098: 0x26059fb0  addiu       $a1, $s0, -0x6050 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294942640));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E09Cu;
        goto label_30e09c;
    }
    ctx->pc = 0x30E094u;
    SET_GPR_U32(ctx, 31, 0x30E09Cu);
    ctx->pc = 0x30E098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E094u;
    // 0x30e098: 0x26059fb0  addiu       $a1, $s0, -0x6050 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294942640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x30E094u, 0x30E09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E09Cu;
label_30e09c:
    // 0x30e09c: 0x240201f5  addiu       $v0, $zero, 0x1F5
    ctx->pc = 0x30e09cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 501));
label_30e0a0:
    // 0x30e0a0: 0x16620084  bne         $s3, $v0, . + 4 + (0x84 << 2)
label_30e0a4:
    if (ctx->pc == 0x30E0A4u) {
        ctx->pc = 0x30E0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E0A0u;
        // 0x30e0a4: 0x240201f6  addiu       $v0, $zero, 0x1F6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 502));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E0A8u;
        goto label_30e0a8;
    }
    ctx->pc = 0x30E0A0u;
    {
        const bool branch_taken_0x30e0a0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x30E0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E0A0u;
        // 0x30e0a4: 0x240201f6  addiu       $v0, $zero, 0x1F6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 502));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e0a0) {
            ctx->pc = 0x30E2B4u;
            goto label_30e2b4;
        }
    }
    ctx->pc = 0x30E0A8u;
label_30e0a8:
    // 0x30e0a8: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30e0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30e0ac:
    // 0x30e0ac: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30e0acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30e0b0:
    // 0x30e0b0: 0x8c443128  lw          $a0, 0x3128($v0)
    ctx->pc = 0x30e0b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12584)));
label_30e0b4:
    // 0x30e0b4: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x30e0b4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30e0b8:
    // 0x30e0b8: 0x8c662cc0  lw          $a2, 0x2CC0($v1)
    ctx->pc = 0x30e0b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 11456)));
label_30e0bc:
    // 0x30e0bc: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x30e0bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_30e0c0:
    // 0x30e0c0: 0x10c0001b  beqz        $a2, . + 4 + (0x1B << 2)
label_30e0c4:
    if (ctx->pc == 0x30E0C4u) {
        ctx->pc = 0x30E0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E0C0u;
        // 0x30e0c4: 0xc4941174  lwc1        $f20, 0x1174($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4468)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E0C8u;
        goto label_30e0c8;
    }
    ctx->pc = 0x30E0C0u;
    {
        const bool branch_taken_0x30e0c0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E0C0u;
        // 0x30e0c4: 0xc4941174  lwc1        $f20, 0x1174($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4468)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e0c0) {
            ctx->pc = 0x30E130u;
            goto label_30e130;
        }
    }
    ctx->pc = 0x30E0C8u;
label_30e0c8:
    // 0x30e0c8: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x30e0c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30e0cc:
    // 0x30e0cc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30e0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30e0d0:
    // 0x30e0d0: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x30e0d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_30e0d4:
    // 0x30e0d4: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30e0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30e0d8:
    // 0x30e0d8: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x30e0d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30e0dc:
    // 0x30e0dc: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30e0dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30e0e0:
    // 0x30e0e0: 0xae252cc0  sw          $a1, 0x2CC0($s1)
    ctx->pc = 0x30e0e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 11456), GPR_U32(ctx, 5));
label_30e0e4:
    // 0x30e0e4: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x30e0e4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_30e0e8:
    // 0x30e0e8: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x30e0e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_30e0ec:
    // 0x30e0ec: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x30e0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_30e0f0:
    // 0x30e0f0: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30e0f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30e0f4:
    // 0x30e0f4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30e0f8:
    if (ctx->pc == 0x30E0F8u) {
        ctx->pc = 0x30E0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E0F4u;
        // 0x30e0f8: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E0FCu;
        goto label_30e0fc;
    }
    ctx->pc = 0x30E0F4u;
    {
        const bool branch_taken_0x30e0f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30e0f4) {
            ctx->pc = 0x30E0F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30E0F4u;
            // 0x30e0f8: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30E110u;
            goto label_30e110;
        }
    }
    ctx->pc = 0x30E0FCu;
label_30e0fc:
    // 0x30e0fc: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30e0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30e100:
    // 0x30e100: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30e100u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30e104:
    // 0x30e104: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30e104u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30e108:
    // 0x30e108: 0x10000006  b           . + 4 + (0x6 << 2)
label_30e10c:
    if (ctx->pc == 0x30E10Cu) {
        ctx->pc = 0x30E10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E108u;
        // 0x30e10c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E110u;
        goto label_30e110;
    }
    ctx->pc = 0x30E108u;
    {
        const bool branch_taken_0x30e108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E108u;
        // 0x30e10c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e108) {
            ctx->pc = 0x30E124u;
            goto label_30e124;
        }
    }
    ctx->pc = 0x30E110u;
label_30e110:
    // 0x30e110: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30e110u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30e114:
    // 0x30e114: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30e114u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30e118:
    // 0x30e118: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30e118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30e11c:
    // 0x30e11c: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x30e11cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_30e120:
    // 0x30e120: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x30e120u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_30e124:
    // 0x30e124: 0xe4d40008  swc1        $f20, 0x8($a2)
    ctx->pc = 0x30e124u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
label_30e128:
    // 0x30e128: 0x1000000e  b           . + 4 + (0xE << 2)
label_30e12c:
    if (ctx->pc == 0x30E12Cu) {
        ctx->pc = 0x30E12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E128u;
        // 0x30e12c: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E130u;
        goto label_30e130;
    }
    ctx->pc = 0x30E128u;
    {
        const bool branch_taken_0x30e128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E128u;
        // 0x30e12c: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e128) {
            ctx->pc = 0x30E164u;
            goto label_30e164;
        }
    }
    ctx->pc = 0x30E130u;
label_30e130:
    // 0x30e130: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30e130u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30e134:
    // 0x30e134: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30e134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30e138:
    // 0x30e138: 0x40f809  jalr        $v0
label_30e13c:
    if (ctx->pc == 0x30E13Cu) {
        ctx->pc = 0x30E13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E138u;
        // 0x30e13c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E140u;
        goto label_30e140;
    }
    ctx->pc = 0x30E138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30E140u);
        ctx->pc = 0x30E13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E138u;
        // 0x30e13c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30E138u, 0x30E140u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30E140u;
label_30e140:
    // 0x30e140: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30e140u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30e144:
    // 0x30e144: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x30e144u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_30e148:
    // 0x30e148: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30e148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30e14c:
    // 0x30e14c: 0xc0ca318  jal         func_328C60
label_30e150:
    if (ctx->pc == 0x30E150u) {
        ctx->pc = 0x30E150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E14Cu;
        // 0x30e150: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E154u;
        goto label_30e154;
    }
    ctx->pc = 0x30E14Cu;
    SET_GPR_U32(ctx, 31, 0x30E154u);
    ctx->pc = 0x30E150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E14Cu;
    // 0x30e150: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30E14Cu, 0x30E154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E154u;
label_30e154:
    // 0x30e154: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30e154u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30e158:
    // 0x30e158: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30e158u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30e15c:
    // 0x30e15c: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x30e15cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_30e160:
    // 0x30e160: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30e160u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30e164:
    // 0x30e164: 0x8ea23128  lw          $v0, 0x3128($s5)
    ctx->pc = 0x30e164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12584)));
label_30e168:
    // 0x30e168: 0x8e262cc0  lw          $a2, 0x2CC0($s1)
    ctx->pc = 0x30e168u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 11456)));
label_30e16c:
    // 0x30e16c: 0x10c0001b  beqz        $a2, . + 4 + (0x1B << 2)
label_30e170:
    if (ctx->pc == 0x30E170u) {
        ctx->pc = 0x30E170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E16Cu;
        // 0x30e170: 0xc4541178  lwc1        $f20, 0x1178($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E174u;
        goto label_30e174;
    }
    ctx->pc = 0x30E16Cu;
    {
        const bool branch_taken_0x30e16c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E16Cu;
        // 0x30e170: 0xc4541178  lwc1        $f20, 0x1178($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e16c) {
            ctx->pc = 0x30E1DCu;
            goto label_30e1dc;
        }
    }
    ctx->pc = 0x30E174u;
label_30e174:
    // 0x30e174: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x30e174u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30e178:
    // 0x30e178: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30e178u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30e17c:
    // 0x30e17c: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x30e17cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_30e180:
    // 0x30e180: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30e180u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30e184:
    // 0x30e184: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x30e184u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30e188:
    // 0x30e188: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30e188u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30e18c:
    // 0x30e18c: 0xae252cc0  sw          $a1, 0x2CC0($s1)
    ctx->pc = 0x30e18cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 11456), GPR_U32(ctx, 5));
label_30e190:
    // 0x30e190: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x30e190u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_30e194:
    // 0x30e194: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x30e194u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_30e198:
    // 0x30e198: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x30e198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_30e19c:
    // 0x30e19c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30e19cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30e1a0:
    // 0x30e1a0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30e1a4:
    if (ctx->pc == 0x30E1A4u) {
        ctx->pc = 0x30E1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E1A0u;
        // 0x30e1a4: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E1A8u;
        goto label_30e1a8;
    }
    ctx->pc = 0x30E1A0u;
    {
        const bool branch_taken_0x30e1a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30e1a0) {
            ctx->pc = 0x30E1A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30E1A0u;
            // 0x30e1a4: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30E1BCu;
            goto label_30e1bc;
        }
    }
    ctx->pc = 0x30E1A8u;
label_30e1a8:
    // 0x30e1a8: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30e1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30e1ac:
    // 0x30e1ac: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30e1acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30e1b0:
    // 0x30e1b0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30e1b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30e1b4:
    // 0x30e1b4: 0x10000006  b           . + 4 + (0x6 << 2)
label_30e1b8:
    if (ctx->pc == 0x30E1B8u) {
        ctx->pc = 0x30E1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E1B4u;
        // 0x30e1b8: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E1BCu;
        goto label_30e1bc;
    }
    ctx->pc = 0x30E1B4u;
    {
        const bool branch_taken_0x30e1b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E1B4u;
        // 0x30e1b8: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e1b4) {
            ctx->pc = 0x30E1D0u;
            goto label_30e1d0;
        }
    }
    ctx->pc = 0x30E1BCu;
label_30e1bc:
    // 0x30e1bc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30e1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30e1c0:
    // 0x30e1c0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30e1c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30e1c4:
    // 0x30e1c4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30e1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30e1c8:
    // 0x30e1c8: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x30e1c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_30e1cc:
    // 0x30e1cc: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x30e1ccu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_30e1d0:
    // 0x30e1d0: 0xe4d40008  swc1        $f20, 0x8($a2)
    ctx->pc = 0x30e1d0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
label_30e1d4:
    // 0x30e1d4: 0x1000000e  b           . + 4 + (0xE << 2)
label_30e1d8:
    if (ctx->pc == 0x30E1D8u) {
        ctx->pc = 0x30E1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E1D4u;
        // 0x30e1d8: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E1DCu;
        goto label_30e1dc;
    }
    ctx->pc = 0x30E1D4u;
    {
        const bool branch_taken_0x30e1d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E1D4u;
        // 0x30e1d8: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e1d4) {
            ctx->pc = 0x30E210u;
            goto label_30e210;
        }
    }
    ctx->pc = 0x30E1DCu;
label_30e1dc:
    // 0x30e1dc: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30e1dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30e1e0:
    // 0x30e1e0: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30e1e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30e1e4:
    // 0x30e1e4: 0x40f809  jalr        $v0
label_30e1e8:
    if (ctx->pc == 0x30E1E8u) {
        ctx->pc = 0x30E1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E1E4u;
        // 0x30e1e8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E1ECu;
        goto label_30e1ec;
    }
    ctx->pc = 0x30E1E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30E1ECu);
        ctx->pc = 0x30E1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E1E4u;
        // 0x30e1e8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30E1E4u, 0x30E1ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30E1ECu;
label_30e1ec:
    // 0x30e1ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30e1ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30e1f0:
    // 0x30e1f0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x30e1f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_30e1f4:
    // 0x30e1f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30e1f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30e1f8:
    // 0x30e1f8: 0xc0ca318  jal         func_328C60
label_30e1fc:
    if (ctx->pc == 0x30E1FCu) {
        ctx->pc = 0x30E1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E1F8u;
        // 0x30e1fc: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E200u;
        goto label_30e200;
    }
    ctx->pc = 0x30E1F8u;
    SET_GPR_U32(ctx, 31, 0x30E200u);
    ctx->pc = 0x30E1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E1F8u;
    // 0x30e1fc: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30E1F8u, 0x30E200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E200u;
label_30e200:
    // 0x30e200: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30e200u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30e204:
    // 0x30e204: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30e204u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30e208:
    // 0x30e208: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x30e208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_30e20c:
    // 0x30e20c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30e20cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30e210:
    // 0x30e210: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x30e210u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_30e214:
    // 0x30e214: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x30e214u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_30e218:
    // 0x30e218: 0xc0c450e  jal         func_311438
label_30e21c:
    if (ctx->pc == 0x30E21Cu) {
        ctx->pc = 0x30E21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E218u;
        // 0x30e21c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E220u;
        goto label_30e220;
    }
    ctx->pc = 0x30E218u;
    SET_GPR_U32(ctx, 31, 0x30E220u);
    ctx->pc = 0x30E21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E218u;
    // 0x30e21c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x30E218u, 0x30E220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E220u;
label_30e220:
    // 0x30e220: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x30e220u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_30e224:
    // 0x30e224: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x30e224u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_30e228:
    // 0x30e228: 0xc0c81fc  jal         func_3207F0
label_30e22c:
    if (ctx->pc == 0x30E22Cu) {
        ctx->pc = 0x30E22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E228u;
        // 0x30e22c: 0x24a59fc0  addiu       $a1, $a1, -0x6040 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942656));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E230u;
        goto label_30e230;
    }
    ctx->pc = 0x30E228u;
    SET_GPR_U32(ctx, 31, 0x30E230u);
    ctx->pc = 0x30E22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E228u;
    // 0x30e22c: 0x24a59fc0  addiu       $a1, $a1, -0x6040 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x30E228u, 0x30E230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E230u;
label_30e230:
    // 0x30e230: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x30e230u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_30e234:
    // 0x30e234: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x30e234u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_30e238:
    // 0x30e238: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x30e238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_30e23c:
    // 0x30e23c: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x30e23cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_30e240:
    // 0x30e240: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x30e240u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_30e244:
    // 0x30e244: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x30e244u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_30e248:
    // 0x30e248: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x30e248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_30e24c:
    // 0x30e24c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x30e24cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_30e250:
    // 0x30e250: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_30e254:
    if (ctx->pc == 0x30E254u) {
        ctx->pc = 0x30E254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E250u;
        // 0x30e254: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E258u;
        goto label_30e258;
    }
    ctx->pc = 0x30E250u;
    {
        const bool branch_taken_0x30e250 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30E254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E250u;
        // 0x30e254: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e250) {
            ctx->pc = 0x30E26Cu;
            goto label_30e26c;
        }
    }
    ctx->pc = 0x30E258u;
label_30e258:
    // 0x30e258: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30e258u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30e25c:
    // 0x30e25c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x30e25cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_30e260:
    // 0x30e260: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x30e260u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_30e264:
    // 0x30e264: 0xa0f809  jalr        $a1
label_30e268:
    if (ctx->pc == 0x30E268u) {
        ctx->pc = 0x30E26Cu;
        goto label_30e26c;
    }
    ctx->pc = 0x30E264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x30E26Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30E264u, 0x30E26Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30E26Cu;
label_30e26c:
    // 0x30e26c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x30e26cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_30e270:
    // 0x30e270: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x30e270u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
label_30e274:
    // 0x30e274: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x30e274u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_30e278:
    // 0x30e278: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x30e278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_30e27c:
    // 0x30e27c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x30e27cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_30e280:
    // 0x30e280: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_30e284:
    if (ctx->pc == 0x30E284u) {
        ctx->pc = 0x30E284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E280u;
        // 0x30e284: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E288u;
        goto label_30e288;
    }
    ctx->pc = 0x30E280u;
    {
        const bool branch_taken_0x30e280 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30E284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E280u;
        // 0x30e284: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e280) {
            ctx->pc = 0x30E29Cu;
            goto label_30e29c;
        }
    }
    ctx->pc = 0x30E288u;
label_30e288:
    // 0x30e288: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30e288u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30e28c:
    // 0x30e28c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x30e28cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_30e290:
    // 0x30e290: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x30e290u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_30e294:
    // 0x30e294: 0xa0f809  jalr        $a1
label_30e298:
    if (ctx->pc == 0x30E298u) {
        ctx->pc = 0x30E29Cu;
        goto label_30e29c;
    }
    ctx->pc = 0x30E294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x30E29Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30E294u, 0x30E29Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30E29Cu;
label_30e29c:
    // 0x30e29c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x30e29cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_30e2a0:
    // 0x30e2a0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x30e2a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_30e2a4:
    // 0x30e2a4: 0xc0c450e  jal         func_311438
label_30e2a8:
    if (ctx->pc == 0x30E2A8u) {
        ctx->pc = 0x30E2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E2A4u;
        // 0x30e2a8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E2ACu;
        goto label_30e2ac;
    }
    ctx->pc = 0x30E2A4u;
    SET_GPR_U32(ctx, 31, 0x30E2ACu);
    ctx->pc = 0x30E2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E2A4u;
    // 0x30e2a8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x30E2A4u, 0x30E2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E2ACu;
label_30e2ac:
    // 0x30e2ac: 0x100000a3  b           . + 4 + (0xA3 << 2)
label_30e2b0:
    if (ctx->pc == 0x30E2B0u) {
        ctx->pc = 0x30E2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E2ACu;
        // 0x30e2b0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E2B4u;
        goto label_30e2b4;
    }
    ctx->pc = 0x30E2ACu;
    {
        const bool branch_taken_0x30e2ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E2ACu;
        // 0x30e2b0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e2ac) {
            ctx->pc = 0x30E53Cu;
            goto label_30e53c;
        }
    }
    ctx->pc = 0x30E2B4u;
label_30e2b4:
    // 0x30e2b4: 0x166200a1  bne         $s3, $v0, . + 4 + (0xA1 << 2)
label_30e2b8:
    if (ctx->pc == 0x30E2B8u) {
        ctx->pc = 0x30E2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E2B4u;
        // 0x30e2b8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E2BCu;
        goto label_30e2bc;
    }
    ctx->pc = 0x30E2B4u;
    {
        const bool branch_taken_0x30e2b4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x30E2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E2B4u;
        // 0x30e2b8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e2b4) {
            ctx->pc = 0x30E53Cu;
            goto label_30e53c;
        }
    }
    ctx->pc = 0x30E2BCu;
label_30e2bc:
    // 0x30e2bc: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30e2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30e2c0:
    // 0x30e2c0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30e2c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30e2c4:
    // 0x30e2c4: 0x8c443128  lw          $a0, 0x3128($v0)
    ctx->pc = 0x30e2c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12584)));
label_30e2c8:
    // 0x30e2c8: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x30e2c8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30e2cc:
    // 0x30e2cc: 0x8c662cc0  lw          $a2, 0x2CC0($v1)
    ctx->pc = 0x30e2ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 11456)));
label_30e2d0:
    // 0x30e2d0: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x30e2d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_30e2d4:
    // 0x30e2d4: 0x10c0001b  beqz        $a2, . + 4 + (0x1B << 2)
label_30e2d8:
    if (ctx->pc == 0x30E2D8u) {
        ctx->pc = 0x30E2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E2D4u;
        // 0x30e2d8: 0xc4941184  lwc1        $f20, 0x1184($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4484)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E2DCu;
        goto label_30e2dc;
    }
    ctx->pc = 0x30E2D4u;
    {
        const bool branch_taken_0x30e2d4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E2D4u;
        // 0x30e2d8: 0xc4941184  lwc1        $f20, 0x1184($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4484)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e2d4) {
            ctx->pc = 0x30E344u;
            goto label_30e344;
        }
    }
    ctx->pc = 0x30E2DCu;
label_30e2dc:
    // 0x30e2dc: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x30e2dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30e2e0:
    // 0x30e2e0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30e2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30e2e4:
    // 0x30e2e4: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x30e2e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_30e2e8:
    // 0x30e2e8: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30e2e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30e2ec:
    // 0x30e2ec: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x30e2ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30e2f0:
    // 0x30e2f0: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30e2f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30e2f4:
    // 0x30e2f4: 0xae252cc0  sw          $a1, 0x2CC0($s1)
    ctx->pc = 0x30e2f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 11456), GPR_U32(ctx, 5));
label_30e2f8:
    // 0x30e2f8: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x30e2f8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_30e2fc:
    // 0x30e2fc: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x30e2fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_30e300:
    // 0x30e300: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x30e300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_30e304:
    // 0x30e304: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30e304u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30e308:
    // 0x30e308: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30e30c:
    if (ctx->pc == 0x30E30Cu) {
        ctx->pc = 0x30E30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E308u;
        // 0x30e30c: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E310u;
        goto label_30e310;
    }
    ctx->pc = 0x30E308u;
    {
        const bool branch_taken_0x30e308 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30e308) {
            ctx->pc = 0x30E30Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30E308u;
            // 0x30e30c: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30E324u;
            goto label_30e324;
        }
    }
    ctx->pc = 0x30E310u;
label_30e310:
    // 0x30e310: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30e310u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30e314:
    // 0x30e314: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30e314u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30e318:
    // 0x30e318: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30e318u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30e31c:
    // 0x30e31c: 0x10000006  b           . + 4 + (0x6 << 2)
label_30e320:
    if (ctx->pc == 0x30E320u) {
        ctx->pc = 0x30E320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E31Cu;
        // 0x30e320: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E324u;
        goto label_30e324;
    }
    ctx->pc = 0x30E31Cu;
    {
        const bool branch_taken_0x30e31c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E31Cu;
        // 0x30e320: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e31c) {
            ctx->pc = 0x30E338u;
            goto label_30e338;
        }
    }
    ctx->pc = 0x30E324u;
label_30e324:
    // 0x30e324: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30e324u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30e328:
    // 0x30e328: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30e328u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30e32c:
    // 0x30e32c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30e32cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30e330:
    // 0x30e330: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x30e330u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_30e334:
    // 0x30e334: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x30e334u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_30e338:
    // 0x30e338: 0xe4d40008  swc1        $f20, 0x8($a2)
    ctx->pc = 0x30e338u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
label_30e33c:
    // 0x30e33c: 0x1000000e  b           . + 4 + (0xE << 2)
label_30e340:
    if (ctx->pc == 0x30E340u) {
        ctx->pc = 0x30E340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E33Cu;
        // 0x30e340: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E344u;
        goto label_30e344;
    }
    ctx->pc = 0x30E33Cu;
    {
        const bool branch_taken_0x30e33c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E33Cu;
        // 0x30e340: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e33c) {
            ctx->pc = 0x30E378u;
            goto label_30e378;
        }
    }
    ctx->pc = 0x30E344u;
label_30e344:
    // 0x30e344: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30e344u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30e348:
    // 0x30e348: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30e348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30e34c:
    // 0x30e34c: 0x40f809  jalr        $v0
label_30e350:
    if (ctx->pc == 0x30E350u) {
        ctx->pc = 0x30E350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E34Cu;
        // 0x30e350: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E354u;
        goto label_30e354;
    }
    ctx->pc = 0x30E34Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30E354u);
        ctx->pc = 0x30E350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E34Cu;
        // 0x30e350: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30E34Cu, 0x30E354u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30E354u;
label_30e354:
    // 0x30e354: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30e354u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30e358:
    // 0x30e358: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x30e358u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_30e35c:
    // 0x30e35c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30e35cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30e360:
    // 0x30e360: 0xc0ca318  jal         func_328C60
label_30e364:
    if (ctx->pc == 0x30E364u) {
        ctx->pc = 0x30E364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E360u;
        // 0x30e364: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E368u;
        goto label_30e368;
    }
    ctx->pc = 0x30E360u;
    SET_GPR_U32(ctx, 31, 0x30E368u);
    ctx->pc = 0x30E364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E360u;
    // 0x30e364: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30E360u, 0x30E368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E368u;
label_30e368:
    // 0x30e368: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30e368u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30e36c:
    // 0x30e36c: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30e36cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30e370:
    // 0x30e370: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x30e370u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_30e374:
    // 0x30e374: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30e374u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30e378:
    // 0x30e378: 0x8ea23128  lw          $v0, 0x3128($s5)
    ctx->pc = 0x30e378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12584)));
label_30e37c:
    // 0x30e37c: 0x8e262cc0  lw          $a2, 0x2CC0($s1)
    ctx->pc = 0x30e37cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 11456)));
label_30e380:
    // 0x30e380: 0x10c0001b  beqz        $a2, . + 4 + (0x1B << 2)
label_30e384:
    if (ctx->pc == 0x30E384u) {
        ctx->pc = 0x30E384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E380u;
        // 0x30e384: 0xc4541188  lwc1        $f20, 0x1188($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4488)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E388u;
        goto label_30e388;
    }
    ctx->pc = 0x30E380u;
    {
        const bool branch_taken_0x30e380 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E380u;
        // 0x30e384: 0xc4541188  lwc1        $f20, 0x1188($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4488)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e380) {
            ctx->pc = 0x30E3F0u;
            goto label_30e3f0;
        }
    }
    ctx->pc = 0x30E388u;
label_30e388:
    // 0x30e388: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x30e388u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30e38c:
    // 0x30e38c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30e38cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30e390:
    // 0x30e390: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x30e390u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_30e394:
    // 0x30e394: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30e394u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30e398:
    // 0x30e398: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x30e398u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30e39c:
    // 0x30e39c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30e39cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30e3a0:
    // 0x30e3a0: 0xae252cc0  sw          $a1, 0x2CC0($s1)
    ctx->pc = 0x30e3a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 11456), GPR_U32(ctx, 5));
label_30e3a4:
    // 0x30e3a4: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x30e3a4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_30e3a8:
    // 0x30e3a8: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x30e3a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_30e3ac:
    // 0x30e3ac: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x30e3acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_30e3b0:
    // 0x30e3b0: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30e3b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30e3b4:
    // 0x30e3b4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30e3b8:
    if (ctx->pc == 0x30E3B8u) {
        ctx->pc = 0x30E3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E3B4u;
        // 0x30e3b8: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E3BCu;
        goto label_30e3bc;
    }
    ctx->pc = 0x30E3B4u;
    {
        const bool branch_taken_0x30e3b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30e3b4) {
            ctx->pc = 0x30E3B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30E3B4u;
            // 0x30e3b8: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30E3D0u;
            goto label_30e3d0;
        }
    }
    ctx->pc = 0x30E3BCu;
label_30e3bc:
    // 0x30e3bc: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30e3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30e3c0:
    // 0x30e3c0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30e3c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30e3c4:
    // 0x30e3c4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30e3c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30e3c8:
    // 0x30e3c8: 0x10000006  b           . + 4 + (0x6 << 2)
label_30e3cc:
    if (ctx->pc == 0x30E3CCu) {
        ctx->pc = 0x30E3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E3C8u;
        // 0x30e3cc: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E3D0u;
        goto label_30e3d0;
    }
    ctx->pc = 0x30E3C8u;
    {
        const bool branch_taken_0x30e3c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E3C8u;
        // 0x30e3cc: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e3c8) {
            ctx->pc = 0x30E3E4u;
            goto label_30e3e4;
        }
    }
    ctx->pc = 0x30E3D0u;
label_30e3d0:
    // 0x30e3d0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30e3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30e3d4:
    // 0x30e3d4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30e3d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30e3d8:
    // 0x30e3d8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30e3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30e3dc:
    // 0x30e3dc: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x30e3dcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_30e3e0:
    // 0x30e3e0: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x30e3e0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_30e3e4:
    // 0x30e3e4: 0xe4d40008  swc1        $f20, 0x8($a2)
    ctx->pc = 0x30e3e4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
label_30e3e8:
    // 0x30e3e8: 0x1000000e  b           . + 4 + (0xE << 2)
label_30e3ec:
    if (ctx->pc == 0x30E3ECu) {
        ctx->pc = 0x30E3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E3E8u;
        // 0x30e3ec: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E3F0u;
        goto label_30e3f0;
    }
    ctx->pc = 0x30E3E8u;
    {
        const bool branch_taken_0x30e3e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E3E8u;
        // 0x30e3ec: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e3e8) {
            ctx->pc = 0x30E424u;
            goto label_30e424;
        }
    }
    ctx->pc = 0x30E3F0u;
label_30e3f0:
    // 0x30e3f0: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30e3f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30e3f4:
    // 0x30e3f4: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30e3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30e3f8:
    // 0x30e3f8: 0x40f809  jalr        $v0
label_30e3fc:
    if (ctx->pc == 0x30E3FCu) {
        ctx->pc = 0x30E3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E3F8u;
        // 0x30e3fc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E400u;
        goto label_30e400;
    }
    ctx->pc = 0x30E3F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30E400u);
        ctx->pc = 0x30E3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E3F8u;
        // 0x30e3fc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30E3F8u, 0x30E400u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30E400u;
label_30e400:
    // 0x30e400: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30e400u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30e404:
    // 0x30e404: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x30e404u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_30e408:
    // 0x30e408: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30e408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30e40c:
    // 0x30e40c: 0xc0ca318  jal         func_328C60
label_30e410:
    if (ctx->pc == 0x30E410u) {
        ctx->pc = 0x30E410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E40Cu;
        // 0x30e410: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E414u;
        goto label_30e414;
    }
    ctx->pc = 0x30E40Cu;
    SET_GPR_U32(ctx, 31, 0x30E414u);
    ctx->pc = 0x30E410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E40Cu;
    // 0x30e410: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30E40Cu, 0x30E414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E414u;
label_30e414:
    // 0x30e414: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30e414u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30e418:
    // 0x30e418: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30e418u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30e41c:
    // 0x30e41c: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x30e41cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_30e420:
    // 0x30e420: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30e420u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30e424:
    // 0x30e424: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x30e424u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_30e428:
    // 0x30e428: 0xc0c81fc  jal         func_3207F0
label_30e42c:
    if (ctx->pc == 0x30E42Cu) {
        ctx->pc = 0x30E42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E428u;
        // 0x30e42c: 0x26c59fb0  addiu       $a1, $s6, -0x6050 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294942640));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E430u;
        goto label_30e430;
    }
    ctx->pc = 0x30E428u;
    SET_GPR_U32(ctx, 31, 0x30E430u);
    ctx->pc = 0x30E42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E428u;
    // 0x30e42c: 0x26c59fb0  addiu       $a1, $s6, -0x6050 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294942640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x30E428u, 0x30E430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E430u;
label_30e430:
    // 0x30e430: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x30e430u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_30e434:
    // 0x30e434: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x30e434u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_30e438:
    // 0x30e438: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x30e438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_30e43c:
    // 0x30e43c: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x30e43cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_30e440:
    // 0x30e440: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x30e440u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_30e444:
    // 0x30e444: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x30e444u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_30e448:
    // 0x30e448: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x30e448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_30e44c:
    // 0x30e44c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x30e44cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_30e450:
    // 0x30e450: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_30e454:
    if (ctx->pc == 0x30E454u) {
        ctx->pc = 0x30E454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E450u;
        // 0x30e454: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E458u;
        goto label_30e458;
    }
    ctx->pc = 0x30E450u;
    {
        const bool branch_taken_0x30e450 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30E454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E450u;
        // 0x30e454: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e450) {
            ctx->pc = 0x30E46Cu;
            goto label_30e46c;
        }
    }
    ctx->pc = 0x30E458u;
label_30e458:
    // 0x30e458: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30e458u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30e45c:
    // 0x30e45c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x30e45cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_30e460:
    // 0x30e460: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x30e460u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_30e464:
    // 0x30e464: 0xa0f809  jalr        $a1
label_30e468:
    if (ctx->pc == 0x30E468u) {
        ctx->pc = 0x30E46Cu;
        goto label_30e46c;
    }
    ctx->pc = 0x30E464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x30E46Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30E464u, 0x30E46Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30E46Cu;
label_30e46c:
    // 0x30e46c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x30e46cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_30e470:
    // 0x30e470: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x30e470u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
label_30e474:
    // 0x30e474: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x30e474u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_30e478:
    // 0x30e478: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x30e478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_30e47c:
    // 0x30e47c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x30e47cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_30e480:
    // 0x30e480: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_30e484:
    if (ctx->pc == 0x30E484u) {
        ctx->pc = 0x30E484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E480u;
        // 0x30e484: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E488u;
        goto label_30e488;
    }
    ctx->pc = 0x30E480u;
    {
        const bool branch_taken_0x30e480 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30E484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E480u;
        // 0x30e484: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e480) {
            ctx->pc = 0x30E49Cu;
            goto label_30e49c;
        }
    }
    ctx->pc = 0x30E488u;
label_30e488:
    // 0x30e488: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30e488u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30e48c:
    // 0x30e48c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x30e48cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_30e490:
    // 0x30e490: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x30e490u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_30e494:
    // 0x30e494: 0xa0f809  jalr        $a1
label_30e498:
    if (ctx->pc == 0x30E498u) {
        ctx->pc = 0x30E49Cu;
        goto label_30e49c;
    }
    ctx->pc = 0x30E494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x30E49Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30E494u, 0x30E49Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30E49Cu;
label_30e49c:
    // 0x30e49c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x30e49cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_30e4a0:
    // 0x30e4a0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x30e4a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_30e4a4:
    // 0x30e4a4: 0xc0c450e  jal         func_311438
label_30e4a8:
    if (ctx->pc == 0x30E4A8u) {
        ctx->pc = 0x30E4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E4A4u;
        // 0x30e4a8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E4ACu;
        goto label_30e4ac;
    }
    ctx->pc = 0x30E4A4u;
    SET_GPR_U32(ctx, 31, 0x30E4ACu);
    ctx->pc = 0x30E4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E4A4u;
    // 0x30e4a8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x30E4A4u, 0x30E4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E4ACu;
label_30e4ac:
    // 0x30e4ac: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x30e4acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_30e4b0:
    // 0x30e4b0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x30e4b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_30e4b4:
    // 0x30e4b4: 0xc0c81fc  jal         func_3207F0
label_30e4b8:
    if (ctx->pc == 0x30E4B8u) {
        ctx->pc = 0x30E4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E4B4u;
        // 0x30e4b8: 0x24a59fc0  addiu       $a1, $a1, -0x6040 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942656));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E4BCu;
        goto label_30e4bc;
    }
    ctx->pc = 0x30E4B4u;
    SET_GPR_U32(ctx, 31, 0x30E4BCu);
    ctx->pc = 0x30E4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E4B4u;
    // 0x30e4b8: 0x24a59fc0  addiu       $a1, $a1, -0x6040 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x30E4B4u, 0x30E4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E4BCu;
label_30e4bc:
    // 0x30e4bc: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x30e4bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_30e4c0:
    // 0x30e4c0: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x30e4c0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_30e4c4:
    // 0x30e4c4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x30e4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_30e4c8:
    // 0x30e4c8: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x30e4c8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_30e4cc:
    // 0x30e4cc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x30e4ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_30e4d0:
    // 0x30e4d0: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x30e4d0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_30e4d4:
    // 0x30e4d4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x30e4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_30e4d8:
    // 0x30e4d8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x30e4d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_30e4dc:
    // 0x30e4dc: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_30e4e0:
    if (ctx->pc == 0x30E4E0u) {
        ctx->pc = 0x30E4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E4DCu;
        // 0x30e4e0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E4E4u;
        goto label_30e4e4;
    }
    ctx->pc = 0x30E4DCu;
    {
        const bool branch_taken_0x30e4dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30E4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E4DCu;
        // 0x30e4e0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e4dc) {
            ctx->pc = 0x30E4F8u;
            goto label_30e4f8;
        }
    }
    ctx->pc = 0x30E4E4u;
label_30e4e4:
    // 0x30e4e4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30e4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30e4e8:
    // 0x30e4e8: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x30e4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_30e4ec:
    // 0x30e4ec: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x30e4ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_30e4f0:
    // 0x30e4f0: 0xa0f809  jalr        $a1
label_30e4f4:
    if (ctx->pc == 0x30E4F4u) {
        ctx->pc = 0x30E4F8u;
        goto label_30e4f8;
    }
    ctx->pc = 0x30E4F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x30E4F8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30E4F0u, 0x30E4F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30E4F8u;
label_30e4f8:
    // 0x30e4f8: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x30e4f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_30e4fc:
    // 0x30e4fc: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x30e4fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
label_30e500:
    // 0x30e500: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x30e500u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_30e504:
    // 0x30e504: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x30e504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_30e508:
    // 0x30e508: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x30e508u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_30e50c:
    // 0x30e50c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_30e510:
    if (ctx->pc == 0x30E510u) {
        ctx->pc = 0x30E510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E50Cu;
        // 0x30e510: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E514u;
        goto label_30e514;
    }
    ctx->pc = 0x30E50Cu;
    {
        const bool branch_taken_0x30e50c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30E510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E50Cu;
        // 0x30e510: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e50c) {
            ctx->pc = 0x30E528u;
            goto label_30e528;
        }
    }
    ctx->pc = 0x30E514u;
label_30e514:
    // 0x30e514: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30e514u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30e518:
    // 0x30e518: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x30e518u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_30e51c:
    // 0x30e51c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x30e51cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_30e520:
    // 0x30e520: 0xa0f809  jalr        $a1
label_30e524:
    if (ctx->pc == 0x30E524u) {
        ctx->pc = 0x30E528u;
        goto label_30e528;
    }
    ctx->pc = 0x30E520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x30E528u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30E520u, 0x30E528u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30E528u;
label_30e528:
    // 0x30e528: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x30e528u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_30e52c:
    // 0x30e52c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x30e52cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_30e530:
    // 0x30e530: 0xc0c450e  jal         func_311438
label_30e534:
    if (ctx->pc == 0x30E534u) {
        ctx->pc = 0x30E534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E530u;
        // 0x30e534: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E538u;
        goto label_30e538;
    }
    ctx->pc = 0x30E530u;
    SET_GPR_U32(ctx, 31, 0x30E538u);
    ctx->pc = 0x30E534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E530u;
    // 0x30e534: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x30E530u, 0x30E538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E538u;
label_30e538:
    // 0x30e538: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x30e538u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_30e53c:
    // 0x30e53c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x30e53cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_30e540:
    // 0x30e540: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x30e540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_30e544:
    // 0x30e544: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x30e544u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_30e548:
    // 0x30e548: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_30e54c:
    if (ctx->pc == 0x30E54Cu) {
        ctx->pc = 0x30E54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E548u;
        // 0x30e54c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E550u;
        goto label_30e550;
    }
    ctx->pc = 0x30E548u;
    {
        const bool branch_taken_0x30e548 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30E54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E548u;
        // 0x30e54c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e548) {
            ctx->pc = 0x30E564u;
            goto label_30e564;
        }
    }
    ctx->pc = 0x30E550u;
label_30e550:
    // 0x30e550: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30e550u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30e554:
    // 0x30e554: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x30e554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_30e558:
    // 0x30e558: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x30e558u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_30e55c:
    // 0x30e55c: 0xa0f809  jalr        $a1
label_30e560:
    if (ctx->pc == 0x30E560u) {
        ctx->pc = 0x30E564u;
        goto label_30e564;
    }
    ctx->pc = 0x30E55Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x30E564u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30E55Cu, 0x30E564u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30E564u;
label_30e564:
    // 0x30e564: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x30e564u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_30e568:
    // 0x30e568: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x30e568u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_30e56c:
    // 0x30e56c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x30e56cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_30e570:
    // 0x30e570: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x30e570u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_30e574:
    // 0x30e574: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x30e574u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_30e578:
    // 0x30e578: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x30e578u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_30e57c:
    // 0x30e57c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x30e57cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_30e580:
    // 0x30e580: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x30e580u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_30e584:
    // 0x30e584: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x30e584u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_30e588:
    // 0x30e588: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x30e588u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_30e58c:
    // 0x30e58c: 0x3e00008  jr          $ra
label_30e590:
    if (ctx->pc == 0x30E590u) {
        ctx->pc = 0x30E590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E58Cu;
        // 0x30e590: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E594u;
        goto label_30e594;
    }
    ctx->pc = 0x30E58Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30E590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E58Cu;
        // 0x30e590: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30E58Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30E594u;
label_30e594:
    // 0x30e594: 0x0  nop
    ctx->pc = 0x30e594u;
    // NOP
label_30e598:
    // 0x30e598: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x30e598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_30e59c:
    // 0x30e59c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x30e59cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_30e5a0:
    // 0x30e5a0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x30e5a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_30e5a4:
    // 0x30e5a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x30e5a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_30e5a8:
    // 0x30e5a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x30e5a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_30e5ac:
    // 0x30e5ac: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_30e5b0:
    if (ctx->pc == 0x30E5B0u) {
        ctx->pc = 0x30E5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E5ACu;
        // 0x30e5b0: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E5B4u;
        goto label_30e5b4;
    }
    ctx->pc = 0x30E5ACu;
    {
        const bool branch_taken_0x30e5ac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E5ACu;
        // 0x30e5b0: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e5ac) {
            ctx->pc = 0x30E5CCu;
            goto label_30e5cc;
        }
    }
    ctx->pc = 0x30E5B4u;
label_30e5b4:
    // 0x30e5b4: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x30e5b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30e5b8:
    // 0x30e5b8: 0x94850002  lhu         $a1, 0x2($a0)
    ctx->pc = 0x30e5b8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_30e5bc:
    // 0x30e5bc: 0xc0c29ce  jal         func_30A738
label_30e5c0:
    if (ctx->pc == 0x30E5C0u) {
        ctx->pc = 0x30E5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E5BCu;
        // 0x30e5c0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E5C4u;
        goto label_30e5c4;
    }
    ctx->pc = 0x30E5BCu;
    SET_GPR_U32(ctx, 31, 0x30E5C4u);
    ctx->pc = 0x30E5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E5BCu;
    // 0x30e5c0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A738u, 0x30E5BCu, 0x30E5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E5C4u;
label_30e5c4:
    // 0x30e5c4: 0x10000002  b           . + 4 + (0x2 << 2)
label_30e5c8:
    if (ctx->pc == 0x30E5C8u) {
        ctx->pc = 0x30E5CCu;
        goto label_30e5cc;
    }
    ctx->pc = 0x30E5C4u;
    {
        const bool branch_taken_0x30e5c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x30e5c4) {
            ctx->pc = 0x30E5D0u;
            goto label_30e5d0;
        }
    }
    ctx->pc = 0x30E5CCu;
label_30e5cc:
    // 0x30e5cc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x30e5ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30e5d0:
    // 0x30e5d0: 0x5040016e  beql        $v0, $zero, . + 4 + (0x16E << 2)
label_30e5d4:
    if (ctx->pc == 0x30E5D4u) {
        ctx->pc = 0x30E5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E5D0u;
        // 0x30e5d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E5D8u;
        goto label_30e5d8;
    }
    ctx->pc = 0x30E5D0u;
    {
        const bool branch_taken_0x30e5d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30e5d0) {
            ctx->pc = 0x30E5D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30E5D0u;
            // 0x30e5d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30EB8Cu;
            goto label_30eb8c;
        }
    }
    ctx->pc = 0x30E5D8u;
label_30e5d8:
    // 0x30e5d8: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x30e5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_30e5dc:
    // 0x30e5dc: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x30e5dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_30e5e0:
    // 0x30e5e0: 0x2c830008  sltiu       $v1, $a0, 0x8
    ctx->pc = 0x30e5e0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_30e5e4:
    // 0x30e5e4: 0x10600168  beqz        $v1, . + 4 + (0x168 << 2)
label_30e5e8:
    if (ctx->pc == 0x30E5E8u) {
        ctx->pc = 0x30E5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E5E4u;
        // 0x30e5e8: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E5ECu;
        goto label_30e5ec;
    }
    ctx->pc = 0x30E5E4u;
    {
        const bool branch_taken_0x30e5e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E5E4u;
        // 0x30e5e8: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e5e4) {
            ctx->pc = 0x30EB88u;
            goto label_30eb88;
        }
    }
    ctx->pc = 0x30E5ECu;
label_30e5ec:
    // 0x30e5ec: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30e5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30e5f0:
    // 0x30e5f0: 0x2442a000  addiu       $v0, $v0, -0x6000
    ctx->pc = 0x30e5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942720));
label_30e5f4:
    // 0x30e5f4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30e5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30e5f8:
    // 0x30e5f8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x30e5f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_30e5fc:
    // 0x30e5fc: 0x800008  jr          $a0
label_30e600:
    if (ctx->pc == 0x30E600u) {
        ctx->pc = 0x30E604u;
        goto label_30e604;
    }
    ctx->pc = 0x30E5FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x30E604u: goto label_30e604;
            case 0x30E6ACu: goto label_30e6ac;
            case 0x30E754u: goto label_30e754;
            case 0x30E7FCu: goto label_30e7fc;
            case 0x30E8A4u: goto label_30e8a4;
            case 0x30E94Cu: goto label_30e94c;
            case 0x30EA00u: goto label_30ea00;
            case 0x30EAA8u: goto label_30eaa8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30E5FCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x30E604u;
label_30e604:
    // 0x30e604: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x30e604u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_30e608:
    // 0x30e608: 0x8e4221b8  lw          $v0, 0x21B8($s2)
    ctx->pc = 0x30e608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8632)));
label_30e60c:
    // 0x30e60c: 0x14400160  bnez        $v0, . + 4 + (0x160 << 2)
label_30e610:
    if (ctx->pc == 0x30E610u) {
        ctx->pc = 0x30E610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E60Cu;
        // 0x30e610: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E614u;
        goto label_30e614;
    }
    ctx->pc = 0x30E60Cu;
    {
        const bool branch_taken_0x30e60c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30E610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E60Cu;
        // 0x30e610: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e60c) {
            ctx->pc = 0x30EB90u;
            goto label_30eb90;
        }
    }
    ctx->pc = 0x30E614u;
label_30e614:
    // 0x30e614: 0xc0b614a  jal         func_2D8528
label_30e618:
    if (ctx->pc == 0x30E618u) {
        ctx->pc = 0x30E618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E614u;
        // 0x30e618: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E61Cu;
        goto label_30e61c;
    }
    ctx->pc = 0x30E614u;
    SET_GPR_U32(ctx, 31, 0x30E61Cu);
    ctx->pc = 0x30E618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E614u;
    // 0x30e618: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x30E614u, 0x30E61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E61Cu;
label_30e61c:
    // 0x30e61c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30e61cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30e620:
    // 0x30e620: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x30e620u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_30e624:
    // 0x30e624: 0x2631ed20  addiu       $s1, $s1, -0x12E0
    ctx->pc = 0x30e624u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294962464));
label_30e628:
    // 0x30e628: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30e628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30e62c:
    // 0x30e62c: 0xc0ca318  jal         func_328C60
label_30e630:
    if (ctx->pc == 0x30E630u) {
        ctx->pc = 0x30E630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E62Cu;
        // 0x30e630: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E634u;
        goto label_30e634;
    }
    ctx->pc = 0x30E62Cu;
    SET_GPR_U32(ctx, 31, 0x30E634u);
    ctx->pc = 0x30E630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E62Cu;
    // 0x30e630: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30E62Cu, 0x30E634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E634u;
label_30e634:
    // 0x30e634: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30e634u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30e638:
    // 0x30e638: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x30e638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_30e63c:
    // 0x30e63c: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x30e63cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_30e640:
    // 0x30e640: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x30e640u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_30e644:
    // 0x30e644: 0xc0c447a  jal         func_3111E8
label_30e648:
    if (ctx->pc == 0x30E648u) {
        ctx->pc = 0x30E648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E644u;
        // 0x30e648: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E64Cu;
        goto label_30e64c;
    }
    ctx->pc = 0x30E644u;
    SET_GPR_U32(ctx, 31, 0x30E64Cu);
    ctx->pc = 0x30E648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E644u;
    // 0x30e648: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x30E644u, 0x30E64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E64Cu;
label_30e64c:
    // 0x30e64c: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x30e64cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_30e650:
    // 0x30e650: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x30e650u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_30e654:
    // 0x30e654: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30e654u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30e658:
    // 0x30e658: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x30e658u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_30e65c:
    // 0x30e65c: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x30e65cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_30e660:
    // 0x30e660: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x30e660u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_30e664:
    // 0x30e664: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x30e664u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_30e668:
    // 0x30e668: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x30e668u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_30e66c:
    // 0x30e66c: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x30e66cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_30e670:
    // 0x30e670: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x30e670u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_30e674:
    // 0x30e674: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x30e674u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_30e678:
    // 0x30e678: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x30e678u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_30e67c:
    // 0x30e67c: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x30e67cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_30e680:
    // 0x30e680: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x30e680u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_30e684:
    // 0x30e684: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x30e684u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_30e688:
    // 0x30e688: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x30e688u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_30e68c:
    // 0x30e68c: 0xae5021b8  sw          $s0, 0x21B8($s2)
    ctx->pc = 0x30e68cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8632), GPR_U32(ctx, 16));
label_30e690:
    // 0x30e690: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x30e690u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_30e694:
    // 0x30e694: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x30e694u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_30e698:
    // 0x30e698: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x30e698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_30e69c:
    // 0x30e69c: 0x40f809  jalr        $v0
label_30e6a0:
    if (ctx->pc == 0x30E6A0u) {
        ctx->pc = 0x30E6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E69Cu;
        // 0x30e6a0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E6A4u;
        goto label_30e6a4;
    }
    ctx->pc = 0x30E69Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30E6A4u);
        ctx->pc = 0x30E6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E69Cu;
        // 0x30e6a0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30E69Cu, 0x30E6A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30E6A4u;
label_30e6a4:
    // 0x30e6a4: 0x10000139  b           . + 4 + (0x139 << 2)
label_30e6a8:
    if (ctx->pc == 0x30E6A8u) {
        ctx->pc = 0x30E6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E6A4u;
        // 0x30e6a8: 0x8e4221b8  lw          $v0, 0x21B8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8632)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E6ACu;
        goto label_30e6ac;
    }
    ctx->pc = 0x30E6A4u;
    {
        const bool branch_taken_0x30e6a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E6A4u;
        // 0x30e6a8: 0x8e4221b8  lw          $v0, 0x21B8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8632)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e6a4) {
            ctx->pc = 0x30EB8Cu;
            goto label_30eb8c;
        }
    }
    ctx->pc = 0x30E6ACu;
label_30e6ac:
    // 0x30e6ac: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x30e6acu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_30e6b0:
    // 0x30e6b0: 0x8e4221bc  lw          $v0, 0x21BC($s2)
    ctx->pc = 0x30e6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8636)));
label_30e6b4:
    // 0x30e6b4: 0x14400136  bnez        $v0, . + 4 + (0x136 << 2)
label_30e6b8:
    if (ctx->pc == 0x30E6B8u) {
        ctx->pc = 0x30E6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E6B4u;
        // 0x30e6b8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E6BCu;
        goto label_30e6bc;
    }
    ctx->pc = 0x30E6B4u;
    {
        const bool branch_taken_0x30e6b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30E6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E6B4u;
        // 0x30e6b8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e6b4) {
            ctx->pc = 0x30EB90u;
            goto label_30eb90;
        }
    }
    ctx->pc = 0x30E6BCu;
label_30e6bc:
    // 0x30e6bc: 0xc0b614a  jal         func_2D8528
label_30e6c0:
    if (ctx->pc == 0x30E6C0u) {
        ctx->pc = 0x30E6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E6BCu;
        // 0x30e6c0: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E6C4u;
        goto label_30e6c4;
    }
    ctx->pc = 0x30E6BCu;
    SET_GPR_U32(ctx, 31, 0x30E6C4u);
    ctx->pc = 0x30E6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E6BCu;
    // 0x30e6c0: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x30E6BCu, 0x30E6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E6C4u;
label_30e6c4:
    // 0x30e6c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30e6c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30e6c8:
    // 0x30e6c8: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x30e6c8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_30e6cc:
    // 0x30e6cc: 0x2631f088  addiu       $s1, $s1, -0xF78
    ctx->pc = 0x30e6ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294963336));
label_30e6d0:
    // 0x30e6d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30e6d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30e6d4:
    // 0x30e6d4: 0xc0ca318  jal         func_328C60
label_30e6d8:
    if (ctx->pc == 0x30E6D8u) {
        ctx->pc = 0x30E6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E6D4u;
        // 0x30e6d8: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E6DCu;
        goto label_30e6dc;
    }
    ctx->pc = 0x30E6D4u;
    SET_GPR_U32(ctx, 31, 0x30E6DCu);
    ctx->pc = 0x30E6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E6D4u;
    // 0x30e6d8: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30E6D4u, 0x30E6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E6DCu;
label_30e6dc:
    // 0x30e6dc: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30e6dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30e6e0:
    // 0x30e6e0: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x30e6e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_30e6e4:
    // 0x30e6e4: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x30e6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_30e6e8:
    // 0x30e6e8: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x30e6e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_30e6ec:
    // 0x30e6ec: 0xc0c447a  jal         func_3111E8
label_30e6f0:
    if (ctx->pc == 0x30E6F0u) {
        ctx->pc = 0x30E6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E6ECu;
        // 0x30e6f0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E6F4u;
        goto label_30e6f4;
    }
    ctx->pc = 0x30E6ECu;
    SET_GPR_U32(ctx, 31, 0x30E6F4u);
    ctx->pc = 0x30E6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E6ECu;
    // 0x30e6f0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x30E6ECu, 0x30E6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E6F4u;
label_30e6f4:
    // 0x30e6f4: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x30e6f4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_30e6f8:
    // 0x30e6f8: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x30e6f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_30e6fc:
    // 0x30e6fc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30e6fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30e700:
    // 0x30e700: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x30e700u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_30e704:
    // 0x30e704: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x30e704u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_30e708:
    // 0x30e708: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x30e708u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_30e70c:
    // 0x30e70c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x30e70cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_30e710:
    // 0x30e710: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x30e710u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_30e714:
    // 0x30e714: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x30e714u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_30e718:
    // 0x30e718: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x30e718u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_30e71c:
    // 0x30e71c: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x30e71cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_30e720:
    // 0x30e720: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x30e720u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_30e724:
    // 0x30e724: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x30e724u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_30e728:
    // 0x30e728: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x30e728u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_30e72c:
    // 0x30e72c: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x30e72cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_30e730:
    // 0x30e730: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x30e730u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_30e734:
    // 0x30e734: 0xae5021bc  sw          $s0, 0x21BC($s2)
    ctx->pc = 0x30e734u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8636), GPR_U32(ctx, 16));
label_30e738:
    // 0x30e738: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x30e738u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_30e73c:
    // 0x30e73c: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x30e73cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_30e740:
    // 0x30e740: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x30e740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_30e744:
    // 0x30e744: 0x40f809  jalr        $v0
label_30e748:
    if (ctx->pc == 0x30E748u) {
        ctx->pc = 0x30E748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E744u;
        // 0x30e748: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E74Cu;
        goto label_30e74c;
    }
    ctx->pc = 0x30E744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30E74Cu);
        ctx->pc = 0x30E748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E744u;
        // 0x30e748: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30E744u, 0x30E74Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30E74Cu;
label_30e74c:
    // 0x30e74c: 0x1000010f  b           . + 4 + (0x10F << 2)
label_30e750:
    if (ctx->pc == 0x30E750u) {
        ctx->pc = 0x30E750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E74Cu;
        // 0x30e750: 0x8e4221bc  lw          $v0, 0x21BC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8636)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E754u;
        goto label_30e754;
    }
    ctx->pc = 0x30E74Cu;
    {
        const bool branch_taken_0x30e74c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E74Cu;
        // 0x30e750: 0x8e4221bc  lw          $v0, 0x21BC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8636)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e74c) {
            ctx->pc = 0x30EB8Cu;
            goto label_30eb8c;
        }
    }
    ctx->pc = 0x30E754u;
label_30e754:
    // 0x30e754: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x30e754u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_30e758:
    // 0x30e758: 0x8e4221c0  lw          $v0, 0x21C0($s2)
    ctx->pc = 0x30e758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8640)));
label_30e75c:
    // 0x30e75c: 0x1440010c  bnez        $v0, . + 4 + (0x10C << 2)
label_30e760:
    if (ctx->pc == 0x30E760u) {
        ctx->pc = 0x30E760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E75Cu;
        // 0x30e760: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E764u;
        goto label_30e764;
    }
    ctx->pc = 0x30E75Cu;
    {
        const bool branch_taken_0x30e75c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30E760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E75Cu;
        // 0x30e760: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e75c) {
            ctx->pc = 0x30EB90u;
            goto label_30eb90;
        }
    }
    ctx->pc = 0x30E764u;
label_30e764:
    // 0x30e764: 0xc0b614a  jal         func_2D8528
label_30e768:
    if (ctx->pc == 0x30E768u) {
        ctx->pc = 0x30E768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E764u;
        // 0x30e768: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E76Cu;
        goto label_30e76c;
    }
    ctx->pc = 0x30E764u;
    SET_GPR_U32(ctx, 31, 0x30E76Cu);
    ctx->pc = 0x30E768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E764u;
    // 0x30e768: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x30E764u, 0x30E76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E76Cu;
label_30e76c:
    // 0x30e76c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30e76cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30e770:
    // 0x30e770: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x30e770u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_30e774:
    // 0x30e774: 0x2631f3d8  addiu       $s1, $s1, -0xC28
    ctx->pc = 0x30e774u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294964184));
label_30e778:
    // 0x30e778: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30e778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30e77c:
    // 0x30e77c: 0xc0ca318  jal         func_328C60
label_30e780:
    if (ctx->pc == 0x30E780u) {
        ctx->pc = 0x30E780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E77Cu;
        // 0x30e780: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E784u;
        goto label_30e784;
    }
    ctx->pc = 0x30E77Cu;
    SET_GPR_U32(ctx, 31, 0x30E784u);
    ctx->pc = 0x30E780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E77Cu;
    // 0x30e780: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30E77Cu, 0x30E784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E784u;
label_30e784:
    // 0x30e784: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30e784u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30e788:
    // 0x30e788: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x30e788u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_30e78c:
    // 0x30e78c: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x30e78cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_30e790:
    // 0x30e790: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x30e790u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_30e794:
    // 0x30e794: 0xc0c447a  jal         func_3111E8
label_30e798:
    if (ctx->pc == 0x30E798u) {
        ctx->pc = 0x30E798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E794u;
        // 0x30e798: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E79Cu;
        goto label_30e79c;
    }
    ctx->pc = 0x30E794u;
    SET_GPR_U32(ctx, 31, 0x30E79Cu);
    ctx->pc = 0x30E798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E794u;
    // 0x30e798: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x30E794u, 0x30E79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E79Cu;
label_30e79c:
    // 0x30e79c: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x30e79cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_30e7a0:
    // 0x30e7a0: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x30e7a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_30e7a4:
    // 0x30e7a4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30e7a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30e7a8:
    // 0x30e7a8: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x30e7a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_30e7ac:
    // 0x30e7ac: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x30e7acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_30e7b0:
    // 0x30e7b0: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x30e7b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_30e7b4:
    // 0x30e7b4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x30e7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_30e7b8:
    // 0x30e7b8: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x30e7b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_30e7bc:
    // 0x30e7bc: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x30e7bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_30e7c0:
    // 0x30e7c0: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x30e7c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_30e7c4:
    // 0x30e7c4: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x30e7c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_30e7c8:
    // 0x30e7c8: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x30e7c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_30e7cc:
    // 0x30e7cc: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x30e7ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_30e7d0:
    // 0x30e7d0: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x30e7d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_30e7d4:
    // 0x30e7d4: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x30e7d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_30e7d8:
    // 0x30e7d8: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x30e7d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_30e7dc:
    // 0x30e7dc: 0xae5021c0  sw          $s0, 0x21C0($s2)
    ctx->pc = 0x30e7dcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8640), GPR_U32(ctx, 16));
label_30e7e0:
    // 0x30e7e0: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x30e7e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_30e7e4:
    // 0x30e7e4: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x30e7e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_30e7e8:
    // 0x30e7e8: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x30e7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_30e7ec:
    // 0x30e7ec: 0x40f809  jalr        $v0
label_30e7f0:
    if (ctx->pc == 0x30E7F0u) {
        ctx->pc = 0x30E7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E7ECu;
        // 0x30e7f0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E7F4u;
        goto label_30e7f4;
    }
    ctx->pc = 0x30E7ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30E7F4u);
        ctx->pc = 0x30E7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E7ECu;
        // 0x30e7f0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30E7ECu, 0x30E7F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30E7F4u;
label_30e7f4:
    // 0x30e7f4: 0x100000e5  b           . + 4 + (0xE5 << 2)
label_30e7f8:
    if (ctx->pc == 0x30E7F8u) {
        ctx->pc = 0x30E7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E7F4u;
        // 0x30e7f8: 0x8e4221c0  lw          $v0, 0x21C0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8640)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E7FCu;
        goto label_30e7fc;
    }
    ctx->pc = 0x30E7F4u;
    {
        const bool branch_taken_0x30e7f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E7F4u;
        // 0x30e7f8: 0x8e4221c0  lw          $v0, 0x21C0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8640)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e7f4) {
            ctx->pc = 0x30EB8Cu;
            goto label_30eb8c;
        }
    }
    ctx->pc = 0x30E7FCu;
label_30e7fc:
    // 0x30e7fc: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x30e7fcu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_30e800:
    // 0x30e800: 0x8e4221c4  lw          $v0, 0x21C4($s2)
    ctx->pc = 0x30e800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8644)));
label_30e804:
    // 0x30e804: 0x144000e2  bnez        $v0, . + 4 + (0xE2 << 2)
label_30e808:
    if (ctx->pc == 0x30E808u) {
        ctx->pc = 0x30E808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E804u;
        // 0x30e808: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E80Cu;
        goto label_30e80c;
    }
    ctx->pc = 0x30E804u;
    {
        const bool branch_taken_0x30e804 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30E808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E804u;
        // 0x30e808: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e804) {
            ctx->pc = 0x30EB90u;
            goto label_30eb90;
        }
    }
    ctx->pc = 0x30E80Cu;
label_30e80c:
    // 0x30e80c: 0xc0b614a  jal         func_2D8528
label_30e810:
    if (ctx->pc == 0x30E810u) {
        ctx->pc = 0x30E810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E80Cu;
        // 0x30e810: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E814u;
        goto label_30e814;
    }
    ctx->pc = 0x30E80Cu;
    SET_GPR_U32(ctx, 31, 0x30E814u);
    ctx->pc = 0x30E810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E80Cu;
    // 0x30e810: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x30E80Cu, 0x30E814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E814u;
label_30e814:
    // 0x30e814: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30e814u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30e818:
    // 0x30e818: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x30e818u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_30e81c:
    // 0x30e81c: 0x2631f940  addiu       $s1, $s1, -0x6C0
    ctx->pc = 0x30e81cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294965568));
label_30e820:
    // 0x30e820: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30e820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30e824:
    // 0x30e824: 0xc0ca318  jal         func_328C60
label_30e828:
    if (ctx->pc == 0x30E828u) {
        ctx->pc = 0x30E828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E824u;
        // 0x30e828: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E82Cu;
        goto label_30e82c;
    }
    ctx->pc = 0x30E824u;
    SET_GPR_U32(ctx, 31, 0x30E82Cu);
    ctx->pc = 0x30E828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E824u;
    // 0x30e828: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30E824u, 0x30E82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E82Cu;
label_30e82c:
    // 0x30e82c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30e82cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30e830:
    // 0x30e830: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x30e830u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_30e834:
    // 0x30e834: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x30e834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_30e838:
    // 0x30e838: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x30e838u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_30e83c:
    // 0x30e83c: 0xc0c447a  jal         func_3111E8
label_30e840:
    if (ctx->pc == 0x30E840u) {
        ctx->pc = 0x30E840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E83Cu;
        // 0x30e840: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E844u;
        goto label_30e844;
    }
    ctx->pc = 0x30E83Cu;
    SET_GPR_U32(ctx, 31, 0x30E844u);
    ctx->pc = 0x30E840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E83Cu;
    // 0x30e840: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x30E83Cu, 0x30E844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E844u;
label_30e844:
    // 0x30e844: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x30e844u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_30e848:
    // 0x30e848: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x30e848u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_30e84c:
    // 0x30e84c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30e84cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30e850:
    // 0x30e850: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x30e850u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_30e854:
    // 0x30e854: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x30e854u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_30e858:
    // 0x30e858: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x30e858u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_30e85c:
    // 0x30e85c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x30e85cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_30e860:
    // 0x30e860: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x30e860u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_30e864:
    // 0x30e864: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x30e864u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_30e868:
    // 0x30e868: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x30e868u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_30e86c:
    // 0x30e86c: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x30e86cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_30e870:
    // 0x30e870: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x30e870u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_30e874:
    // 0x30e874: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x30e874u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_30e878:
    // 0x30e878: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x30e878u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_30e87c:
    // 0x30e87c: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x30e87cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_30e880:
    // 0x30e880: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x30e880u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_30e884:
    // 0x30e884: 0xae5021c4  sw          $s0, 0x21C4($s2)
    ctx->pc = 0x30e884u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8644), GPR_U32(ctx, 16));
label_30e888:
    // 0x30e888: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x30e888u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_30e88c:
    // 0x30e88c: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x30e88cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_30e890:
    // 0x30e890: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x30e890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_30e894:
    // 0x30e894: 0x40f809  jalr        $v0
label_30e898:
    if (ctx->pc == 0x30E898u) {
        ctx->pc = 0x30E898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E894u;
        // 0x30e898: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E89Cu;
        goto label_30e89c;
    }
    ctx->pc = 0x30E894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30E89Cu);
        ctx->pc = 0x30E898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E894u;
        // 0x30e898: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30E894u, 0x30E89Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30E89Cu;
label_30e89c:
    // 0x30e89c: 0x100000bb  b           . + 4 + (0xBB << 2)
label_30e8a0:
    if (ctx->pc == 0x30E8A0u) {
        ctx->pc = 0x30E8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E89Cu;
        // 0x30e8a0: 0x8e4221c4  lw          $v0, 0x21C4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8644)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E8A4u;
        goto label_30e8a4;
    }
    ctx->pc = 0x30E89Cu;
    {
        const bool branch_taken_0x30e89c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E89Cu;
        // 0x30e8a0: 0x8e4221c4  lw          $v0, 0x21C4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8644)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e89c) {
            ctx->pc = 0x30EB8Cu;
            goto label_30eb8c;
        }
    }
    ctx->pc = 0x30E8A4u;
label_30e8a4:
    // 0x30e8a4: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x30e8a4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_30e8a8:
    // 0x30e8a8: 0x8e4221c8  lw          $v0, 0x21C8($s2)
    ctx->pc = 0x30e8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8648)));
label_30e8ac:
    // 0x30e8ac: 0x144000b8  bnez        $v0, . + 4 + (0xB8 << 2)
label_30e8b0:
    if (ctx->pc == 0x30E8B0u) {
        ctx->pc = 0x30E8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E8ACu;
        // 0x30e8b0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E8B4u;
        goto label_30e8b4;
    }
    ctx->pc = 0x30E8ACu;
    {
        const bool branch_taken_0x30e8ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30E8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E8ACu;
        // 0x30e8b0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e8ac) {
            ctx->pc = 0x30EB90u;
            goto label_30eb90;
        }
    }
    ctx->pc = 0x30E8B4u;
label_30e8b4:
    // 0x30e8b4: 0xc0b614a  jal         func_2D8528
label_30e8b8:
    if (ctx->pc == 0x30E8B8u) {
        ctx->pc = 0x30E8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E8B4u;
        // 0x30e8b8: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E8BCu;
        goto label_30e8bc;
    }
    ctx->pc = 0x30E8B4u;
    SET_GPR_U32(ctx, 31, 0x30E8BCu);
    ctx->pc = 0x30E8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E8B4u;
    // 0x30e8b8: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x30E8B4u, 0x30E8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E8BCu;
label_30e8bc:
    // 0x30e8bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30e8bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30e8c0:
    // 0x30e8c0: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x30e8c0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_30e8c4:
    // 0x30e8c4: 0x2631fa30  addiu       $s1, $s1, -0x5D0
    ctx->pc = 0x30e8c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294965808));
label_30e8c8:
    // 0x30e8c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30e8c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30e8cc:
    // 0x30e8cc: 0xc0ca318  jal         func_328C60
label_30e8d0:
    if (ctx->pc == 0x30E8D0u) {
        ctx->pc = 0x30E8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E8CCu;
        // 0x30e8d0: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E8D4u;
        goto label_30e8d4;
    }
    ctx->pc = 0x30E8CCu;
    SET_GPR_U32(ctx, 31, 0x30E8D4u);
    ctx->pc = 0x30E8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E8CCu;
    // 0x30e8d0: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30E8CCu, 0x30E8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E8D4u;
label_30e8d4:
    // 0x30e8d4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30e8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30e8d8:
    // 0x30e8d8: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x30e8d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_30e8dc:
    // 0x30e8dc: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x30e8dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_30e8e0:
    // 0x30e8e0: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x30e8e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_30e8e4:
    // 0x30e8e4: 0xc0c447a  jal         func_3111E8
label_30e8e8:
    if (ctx->pc == 0x30E8E8u) {
        ctx->pc = 0x30E8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E8E4u;
        // 0x30e8e8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E8ECu;
        goto label_30e8ec;
    }
    ctx->pc = 0x30E8E4u;
    SET_GPR_U32(ctx, 31, 0x30E8ECu);
    ctx->pc = 0x30E8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E8E4u;
    // 0x30e8e8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x30E8E4u, 0x30E8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E8ECu;
label_30e8ec:
    // 0x30e8ec: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x30e8ecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_30e8f0:
    // 0x30e8f0: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x30e8f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_30e8f4:
    // 0x30e8f4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30e8f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30e8f8:
    // 0x30e8f8: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x30e8f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_30e8fc:
    // 0x30e8fc: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x30e8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_30e900:
    // 0x30e900: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x30e900u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_30e904:
    // 0x30e904: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x30e904u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_30e908:
    // 0x30e908: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x30e908u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_30e90c:
    // 0x30e90c: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x30e90cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_30e910:
    // 0x30e910: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x30e910u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_30e914:
    // 0x30e914: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x30e914u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_30e918:
    // 0x30e918: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x30e918u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_30e91c:
    // 0x30e91c: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x30e91cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_30e920:
    // 0x30e920: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x30e920u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_30e924:
    // 0x30e924: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x30e924u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_30e928:
    // 0x30e928: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x30e928u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_30e92c:
    // 0x30e92c: 0xae5021c8  sw          $s0, 0x21C8($s2)
    ctx->pc = 0x30e92cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8648), GPR_U32(ctx, 16));
label_30e930:
    // 0x30e930: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x30e930u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_30e934:
    // 0x30e934: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x30e934u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_30e938:
    // 0x30e938: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x30e938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_30e93c:
    // 0x30e93c: 0x40f809  jalr        $v0
label_30e940:
    if (ctx->pc == 0x30E940u) {
        ctx->pc = 0x30E940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E93Cu;
        // 0x30e940: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E944u;
        goto label_30e944;
    }
    ctx->pc = 0x30E93Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30E944u);
        ctx->pc = 0x30E940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E93Cu;
        // 0x30e940: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30E93Cu, 0x30E944u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30E944u;
label_30e944:
    // 0x30e944: 0x10000091  b           . + 4 + (0x91 << 2)
label_30e948:
    if (ctx->pc == 0x30E948u) {
        ctx->pc = 0x30E948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E944u;
        // 0x30e948: 0x8e4221c8  lw          $v0, 0x21C8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8648)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E94Cu;
        goto label_30e94c;
    }
    ctx->pc = 0x30E944u;
    {
        const bool branch_taken_0x30e944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E944u;
        // 0x30e948: 0x8e4221c8  lw          $v0, 0x21C8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8648)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e944) {
            ctx->pc = 0x30EB8Cu;
            goto label_30eb8c;
        }
    }
    ctx->pc = 0x30E94Cu;
label_30e94c:
    // 0x30e94c: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x30e94cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_30e950:
    // 0x30e950: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30e950u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30e954:
    // 0x30e954: 0x8cf02cbc  lw          $s0, 0x2CBC($a3)
    ctx->pc = 0x30e954u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11452)));
label_30e958:
    // 0x30e958: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_30e95c:
    if (ctx->pc == 0x30E95Cu) {
        ctx->pc = 0x30E95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E958u;
        // 0x30e95c: 0x2882b  sltu        $s1, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E960u;
        goto label_30e960;
    }
    ctx->pc = 0x30E958u;
    {
        const bool branch_taken_0x30e958 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E958u;
        // 0x30e95c: 0x2882b  sltu        $s1, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e958) {
            ctx->pc = 0x30E9C8u;
            goto label_30e9c8;
        }
    }
    ctx->pc = 0x30E960u;
label_30e960:
    // 0x30e960: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30e960u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30e964:
    // 0x30e964: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30e964u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30e968:
    // 0x30e968: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30e968u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30e96c:
    // 0x30e96c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30e96cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30e970:
    // 0x30e970: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30e970u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30e974:
    // 0x30e974: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30e974u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30e978:
    // 0x30e978: 0xace52cbc  sw          $a1, 0x2CBC($a3)
    ctx->pc = 0x30e978u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11452), GPR_U32(ctx, 5));
label_30e97c:
    // 0x30e97c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30e97cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30e980:
    // 0x30e980: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30e980u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30e984:
    // 0x30e984: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30e984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30e988:
    // 0x30e988: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30e988u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30e98c:
    // 0x30e98c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30e990:
    if (ctx->pc == 0x30E990u) {
        ctx->pc = 0x30E990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E98Cu;
        // 0x30e990: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E994u;
        goto label_30e994;
    }
    ctx->pc = 0x30E98Cu;
    {
        const bool branch_taken_0x30e98c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30e98c) {
            ctx->pc = 0x30E990u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30E98Cu;
            // 0x30e990: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30E9A8u;
            goto label_30e9a8;
        }
    }
    ctx->pc = 0x30E994u;
label_30e994:
    // 0x30e994: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30e994u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30e998:
    // 0x30e998: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30e998u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30e99c:
    // 0x30e99c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30e99cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30e9a0:
    // 0x30e9a0: 0x10000006  b           . + 4 + (0x6 << 2)
label_30e9a4:
    if (ctx->pc == 0x30E9A4u) {
        ctx->pc = 0x30E9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E9A0u;
        // 0x30e9a4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E9A8u;
        goto label_30e9a8;
    }
    ctx->pc = 0x30E9A0u;
    {
        const bool branch_taken_0x30e9a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E9A0u;
        // 0x30e9a4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e9a0) {
            ctx->pc = 0x30E9BCu;
            goto label_30e9bc;
        }
    }
    ctx->pc = 0x30E9A8u;
label_30e9a8:
    // 0x30e9a8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30e9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30e9ac:
    // 0x30e9ac: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30e9acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30e9b0:
    // 0x30e9b0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30e9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30e9b4:
    // 0x30e9b4: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30e9b4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30e9b8:
    // 0x30e9b8: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30e9b8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30e9bc:
    // 0x30e9bc: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x30e9bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_30e9c0:
    // 0x30e9c0: 0x10000072  b           . + 4 + (0x72 << 2)
label_30e9c4:
    if (ctx->pc == 0x30E9C4u) {
        ctx->pc = 0x30E9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E9C0u;
        // 0x30e9c4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E9C8u;
        goto label_30e9c8;
    }
    ctx->pc = 0x30E9C0u;
    {
        const bool branch_taken_0x30e9c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E9C0u;
        // 0x30e9c4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e9c0) {
            ctx->pc = 0x30EB8Cu;
            goto label_30eb8c;
        }
    }
    ctx->pc = 0x30E9C8u;
label_30e9c8:
    // 0x30e9c8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30e9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30e9cc:
    // 0x30e9cc: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30e9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30e9d0:
    // 0x30e9d0: 0x40f809  jalr        $v0
label_30e9d4:
    if (ctx->pc == 0x30E9D4u) {
        ctx->pc = 0x30E9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E9D0u;
        // 0x30e9d4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E9D8u;
        goto label_30e9d8;
    }
    ctx->pc = 0x30E9D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30E9D8u);
        ctx->pc = 0x30E9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E9D0u;
        // 0x30e9d4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30E9D0u, 0x30E9D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30E9D8u;
label_30e9d8:
    // 0x30e9d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30e9d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30e9dc:
    // 0x30e9dc: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x30e9dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_30e9e0:
    // 0x30e9e0: 0xc0ca318  jal         func_328C60
label_30e9e4:
    if (ctx->pc == 0x30E9E4u) {
        ctx->pc = 0x30E9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E9E0u;
        // 0x30e9e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E9E8u;
        goto label_30e9e8;
    }
    ctx->pc = 0x30E9E0u;
    SET_GPR_U32(ctx, 31, 0x30E9E8u);
    ctx->pc = 0x30E9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E9E0u;
    // 0x30e9e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30E9E0u, 0x30E9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E9E8u;
label_30e9e8:
    // 0x30e9e8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30e9e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30e9ec:
    // 0x30e9ec: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x30e9ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_30e9f0:
    // 0x30e9f0: 0x24637d88  addiu       $v1, $v1, 0x7D88
    ctx->pc = 0x30e9f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
label_30e9f4:
    // 0x30e9f4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30e9f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30e9f8:
    // 0x30e9f8: 0x10000064  b           . + 4 + (0x64 << 2)
label_30e9fc:
    if (ctx->pc == 0x30E9FCu) {
        ctx->pc = 0x30E9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E9F8u;
        // 0x30e9fc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EA00u;
        goto label_30ea00;
    }
    ctx->pc = 0x30E9F8u;
    {
        const bool branch_taken_0x30e9f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E9F8u;
        // 0x30e9fc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e9f8) {
            ctx->pc = 0x30EB8Cu;
            goto label_30eb8c;
        }
    }
    ctx->pc = 0x30EA00u;
label_30ea00:
    // 0x30ea00: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x30ea00u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_30ea04:
    // 0x30ea04: 0x8e4221cc  lw          $v0, 0x21CC($s2)
    ctx->pc = 0x30ea04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8652)));
label_30ea08:
    // 0x30ea08: 0x14400061  bnez        $v0, . + 4 + (0x61 << 2)
label_30ea0c:
    if (ctx->pc == 0x30EA0Cu) {
        ctx->pc = 0x30EA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EA08u;
        // 0x30ea0c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EA10u;
        goto label_30ea10;
    }
    ctx->pc = 0x30EA08u;
    {
        const bool branch_taken_0x30ea08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30EA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EA08u;
        // 0x30ea0c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ea08) {
            ctx->pc = 0x30EB90u;
            goto label_30eb90;
        }
    }
    ctx->pc = 0x30EA10u;
label_30ea10:
    // 0x30ea10: 0xc0b614a  jal         func_2D8528
label_30ea14:
    if (ctx->pc == 0x30EA14u) {
        ctx->pc = 0x30EA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EA10u;
        // 0x30ea14: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EA18u;
        goto label_30ea18;
    }
    ctx->pc = 0x30EA10u;
    SET_GPR_U32(ctx, 31, 0x30EA18u);
    ctx->pc = 0x30EA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EA10u;
    // 0x30ea14: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x30EA10u, 0x30EA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EA18u;
label_30ea18:
    // 0x30ea18: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30ea18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30ea1c:
    // 0x30ea1c: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x30ea1cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_30ea20:
    // 0x30ea20: 0x2631fb20  addiu       $s1, $s1, -0x4E0
    ctx->pc = 0x30ea20u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294966048));
label_30ea24:
    // 0x30ea24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30ea24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30ea28:
    // 0x30ea28: 0xc0ca318  jal         func_328C60
label_30ea2c:
    if (ctx->pc == 0x30EA2Cu) {
        ctx->pc = 0x30EA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EA28u;
        // 0x30ea2c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EA30u;
        goto label_30ea30;
    }
    ctx->pc = 0x30EA28u;
    SET_GPR_U32(ctx, 31, 0x30EA30u);
    ctx->pc = 0x30EA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EA28u;
    // 0x30ea2c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30EA28u, 0x30EA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EA30u;
label_30ea30:
    // 0x30ea30: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30ea30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30ea34:
    // 0x30ea34: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x30ea34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_30ea38:
    // 0x30ea38: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x30ea38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_30ea3c:
    // 0x30ea3c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x30ea3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_30ea40:
    // 0x30ea40: 0xc0c447a  jal         func_3111E8
label_30ea44:
    if (ctx->pc == 0x30EA44u) {
        ctx->pc = 0x30EA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EA40u;
        // 0x30ea44: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EA48u;
        goto label_30ea48;
    }
    ctx->pc = 0x30EA40u;
    SET_GPR_U32(ctx, 31, 0x30EA48u);
    ctx->pc = 0x30EA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EA40u;
    // 0x30ea44: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x30EA40u, 0x30EA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EA48u;
label_30ea48:
    // 0x30ea48: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x30ea48u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_30ea4c:
    // 0x30ea4c: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x30ea4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_30ea50:
    // 0x30ea50: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30ea50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30ea54:
    // 0x30ea54: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x30ea54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_30ea58:
    // 0x30ea58: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x30ea58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_30ea5c:
    // 0x30ea5c: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x30ea5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_30ea60:
    // 0x30ea60: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x30ea60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_30ea64:
    // 0x30ea64: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x30ea64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_30ea68:
    // 0x30ea68: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x30ea68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_30ea6c:
    // 0x30ea6c: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x30ea6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_30ea70:
    // 0x30ea70: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x30ea70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_30ea74:
    // 0x30ea74: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x30ea74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_30ea78:
    // 0x30ea78: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x30ea78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_30ea7c:
    // 0x30ea7c: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x30ea7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_30ea80:
    // 0x30ea80: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x30ea80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_30ea84:
    // 0x30ea84: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x30ea84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_30ea88:
    // 0x30ea88: 0xae5021cc  sw          $s0, 0x21CC($s2)
    ctx->pc = 0x30ea88u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8652), GPR_U32(ctx, 16));
label_30ea8c:
    // 0x30ea8c: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x30ea8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_30ea90:
    // 0x30ea90: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x30ea90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_30ea94:
    // 0x30ea94: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x30ea94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_30ea98:
    // 0x30ea98: 0x40f809  jalr        $v0
label_30ea9c:
    if (ctx->pc == 0x30EA9Cu) {
        ctx->pc = 0x30EA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EA98u;
        // 0x30ea9c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EAA0u;
        goto label_30eaa0;
    }
    ctx->pc = 0x30EA98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30EAA0u);
        ctx->pc = 0x30EA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EA98u;
        // 0x30ea9c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30EA98u, 0x30EAA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30EAA0u;
label_30eaa0:
    // 0x30eaa0: 0x1000003a  b           . + 4 + (0x3A << 2)
label_30eaa4:
    if (ctx->pc == 0x30EAA4u) {
        ctx->pc = 0x30EAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EAA0u;
        // 0x30eaa4: 0x8e4221cc  lw          $v0, 0x21CC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8652)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EAA8u;
        goto label_30eaa8;
    }
    ctx->pc = 0x30EAA0u;
    {
        const bool branch_taken_0x30eaa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30EAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EAA0u;
        // 0x30eaa4: 0x8e4221cc  lw          $v0, 0x21CC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8652)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30eaa0) {
            ctx->pc = 0x30EB8Cu;
            goto label_30eb8c;
        }
    }
    ctx->pc = 0x30EAA8u;
label_30eaa8:
    // 0x30eaa8: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30eaa8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30eaac:
    // 0x30eaac: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x30eaacu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_30eab0:
    // 0x30eab0: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
label_30eab4:
    if (ctx->pc == 0x30EAB4u) {
        ctx->pc = 0x30EAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EAB0u;
        // 0x30eab4: 0x3c034000  lui         $v1, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EAB8u;
        goto label_30eab8;
    }
    ctx->pc = 0x30EAB0u;
    {
        const bool branch_taken_0x30eab0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30EAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EAB0u;
        // 0x30eab4: 0x3c034000  lui         $v1, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30eab0) {
            ctx->pc = 0x30EB38u;
            goto label_30eb38;
        }
    }
    ctx->pc = 0x30EAB8u;
label_30eab8:
    // 0x30eab8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30eab8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30eabc:
    // 0x30eabc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30eabcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30eac0:
    // 0x30eac0: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x30eac0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_30eac4:
    // 0x30eac4: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30eac4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30eac8:
    // 0x30eac8: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30eac8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30eacc:
    // 0x30eacc: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x30eaccu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_30ead0:
    // 0x30ead0: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30ead0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30ead4:
    // 0x30ead4: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30ead4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30ead8:
    // 0x30ead8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30ead8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30eadc:
    // 0x30eadc: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30eadcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30eae0:
    // 0x30eae0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30eae4:
    if (ctx->pc == 0x30EAE4u) {
        ctx->pc = 0x30EAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EAE0u;
        // 0x30eae4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EAE8u;
        goto label_30eae8;
    }
    ctx->pc = 0x30EAE0u;
    {
        const bool branch_taken_0x30eae0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30eae0) {
            ctx->pc = 0x30EAE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30EAE0u;
            // 0x30eae4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30EAFCu;
            goto label_30eafc;
        }
    }
    ctx->pc = 0x30EAE8u;
label_30eae8:
    // 0x30eae8: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30eae8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30eaec:
    // 0x30eaec: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30eaecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30eaf0:
    // 0x30eaf0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30eaf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30eaf4:
    // 0x30eaf4: 0x10000006  b           . + 4 + (0x6 << 2)
label_30eaf8:
    if (ctx->pc == 0x30EAF8u) {
        ctx->pc = 0x30EAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EAF4u;
        // 0x30eaf8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EAFCu;
        goto label_30eafc;
    }
    ctx->pc = 0x30EAF4u;
    {
        const bool branch_taken_0x30eaf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30EAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EAF4u;
        // 0x30eaf8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30eaf4) {
            ctx->pc = 0x30EB10u;
            goto label_30eb10;
        }
    }
    ctx->pc = 0x30EAFCu;
label_30eafc:
    // 0x30eafc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30eafcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30eb00:
    // 0x30eb00: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30eb00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30eb04:
    // 0x30eb04: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30eb04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30eb08:
    // 0x30eb08: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30eb08u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30eb0c:
    // 0x30eb0c: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30eb0cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30eb10:
    // 0x30eb10: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x30eb10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_30eb14:
    // 0x30eb14: 0xc0c9d22  jal         func_327488
label_30eb18:
    if (ctx->pc == 0x30EB18u) {
        ctx->pc = 0x30EB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EB14u;
        // 0x30eb18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EB1Cu;
        goto label_30eb1c;
    }
    ctx->pc = 0x30EB14u;
    SET_GPR_U32(ctx, 31, 0x30EB1Cu);
    ctx->pc = 0x30EB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EB14u;
    // 0x30eb18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x30EB14u, 0x30EB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EB1Cu;
label_30eb1c:
    // 0x30eb1c: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
label_30eb20:
    if (ctx->pc == 0x30EB20u) {
        ctx->pc = 0x30EB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EB1Cu;
        // 0x30eb20: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EB24u;
        goto label_30eb24;
    }
    ctx->pc = 0x30EB1Cu;
    {
        const bool branch_taken_0x30eb1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30eb1c) {
            ctx->pc = 0x30EB20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30EB1Cu;
            // 0x30eb20: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30EB54u;
            goto label_30eb54;
        }
    }
    ctx->pc = 0x30EB24u;
label_30eb24:
    // 0x30eb24: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30eb24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_30eb28:
    // 0x30eb28: 0xc0c7c90  jal         func_31F240
label_30eb2c:
    if (ctx->pc == 0x30EB2Cu) {
        ctx->pc = 0x30EB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EB28u;
        // 0x30eb2c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EB30u;
        goto label_30eb30;
    }
    ctx->pc = 0x30EB28u;
    SET_GPR_U32(ctx, 31, 0x30EB30u);
    ctx->pc = 0x30EB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EB28u;
    // 0x30eb2c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x30EB28u, 0x30EB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EB30u;
label_30eb30:
    // 0x30eb30: 0x10000008  b           . + 4 + (0x8 << 2)
label_30eb34:
    if (ctx->pc == 0x30EB34u) {
        ctx->pc = 0x30EB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EB30u;
        // 0x30eb34: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EB38u;
        goto label_30eb38;
    }
    ctx->pc = 0x30EB30u;
    {
        const bool branch_taken_0x30eb30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30EB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EB30u;
        // 0x30eb34: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30eb30) {
            ctx->pc = 0x30EB54u;
            goto label_30eb54;
        }
    }
    ctx->pc = 0x30EB38u;
label_30eb38:
    // 0x30eb38: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30eb38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30eb3c:
    // 0x30eb3c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30eb3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30eb40:
    // 0x30eb40: 0x40f809  jalr        $v0
label_30eb44:
    if (ctx->pc == 0x30EB44u) {
        ctx->pc = 0x30EB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EB40u;
        // 0x30eb44: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EB48u;
        goto label_30eb48;
    }
    ctx->pc = 0x30EB40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30EB48u);
        ctx->pc = 0x30EB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EB40u;
        // 0x30eb44: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30EB40u, 0x30EB48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30EB48u;
label_30eb48:
    // 0x30eb48: 0xc0c4dba  jal         func_3136E8
label_30eb4c:
    if (ctx->pc == 0x30EB4Cu) {
        ctx->pc = 0x30EB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EB48u;
        // 0x30eb4c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EB50u;
        goto label_30eb50;
    }
    ctx->pc = 0x30EB48u;
    SET_GPR_U32(ctx, 31, 0x30EB50u);
    ctx->pc = 0x30EB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EB48u;
    // 0x30eb4c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x30EB48u, 0x30EB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EB50u;
label_30eb50:
    // 0x30eb50: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x30eb50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30eb54:
    // 0x30eb54: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x30eb54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_30eb58:
    // 0x30eb58: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x30eb58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_30eb5c:
    // 0x30eb5c: 0x24a59fd0  addiu       $a1, $a1, -0x6030
    ctx->pc = 0x30eb5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942672));
label_30eb60:
    // 0x30eb60: 0xc0c9d30  jal         func_3274C0
label_30eb64:
    if (ctx->pc == 0x30EB64u) {
        ctx->pc = 0x30EB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EB60u;
        // 0x30eb64: 0x26300008  addiu       $s0, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EB68u;
        goto label_30eb68;
    }
    ctx->pc = 0x30EB60u;
    SET_GPR_U32(ctx, 31, 0x30EB68u);
    ctx->pc = 0x30EB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EB60u;
    // 0x30eb64: 0x26300008  addiu       $s0, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x30EB60u, 0x30EB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EB68u;
label_30eb68:
    // 0x30eb68: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x30eb68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_30eb6c:
    // 0x30eb6c: 0xc0c9d5e  jal         func_327578
label_30eb70:
    if (ctx->pc == 0x30EB70u) {
        ctx->pc = 0x30EB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EB6Cu;
        // 0x30eb70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EB74u;
        goto label_30eb74;
    }
    ctx->pc = 0x30EB6Cu;
    SET_GPR_U32(ctx, 31, 0x30EB74u);
    ctx->pc = 0x30EB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EB6Cu;
    // 0x30eb70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x30EB6Cu, 0x30EB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EB74u;
label_30eb74:
    // 0x30eb74: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x30eb74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_30eb78:
    // 0x30eb78: 0xc0c9d42  jal         func_327508
label_30eb7c:
    if (ctx->pc == 0x30EB7Cu) {
        ctx->pc = 0x30EB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EB78u;
        // 0x30eb7c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EB80u;
        goto label_30eb80;
    }
    ctx->pc = 0x30EB78u;
    SET_GPR_U32(ctx, 31, 0x30EB80u);
    ctx->pc = 0x30EB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EB78u;
    // 0x30eb7c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x30EB78u, 0x30EB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EB80u;
label_30eb80:
    // 0x30eb80: 0x10000002  b           . + 4 + (0x2 << 2)
label_30eb84:
    if (ctx->pc == 0x30EB84u) {
        ctx->pc = 0x30EB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EB80u;
        // 0x30eb84: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EB88u;
        goto label_30eb88;
    }
    ctx->pc = 0x30EB80u;
    {
        const bool branch_taken_0x30eb80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30EB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EB80u;
        // 0x30eb84: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30eb80) {
            ctx->pc = 0x30EB8Cu;
            goto label_30eb8c;
        }
    }
    ctx->pc = 0x30EB88u;
label_30eb88:
    // 0x30eb88: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x30eb88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30eb8c:
    // 0x30eb8c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x30eb8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_30eb90:
    // 0x30eb90: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x30eb90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_30eb94:
    // 0x30eb94: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x30eb94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_30eb98:
    // 0x30eb98: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x30eb98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_30eb9c:
    // 0x30eb9c: 0x3e00008  jr          $ra
label_30eba0:
    if (ctx->pc == 0x30EBA0u) {
        ctx->pc = 0x30EBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EB9Cu;
        // 0x30eba0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EBA4u;
        goto label_30eba4;
    }
    ctx->pc = 0x30EB9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30EBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EB9Cu;
        // 0x30eba0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30EB9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30EBA4u;
label_30eba4:
    // 0x30eba4: 0x0  nop
    ctx->pc = 0x30eba4u;
    // NOP
label_30eba8:
    // 0x30eba8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x30eba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_30ebac:
    // 0x30ebac: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30ebacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30ebb0:
    // 0x30ebb0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x30ebb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_30ebb4:
    // 0x30ebb4: 0x244276f8  addiu       $v0, $v0, 0x76F8
    ctx->pc = 0x30ebb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30456));
label_30ebb8:
    // 0x30ebb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x30ebb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_30ebbc:
    // 0x30ebbc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x30ebbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_30ebc0:
    // 0x30ebc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x30ebc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_30ebc4:
    // 0x30ebc4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x30ebc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_30ebc8:
    // 0x30ebc8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x30ebc8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_30ebcc:
    // 0x30ebcc: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x30ebccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_30ebd0:
    // 0x30ebd0: 0xc0c4480  jal         func_311200
label_30ebd4:
    if (ctx->pc == 0x30EBD4u) {
        ctx->pc = 0x30EBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EBD0u;
        // 0x30ebd4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EBD8u;
        goto label_30ebd8;
    }
    ctx->pc = 0x30EBD0u;
    SET_GPR_U32(ctx, 31, 0x30EBD8u);
    ctx->pc = 0x30EBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EBD0u;
    // 0x30ebd4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311200u, 0x30EBD0u, 0x30EBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EBD8u;
label_30ebd8:
    // 0x30ebd8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30ebd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_30ebdc:
    // 0x30ebdc: 0xc0ca372  jal         func_328DC8
label_30ebe0:
    if (ctx->pc == 0x30EBE0u) {
        ctx->pc = 0x30EBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EBDCu;
        // 0x30ebe0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EBE4u;
        goto label_30ebe4;
    }
    ctx->pc = 0x30EBDCu;
    SET_GPR_U32(ctx, 31, 0x30EBE4u);
    ctx->pc = 0x30EBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EBDCu;
    // 0x30ebe0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328DC8u, 0x30EBDCu, 0x30EBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EBE4u;
label_30ebe4:
    // 0x30ebe4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x30ebe4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_30ebe8:
    // 0x30ebe8: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_30ebec:
    if (ctx->pc == 0x30EBECu) {
        ctx->pc = 0x30EBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EBE8u;
        // 0x30ebec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EBF0u;
        goto label_30ebf0;
    }
    ctx->pc = 0x30EBE8u;
    {
        const bool branch_taken_0x30ebe8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30EBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EBE8u;
        // 0x30ebec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ebe8) {
            ctx->pc = 0x30EBF8u;
            goto label_30ebf8;
        }
    }
    ctx->pc = 0x30EBF0u;
label_30ebf0:
    // 0x30ebf0: 0xc0b615a  jal         func_2D8568
label_30ebf4:
    if (ctx->pc == 0x30EBF4u) {
        ctx->pc = 0x30EBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EBF0u;
        // 0x30ebf4: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EBF8u;
        goto label_30ebf8;
    }
    ctx->pc = 0x30EBF0u;
    SET_GPR_U32(ctx, 31, 0x30EBF8u);
    ctx->pc = 0x30EBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EBF0u;
    // 0x30ebf4: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x30EBF0u, 0x30EBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EBF8u;
label_30ebf8:
    // 0x30ebf8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x30ebf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_30ebfc:
    // 0x30ebfc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x30ebfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30ec00:
    // 0x30ec00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30ec00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30ec04:
    // 0x30ec04: 0x3e00008  jr          $ra
label_30ec08:
    if (ctx->pc == 0x30EC08u) {
        ctx->pc = 0x30EC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EC04u;
        // 0x30ec08: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EC0Cu;
        goto label_30ec0c;
    }
    ctx->pc = 0x30EC04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30EC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EC04u;
        // 0x30ec08: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30EC04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30EC0Cu;
label_30ec0c:
    // 0x30ec0c: 0x0  nop
    ctx->pc = 0x30ec0cu;
    // NOP
}
