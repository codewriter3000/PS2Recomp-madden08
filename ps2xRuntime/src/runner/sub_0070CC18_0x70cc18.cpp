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

// Function: sub_0070CC18
// Address: 0x70cc18 - 0x70d350
void sub_0070CC18_0x70cc18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070CC18_0x70cc18");
#endif

    switch (ctx->pc) {
        case 0x70cc18u: goto label_70cc18;
        case 0x70cc1cu: goto label_70cc1c;
        case 0x70cc20u: goto label_70cc20;
        case 0x70cc24u: goto label_70cc24;
        case 0x70cc28u: goto label_70cc28;
        case 0x70cc2cu: goto label_70cc2c;
        case 0x70cc30u: goto label_70cc30;
        case 0x70cc34u: goto label_70cc34;
        case 0x70cc38u: goto label_70cc38;
        case 0x70cc3cu: goto label_70cc3c;
        case 0x70cc40u: goto label_70cc40;
        case 0x70cc44u: goto label_70cc44;
        case 0x70cc48u: goto label_70cc48;
        case 0x70cc4cu: goto label_70cc4c;
        case 0x70cc50u: goto label_70cc50;
        case 0x70cc54u: goto label_70cc54;
        case 0x70cc58u: goto label_70cc58;
        case 0x70cc5cu: goto label_70cc5c;
        case 0x70cc60u: goto label_70cc60;
        case 0x70cc64u: goto label_70cc64;
        case 0x70cc68u: goto label_70cc68;
        case 0x70cc6cu: goto label_70cc6c;
        case 0x70cc70u: goto label_70cc70;
        case 0x70cc74u: goto label_70cc74;
        case 0x70cc78u: goto label_70cc78;
        case 0x70cc7cu: goto label_70cc7c;
        case 0x70cc80u: goto label_70cc80;
        case 0x70cc84u: goto label_70cc84;
        case 0x70cc88u: goto label_70cc88;
        case 0x70cc8cu: goto label_70cc8c;
        case 0x70cc90u: goto label_70cc90;
        case 0x70cc94u: goto label_70cc94;
        case 0x70cc98u: goto label_70cc98;
        case 0x70cc9cu: goto label_70cc9c;
        case 0x70cca0u: goto label_70cca0;
        case 0x70cca4u: goto label_70cca4;
        case 0x70cca8u: goto label_70cca8;
        case 0x70ccacu: goto label_70ccac;
        case 0x70ccb0u: goto label_70ccb0;
        case 0x70ccb4u: goto label_70ccb4;
        case 0x70ccb8u: goto label_70ccb8;
        case 0x70ccbcu: goto label_70ccbc;
        case 0x70ccc0u: goto label_70ccc0;
        case 0x70ccc4u: goto label_70ccc4;
        case 0x70ccc8u: goto label_70ccc8;
        case 0x70ccccu: goto label_70cccc;
        case 0x70ccd0u: goto label_70ccd0;
        case 0x70ccd4u: goto label_70ccd4;
        case 0x70ccd8u: goto label_70ccd8;
        case 0x70ccdcu: goto label_70ccdc;
        case 0x70cce0u: goto label_70cce0;
        case 0x70cce4u: goto label_70cce4;
        case 0x70cce8u: goto label_70cce8;
        case 0x70ccecu: goto label_70ccec;
        case 0x70ccf0u: goto label_70ccf0;
        case 0x70ccf4u: goto label_70ccf4;
        case 0x70ccf8u: goto label_70ccf8;
        case 0x70ccfcu: goto label_70ccfc;
        case 0x70cd00u: goto label_70cd00;
        case 0x70cd04u: goto label_70cd04;
        case 0x70cd08u: goto label_70cd08;
        case 0x70cd0cu: goto label_70cd0c;
        case 0x70cd10u: goto label_70cd10;
        case 0x70cd14u: goto label_70cd14;
        case 0x70cd18u: goto label_70cd18;
        case 0x70cd1cu: goto label_70cd1c;
        case 0x70cd20u: goto label_70cd20;
        case 0x70cd24u: goto label_70cd24;
        case 0x70cd28u: goto label_70cd28;
        case 0x70cd2cu: goto label_70cd2c;
        case 0x70cd30u: goto label_70cd30;
        case 0x70cd34u: goto label_70cd34;
        case 0x70cd38u: goto label_70cd38;
        case 0x70cd3cu: goto label_70cd3c;
        case 0x70cd40u: goto label_70cd40;
        case 0x70cd44u: goto label_70cd44;
        case 0x70cd48u: goto label_70cd48;
        case 0x70cd4cu: goto label_70cd4c;
        case 0x70cd50u: goto label_70cd50;
        case 0x70cd54u: goto label_70cd54;
        case 0x70cd58u: goto label_70cd58;
        case 0x70cd5cu: goto label_70cd5c;
        case 0x70cd60u: goto label_70cd60;
        case 0x70cd64u: goto label_70cd64;
        case 0x70cd68u: goto label_70cd68;
        case 0x70cd6cu: goto label_70cd6c;
        case 0x70cd70u: goto label_70cd70;
        case 0x70cd74u: goto label_70cd74;
        case 0x70cd78u: goto label_70cd78;
        case 0x70cd7cu: goto label_70cd7c;
        case 0x70cd80u: goto label_70cd80;
        case 0x70cd84u: goto label_70cd84;
        case 0x70cd88u: goto label_70cd88;
        case 0x70cd8cu: goto label_70cd8c;
        case 0x70cd90u: goto label_70cd90;
        case 0x70cd94u: goto label_70cd94;
        case 0x70cd98u: goto label_70cd98;
        case 0x70cd9cu: goto label_70cd9c;
        case 0x70cda0u: goto label_70cda0;
        case 0x70cda4u: goto label_70cda4;
        case 0x70cda8u: goto label_70cda8;
        case 0x70cdacu: goto label_70cdac;
        case 0x70cdb0u: goto label_70cdb0;
        case 0x70cdb4u: goto label_70cdb4;
        case 0x70cdb8u: goto label_70cdb8;
        case 0x70cdbcu: goto label_70cdbc;
        case 0x70cdc0u: goto label_70cdc0;
        case 0x70cdc4u: goto label_70cdc4;
        case 0x70cdc8u: goto label_70cdc8;
        case 0x70cdccu: goto label_70cdcc;
        case 0x70cdd0u: goto label_70cdd0;
        case 0x70cdd4u: goto label_70cdd4;
        case 0x70cdd8u: goto label_70cdd8;
        case 0x70cddcu: goto label_70cddc;
        case 0x70cde0u: goto label_70cde0;
        case 0x70cde4u: goto label_70cde4;
        case 0x70cde8u: goto label_70cde8;
        case 0x70cdecu: goto label_70cdec;
        case 0x70cdf0u: goto label_70cdf0;
        case 0x70cdf4u: goto label_70cdf4;
        case 0x70cdf8u: goto label_70cdf8;
        case 0x70cdfcu: goto label_70cdfc;
        case 0x70ce00u: goto label_70ce00;
        case 0x70ce04u: goto label_70ce04;
        case 0x70ce08u: goto label_70ce08;
        case 0x70ce0cu: goto label_70ce0c;
        case 0x70ce10u: goto label_70ce10;
        case 0x70ce14u: goto label_70ce14;
        case 0x70ce18u: goto label_70ce18;
        case 0x70ce1cu: goto label_70ce1c;
        case 0x70ce20u: goto label_70ce20;
        case 0x70ce24u: goto label_70ce24;
        case 0x70ce28u: goto label_70ce28;
        case 0x70ce2cu: goto label_70ce2c;
        case 0x70ce30u: goto label_70ce30;
        case 0x70ce34u: goto label_70ce34;
        case 0x70ce38u: goto label_70ce38;
        case 0x70ce3cu: goto label_70ce3c;
        case 0x70ce40u: goto label_70ce40;
        case 0x70ce44u: goto label_70ce44;
        case 0x70ce48u: goto label_70ce48;
        case 0x70ce4cu: goto label_70ce4c;
        case 0x70ce50u: goto label_70ce50;
        case 0x70ce54u: goto label_70ce54;
        case 0x70ce58u: goto label_70ce58;
        case 0x70ce5cu: goto label_70ce5c;
        case 0x70ce60u: goto label_70ce60;
        case 0x70ce64u: goto label_70ce64;
        case 0x70ce68u: goto label_70ce68;
        case 0x70ce6cu: goto label_70ce6c;
        case 0x70ce70u: goto label_70ce70;
        case 0x70ce74u: goto label_70ce74;
        case 0x70ce78u: goto label_70ce78;
        case 0x70ce7cu: goto label_70ce7c;
        case 0x70ce80u: goto label_70ce80;
        case 0x70ce84u: goto label_70ce84;
        case 0x70ce88u: goto label_70ce88;
        case 0x70ce8cu: goto label_70ce8c;
        case 0x70ce90u: goto label_70ce90;
        case 0x70ce94u: goto label_70ce94;
        case 0x70ce98u: goto label_70ce98;
        case 0x70ce9cu: goto label_70ce9c;
        case 0x70cea0u: goto label_70cea0;
        case 0x70cea4u: goto label_70cea4;
        case 0x70cea8u: goto label_70cea8;
        case 0x70ceacu: goto label_70ceac;
        case 0x70ceb0u: goto label_70ceb0;
        case 0x70ceb4u: goto label_70ceb4;
        case 0x70ceb8u: goto label_70ceb8;
        case 0x70cebcu: goto label_70cebc;
        case 0x70cec0u: goto label_70cec0;
        case 0x70cec4u: goto label_70cec4;
        case 0x70cec8u: goto label_70cec8;
        case 0x70ceccu: goto label_70cecc;
        case 0x70ced0u: goto label_70ced0;
        case 0x70ced4u: goto label_70ced4;
        case 0x70ced8u: goto label_70ced8;
        case 0x70cedcu: goto label_70cedc;
        case 0x70cee0u: goto label_70cee0;
        case 0x70cee4u: goto label_70cee4;
        case 0x70cee8u: goto label_70cee8;
        case 0x70ceecu: goto label_70ceec;
        case 0x70cef0u: goto label_70cef0;
        case 0x70cef4u: goto label_70cef4;
        case 0x70cef8u: goto label_70cef8;
        case 0x70cefcu: goto label_70cefc;
        case 0x70cf00u: goto label_70cf00;
        case 0x70cf04u: goto label_70cf04;
        case 0x70cf08u: goto label_70cf08;
        case 0x70cf0cu: goto label_70cf0c;
        case 0x70cf10u: goto label_70cf10;
        case 0x70cf14u: goto label_70cf14;
        case 0x70cf18u: goto label_70cf18;
        case 0x70cf1cu: goto label_70cf1c;
        case 0x70cf20u: goto label_70cf20;
        case 0x70cf24u: goto label_70cf24;
        case 0x70cf28u: goto label_70cf28;
        case 0x70cf2cu: goto label_70cf2c;
        case 0x70cf30u: goto label_70cf30;
        case 0x70cf34u: goto label_70cf34;
        case 0x70cf38u: goto label_70cf38;
        case 0x70cf3cu: goto label_70cf3c;
        case 0x70cf40u: goto label_70cf40;
        case 0x70cf44u: goto label_70cf44;
        case 0x70cf48u: goto label_70cf48;
        case 0x70cf4cu: goto label_70cf4c;
        case 0x70cf50u: goto label_70cf50;
        case 0x70cf54u: goto label_70cf54;
        case 0x70cf58u: goto label_70cf58;
        case 0x70cf5cu: goto label_70cf5c;
        case 0x70cf60u: goto label_70cf60;
        case 0x70cf64u: goto label_70cf64;
        case 0x70cf68u: goto label_70cf68;
        case 0x70cf6cu: goto label_70cf6c;
        case 0x70cf70u: goto label_70cf70;
        case 0x70cf74u: goto label_70cf74;
        case 0x70cf78u: goto label_70cf78;
        case 0x70cf7cu: goto label_70cf7c;
        case 0x70cf80u: goto label_70cf80;
        case 0x70cf84u: goto label_70cf84;
        case 0x70cf88u: goto label_70cf88;
        case 0x70cf8cu: goto label_70cf8c;
        case 0x70cf90u: goto label_70cf90;
        case 0x70cf94u: goto label_70cf94;
        case 0x70cf98u: goto label_70cf98;
        case 0x70cf9cu: goto label_70cf9c;
        case 0x70cfa0u: goto label_70cfa0;
        case 0x70cfa4u: goto label_70cfa4;
        case 0x70cfa8u: goto label_70cfa8;
        case 0x70cfacu: goto label_70cfac;
        case 0x70cfb0u: goto label_70cfb0;
        case 0x70cfb4u: goto label_70cfb4;
        case 0x70cfb8u: goto label_70cfb8;
        case 0x70cfbcu: goto label_70cfbc;
        case 0x70cfc0u: goto label_70cfc0;
        case 0x70cfc4u: goto label_70cfc4;
        case 0x70cfc8u: goto label_70cfc8;
        case 0x70cfccu: goto label_70cfcc;
        case 0x70cfd0u: goto label_70cfd0;
        case 0x70cfd4u: goto label_70cfd4;
        case 0x70cfd8u: goto label_70cfd8;
        case 0x70cfdcu: goto label_70cfdc;
        case 0x70cfe0u: goto label_70cfe0;
        case 0x70cfe4u: goto label_70cfe4;
        case 0x70cfe8u: goto label_70cfe8;
        case 0x70cfecu: goto label_70cfec;
        case 0x70cff0u: goto label_70cff0;
        case 0x70cff4u: goto label_70cff4;
        case 0x70cff8u: goto label_70cff8;
        case 0x70cffcu: goto label_70cffc;
        case 0x70d000u: goto label_70d000;
        case 0x70d004u: goto label_70d004;
        case 0x70d008u: goto label_70d008;
        case 0x70d00cu: goto label_70d00c;
        case 0x70d010u: goto label_70d010;
        case 0x70d014u: goto label_70d014;
        case 0x70d018u: goto label_70d018;
        case 0x70d01cu: goto label_70d01c;
        case 0x70d020u: goto label_70d020;
        case 0x70d024u: goto label_70d024;
        case 0x70d028u: goto label_70d028;
        case 0x70d02cu: goto label_70d02c;
        case 0x70d030u: goto label_70d030;
        case 0x70d034u: goto label_70d034;
        case 0x70d038u: goto label_70d038;
        case 0x70d03cu: goto label_70d03c;
        case 0x70d040u: goto label_70d040;
        case 0x70d044u: goto label_70d044;
        case 0x70d048u: goto label_70d048;
        case 0x70d04cu: goto label_70d04c;
        case 0x70d050u: goto label_70d050;
        case 0x70d054u: goto label_70d054;
        case 0x70d058u: goto label_70d058;
        case 0x70d05cu: goto label_70d05c;
        case 0x70d060u: goto label_70d060;
        case 0x70d064u: goto label_70d064;
        case 0x70d068u: goto label_70d068;
        case 0x70d06cu: goto label_70d06c;
        case 0x70d070u: goto label_70d070;
        case 0x70d074u: goto label_70d074;
        case 0x70d078u: goto label_70d078;
        case 0x70d07cu: goto label_70d07c;
        case 0x70d080u: goto label_70d080;
        case 0x70d084u: goto label_70d084;
        case 0x70d088u: goto label_70d088;
        case 0x70d08cu: goto label_70d08c;
        case 0x70d090u: goto label_70d090;
        case 0x70d094u: goto label_70d094;
        case 0x70d098u: goto label_70d098;
        case 0x70d09cu: goto label_70d09c;
        case 0x70d0a0u: goto label_70d0a0;
        case 0x70d0a4u: goto label_70d0a4;
        case 0x70d0a8u: goto label_70d0a8;
        case 0x70d0acu: goto label_70d0ac;
        case 0x70d0b0u: goto label_70d0b0;
        case 0x70d0b4u: goto label_70d0b4;
        case 0x70d0b8u: goto label_70d0b8;
        case 0x70d0bcu: goto label_70d0bc;
        case 0x70d0c0u: goto label_70d0c0;
        case 0x70d0c4u: goto label_70d0c4;
        case 0x70d0c8u: goto label_70d0c8;
        case 0x70d0ccu: goto label_70d0cc;
        case 0x70d0d0u: goto label_70d0d0;
        case 0x70d0d4u: goto label_70d0d4;
        case 0x70d0d8u: goto label_70d0d8;
        case 0x70d0dcu: goto label_70d0dc;
        case 0x70d0e0u: goto label_70d0e0;
        case 0x70d0e4u: goto label_70d0e4;
        case 0x70d0e8u: goto label_70d0e8;
        case 0x70d0ecu: goto label_70d0ec;
        case 0x70d0f0u: goto label_70d0f0;
        case 0x70d0f4u: goto label_70d0f4;
        case 0x70d0f8u: goto label_70d0f8;
        case 0x70d0fcu: goto label_70d0fc;
        case 0x70d100u: goto label_70d100;
        case 0x70d104u: goto label_70d104;
        case 0x70d108u: goto label_70d108;
        case 0x70d10cu: goto label_70d10c;
        case 0x70d110u: goto label_70d110;
        case 0x70d114u: goto label_70d114;
        case 0x70d118u: goto label_70d118;
        case 0x70d11cu: goto label_70d11c;
        case 0x70d120u: goto label_70d120;
        case 0x70d124u: goto label_70d124;
        case 0x70d128u: goto label_70d128;
        case 0x70d12cu: goto label_70d12c;
        case 0x70d130u: goto label_70d130;
        case 0x70d134u: goto label_70d134;
        case 0x70d138u: goto label_70d138;
        case 0x70d13cu: goto label_70d13c;
        case 0x70d140u: goto label_70d140;
        case 0x70d144u: goto label_70d144;
        case 0x70d148u: goto label_70d148;
        case 0x70d14cu: goto label_70d14c;
        case 0x70d150u: goto label_70d150;
        case 0x70d154u: goto label_70d154;
        case 0x70d158u: goto label_70d158;
        case 0x70d15cu: goto label_70d15c;
        case 0x70d160u: goto label_70d160;
        case 0x70d164u: goto label_70d164;
        case 0x70d168u: goto label_70d168;
        case 0x70d16cu: goto label_70d16c;
        case 0x70d170u: goto label_70d170;
        case 0x70d174u: goto label_70d174;
        case 0x70d178u: goto label_70d178;
        case 0x70d17cu: goto label_70d17c;
        case 0x70d180u: goto label_70d180;
        case 0x70d184u: goto label_70d184;
        case 0x70d188u: goto label_70d188;
        case 0x70d18cu: goto label_70d18c;
        case 0x70d190u: goto label_70d190;
        case 0x70d194u: goto label_70d194;
        case 0x70d198u: goto label_70d198;
        case 0x70d19cu: goto label_70d19c;
        case 0x70d1a0u: goto label_70d1a0;
        case 0x70d1a4u: goto label_70d1a4;
        case 0x70d1a8u: goto label_70d1a8;
        case 0x70d1acu: goto label_70d1ac;
        case 0x70d1b0u: goto label_70d1b0;
        case 0x70d1b4u: goto label_70d1b4;
        case 0x70d1b8u: goto label_70d1b8;
        case 0x70d1bcu: goto label_70d1bc;
        case 0x70d1c0u: goto label_70d1c0;
        case 0x70d1c4u: goto label_70d1c4;
        case 0x70d1c8u: goto label_70d1c8;
        case 0x70d1ccu: goto label_70d1cc;
        case 0x70d1d0u: goto label_70d1d0;
        case 0x70d1d4u: goto label_70d1d4;
        case 0x70d1d8u: goto label_70d1d8;
        case 0x70d1dcu: goto label_70d1dc;
        case 0x70d1e0u: goto label_70d1e0;
        case 0x70d1e4u: goto label_70d1e4;
        case 0x70d1e8u: goto label_70d1e8;
        case 0x70d1ecu: goto label_70d1ec;
        case 0x70d1f0u: goto label_70d1f0;
        case 0x70d1f4u: goto label_70d1f4;
        case 0x70d1f8u: goto label_70d1f8;
        case 0x70d1fcu: goto label_70d1fc;
        case 0x70d200u: goto label_70d200;
        case 0x70d204u: goto label_70d204;
        case 0x70d208u: goto label_70d208;
        case 0x70d20cu: goto label_70d20c;
        case 0x70d210u: goto label_70d210;
        case 0x70d214u: goto label_70d214;
        case 0x70d218u: goto label_70d218;
        case 0x70d21cu: goto label_70d21c;
        case 0x70d220u: goto label_70d220;
        case 0x70d224u: goto label_70d224;
        case 0x70d228u: goto label_70d228;
        case 0x70d22cu: goto label_70d22c;
        case 0x70d230u: goto label_70d230;
        case 0x70d234u: goto label_70d234;
        case 0x70d238u: goto label_70d238;
        case 0x70d23cu: goto label_70d23c;
        case 0x70d240u: goto label_70d240;
        case 0x70d244u: goto label_70d244;
        case 0x70d248u: goto label_70d248;
        case 0x70d24cu: goto label_70d24c;
        case 0x70d250u: goto label_70d250;
        case 0x70d254u: goto label_70d254;
        case 0x70d258u: goto label_70d258;
        case 0x70d25cu: goto label_70d25c;
        case 0x70d260u: goto label_70d260;
        case 0x70d264u: goto label_70d264;
        case 0x70d268u: goto label_70d268;
        case 0x70d26cu: goto label_70d26c;
        case 0x70d270u: goto label_70d270;
        case 0x70d274u: goto label_70d274;
        case 0x70d278u: goto label_70d278;
        case 0x70d27cu: goto label_70d27c;
        case 0x70d280u: goto label_70d280;
        case 0x70d284u: goto label_70d284;
        case 0x70d288u: goto label_70d288;
        case 0x70d28cu: goto label_70d28c;
        case 0x70d290u: goto label_70d290;
        case 0x70d294u: goto label_70d294;
        case 0x70d298u: goto label_70d298;
        case 0x70d29cu: goto label_70d29c;
        case 0x70d2a0u: goto label_70d2a0;
        case 0x70d2a4u: goto label_70d2a4;
        case 0x70d2a8u: goto label_70d2a8;
        case 0x70d2acu: goto label_70d2ac;
        case 0x70d2b0u: goto label_70d2b0;
        case 0x70d2b4u: goto label_70d2b4;
        case 0x70d2b8u: goto label_70d2b8;
        case 0x70d2bcu: goto label_70d2bc;
        case 0x70d2c0u: goto label_70d2c0;
        case 0x70d2c4u: goto label_70d2c4;
        case 0x70d2c8u: goto label_70d2c8;
        case 0x70d2ccu: goto label_70d2cc;
        case 0x70d2d0u: goto label_70d2d0;
        case 0x70d2d4u: goto label_70d2d4;
        case 0x70d2d8u: goto label_70d2d8;
        case 0x70d2dcu: goto label_70d2dc;
        case 0x70d2e0u: goto label_70d2e0;
        case 0x70d2e4u: goto label_70d2e4;
        case 0x70d2e8u: goto label_70d2e8;
        case 0x70d2ecu: goto label_70d2ec;
        case 0x70d2f0u: goto label_70d2f0;
        case 0x70d2f4u: goto label_70d2f4;
        case 0x70d2f8u: goto label_70d2f8;
        case 0x70d2fcu: goto label_70d2fc;
        case 0x70d300u: goto label_70d300;
        case 0x70d304u: goto label_70d304;
        case 0x70d308u: goto label_70d308;
        case 0x70d30cu: goto label_70d30c;
        case 0x70d310u: goto label_70d310;
        case 0x70d314u: goto label_70d314;
        case 0x70d318u: goto label_70d318;
        case 0x70d31cu: goto label_70d31c;
        case 0x70d320u: goto label_70d320;
        case 0x70d324u: goto label_70d324;
        case 0x70d328u: goto label_70d328;
        case 0x70d32cu: goto label_70d32c;
        case 0x70d330u: goto label_70d330;
        case 0x70d334u: goto label_70d334;
        case 0x70d338u: goto label_70d338;
        case 0x70d33cu: goto label_70d33c;
        case 0x70d340u: goto label_70d340;
        case 0x70d344u: goto label_70d344;
        case 0x70d348u: goto label_70d348;
        case 0x70d34cu: goto label_70d34c;
        default: break;
    }

    ctx->pc = 0x70cc18u;

