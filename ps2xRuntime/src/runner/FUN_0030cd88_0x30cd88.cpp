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

// Function: FUN_0030cd88
// Address: 0x30cd88 - 0x30d52c
void FUN_0030cd88_0x30cd88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0030cd88_0x30cd88");
#endif

    switch (ctx->pc) {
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
        default: break;
    }

    ctx->pc = 0x30cd88u;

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
        goto label_fallthrough_0x30d524;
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
label_fallthrough_0x30d524:
    ctx->pc = 0x30D52Cu;
}