label_70cc18:
    // 0x70cc18: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x70cc18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_70cc1c:
    // 0x70cc1c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x70cc1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_70cc20:
    // 0x70cc20: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x70cc20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_70cc24:
    // 0x70cc24: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x70cc24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_70cc28:
    // 0x70cc28: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x70cc28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_70cc2c:
    // 0x70cc2c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x70cc2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_70cc30:
    // 0x70cc30: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x70cc30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_70cc34:
    // 0x70cc34: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x70cc34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_70cc38:
    // 0x70cc38: 0x96220020  lhu         $v0, 0x20($s1)
    ctx->pc = 0x70cc38u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 32)));
label_70cc3c:
    // 0x70cc3c: 0x2444fff6  addiu       $a0, $v0, -0xA
    ctx->pc = 0x70cc3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967286));
label_70cc40:
    // 0x70cc40: 0x2c830093  sltiu       $v1, $a0, 0x93
    ctx->pc = 0x70cc40u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)147) ? 1 : 0);
label_70cc44:
    // 0x70cc44: 0x106001b9  beqz        $v1, . + 4 + (0x1B9 << 2)
label_70cc48:
    if (ctx->pc == 0x70CC48u) {
        ctx->pc = 0x70CC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CC44u;
        // 0x70cc48: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70CC4Cu;
        goto label_70cc4c;
    }
    ctx->pc = 0x70CC44u;
    {
        const bool branch_taken_0x70cc44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x70CC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CC44u;
        // 0x70cc48: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70cc44) {
            ctx->pc = 0x70D32Cu;
            goto label_70d32c;
        }
    }
    ctx->pc = 0x70CC4Cu;
label_70cc4c:
    // 0x70cc4c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x70cc4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_70cc50:
    // 0x70cc50: 0x24425130  addiu       $v0, $v0, 0x5130
    ctx->pc = 0x70cc50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20784));
label_70cc54:
    // 0x70cc54: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x70cc54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_70cc58:
    // 0x70cc58: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x70cc58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_70cc5c:
    // 0x70cc5c: 0x800008  jr          $a0
label_70cc60:
    if (ctx->pc == 0x70CC60u) {
        ctx->pc = 0x70CC64u;
        goto label_70cc64;
    }
    ctx->pc = 0x70CC5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x70CC64u: goto label_70cc64;
            case 0x70CC94u: goto label_70cc94;
            case 0x70CD1Cu: goto label_70cd1c;
            case 0x70CD2Cu: goto label_70cd2c;
            case 0x70CD74u: goto label_70cd74;
            case 0x70CF34u: goto label_70cf34;
            case 0x70CF90u: goto label_70cf90;
            case 0x70CFB8u: goto label_70cfb8;
            case 0x70CFD0u: goto label_70cfd0;
            case 0x70CFF8u: goto label_70cff8;
            case 0x70D020u: goto label_70d020;
            case 0x70D098u: goto label_70d098;
            case 0x70D308u: goto label_70d308;
            case 0x70D32Cu: goto label_70d32c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70CC5Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x70CC64u;
label_70cc64:
    // 0x70cc64: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x70cc64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_70cc68:
    // 0x70cc68: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x70cc68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_70cc6c:
    // 0x70cc6c: 0x146201b0  bne         $v1, $v0, . + 4 + (0x1B0 << 2)
label_70cc70:
    if (ctx->pc == 0x70CC70u) {
        ctx->pc = 0x70CC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CC6Cu;
        // 0x70cc70: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70CC74u;
        goto label_70cc74;
    }
    ctx->pc = 0x70CC6Cu;
    {
        const bool branch_taken_0x70cc6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x70CC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CC6Cu;
        // 0x70cc70: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70cc6c) {
            ctx->pc = 0x70D330u;
            goto label_70d330;
        }
    }
    ctx->pc = 0x70CC74u;
label_70cc74:
    // 0x70cc74: 0x8f84cb3c  lw          $a0, -0x34C4($gp)
    ctx->pc = 0x70cc74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953788)));
label_70cc78:
    // 0x70cc78: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x70cc78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_70cc7c:
    // 0x70cc7c: 0xc1c46a0  jal         func_711A80
label_70cc80:
    if (ctx->pc == 0x70CC80u) {
        ctx->pc = 0x70CC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CC7Cu;
        // 0x70cc80: 0x2484002d  addiu       $a0, $a0, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 45));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70CC84u;
        goto label_70cc84;
    }
    ctx->pc = 0x70CC7Cu;
    SET_GPR_U32(ctx, 31, 0x70CC84u);
    ctx->pc = 0x70CC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70CC7Cu;
    // 0x70cc80: 0x2484002d  addiu       $a0, $a0, 0x2D (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 45));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x70CC7Cu, 0x70CC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70CC84u;
label_70cc84:
    // 0x70cc84: 0x8f83cb3c  lw          $v1, -0x34C4($gp)
    ctx->pc = 0x70cc84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953788)));
label_70cc88:
    // 0x70cc88: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x70cc88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
label_70cc8c:
    // 0x70cc8c: 0x100001a7  b           . + 4 + (0x1A7 << 2)
label_70cc90:
    if (ctx->pc == 0x70CC90u) {
        ctx->pc = 0x70CC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CC8Cu;
        // 0x70cc90: 0xaf83cb3c  sw          $v1, -0x34C4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953788), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70CC94u;
        goto label_70cc94;
    }
    ctx->pc = 0x70CC8Cu;
    {
        const bool branch_taken_0x70cc8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70CC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CC8Cu;
        // 0x70cc90: 0xaf83cb3c  sw          $v1, -0x34C4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953788), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70cc8c) {
            ctx->pc = 0x70D32Cu;
            goto label_70d32c;
        }
    }
    ctx->pc = 0x70CC94u;
label_70cc94:
    // 0x70cc94: 0xc1c53bc  jal         func_714EF0
label_70cc98:
    if (ctx->pc == 0x70CC98u) {
        ctx->pc = 0x70CC9Cu;
        goto label_70cc9c;
    }
    ctx->pc = 0x70CC94u;
    SET_GPR_U32(ctx, 31, 0x70CC9Cu);
    ctx->pc = 0x714EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x714EF0u, 0x70CC94u, 0x70CC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70CC9Cu;
label_70cc9c:
    // 0x70cc9c: 0x144001a4  bnez        $v0, . + 4 + (0x1A4 << 2)
label_70cca0:
    if (ctx->pc == 0x70CCA0u) {
        ctx->pc = 0x70CCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CC9Cu;
        // 0x70cca0: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70CCA4u;
        goto label_70cca4;
    }
    ctx->pc = 0x70CC9Cu;
    {
        const bool branch_taken_0x70cc9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x70CCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CC9Cu;
        // 0x70cca0: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70cc9c) {
            ctx->pc = 0x70D330u;
            goto label_70d330;
        }
    }
    ctx->pc = 0x70CCA4u;
label_70cca4:
    // 0x70cca4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x70cca4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_70cca8:
    // 0x70cca8: 0xc1d07e8  jal         func_741FA0
label_70ccac:
    if (ctx->pc == 0x70CCACu) {
        ctx->pc = 0x70CCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CCA8u;
        // 0x70ccac: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70CCB0u;
        goto label_70ccb0;
    }
    ctx->pc = 0x70CCA8u;
    SET_GPR_U32(ctx, 31, 0x70CCB0u);
    ctx->pc = 0x70CCACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70CCA8u;
    // 0x70ccac: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x70CCA8u, 0x70CCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70CCB0u;
label_70ccb0:
    // 0x70ccb0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x70ccb0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_70ccb4:
    // 0x70ccb4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x70ccb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_70ccb8:
    // 0x70ccb8: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
label_70ccbc:
    if (ctx->pc == 0x70CCBCu) {
        ctx->pc = 0x70CCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CCB8u;
        // 0x70ccbc: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x70CCC0u;
        goto label_70ccc0;
    }
    ctx->pc = 0x70CCB8u;
    {
        const bool branch_taken_0x70ccb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x70CCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CCB8u;
        // 0x70ccbc: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x70ccb8) {
            ctx->pc = 0x70CCF4u;
            goto label_70ccf4;
        }
    }
    ctx->pc = 0x70CCC0u;
label_70ccc0:
    // 0x70ccc0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_70ccc4:
    if (ctx->pc == 0x70CCC4u) {
        ctx->pc = 0x70CCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CCC0u;
        // 0x70ccc4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70CCC8u;
        goto label_70ccc8;
    }
    ctx->pc = 0x70CCC0u;
    {
        const bool branch_taken_0x70ccc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70CCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CCC0u;
        // 0x70ccc4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70ccc0) {
            ctx->pc = 0x70CCD8u;
            goto label_70ccd8;
        }
    }
    ctx->pc = 0x70CCC8u;
label_70ccc8:
    // 0x70ccc8: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
label_70cccc:
    if (ctx->pc == 0x70CCCCu) {
        ctx->pc = 0x70CCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CCC8u;
        // 0x70cccc: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70CCD0u;
        goto label_70ccd0;
    }
    ctx->pc = 0x70CCC8u;
    {
        const bool branch_taken_0x70ccc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x70CCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CCC8u;
        // 0x70cccc: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70ccc8) {
            ctx->pc = 0x70CCECu;
            goto label_70ccec;
        }
    }
    ctx->pc = 0x70CCD0u;
label_70ccd0:
    // 0x70ccd0: 0x1000000e  b           . + 4 + (0xE << 2)
label_70ccd4:
    if (ctx->pc == 0x70CCD4u) {
        ctx->pc = 0x70CCD8u;
        goto label_70ccd8;
    }
    ctx->pc = 0x70CCD0u;
    {
        const bool branch_taken_0x70ccd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x70ccd0) {
            ctx->pc = 0x70CD0Cu;
            goto label_70cd0c;
        }
    }
    ctx->pc = 0x70CCD8u;
label_70ccd8:
    // 0x70ccd8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x70ccd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_70ccdc:
    // 0x70ccdc: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
label_70cce0:
    if (ctx->pc == 0x70CCE0u) {
        ctx->pc = 0x70CCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CCDCu;
        // 0x70cce0: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70CCE4u;
        goto label_70cce4;
    }
    ctx->pc = 0x70CCDCu;
    {
        const bool branch_taken_0x70ccdc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x70CCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CCDCu;
        // 0x70cce0: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70ccdc) {
            ctx->pc = 0x70CCFCu;
            goto label_70ccfc;
        }
    }
    ctx->pc = 0x70CCE4u;
label_70cce4:
    // 0x70cce4: 0x10000009  b           . + 4 + (0x9 << 2)
label_70cce8:
    if (ctx->pc == 0x70CCE8u) {
        ctx->pc = 0x70CCECu;
        goto label_70ccec;
    }
    ctx->pc = 0x70CCE4u;
    {
        const bool branch_taken_0x70cce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x70cce4) {
            ctx->pc = 0x70CD0Cu;
            goto label_70cd0c;
        }
    }
    ctx->pc = 0x70CCECu;
label_70ccec:
    // 0x70ccec: 0x10000004  b           . + 4 + (0x4 << 2)
label_70ccf0:
    if (ctx->pc == 0x70CCF0u) {
        ctx->pc = 0x70CCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CCECu;
        // 0x70ccf0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70CCF4u;
        goto label_70ccf4;
    }
    ctx->pc = 0x70CCECu;
    {
        const bool branch_taken_0x70ccec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70CCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CCECu;
        // 0x70ccf0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70ccec) {
            ctx->pc = 0x70CD00u;
            goto label_70cd00;
        }
    }
    ctx->pc = 0x70CCF4u;
label_70ccf4:
    // 0x70ccf4: 0x10000002  b           . + 4 + (0x2 << 2)
label_70ccf8:
    if (ctx->pc == 0x70CCF8u) {
        ctx->pc = 0x70CCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CCF4u;
        // 0x70ccf8: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70CCFCu;
        goto label_70ccfc;
    }
    ctx->pc = 0x70CCF4u;
    {
        const bool branch_taken_0x70ccf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70CCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CCF4u;
        // 0x70ccf8: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70ccf4) {
            ctx->pc = 0x70CD00u;
            goto label_70cd00;
        }
    }
    ctx->pc = 0x70CCFCu;
label_70ccfc:
    // 0x70ccfc: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x70ccfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_70cd00:
    // 0x70cd00: 0xc1c46a0  jal         func_711A80
label_70cd04:
    if (ctx->pc == 0x70CD04u) {
        ctx->pc = 0x70CD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CD00u;
        // 0x70cd04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70CD08u;
        goto label_70cd08;
    }
    ctx->pc = 0x70CD00u;
    SET_GPR_U32(ctx, 31, 0x70CD08u);
    ctx->pc = 0x70CD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70CD00u;
    // 0x70cd04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x70CD00u, 0x70CD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70CD08u;
label_70cd08:
    // 0x70cd08: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x70cd08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_70cd0c:
    // 0x70cd0c: 0xc1c46a0  jal         func_711A80
label_70cd10:
    if (ctx->pc == 0x70CD10u) {
        ctx->pc = 0x70CD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CD0Cu;
        // 0x70cd10: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70CD14u;
        goto label_70cd14;
    }
    ctx->pc = 0x70CD0Cu;
    SET_GPR_U32(ctx, 31, 0x70CD14u);
    ctx->pc = 0x70CD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70CD0Cu;
    // 0x70cd10: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x70CD0Cu, 0x70CD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70CD14u;
label_70cd14:
    // 0x70cd14: 0x10000186  b           . + 4 + (0x186 << 2)
label_70cd18:
    if (ctx->pc == 0x70CD18u) {
        ctx->pc = 0x70CD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CD14u;
        // 0x70cd18: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70CD1Cu;
        goto label_70cd1c;
    }
    ctx->pc = 0x70CD14u;
    {
        const bool branch_taken_0x70cd14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70CD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CD14u;
        // 0x70cd18: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70cd14) {
            ctx->pc = 0x70D330u;
            goto label_70d330;
        }
    }
    ctx->pc = 0x70CD1Cu;
label_70cd1c:
    // 0x70cd1c: 0xc1c3700  jal         func_70DC00
label_70cd20:
    if (ctx->pc == 0x70CD20u) {
        ctx->pc = 0x70CD24u;
        goto label_70cd24;
    }
    ctx->pc = 0x70CD1Cu;
    SET_GPR_U32(ctx, 31, 0x70CD24u);
    ctx->pc = 0x70DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70DC00u, 0x70CD1Cu, 0x70CD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70CD24u;
label_70cd24:
    // 0x70cd24: 0x10000182  b           . + 4 + (0x182 << 2)
label_70cd28:
    if (ctx->pc == 0x70CD28u) {
        ctx->pc = 0x70CD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CD24u;
        // 0x70cd28: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70CD2Cu;
        goto label_70cd2c;
    }
    ctx->pc = 0x70CD24u;
    {
        const bool branch_taken_0x70cd24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70CD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CD24u;
        // 0x70cd28: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70cd24) {
            ctx->pc = 0x70D330u;
            goto label_70d330;
        }
    }
    ctx->pc = 0x70CD2Cu;
label_70cd2c:
    // 0x70cd2c: 0xc1d07c8  jal         func_741F20
label_70cd30:
    if (ctx->pc == 0x70CD30u) {
        ctx->pc = 0x70CD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CD2Cu;
        // 0x70cd30: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70CD34u;
        goto label_70cd34;
    }
    ctx->pc = 0x70CD2Cu;
    SET_GPR_U32(ctx, 31, 0x70CD34u);
    ctx->pc = 0x70CD30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70CD2Cu;
    // 0x70cd30: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x70CD2Cu, 0x70CD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70CD34u;
label_70cd34:
    // 0x70cd34: 0x3c013f66  lui         $at, 0x3F66
    ctx->pc = 0x70cd34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16230 << 16));
label_70cd38:
    // 0x70cd38: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x70cd38u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
label_70cd3c:
    // 0x70cd3c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x70cd3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_70cd40:
    // 0x70cd40: 0x0  nop
    ctx->pc = 0x70cd40u;
    // NOP
label_70cd44:
    // 0x70cd44: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x70cd44u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_70cd48:
    // 0x70cd48: 0x0  nop
    ctx->pc = 0x70cd48u;
    // NOP
label_70cd4c:
    // 0x70cd4c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_70cd50:
    if (ctx->pc == 0x70CD50u) {
        ctx->pc = 0x70CD54u;
        goto label_70cd54;
    }
    ctx->pc = 0x70CD4Cu;
    {
        const bool branch_taken_0x70cd4c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x70cd4c) {
            ctx->pc = 0x70CD5Cu;
            goto label_70cd5c;
        }
    }
    ctx->pc = 0x70CD54u;
label_70cd54:
    // 0x70cd54: 0xc1c372e  jal         func_70DCB8
label_70cd58:
    if (ctx->pc == 0x70CD58u) {
        ctx->pc = 0x70CD5Cu;
        goto label_70cd5c;
    }
    ctx->pc = 0x70CD54u;
    SET_GPR_U32(ctx, 31, 0x70CD5Cu);
    ctx->pc = 0x70DCB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70DCB8u, 0x70CD54u, 0x70CD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70CD5Cu;
label_70cd5c:
    // 0x70cd5c: 0xc1c352c  jal         func_70D4B0
label_70cd60:
    if (ctx->pc == 0x70CD60u) {
        ctx->pc = 0x70CD64u;
        goto label_70cd64;
    }
    ctx->pc = 0x70CD5Cu;
    SET_GPR_U32(ctx, 31, 0x70CD64u);
    ctx->pc = 0x70D4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70D4B0u, 0x70CD5Cu, 0x70CD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70CD64u;
label_70cd64:
    // 0x70cd64: 0xc1c3594  jal         func_70D650
label_70cd68:
    if (ctx->pc == 0x70CD68u) {
        ctx->pc = 0x70CD6Cu;
        goto label_70cd6c;
    }
    ctx->pc = 0x70CD64u;
    SET_GPR_U32(ctx, 31, 0x70CD6Cu);
    ctx->pc = 0x70D650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70D650u, 0x70CD64u, 0x70CD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70CD6Cu;
label_70cd6c:
    // 0x70cd6c: 0x10000170  b           . + 4 + (0x170 << 2)
label_70cd70:
    if (ctx->pc == 0x70CD70u) {
        ctx->pc = 0x70CD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CD6Cu;
        // 0x70cd70: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70CD74u;
        goto label_70cd74;
    }
    ctx->pc = 0x70CD6Cu;
    {
        const bool branch_taken_0x70cd6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70CD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CD6Cu;
        // 0x70cd70: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70cd6c) {
            ctx->pc = 0x70D330u;
            goto label_70d330;
        }
    }
    ctx->pc = 0x70CD74u;
label_70cd74:
    // 0x70cd74: 0xc15709a  jal         func_55C268
label_70cd78:
    if (ctx->pc == 0x70CD78u) {
        ctx->pc = 0x70CD7Cu;
        goto label_70cd7c;
    }
    ctx->pc = 0x70CD74u;
    SET_GPR_U32(ctx, 31, 0x70CD7Cu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x70CD74u, 0x70CD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70CD7Cu;
label_70cd7c:
    // 0x70cd7c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x70cd7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_70cd80:
    // 0x70cd80: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x70cd80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_70cd84:
    // 0x70cd84: 0x1642016a  bne         $s2, $v0, . + 4 + (0x16A << 2)
label_70cd88:
    if (ctx->pc == 0x70CD88u) {
        ctx->pc = 0x70CD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CD84u;
        // 0x70cd88: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70CD8Cu;
        goto label_70cd8c;
    }
    ctx->pc = 0x70CD84u;
    {
        const bool branch_taken_0x70cd84 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x70CD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CD84u;
        // 0x70cd88: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70cd84) {
            ctx->pc = 0x70D330u;
            goto label_70d330;
        }
    }
    ctx->pc = 0x70CD8Cu;
label_70cd8c:
    // 0x70cd8c: 0xc1472da  jal         func_51CB68
label_70cd90:
    if (ctx->pc == 0x70CD90u) {
        ctx->pc = 0x70CD94u;
        goto label_70cd94;
    }
    ctx->pc = 0x70CD8Cu;
    SET_GPR_U32(ctx, 31, 0x70CD94u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x70CD8Cu, 0x70CD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70CD94u;
label_70cd94:
    // 0x70cd94: 0x8e330010  lw          $s3, 0x10($s1)
    ctx->pc = 0x70cd94u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_70cd98:
    // 0x70cd98: 0x8e300014  lw          $s0, 0x14($s1)
    ctx->pc = 0x70cd98u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_70cd9c:
    // 0x70cd9c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x70cd9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_70cda0:
    // 0x70cda0: 0xc1474be  jal         func_51D2F8
label_70cda4:
    if (ctx->pc == 0x70CDA4u) {
        ctx->pc = 0x70CDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CDA0u;
        // 0x70cda4: 0x267401b0  addiu       $s4, $s3, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70CDA8u;
        goto label_70cda8;
    }
    ctx->pc = 0x70CDA0u;
    SET_GPR_U32(ctx, 31, 0x70CDA8u);
    ctx->pc = 0x70CDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70CDA0u;
    // 0x70cda4: 0x267401b0  addiu       $s4, $s3, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x70CDA0u, 0x70CDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70CDA8u;
label_70cda8:
    // 0x70cda8: 0xc1474be  jal         func_51D2F8
label_70cdac:
    if (ctx->pc == 0x70CDACu) {
        ctx->pc = 0x70CDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CDA8u;
        // 0x70cdac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70CDB0u;
        goto label_70cdb0;
    }
    ctx->pc = 0x70CDA8u;
    SET_GPR_U32(ctx, 31, 0x70CDB0u);
    ctx->pc = 0x70CDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70CDA8u;
    // 0x70cdac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x70CDA8u, 0x70CDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70CDB0u;
label_70cdb0:
    // 0x70cdb0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x70cdb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_70cdb4:
    // 0x70cdb4: 0xc4249ff4  lwc1        $f4, -0x600C($at)
    ctx->pc = 0x70cdb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 1), 4294942708)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
label_70cdb8:
    // 0x70cdb8: 0x2406007f  addiu       $a2, $zero, 0x7F
    ctx->pc = 0x70cdb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
label_70cdbc:
    // 0x70cdbc: 0x3c01468b  lui         $at, 0x468B
    ctx->pc = 0x70cdbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18059 << 16));
label_70cdc0:
    // 0x70cdc0: 0x34215352  ori         $at, $at, 0x5352
    ctx->pc = 0x70cdc0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21330);
label_70cdc4:
    // 0x70cdc4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x70cdc4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_70cdc8:
    // 0x70cdc8: 0x24070090  addiu       $a3, $zero, 0x90
    ctx->pc = 0x70cdc8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
label_70cdcc:
    // 0x70cdcc: 0xc6630254  lwc1        $f3, 0x254($s3)
    ctx->pc = 0x70cdccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 596)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_70cdd0:
    // 0x70cdd0: 0x46002002  mul.s       $f0, $f4, $f0
    ctx->pc = 0x70cdd0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
label_70cdd4:
    // 0x70cdd4: 0x3c01448b  lui         $at, 0x448B
    ctx->pc = 0x70cdd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17547 << 16));
label_70cdd8:
    // 0x70cdd8: 0x34215352  ori         $at, $at, 0x5352
    ctx->pc = 0x70cdd8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21330);
label_70cddc:
    // 0x70cddc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x70cddcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_70cde0:
    // 0x70cde0: 0x3c014380  lui         $at, 0x4380
    ctx->pc = 0x70cde0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17280 << 16));
label_70cde4:
    // 0x70cde4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x70cde4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_70cde8:
    // 0x70cde8: 0x46012042  mul.s       $f1, $f4, $f1
    ctx->pc = 0x70cde8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
label_70cdec:
    // 0x70cdec: 0x0  nop
    ctx->pc = 0x70cdecu;
    // NOP
label_70cdf0:
    // 0x70cdf0: 0x0  nop
    ctx->pc = 0x70cdf0u;
    // NOP
label_70cdf4:
    // 0x70cdf4: 0x46001803  div.s       $f0, $f3, $f0
    ctx->pc = 0x70cdf4u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[3] * 0.0f); } else ctx->f[0] = ctx->f[3] / ctx->f[0];
label_70cdf8:
    // 0x70cdf8: 0x46030834  c.lt.s      $f1, $f3
    ctx->pc = 0x70cdf8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_70cdfc:
    // 0x70cdfc: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x70cdfcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_70ce00:
    // 0x70ce00: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x70ce00u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_70ce04:
    // 0x70ce04: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x70ce04u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_70ce08:
    // 0x70ce08: 0x31600  sll         $v0, $v1, 24
    ctx->pc = 0x70ce08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
label_70ce0c:
    // 0x70ce0c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x70ce0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_70ce10:
    // 0x70ce10: 0x28420000  slti        $v0, $v0, 0x0
    ctx->pc = 0x70ce10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
label_70ce14:
    // 0x70ce14: 0x4500000b  bc1f        . + 4 + (0xB << 2)
label_70ce18:
    if (ctx->pc == 0x70CE18u) {
        ctx->pc = 0x70CE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CE14u;
        // 0x70ce18: 0x62300a  movz        $a2, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70CE1Cu;
        goto label_70ce1c;
    }
    ctx->pc = 0x70CE14u;
    {
        const bool branch_taken_0x70ce14 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x70CE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CE14u;
        // 0x70ce18: 0x62300a  movz        $a2, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70ce14) {
            ctx->pc = 0x70CE44u;
            goto label_70ce44;
        }
    }
    ctx->pc = 0x70CE1Cu;
label_70ce1c:
    // 0x70ce1c: 0x8f82cb1c  lw          $v0, -0x34E4($gp)
    ctx->pc = 0x70ce1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953756)));
label_70ce20:
    // 0x70ce20: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x70ce20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_70ce24:
    // 0x70ce24: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
label_70ce28:
    if (ctx->pc == 0x70CE28u) {
        ctx->pc = 0x70CE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CE24u;
        // 0x70ce28: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x70CE2Cu;
        goto label_70ce2c;
    }
    ctx->pc = 0x70CE24u;
    {
        const bool branch_taken_0x70ce24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x70ce24) {
            ctx->pc = 0x70CE28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70CE24u;
            // 0x70ce28: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x70CE2Cu;
            goto label_70ce2c;
        }
    }
    ctx->pc = 0x70CE2Cu;
label_70ce2c:
    // 0x70ce2c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x70ce2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_70ce30:
    // 0x70ce30: 0x52001b  divu        $zero, $v0, $s2
    ctx->pc = 0x70ce30u;
    { uint32_t divisor = GPR_U32(ctx, 18); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
label_70ce34:
    // 0x70ce34: 0x1810  mfhi        $v1
    ctx->pc = 0x70ce34u;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_70ce38:
    // 0x70ce38: 0x24670028  addiu       $a3, $v1, 0x28
    ctx->pc = 0x70ce38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 40));
label_70ce3c:
    // 0x70ce3c: 0x10000012  b           . + 4 + (0x12 << 2)
label_70ce40:
    if (ctx->pc == 0x70CE40u) {
        ctx->pc = 0x70CE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CE3Cu;
        // 0x70ce40: 0xaf83cb1c  sw          $v1, -0x34E4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953756), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70CE44u;
        goto label_70ce44;
    }
    ctx->pc = 0x70CE3Cu;
    {
        const bool branch_taken_0x70ce3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70CE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CE3Cu;
        // 0x70ce40: 0xaf83cb1c  sw          $v1, -0x34E4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953756), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70ce3c) {
            ctx->pc = 0x70CE88u;
            goto label_70ce88;
        }
    }
    ctx->pc = 0x70CE44u;
label_70ce44:
    // 0x70ce44: 0x3c01440b  lui         $at, 0x440B
    ctx->pc = 0x70ce44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17419 << 16));
label_70ce48:
    // 0x70ce48: 0x34215352  ori         $at, $at, 0x5352
    ctx->pc = 0x70ce48u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21330);
label_70ce4c:
    // 0x70ce4c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x70ce4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_70ce50:
    // 0x70ce50: 0x0  nop
    ctx->pc = 0x70ce50u;
    // NOP
label_70ce54:
    // 0x70ce54: 0x46002002  mul.s       $f0, $f4, $f0
    ctx->pc = 0x70ce54u;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
label_70ce58:
    // 0x70ce58: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x70ce58u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_70ce5c:
    // 0x70ce5c: 0x0  nop
    ctx->pc = 0x70ce5cu;
    // NOP
label_70ce60:
    // 0x70ce60: 0x45000009  bc1f        . + 4 + (0x9 << 2)
label_70ce64:
    if (ctx->pc == 0x70CE64u) {
        ctx->pc = 0x70CE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CE60u;
        // 0x70ce64: 0x8f82cb18  lw          $v0, -0x34E8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953752)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70CE68u;
        goto label_70ce68;
    }
    ctx->pc = 0x70CE60u;
    {
        const bool branch_taken_0x70ce60 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x70CE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CE60u;
        // 0x70ce64: 0x8f82cb18  lw          $v0, -0x34E8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953752)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70ce60) {
            ctx->pc = 0x70CE88u;
            goto label_70ce88;
        }
    }
    ctx->pc = 0x70CE68u;
label_70ce68:
    // 0x70ce68: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x70ce68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_70ce6c:
    // 0x70ce6c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
label_70ce70:
    if (ctx->pc == 0x70CE70u) {
        ctx->pc = 0x70CE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CE6Cu;
        // 0x70ce70: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x70CE74u;
        goto label_70ce74;
    }
    ctx->pc = 0x70CE6Cu;
    {
        const bool branch_taken_0x70ce6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x70ce6c) {
            ctx->pc = 0x70CE70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70CE6Cu;
            // 0x70ce70: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x70CE74u;
            goto label_70ce74;
        }
    }
    ctx->pc = 0x70CE74u;
label_70ce74:
    // 0x70ce74: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x70ce74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_70ce78:
    // 0x70ce78: 0x52001b  divu        $zero, $v0, $s2
    ctx->pc = 0x70ce78u;
    { uint32_t divisor = GPR_U32(ctx, 18); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
label_70ce7c:
    // 0x70ce7c: 0x1810  mfhi        $v1
    ctx->pc = 0x70ce7cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_70ce80:
    // 0x70ce80: 0xaf83cb18  sw          $v1, -0x34E8($gp)
    ctx->pc = 0x70ce80u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953752), GPR_U32(ctx, 3));
label_70ce84:
    // 0x70ce84: 0x24670025  addiu       $a3, $v1, 0x25
    ctx->pc = 0x70ce84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 37));
label_70ce88:
    // 0x70ce88: 0x92640b30  lbu         $a0, 0xB30($s3)
    ctx->pc = 0x70ce88u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2864)));
label_70ce8c:
    // 0x70ce8c: 0x28820005  slti        $v0, $a0, 0x5
    ctx->pc = 0x70ce8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)5) ? 1 : 0);
label_70ce90:
    // 0x70ce90: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
label_70ce94:
    if (ctx->pc == 0x70CE94u) {
        ctx->pc = 0x70CE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CE90u;
        // 0x70ce94: 0x24020090  addiu       $v0, $zero, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70CE98u;
        goto label_70ce98;
    }
    ctx->pc = 0x70CE90u;
    {
        const bool branch_taken_0x70ce90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x70CE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CE90u;
        // 0x70ce94: 0x24020090  addiu       $v0, $zero, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70ce90) {
            ctx->pc = 0x70CF1Cu;
            goto label_70cf1c;
        }
    }
    ctx->pc = 0x70CE98u;
label_70ce98:
    // 0x70ce98: 0x2882000d  slti        $v0, $a0, 0xD
    ctx->pc = 0x70ce98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)13) ? 1 : 0);
label_70ce9c:
    // 0x70ce9c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_70cea0:
    if (ctx->pc == 0x70CEA0u) {
        ctx->pc = 0x70CEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CE9Cu;
        // 0x70cea0: 0x8f83cb38  lw          $v1, -0x34C8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953784)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70CEA4u;
        goto label_70cea4;
    }
    ctx->pc = 0x70CE9Cu;
    {
        const bool branch_taken_0x70ce9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x70CEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CE9Cu;
        // 0x70cea0: 0x8f83cb38  lw          $v1, -0x34C8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953784)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70ce9c) {
            ctx->pc = 0x70CEB4u;
            goto label_70ceb4;
        }
    }
    ctx->pc = 0x70CEA4u;
label_70cea4:
    // 0x70cea4: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x70cea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_70cea8:
    // 0x70cea8: 0x1482001c  bne         $a0, $v0, . + 4 + (0x1C << 2)
label_70ceac:
    if (ctx->pc == 0x70CEACu) {
        ctx->pc = 0x70CEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CEA8u;
        // 0x70ceac: 0x24020090  addiu       $v0, $zero, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70CEB0u;
        goto label_70ceb0;
    }
    ctx->pc = 0x70CEA8u;
    {
        const bool branch_taken_0x70cea8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x70CEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CEA8u;
        // 0x70ceac: 0x24020090  addiu       $v0, $zero, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70cea8) {
            ctx->pc = 0x70CF1Cu;
            goto label_70cf1c;
        }
    }
    ctx->pc = 0x70CEB0u;
label_70ceb0:
    // 0x70ceb0: 0x8f83cb38  lw          $v1, -0x34C8($gp)
    ctx->pc = 0x70ceb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953784)));
label_70ceb4:
    // 0x70ceb4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x70ceb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_70ceb8:
    // 0x70ceb8: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
label_70cebc:
    if (ctx->pc == 0x70CEBCu) {
        ctx->pc = 0x70CEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CEB8u;
        // 0x70cebc: 0x8f82cb38  lw          $v0, -0x34C8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953784)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70CEC0u;
        goto label_70cec0;
    }
    ctx->pc = 0x70CEB8u;
    {
        const bool branch_taken_0x70ceb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x70CEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CEB8u;
        // 0x70cebc: 0x8f82cb38  lw          $v0, -0x34C8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953784)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70ceb8) {
            ctx->pc = 0x70CF10u;
            goto label_70cf10;
        }
    }
    ctx->pc = 0x70CEC0u;
label_70cec0:
    // 0x70cec0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x70cec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_70cec4:
    // 0x70cec4: 0xc16d9a6  jal         func_5B6698
label_70cec8:
    if (ctx->pc == 0x70CEC8u) {
        ctx->pc = 0x70CEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CEC4u;
        // 0x70cec8: 0xa382cb04  sb          $v0, -0x34FC($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294953732), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70CECCu;
        goto label_70cecc;
    }
    ctx->pc = 0x70CEC4u;
    SET_GPR_U32(ctx, 31, 0x70CECCu);
    ctx->pc = 0x70CEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70CEC4u;
    // 0x70cec8: 0xa382cb04  sb          $v0, -0x34FC($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953732), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x70CEC4u, 0x70CECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70CECCu;
label_70cecc:
    // 0x70cecc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_70ced0:
    if (ctx->pc == 0x70CED0u) {
        ctx->pc = 0x70CED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CECCu;
        // 0x70ced0: 0x24040023  addiu       $a0, $zero, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70CED4u;
        goto label_70ced4;
    }
    ctx->pc = 0x70CECCu;
    {
        const bool branch_taken_0x70cecc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70CED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CECCu;
        // 0x70ced0: 0x24040023  addiu       $a0, $zero, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70cecc) {
            ctx->pc = 0x70CEECu;
            goto label_70ceec;
        }
    }
    ctx->pc = 0x70CED4u;
label_70ced4:
    // 0x70ced4: 0xc1c46a0  jal         func_711A80
label_70ced8:
    if (ctx->pc == 0x70CED8u) {
        ctx->pc = 0x70CED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CED4u;
        // 0x70ced8: 0x26250004  addiu       $a1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70CEDCu;
        goto label_70cedc;
    }
    ctx->pc = 0x70CED4u;
    SET_GPR_U32(ctx, 31, 0x70CEDCu);
    ctx->pc = 0x70CED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70CED4u;
    // 0x70ced8: 0x26250004  addiu       $a1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x70CED4u, 0x70CEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70CEDCu;
label_70cedc:
    // 0x70cedc: 0xc1c30da  jal         func_70C368
label_70cee0:
    if (ctx->pc == 0x70CEE0u) {
        ctx->pc = 0x70CEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CEDCu;
        // 0x70cee0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70CEE4u;
        goto label_70cee4;
    }
    ctx->pc = 0x70CEDCu;
    SET_GPR_U32(ctx, 31, 0x70CEE4u);
    ctx->pc = 0x70CEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70CEDCu;
    // 0x70cee0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70C368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70C368u, 0x70CEDCu, 0x70CEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70CEE4u;
label_70cee4:
    // 0x70cee4: 0x1000000a  b           . + 4 + (0xA << 2)
label_70cee8:
    if (ctx->pc == 0x70CEE8u) {
        ctx->pc = 0x70CEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CEE4u;
        // 0x70cee8: 0x8f82cb38  lw          $v0, -0x34C8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953784)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70CEECu;
        goto label_70ceec;
    }
    ctx->pc = 0x70CEE4u;
    {
        const bool branch_taken_0x70cee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70CEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CEE4u;
        // 0x70cee8: 0x8f82cb38  lw          $v0, -0x34C8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953784)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70cee4) {
            ctx->pc = 0x70CF10u;
            goto label_70cf10;
        }
    }
    ctx->pc = 0x70CEECu;
label_70ceec:
    // 0x70ceec: 0xc16d99c  jal         func_5B6670
label_70cef0:
    if (ctx->pc == 0x70CEF0u) {
        ctx->pc = 0x70CEF4u;
        goto label_70cef4;
    }
    ctx->pc = 0x70CEECu;
    SET_GPR_U32(ctx, 31, 0x70CEF4u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x70CEECu, 0x70CEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70CEF4u;
label_70cef4:
    // 0x70cef4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_70cef8:
    if (ctx->pc == 0x70CEF8u) {
        ctx->pc = 0x70CEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CEF4u;
        // 0x70cef8: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70CEFCu;
        goto label_70cefc;
    }
    ctx->pc = 0x70CEF4u;
    {
        const bool branch_taken_0x70cef4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70CEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CEF4u;
        // 0x70cef8: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70cef4) {
            ctx->pc = 0x70CF0Cu;
            goto label_70cf0c;
        }
    }
    ctx->pc = 0x70CEFCu;
label_70cefc:
    // 0x70cefc: 0xc1c46a0  jal         func_711A80
label_70cf00:
    if (ctx->pc == 0x70CF00u) {
        ctx->pc = 0x70CF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CEFCu;
        // 0x70cf00: 0x26250004  addiu       $a1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70CF04u;
        goto label_70cf04;
    }
    ctx->pc = 0x70CEFCu;
    SET_GPR_U32(ctx, 31, 0x70CF04u);
    ctx->pc = 0x70CF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70CEFCu;
    // 0x70cf00: 0x26250004  addiu       $a1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x70CEFCu, 0x70CF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70CF04u;
label_70cf04:
    // 0x70cf04: 0xc1c30da  jal         func_70C368
label_70cf08:
    if (ctx->pc == 0x70CF08u) {
        ctx->pc = 0x70CF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CF04u;
        // 0x70cf08: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70CF0Cu;
        goto label_70cf0c;
    }
    ctx->pc = 0x70CF04u;
    SET_GPR_U32(ctx, 31, 0x70CF0Cu);
    ctx->pc = 0x70CF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70CF04u;
    // 0x70cf08: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70C368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70C368u, 0x70CF04u, 0x70CF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70CF0Cu;
label_70cf0c:
    // 0x70cf0c: 0x8f82cb38  lw          $v0, -0x34C8($gp)
    ctx->pc = 0x70cf0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953784)));
label_70cf10:
    // 0x70cf10: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x70cf10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_70cf14:
    // 0x70cf14: 0x10000105  b           . + 4 + (0x105 << 2)
label_70cf18:
    if (ctx->pc == 0x70CF18u) {
        ctx->pc = 0x70CF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CF14u;
        // 0x70cf18: 0xaf82cb38  sw          $v0, -0x34C8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953784), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70CF1Cu;
        goto label_70cf1c;
    }
    ctx->pc = 0x70CF14u;
    {
        const bool branch_taken_0x70cf14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70CF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CF14u;
        // 0x70cf18: 0xaf82cb38  sw          $v0, -0x34C8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953784), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70cf14) {
            ctx->pc = 0x70D32Cu;
            goto label_70d32c;
        }
    }
    ctx->pc = 0x70CF1Cu;
label_70cf1c:
    // 0x70cf1c: 0x10e20103  beq         $a3, $v0, . + 4 + (0x103 << 2)
label_70cf20:
    if (ctx->pc == 0x70CF20u) {
        ctx->pc = 0x70CF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CF1Cu;
        // 0x70cf20: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70CF24u;
        goto label_70cf24;
    }
    ctx->pc = 0x70CF1Cu;
    {
        const bool branch_taken_0x70cf1c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x70CF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CF1Cu;
        // 0x70cf20: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70cf1c) {
            ctx->pc = 0x70D32Cu;
            goto label_70d32c;
        }
    }
    ctx->pc = 0x70CF24u;
label_70cf24:
    // 0x70cf24: 0xc1c4714  jal         func_711C50
label_70cf28:
    if (ctx->pc == 0x70CF28u) {
        ctx->pc = 0x70CF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CF24u;
        // 0x70cf28: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70CF2Cu;
        goto label_70cf2c;
    }
    ctx->pc = 0x70CF24u;
    SET_GPR_U32(ctx, 31, 0x70CF2Cu);
    ctx->pc = 0x70CF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70CF24u;
    // 0x70cf28: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711C50u, 0x70CF24u, 0x70CF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70CF2Cu;
label_70cf2c:
    // 0x70cf2c: 0x10000100  b           . + 4 + (0x100 << 2)
label_70cf30:
    if (ctx->pc == 0x70CF30u) {
        ctx->pc = 0x70CF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CF2Cu;
        // 0x70cf30: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70CF34u;
        goto label_70cf34;
    }
    ctx->pc = 0x70CF2Cu;
    {
        const bool branch_taken_0x70cf2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70CF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CF2Cu;
        // 0x70cf30: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70cf2c) {
            ctx->pc = 0x70D330u;
            goto label_70d330;
        }
    }
    ctx->pc = 0x70CF34u;
label_70cf34:
    // 0x70cf34: 0x8e330010  lw          $s3, 0x10($s1)
    ctx->pc = 0x70cf34u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_70cf38:
    // 0x70cf38: 0x2407002c  addiu       $a3, $zero, 0x2C
    ctx->pc = 0x70cf38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
label_70cf3c:
    // 0x70cf3c: 0x8f82cb20  lw          $v0, -0x34E0($gp)
    ctx->pc = 0x70cf3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953760)));
label_70cf40:
    // 0x70cf40: 0x2404002b  addiu       $a0, $zero, 0x2B
    ctx->pc = 0x70cf40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_70cf44:
    // 0x70cf44: 0x267401b0  addiu       $s4, $s3, 0x1B0
    ctx->pc = 0x70cf44u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
label_70cf48:
    // 0x70cf48: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x70cf48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_70cf4c:
    // 0x70cf4c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x70cf4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_70cf50:
    // 0x70cf50: 0xe2200a  movz        $a0, $a3, $v0
    ctx->pc = 0x70cf50u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 7));
label_70cf54:
    // 0x70cf54: 0xc1c46a0  jal         func_711A80
label_70cf58:
    if (ctx->pc == 0x70CF58u) {
        ctx->pc = 0x70CF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CF54u;
        // 0x70cf58: 0xaf82cb20  sw          $v0, -0x34E0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953760), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70CF5Cu;
        goto label_70cf5c;
    }
    ctx->pc = 0x70CF54u;
    SET_GPR_U32(ctx, 31, 0x70CF5Cu);
    ctx->pc = 0x70CF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70CF54u;
    // 0x70cf58: 0xaf82cb20  sw          $v0, -0x34E0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953760), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x70CF54u, 0x70CF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70CF5Cu;
label_70cf5c:
    // 0x70cf5c: 0xc1c3850  jal         func_70E140
label_70cf60:
    if (ctx->pc == 0x70CF60u) {
        ctx->pc = 0x70CF64u;
        goto label_70cf64;
    }
    ctx->pc = 0x70CF5Cu;
    SET_GPR_U32(ctx, 31, 0x70CF64u);
    ctx->pc = 0x70E140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70E140u, 0x70CF5Cu, 0x70CF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70CF64u;
label_70cf64:
    // 0x70cf64: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_70cf68:
    if (ctx->pc == 0x70CF68u) {
        ctx->pc = 0x70CF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CF64u;
        // 0x70cf68: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70CF6Cu;
        goto label_70cf6c;
    }
    ctx->pc = 0x70CF64u;
    {
        const bool branch_taken_0x70cf64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x70CF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CF64u;
        // 0x70cf68: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70cf64) {
            ctx->pc = 0x70CF80u;
            goto label_70cf80;
        }
    }
    ctx->pc = 0x70CF6Cu;
label_70cf6c:
    // 0x70cf6c: 0xc1c3852  jal         func_70E148
label_70cf70:
    if (ctx->pc == 0x70CF70u) {
        ctx->pc = 0x70CF74u;
        goto label_70cf74;
    }
    ctx->pc = 0x70CF6Cu;
    SET_GPR_U32(ctx, 31, 0x70CF74u);
    ctx->pc = 0x70E148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70E148u, 0x70CF6Cu, 0x70CF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70CF74u;
label_70cf74:
    // 0x70cf74: 0x104000ee  beqz        $v0, . + 4 + (0xEE << 2)
label_70cf78:
    if (ctx->pc == 0x70CF78u) {
        ctx->pc = 0x70CF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CF74u;
        // 0x70cf78: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70CF7Cu;
        goto label_70cf7c;
    }
    ctx->pc = 0x70CF74u;
    {
        const bool branch_taken_0x70cf74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70CF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CF74u;
        // 0x70cf78: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70cf74) {
            ctx->pc = 0x70D330u;
            goto label_70d330;
        }
    }
    ctx->pc = 0x70CF7Cu;
label_70cf7c:
    // 0x70cf7c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x70cf7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_70cf80:
    // 0x70cf80: 0xc1c46a0  jal         func_711A80
label_70cf84:
    if (ctx->pc == 0x70CF84u) {
        ctx->pc = 0x70CF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CF80u;
        // 0x70cf84: 0x24040088  addiu       $a0, $zero, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70CF88u;
        goto label_70cf88;
    }
    ctx->pc = 0x70CF80u;
    SET_GPR_U32(ctx, 31, 0x70CF88u);
    ctx->pc = 0x70CF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70CF80u;
    // 0x70cf84: 0x24040088  addiu       $a0, $zero, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x70CF80u, 0x70CF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70CF88u;
label_70cf88:
    // 0x70cf88: 0x100000e9  b           . + 4 + (0xE9 << 2)
label_70cf8c:
    if (ctx->pc == 0x70CF8Cu) {
        ctx->pc = 0x70CF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CF88u;
        // 0x70cf8c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70CF90u;
        goto label_70cf90;
    }
    ctx->pc = 0x70CF88u;
    {
        const bool branch_taken_0x70cf88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70CF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CF88u;
        // 0x70cf8c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70cf88) {
            ctx->pc = 0x70D330u;
            goto label_70d330;
        }
    }
    ctx->pc = 0x70CF90u;
label_70cf90:
    // 0x70cf90: 0x24040023  addiu       $a0, $zero, 0x23
    ctx->pc = 0x70cf90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
label_70cf94:
    // 0x70cf94: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x70cf94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_70cf98:
    // 0x70cf98: 0xc1c4836  jal         func_7120D8
label_70cf9c:
    if (ctx->pc == 0x70CF9Cu) {
        ctx->pc = 0x70CF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CF98u;
        // 0x70cf9c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70CFA0u;
        goto label_70cfa0;
    }
    ctx->pc = 0x70CF98u;
    SET_GPR_U32(ctx, 31, 0x70CFA0u);
    ctx->pc = 0x70CF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70CF98u;
    // 0x70cf9c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7120D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7120D8u, 0x70CF98u, 0x70CFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70CFA0u;
label_70cfa0:
    // 0x70cfa0: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x70cfa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_70cfa4:
    // 0x70cfa4: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x70cfa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_70cfa8:
    // 0x70cfa8: 0xc1c4836  jal         func_7120D8
label_70cfac:
    if (ctx->pc == 0x70CFACu) {
        ctx->pc = 0x70CFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CFA8u;
        // 0x70cfac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70CFB0u;
        goto label_70cfb0;
    }
    ctx->pc = 0x70CFA8u;
    SET_GPR_U32(ctx, 31, 0x70CFB0u);
    ctx->pc = 0x70CFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70CFA8u;
    // 0x70cfac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7120D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7120D8u, 0x70CFA8u, 0x70CFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70CFB0u;
label_70cfb0:
    // 0x70cfb0: 0x100000df  b           . + 4 + (0xDF << 2)
label_70cfb4:
    if (ctx->pc == 0x70CFB4u) {
        ctx->pc = 0x70CFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CFB0u;
        // 0x70cfb4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70CFB8u;
        goto label_70cfb8;
    }
    ctx->pc = 0x70CFB0u;
    {
        const bool branch_taken_0x70cfb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70CFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CFB0u;
        // 0x70cfb4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70cfb0) {
            ctx->pc = 0x70D330u;
            goto label_70d330;
        }
    }
    ctx->pc = 0x70CFB8u;
label_70cfb8:
    // 0x70cfb8: 0xaf80cb34  sw          $zero, -0x34CC($gp)
    ctx->pc = 0x70cfb8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953780), GPR_U32(ctx, 0));
label_70cfbc:
    // 0x70cfbc: 0xaf80cb38  sw          $zero, -0x34C8($gp)
    ctx->pc = 0x70cfbcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953784), GPR_U32(ctx, 0));
label_70cfc0:
    // 0x70cfc0: 0xc1c5858  jal         func_716160
label_70cfc4:
    if (ctx->pc == 0x70CFC4u) {
        ctx->pc = 0x70CFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CFC0u;
        // 0x70cfc4: 0xa380cb04  sb          $zero, -0x34FC($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294953732), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70CFC8u;
        goto label_70cfc8;
    }
    ctx->pc = 0x70CFC0u;
    SET_GPR_U32(ctx, 31, 0x70CFC8u);
    ctx->pc = 0x70CFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70CFC0u;
    // 0x70cfc4: 0xa380cb04  sb          $zero, -0x34FC($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953732), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716160u, 0x70CFC0u, 0x70CFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70CFC8u;
label_70cfc8:
    // 0x70cfc8: 0x100000d9  b           . + 4 + (0xD9 << 2)
label_70cfcc:
    if (ctx->pc == 0x70CFCCu) {
        ctx->pc = 0x70CFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CFC8u;
        // 0x70cfcc: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70CFD0u;
        goto label_70cfd0;
    }
    ctx->pc = 0x70CFC8u;
    {
        const bool branch_taken_0x70cfc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70CFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CFC8u;
        // 0x70cfcc: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70cfc8) {
            ctx->pc = 0x70D330u;
            goto label_70d330;
        }
    }
    ctx->pc = 0x70CFD0u;
label_70cfd0:
    // 0x70cfd0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x70cfd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_70cfd4:
    // 0x70cfd4: 0xc1d07e8  jal         func_741FA0
label_70cfd8:
    if (ctx->pc == 0x70CFD8u) {
        ctx->pc = 0x70CFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CFD4u;
        // 0x70cfd8: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70CFDCu;
        goto label_70cfdc;
    }
    ctx->pc = 0x70CFD4u;
    SET_GPR_U32(ctx, 31, 0x70CFDCu);
    ctx->pc = 0x70CFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70CFD4u;
    // 0x70cfd8: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x70CFD4u, 0x70CFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70CFDCu;
label_70cfdc:
    // 0x70cfdc: 0x2c420014  sltiu       $v0, $v0, 0x14
    ctx->pc = 0x70cfdcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
label_70cfe0:
    // 0x70cfe0: 0x104000d3  beqz        $v0, . + 4 + (0xD3 << 2)
label_70cfe4:
    if (ctx->pc == 0x70CFE4u) {
        ctx->pc = 0x70CFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CFE0u;
        // 0x70cfe4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70CFE8u;
        goto label_70cfe8;
    }
    ctx->pc = 0x70CFE0u;
    {
        const bool branch_taken_0x70cfe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70CFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CFE0u;
        // 0x70cfe4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70cfe0) {
            ctx->pc = 0x70D330u;
            goto label_70d330;
        }
    }
    ctx->pc = 0x70CFE8u;
label_70cfe8:
    // 0x70cfe8: 0xc1c3210  jal         func_70C840
label_70cfec:
    if (ctx->pc == 0x70CFECu) {
        ctx->pc = 0x70CFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CFE8u;
        // 0x70cfec: 0x26240004  addiu       $a0, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70CFF0u;
        goto label_70cff0;
    }
    ctx->pc = 0x70CFE8u;
    SET_GPR_U32(ctx, 31, 0x70CFF0u);
    ctx->pc = 0x70CFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70CFE8u;
    // 0x70cfec: 0x26240004  addiu       $a0, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70C840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70C840u, 0x70CFE8u, 0x70CFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70CFF0u;
label_70cff0:
    // 0x70cff0: 0x100000cf  b           . + 4 + (0xCF << 2)
label_70cff4:
    if (ctx->pc == 0x70CFF4u) {
        ctx->pc = 0x70CFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CFF0u;
        // 0x70cff4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70CFF8u;
        goto label_70cff8;
    }
    ctx->pc = 0x70CFF0u;
    {
        const bool branch_taken_0x70cff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70CFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CFF0u;
        // 0x70cff4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70cff0) {
            ctx->pc = 0x70D330u;
            goto label_70d330;
        }
    }
    ctx->pc = 0x70CFF8u;
label_70cff8:
    // 0x70cff8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x70cff8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_70cffc:
    // 0x70cffc: 0xc1d07e8  jal         func_741FA0
label_70d000:
    if (ctx->pc == 0x70D000u) {
        ctx->pc = 0x70D000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CFFCu;
        // 0x70d000: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70D004u;
        goto label_70d004;
    }
    ctx->pc = 0x70CFFCu;
    SET_GPR_U32(ctx, 31, 0x70D004u);
    ctx->pc = 0x70D000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70CFFCu;
    // 0x70d000: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x70CFFCu, 0x70D004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D004u;
label_70d004:
    // 0x70d004: 0x2c420014  sltiu       $v0, $v0, 0x14
    ctx->pc = 0x70d004u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
label_70d008:
    // 0x70d008: 0x104000c9  beqz        $v0, . + 4 + (0xC9 << 2)
label_70d00c:
    if (ctx->pc == 0x70D00Cu) {
        ctx->pc = 0x70D00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D008u;
        // 0x70d00c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70D010u;
        goto label_70d010;
    }
    ctx->pc = 0x70D008u;
    {
        const bool branch_taken_0x70d008 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70D00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D008u;
        // 0x70d00c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d008) {
            ctx->pc = 0x70D330u;
            goto label_70d330;
        }
    }
    ctx->pc = 0x70D010u;
label_70d010:
    // 0x70d010: 0xc1c31e4  jal         func_70C790
label_70d014:
    if (ctx->pc == 0x70D014u) {
        ctx->pc = 0x70D014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D010u;
        // 0x70d014: 0x26240004  addiu       $a0, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70D018u;
        goto label_70d018;
    }
    ctx->pc = 0x70D010u;
    SET_GPR_U32(ctx, 31, 0x70D018u);
    ctx->pc = 0x70D014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D010u;
    // 0x70d014: 0x26240004  addiu       $a0, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70C790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70C790u, 0x70D010u, 0x70D018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D018u;
label_70d018:
    // 0x70d018: 0x100000c5  b           . + 4 + (0xC5 << 2)
label_70d01c:
    if (ctx->pc == 0x70D01Cu) {
        ctx->pc = 0x70D01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D018u;
        // 0x70d01c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70D020u;
        goto label_70d020;
    }
    ctx->pc = 0x70D018u;
    {
        const bool branch_taken_0x70d018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70D01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D018u;
        // 0x70d01c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d018) {
            ctx->pc = 0x70D330u;
            goto label_70d330;
        }
    }
    ctx->pc = 0x70D020u;
label_70d020:
    // 0x70d020: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x70d020u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_70d024:
    // 0x70d024: 0xc1d07e8  jal         func_741FA0
label_70d028:
    if (ctx->pc == 0x70D028u) {
        ctx->pc = 0x70D028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D024u;
        // 0x70d028: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70D02Cu;
        goto label_70d02c;
    }
    ctx->pc = 0x70D024u;
    SET_GPR_U32(ctx, 31, 0x70D02Cu);
    ctx->pc = 0x70D028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D024u;
    // 0x70d028: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x70D024u, 0x70D02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D02Cu;
label_70d02c:
    // 0x70d02c: 0x2c420014  sltiu       $v0, $v0, 0x14
    ctx->pc = 0x70d02cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
label_70d030:
    // 0x70d030: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_70d034:
    if (ctx->pc == 0x70D034u) {
        ctx->pc = 0x70D034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D030u;
        // 0x70d034: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70D038u;
        goto label_70d038;
    }
    ctx->pc = 0x70D030u;
    {
        const bool branch_taken_0x70d030 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70D034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D030u;
        // 0x70d034: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d030) {
            ctx->pc = 0x70D04Cu;
            goto label_70d04c;
        }
    }
    ctx->pc = 0x70D038u;
label_70d038:
    // 0x70d038: 0xc1d07e8  jal         func_741FA0
label_70d03c:
    if (ctx->pc == 0x70D03Cu) {
        ctx->pc = 0x70D03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D038u;
        // 0x70d03c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70D040u;
        goto label_70d040;
    }
    ctx->pc = 0x70D038u;
    SET_GPR_U32(ctx, 31, 0x70D040u);
    ctx->pc = 0x70D03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D038u;
    // 0x70d03c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x70D038u, 0x70D040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D040u;
label_70d040:
    // 0x70d040: 0x2444006d  addiu       $a0, $v0, 0x6D
    ctx->pc = 0x70d040u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 109));
label_70d044:
    // 0x70d044: 0xc1c46a0  jal         func_711A80
label_70d048:
    if (ctx->pc == 0x70D048u) {
        ctx->pc = 0x70D048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D044u;
        // 0x70d048: 0x26250004  addiu       $a1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70D04Cu;
        goto label_70d04c;
    }
    ctx->pc = 0x70D044u;
    SET_GPR_U32(ctx, 31, 0x70D04Cu);
    ctx->pc = 0x70D048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D044u;
    // 0x70d048: 0x26250004  addiu       $a1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x70D044u, 0x70D04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D04Cu;
label_70d04c:
    // 0x70d04c: 0x96230020  lhu         $v1, 0x20($s1)
    ctx->pc = 0x70d04cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 32)));
label_70d050:
    // 0x70d050: 0x2402009c  addiu       $v0, $zero, 0x9C
    ctx->pc = 0x70d050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 156));
label_70d054:
    // 0x70d054: 0x146200b6  bne         $v1, $v0, . + 4 + (0xB6 << 2)
label_70d058:
    if (ctx->pc == 0x70D058u) {
        ctx->pc = 0x70D058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D054u;
        // 0x70d058: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70D05Cu;
        goto label_70d05c;
    }
    ctx->pc = 0x70D054u;
    {
        const bool branch_taken_0x70d054 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x70D058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D054u;
        // 0x70d058: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d054) {
            ctx->pc = 0x70D330u;
            goto label_70d330;
        }
    }
    ctx->pc = 0x70D05Cu;
label_70d05c:
    // 0x70d05c: 0x8f82cb2c  lw          $v0, -0x34D4($gp)
    ctx->pc = 0x70d05cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953772)));
label_70d060:
    // 0x70d060: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x70d060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_70d064:
    // 0x70d064: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x70d064u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_70d068:
    // 0x70d068: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_70d06c:
    if (ctx->pc == 0x70D06Cu) {
        ctx->pc = 0x70D06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D068u;
        // 0x70d06c: 0xaf82cb2c  sw          $v0, -0x34D4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953772), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70D070u;
        goto label_70d070;
    }
    ctx->pc = 0x70D068u;
    {
        const bool branch_taken_0x70d068 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x70D06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D068u;
        // 0x70d06c: 0xaf82cb2c  sw          $v0, -0x34D4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953772), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d068) {
            ctx->pc = 0x70D084u;
            goto label_70d084;
        }
    }
    ctx->pc = 0x70D070u;
label_70d070:
    // 0x70d070: 0x26250004  addiu       $a1, $s1, 0x4
    ctx->pc = 0x70d070u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_70d074:
    // 0x70d074: 0xc1c46a0  jal         func_711A80
label_70d078:
    if (ctx->pc == 0x70D078u) {
        ctx->pc = 0x70D078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D074u;
        // 0x70d078: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70D07Cu;
        goto label_70d07c;
    }
    ctx->pc = 0x70D074u;
    SET_GPR_U32(ctx, 31, 0x70D07Cu);
    ctx->pc = 0x70D078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D074u;
    // 0x70d078: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x70D074u, 0x70D07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D07Cu;
label_70d07c:
    // 0x70d07c: 0x100000ac  b           . + 4 + (0xAC << 2)
label_70d080:
    if (ctx->pc == 0x70D080u) {
        ctx->pc = 0x70D080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D07Cu;
        // 0x70d080: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70D084u;
        goto label_70d084;
    }
    ctx->pc = 0x70D07Cu;
    {
        const bool branch_taken_0x70d07c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70D080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D07Cu;
        // 0x70d080: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d07c) {
            ctx->pc = 0x70D330u;
            goto label_70d330;
        }
    }
    ctx->pc = 0x70D084u;
label_70d084:
    // 0x70d084: 0x26250004  addiu       $a1, $s1, 0x4
    ctx->pc = 0x70d084u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_70d088:
    // 0x70d088: 0xc1c46a0  jal         func_711A80
label_70d08c:
    if (ctx->pc == 0x70D08Cu) {
        ctx->pc = 0x70D08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D088u;
        // 0x70d08c: 0x2404001a  addiu       $a0, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70D090u;
        goto label_70d090;
    }
    ctx->pc = 0x70D088u;
    SET_GPR_U32(ctx, 31, 0x70D090u);
    ctx->pc = 0x70D08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D088u;
    // 0x70d08c: 0x2404001a  addiu       $a0, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x70D088u, 0x70D090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D090u;
label_70d090:
    // 0x70d090: 0x100000a7  b           . + 4 + (0xA7 << 2)
label_70d094:
    if (ctx->pc == 0x70D094u) {
        ctx->pc = 0x70D094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D090u;
        // 0x70d094: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70D098u;
        goto label_70d098;
    }
    ctx->pc = 0x70D090u;
    {
        const bool branch_taken_0x70d090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70D094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D090u;
        // 0x70d094: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d090) {
            ctx->pc = 0x70D330u;
            goto label_70d330;
        }
    }
    ctx->pc = 0x70D098u;
label_70d098:
    // 0x70d098: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x70d098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_70d09c:
    // 0x70d09c: 0xc14df20  jal         func_537C80
label_70d0a0:
    if (ctx->pc == 0x70D0A0u) {
        ctx->pc = 0x70D0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D09Cu;
        // 0x70d0a0: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70D0A4u;
        goto label_70d0a4;
    }
    ctx->pc = 0x70D09Cu;
    SET_GPR_U32(ctx, 31, 0x70D0A4u);
    ctx->pc = 0x70D0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D09Cu;
    // 0x70d0a0: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x70D09Cu, 0x70D0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D0A4u;
label_70d0a4:
    // 0x70d0a4: 0x26340004  addiu       $s4, $s1, 0x4
    ctx->pc = 0x70d0a4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_70d0a8:
    // 0x70d0a8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x70d0a8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_70d0ac:
    // 0x70d0ac: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x70d0acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_70d0b0:
    // 0x70d0b0: 0xc1ea990  jal         func_7AA640
label_70d0b4:
    if (ctx->pc == 0x70D0B4u) {
        ctx->pc = 0x70D0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D0B0u;
        // 0x70d0b4: 0x8e640324  lw          $a0, 0x324($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 804)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70D0B8u;
        goto label_70d0b8;
    }
    ctx->pc = 0x70D0B0u;
    SET_GPR_U32(ctx, 31, 0x70D0B8u);
    ctx->pc = 0x70D0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D0B0u;
    // 0x70d0b4: 0x8e640324  lw          $a0, 0x324($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x70D0B0u, 0x70D0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D0B8u;
label_70d0b8:
    // 0x70d0b8: 0x8e65032c  lw          $a1, 0x32C($s3)
    ctx->pc = 0x70d0b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 812)));
label_70d0bc:
    // 0x70d0bc: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x70d0bcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_70d0c0:
    // 0x70d0c0: 0x8e640328  lw          $a0, 0x328($s3)
    ctx->pc = 0x70d0c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 808)));
label_70d0c4:
    // 0x70d0c4: 0xc1e976e  jal         func_7A5DB8
label_70d0c8:
    if (ctx->pc == 0x70D0C8u) {
        ctx->pc = 0x70D0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D0C4u;
        // 0x70d0c8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70D0CCu;
        goto label_70d0cc;
    }
    ctx->pc = 0x70D0C4u;
    SET_GPR_U32(ctx, 31, 0x70D0CCu);
    ctx->pc = 0x70D0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D0C4u;
    // 0x70d0c8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5DB8u, 0x70D0C4u, 0x70D0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D0CCu;
label_70d0cc:
    // 0x70d0cc: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x70d0ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
label_70d0d0:
    // 0x70d0d0: 0x8e65032c  lw          $a1, 0x32C($s3)
    ctx->pc = 0x70d0d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 812)));
label_70d0d4:
    // 0x70d0d4: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x70d0d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_70d0d8:
    // 0x70d0d8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x70d0d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_70d0dc:
    // 0x70d0dc: 0x3406c00d  ori         $a2, $zero, 0xC00D
    ctx->pc = 0x70d0dcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49165);
label_70d0e0:
    // 0x70d0e0: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x70d0e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_70d0e4:
    // 0x70d0e4: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x70d0e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_70d0e8:
    // 0x70d0e8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x70d0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_70d0ec:
    // 0x70d0ec: 0xc128632  jal         func_4A18C8
label_70d0f0:
    if (ctx->pc == 0x70D0F0u) {
        ctx->pc = 0x70D0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D0ECu;
        // 0x70d0f0: 0x8c45004c  lw          $a1, 0x4C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70D0F4u;
        goto label_70d0f4;
    }
    ctx->pc = 0x70D0ECu;
    SET_GPR_U32(ctx, 31, 0x70D0F4u);
    ctx->pc = 0x70D0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D0ECu;
    // 0x70d0f0: 0x8c45004c  lw          $a1, 0x4C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A18C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A18C8u, 0x70D0ECu, 0x70D0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D0F4u;
label_70d0f4:
    // 0x70d0f4: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_70d0f8:
    if (ctx->pc == 0x70D0F8u) {
        ctx->pc = 0x70D0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D0F4u;
        // 0x70d0f8: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70D0FCu;
        goto label_70d0fc;
    }
    ctx->pc = 0x70D0F4u;
    {
        const bool branch_taken_0x70d0f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70D0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D0F4u;
        // 0x70d0f8: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d0f4) {
            ctx->pc = 0x70D144u;
            goto label_70d144;
        }
    }
    ctx->pc = 0x70D0FCu;
label_70d0fc:
    // 0x70d0fc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x70d0fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_70d100:
    // 0x70d100: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x70d100u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_70d104:
    // 0x70d104: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_70d108:
    if (ctx->pc == 0x70D108u) {
        ctx->pc = 0x70D108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D104u;
        // 0x70d108: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70D10Cu;
        goto label_70d10c;
    }
    ctx->pc = 0x70D104u;
    {
        const bool branch_taken_0x70d104 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70D108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D104u;
        // 0x70d108: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d104) {
            ctx->pc = 0x70D140u;
            goto label_70d140;
        }
    }
    ctx->pc = 0x70D10Cu;
label_70d10c:
    // 0x70d10c: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x70d10cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
label_70d110:
    // 0x70d110: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x70d110u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_70d114:
    // 0x70d114: 0x24425380  addiu       $v0, $v0, 0x5380
    ctx->pc = 0x70d114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21376));
label_70d118:
    // 0x70d118: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x70d118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_70d11c:
    // 0x70d11c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x70d11cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_70d120:
    // 0x70d120: 0x800008  jr          $a0
label_70d124:
    if (ctx->pc == 0x70D124u) {
        ctx->pc = 0x70D128u;
        goto label_70d128;
    }
    ctx->pc = 0x70D120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x70D128u: goto label_70d128;
            case 0x70D130u: goto label_70d130;
            case 0x70D138u: goto label_70d138;
            case 0x70D140u: goto label_70d140;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70D120u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x70D128u;
label_70d128:
    // 0x70d128: 0x10000006  b           . + 4 + (0x6 << 2)
label_70d12c:
    if (ctx->pc == 0x70D12Cu) {
        ctx->pc = 0x70D12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D128u;
        // 0x70d12c: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70D130u;
        goto label_70d130;
    }
    ctx->pc = 0x70D128u;
    {
        const bool branch_taken_0x70d128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70D12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D128u;
        // 0x70d12c: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d128) {
            ctx->pc = 0x70D144u;
            goto label_70d144;
        }
    }
    ctx->pc = 0x70D130u;
label_70d130:
    // 0x70d130: 0x10000004  b           . + 4 + (0x4 << 2)
label_70d134:
    if (ctx->pc == 0x70D134u) {
        ctx->pc = 0x70D134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D130u;
        // 0x70d134: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70D138u;
        goto label_70d138;
    }
    ctx->pc = 0x70D130u;
    {
        const bool branch_taken_0x70d130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70D134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D130u;
        // 0x70d134: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d130) {
            ctx->pc = 0x70D144u;
            goto label_70d144;
        }
    }
    ctx->pc = 0x70D138u;
label_70d138:
    // 0x70d138: 0x10000002  b           . + 4 + (0x2 << 2)
label_70d13c:
    if (ctx->pc == 0x70D13Cu) {
        ctx->pc = 0x70D13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D138u;
        // 0x70d13c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70D140u;
        goto label_70d140;
    }
    ctx->pc = 0x70D138u;
    {
        const bool branch_taken_0x70d138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70D13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D138u;
        // 0x70d13c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d138) {
            ctx->pc = 0x70D144u;
            goto label_70d144;
        }
    }
    ctx->pc = 0x70D140u;
label_70d140:
    // 0x70d140: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x70d140u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_70d144:
    // 0x70d144: 0x12400066  beqz        $s2, . + 4 + (0x66 << 2)
label_70d148:
    if (ctx->pc == 0x70D148u) {
        ctx->pc = 0x70D148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D144u;
        // 0x70d148: 0x9786caf0  lhu         $a2, -0x3510($gp) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294953712)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70D14Cu;
        goto label_70d14c;
    }
    ctx->pc = 0x70D144u;
    {
        const bool branch_taken_0x70d144 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x70D148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D144u;
        // 0x70d148: 0x9786caf0  lhu         $a2, -0x3510($gp) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294953712)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d144) {
            ctx->pc = 0x70D2E0u;
            goto label_70d2e0;
        }
    }
    ctx->pc = 0x70D14Cu;
label_70d14c:
    // 0x70d14c: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x70d14cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_70d150:
    // 0x70d150: 0x2c62000b  sltiu       $v0, $v1, 0xB
    ctx->pc = 0x70d150u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
label_70d154:
    // 0x70d154: 0x10400060  beqz        $v0, . + 4 + (0x60 << 2)
label_70d158:
    if (ctx->pc == 0x70D158u) {
        ctx->pc = 0x70D158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D154u;
        // 0x70d158: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70D15Cu;
        goto label_70d15c;
    }
    ctx->pc = 0x70D154u;
    {
        const bool branch_taken_0x70d154 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70D158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D154u;
        // 0x70d158: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d154) {
            ctx->pc = 0x70D2D8u;
            goto label_70d2d8;
        }
    }
    ctx->pc = 0x70D15Cu;
label_70d15c:
    // 0x70d15c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x70d15cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_70d160:
    // 0x70d160: 0x244253a0  addiu       $v0, $v0, 0x53A0
    ctx->pc = 0x70d160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21408));
label_70d164:
    // 0x70d164: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x70d164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_70d168:
    // 0x70d168: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x70d168u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_70d16c:
    // 0x70d16c: 0x800008  jr          $a0
label_70d170:
    if (ctx->pc == 0x70D170u) {
        ctx->pc = 0x70D174u;
        goto label_70d174;
    }
    ctx->pc = 0x70D16Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x70D174u: goto label_70d174;
            case 0x70D20Cu: goto label_70d20c;
            case 0x70D2D8u: goto label_70d2d8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70D16Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x70D174u;
label_70d174:
    // 0x70d174: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x70d174u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_70d178:
    // 0x70d178: 0x2c62000b  sltiu       $v0, $v1, 0xB
    ctx->pc = 0x70d178u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
label_70d17c:
    // 0x70d17c: 0x10400056  beqz        $v0, . + 4 + (0x56 << 2)
label_70d180:
    if (ctx->pc == 0x70D180u) {
        ctx->pc = 0x70D180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D17Cu;
        // 0x70d180: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70D184u;
        goto label_70d184;
    }
    ctx->pc = 0x70D17Cu;
    {
        const bool branch_taken_0x70d17c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70D180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D17Cu;
        // 0x70d180: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d17c) {
            ctx->pc = 0x70D2D8u;
            goto label_70d2d8;
        }
    }
    ctx->pc = 0x70D184u;
label_70d184:
    // 0x70d184: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x70d184u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_70d188:
    // 0x70d188: 0x244253d0  addiu       $v0, $v0, 0x53D0
    ctx->pc = 0x70d188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21456));
label_70d18c:
    // 0x70d18c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x70d18cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_70d190:
    // 0x70d190: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x70d190u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_70d194:
    // 0x70d194: 0x800008  jr          $a0
label_70d198:
    if (ctx->pc == 0x70D198u) {
        ctx->pc = 0x70D19Cu;
        goto label_70d19c;
    }
    ctx->pc = 0x70D194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x70D19Cu: goto label_70d19c;
            case 0x70D2D8u: goto label_70d2d8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70D194u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x70D19Cu;
label_70d19c:
    // 0x70d19c: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x70d19cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_70d1a0:
    // 0x70d1a0: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
label_70d1a4:
    if (ctx->pc == 0x70D1A4u) {
        ctx->pc = 0x70D1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D1A0u;
        // 0x70d1a4: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x70D1A8u;
        goto label_70d1a8;
    }
    ctx->pc = 0x70D1A0u;
    {
        const bool branch_taken_0x70d1a0 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x70D1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D1A0u;
        // 0x70d1a4: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d1a0) {
            ctx->pc = 0x70D1BCu;
            goto label_70d1bc;
        }
    }
    ctx->pc = 0x70D1A8u;
label_70d1a8:
    // 0x70d1a8: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x70d1a8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_70d1ac:
    // 0x70d1ac: 0x0  nop
    ctx->pc = 0x70d1acu;
    // NOP
label_70d1b0:
    // 0x70d1b0: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x70d1b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
label_70d1b4:
    // 0x70d1b4: 0x10000008  b           . + 4 + (0x8 << 2)
label_70d1b8:
    if (ctx->pc == 0x70D1B8u) {
        ctx->pc = 0x70D1BCu;
        goto label_70d1bc;
    }
    ctx->pc = 0x70D1B4u;
    {
        const bool branch_taken_0x70d1b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x70d1b4) {
            ctx->pc = 0x70D1D8u;
            goto label_70d1d8;
        }
    }
    ctx->pc = 0x70D1BCu;
label_70d1bc:
    // 0x70d1bc: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x70d1bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
label_70d1c0:
    // 0x70d1c0: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x70d1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
label_70d1c4:
    // 0x70d1c4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x70d1c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_70d1c8:
    // 0x70d1c8: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x70d1c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_70d1cc:
    // 0x70d1cc: 0x0  nop
    ctx->pc = 0x70d1ccu;
    // NOP
label_70d1d0:
    // 0x70d1d0: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x70d1d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
label_70d1d4:
    // 0x70d1d4: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x70d1d4u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_70d1d8:
    // 0x70d1d8: 0x3c01450b  lui         $at, 0x450B
    ctx->pc = 0x70d1d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17675 << 16));
label_70d1dc:
    // 0x70d1dc: 0x34215352  ori         $at, $at, 0x5352
    ctx->pc = 0x70d1dcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21330);
label_70d1e0:
    // 0x70d1e0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x70d1e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_70d1e4:
    // 0x70d1e4: 0x460000c6  mov.s       $f3, $f0
    ctx->pc = 0x70d1e4u;
    ctx->f[3] = FPU_MOV_S(ctx->f[0]);
label_70d1e8:
    // 0x70d1e8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x70d1e8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_70d1ec:
    // 0x70d1ec: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x70d1ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_70d1f0:
    // 0x70d1f0: 0x0  nop
    ctx->pc = 0x70d1f0u;
    // NOP
label_70d1f4:
    // 0x70d1f4: 0x45010039  bc1t        . + 4 + (0x39 << 2)
label_70d1f8:
    if (ctx->pc == 0x70D1F8u) {
        ctx->pc = 0x70D1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D1F4u;
        // 0x70d1f8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70D1FCu;
        goto label_70d1fc;
    }
    ctx->pc = 0x70D1F4u;
    {
        const bool branch_taken_0x70d1f4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x70D1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D1F4u;
        // 0x70d1f8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d1f4) {
            ctx->pc = 0x70D2DCu;
            goto label_70d2dc;
        }
    }
    ctx->pc = 0x70D1FCu;
label_70d1fc:
    // 0x70d1fc: 0x4810020  bgez        $a0, . + 4 + (0x20 << 2)
label_70d200:
    if (ctx->pc == 0x70D200u) {
        ctx->pc = 0x70D200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D1FCu;
        // 0x70d200: 0x41842  srl         $v1, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70D204u;
        goto label_70d204;
    }
    ctx->pc = 0x70D1FCu;
    {
        const bool branch_taken_0x70d1fc = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x70D200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D1FCu;
        // 0x70d200: 0x41842  srl         $v1, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d1fc) {
            ctx->pc = 0x70D280u;
            goto label_70d280;
        }
    }
    ctx->pc = 0x70D204u;
label_70d204:
    // 0x70d204: 0x10000024  b           . + 4 + (0x24 << 2)
label_70d208:
    if (ctx->pc == 0x70D208u) {
        ctx->pc = 0x70D208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D204u;
        // 0x70d208: 0x30820001  andi        $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x70D20Cu;
        goto label_70d20c;
    }
    ctx->pc = 0x70D204u;
    {
        const bool branch_taken_0x70d204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70D208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D204u;
        // 0x70d208: 0x30820001  andi        $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d204) {
            ctx->pc = 0x70D298u;
            goto label_70d298;
        }
    }
    ctx->pc = 0x70D20Cu;
label_70d20c:
    // 0x70d20c: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x70d20cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_70d210:
    // 0x70d210: 0x14400032  bnez        $v0, . + 4 + (0x32 << 2)
label_70d214:
    if (ctx->pc == 0x70D214u) {
        ctx->pc = 0x70D214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D210u;
        // 0x70d214: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70D218u;
        goto label_70d218;
    }
    ctx->pc = 0x70D210u;
    {
        const bool branch_taken_0x70d210 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x70D214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D210u;
        // 0x70d214: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d210) {
            ctx->pc = 0x70D2DCu;
            goto label_70d2dc;
        }
    }
    ctx->pc = 0x70D218u;
label_70d218:
    // 0x70d218: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x70d218u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_70d21c:
    // 0x70d21c: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
label_70d220:
    if (ctx->pc == 0x70D220u) {
        ctx->pc = 0x70D220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D21Cu;
        // 0x70d220: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x70D224u;
        goto label_70d224;
    }
    ctx->pc = 0x70D21Cu;
    {
        const bool branch_taken_0x70d21c = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x70D220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D21Cu;
        // 0x70d220: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d21c) {
            ctx->pc = 0x70D238u;
            goto label_70d238;
        }
    }
    ctx->pc = 0x70D224u;
label_70d224:
    // 0x70d224: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x70d224u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_70d228:
    // 0x70d228: 0x0  nop
    ctx->pc = 0x70d228u;
    // NOP
label_70d22c:
    // 0x70d22c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x70d22cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
label_70d230:
    // 0x70d230: 0x10000008  b           . + 4 + (0x8 << 2)
label_70d234:
    if (ctx->pc == 0x70D234u) {
        ctx->pc = 0x70D238u;
        goto label_70d238;
    }
    ctx->pc = 0x70D230u;
    {
        const bool branch_taken_0x70d230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x70d230) {
            ctx->pc = 0x70D254u;
            goto label_70d254;
        }
    }
    ctx->pc = 0x70D238u;
label_70d238:
    // 0x70d238: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x70d238u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
label_70d23c:
    // 0x70d23c: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x70d23cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
label_70d240:
    // 0x70d240: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x70d240u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_70d244:
    // 0x70d244: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x70d244u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_70d248:
    // 0x70d248: 0x0  nop
    ctx->pc = 0x70d248u;
    // NOP
label_70d24c:
    // 0x70d24c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x70d24cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
label_70d250:
    // 0x70d250: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x70d250u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_70d254:
    // 0x70d254: 0x3c01450b  lui         $at, 0x450B
    ctx->pc = 0x70d254u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17675 << 16));
label_70d258:
    // 0x70d258: 0x34215352  ori         $at, $at, 0x5352
    ctx->pc = 0x70d258u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21330);
label_70d25c:
    // 0x70d25c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x70d25cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_70d260:
    // 0x70d260: 0x460000c6  mov.s       $f3, $f0
    ctx->pc = 0x70d260u;
    ctx->f[3] = FPU_MOV_S(ctx->f[0]);
label_70d264:
    // 0x70d264: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x70d264u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_70d268:
    // 0x70d268: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x70d268u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_70d26c:
    // 0x70d26c: 0x0  nop
    ctx->pc = 0x70d26cu;
    // NOP
label_70d270:
    // 0x70d270: 0x4501001a  bc1t        . + 4 + (0x1A << 2)
label_70d274:
    if (ctx->pc == 0x70D274u) {
        ctx->pc = 0x70D274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D270u;
        // 0x70d274: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70D278u;
        goto label_70d278;
    }
    ctx->pc = 0x70D270u;
    {
        const bool branch_taken_0x70d270 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x70D274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D270u;
        // 0x70d274: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d270) {
            ctx->pc = 0x70D2DCu;
            goto label_70d2dc;
        }
    }
    ctx->pc = 0x70D278u;
label_70d278:
    // 0x70d278: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
label_70d27c:
    if (ctx->pc == 0x70D27Cu) {
        ctx->pc = 0x70D27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D278u;
        // 0x70d27c: 0x41842  srl         $v1, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70D280u;
        goto label_70d280;
    }
    ctx->pc = 0x70D278u;
    {
        const bool branch_taken_0x70d278 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x70D27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D278u;
        // 0x70d27c: 0x41842  srl         $v1, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d278) {
            ctx->pc = 0x70D294u;
            goto label_70d294;
        }
    }
    ctx->pc = 0x70D280u;
label_70d280:
    // 0x70d280: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x70d280u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_70d284:
    // 0x70d284: 0x0  nop
    ctx->pc = 0x70d284u;
    // NOP
label_70d288:
    // 0x70d288: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x70d288u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_70d28c:
    // 0x70d28c: 0x10000007  b           . + 4 + (0x7 << 2)
label_70d290:
    if (ctx->pc == 0x70D290u) {
        ctx->pc = 0x70D294u;
        goto label_70d294;
    }
    ctx->pc = 0x70D28Cu;
    {
        const bool branch_taken_0x70d28c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x70d28c) {
            ctx->pc = 0x70D2ACu;
            goto label_70d2ac;
        }
    }
    ctx->pc = 0x70D294u;
label_70d294:
    // 0x70d294: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x70d294u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
label_70d298:
    // 0x70d298: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x70d298u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_70d29c:
    // 0x70d29c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x70d29cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_70d2a0:
    // 0x70d2a0: 0x0  nop
    ctx->pc = 0x70d2a0u;
    // NOP
label_70d2a4:
    // 0x70d2a4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x70d2a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_70d2a8:
    // 0x70d2a8: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x70d2a8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_70d2ac:
    // 0x70d2ac: 0x3c01440b  lui         $at, 0x440B
    ctx->pc = 0x70d2acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17419 << 16));
label_70d2b0:
    // 0x70d2b0: 0x34215352  ori         $at, $at, 0x5352
    ctx->pc = 0x70d2b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21330);
label_70d2b4:
    // 0x70d2b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x70d2b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_70d2b8:
    // 0x70d2b8: 0x0  nop
    ctx->pc = 0x70d2b8u;
    // NOP
label_70d2bc:
    // 0x70d2bc: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->pc = 0x70d2bcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
label_70d2c0:
    // 0x70d2c0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x70d2c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_70d2c4:
    // 0x70d2c4: 0x0  nop
    ctx->pc = 0x70d2c4u;
    // NOP
label_70d2c8:
    // 0x70d2c8: 0x45000004  bc1f        . + 4 + (0x4 << 2)
label_70d2cc:
    if (ctx->pc == 0x70D2CCu) {
        ctx->pc = 0x70D2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D2C8u;
        // 0x70d2cc: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70D2D0u;
        goto label_70d2d0;
    }
    ctx->pc = 0x70D2C8u;
    {
        const bool branch_taken_0x70d2c8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x70D2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D2C8u;
        // 0x70d2cc: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d2c8) {
            ctx->pc = 0x70D2DCu;
            goto label_70d2dc;
        }
    }
    ctx->pc = 0x70D2D0u;
label_70d2d0:
    // 0x70d2d0: 0x10000002  b           . + 4 + (0x2 << 2)
label_70d2d4:
    if (ctx->pc == 0x70D2D4u) {
        ctx->pc = 0x70D2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D2D0u;
        // 0x70d2d4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70D2D8u;
        goto label_70d2d8;
    }
    ctx->pc = 0x70D2D0u;
    {
        const bool branch_taken_0x70d2d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70D2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D2D0u;
        // 0x70d2d4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d2d0) {
            ctx->pc = 0x70D2DCu;
            goto label_70d2dc;
        }
    }
    ctx->pc = 0x70D2D8u;
label_70d2d8:
    // 0x70d2d8: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x70d2d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_70d2dc:
    // 0x70d2dc: 0x9786caf0  lhu         $a2, -0x3510($gp)
    ctx->pc = 0x70d2dcu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294953712)));
label_70d2e0:
    // 0x70d2e0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x70d2e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_70d2e4:
    // 0x70d2e4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x70d2e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_70d2e8:
    // 0x70d2e8: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x70d2e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_70d2ec:
    // 0x70d2ec: 0xc12b960  jal         func_4AE580
label_70d2f0:
    if (ctx->pc == 0x70D2F0u) {
        ctx->pc = 0x70D2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D2ECu;
        // 0x70d2f0: 0x30c6ffff  andi        $a2, $a2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x70D2F4u;
        goto label_70d2f4;
    }
    ctx->pc = 0x70D2ECu;
    SET_GPR_U32(ctx, 31, 0x70D2F4u);
    ctx->pc = 0x70D2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D2ECu;
    // 0x70d2f0: 0x30c6ffff  andi        $a2, $a2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE580u, 0x70D2ECu, 0x70D2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D2F4u;
label_70d2f4:
    // 0x70d2f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x70d2f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_70d2f8:
    // 0x70d2f8: 0xc1c3120  jal         func_70C480
label_70d2fc:
    if (ctx->pc == 0x70D2FCu) {
        ctx->pc = 0x70D2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D2F8u;
        // 0x70d2fc: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70D300u;
        goto label_70d300;
    }
    ctx->pc = 0x70D2F8u;
    SET_GPR_U32(ctx, 31, 0x70D300u);
    ctx->pc = 0x70D2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D2F8u;
    // 0x70d2fc: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70C480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70C480u, 0x70D2F8u, 0x70D300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D300u;
label_70d300:
    // 0x70d300: 0x1000000b  b           . + 4 + (0xB << 2)
label_70d304:
    if (ctx->pc == 0x70D304u) {
        ctx->pc = 0x70D304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D300u;
        // 0x70d304: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70D308u;
        goto label_70d308;
    }
    ctx->pc = 0x70D300u;
    {
        const bool branch_taken_0x70d300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70D304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D300u;
        // 0x70d304: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d300) {
            ctx->pc = 0x70D330u;
            goto label_70d330;
        }
    }
    ctx->pc = 0x70D308u;
label_70d308:
    // 0x70d308: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x70d308u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_70d30c:
    // 0x70d30c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x70d30cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_70d310:
    // 0x70d310: 0xc1e84ae  jal         func_7A12B8
label_70d314:
    if (ctx->pc == 0x70D314u) {
        ctx->pc = 0x70D314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D310u;
        // 0x70d314: 0x3406c002  ori         $a2, $zero, 0xC002 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49154);
        ctx->in_delay_slot = false;
        ctx->pc = 0x70D318u;
        goto label_70d318;
    }
    ctx->pc = 0x70D310u;
    SET_GPR_U32(ctx, 31, 0x70D318u);
    ctx->pc = 0x70D314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D310u;
    // 0x70d314: 0x3406c002  ori         $a2, $zero, 0xC002 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49154);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x70D310u, 0x70D318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D318u;
label_70d318:
    // 0x70d318: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x70d318u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_70d31c:
    // 0x70d31c: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x70d31cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_70d320:
    // 0x70d320: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x70d320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_70d324:
    // 0x70d324: 0x60f809  jalr        $v1
label_70d328:
    if (ctx->pc == 0x70D328u) {
        ctx->pc = 0x70D328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D324u;
        // 0x70d328: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70D32Cu;
        goto label_70d32c;
    }
    ctx->pc = 0x70D324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x70D32Cu);
        ctx->pc = 0x70D328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D324u;
        // 0x70d328: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70D324u, 0x70D32Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x70D32Cu;
label_70d32c:
    // 0x70d32c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x70d32cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_70d330:
    // 0x70d330: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x70d330u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_70d334:
    // 0x70d334: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x70d334u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_70d338:
    // 0x70d338: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x70d338u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_70d33c:
    // 0x70d33c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x70d33cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_70d340:
    // 0x70d340: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x70d340u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_70d344:
    // 0x70d344: 0x3e00008  jr          $ra
label_70d348:
    if (ctx->pc == 0x70D348u) {
        ctx->pc = 0x70D348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D344u;
        // 0x70d348: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70D34Cu;
        goto label_70d34c;
    }
    ctx->pc = 0x70D344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70D348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D344u;
        // 0x70d348: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70D344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70D34Cu;
label_70d34c:
    // 0x70d34c: 0x0  nop
    ctx->pc = 0x70d34cu;
    // NOP
}
