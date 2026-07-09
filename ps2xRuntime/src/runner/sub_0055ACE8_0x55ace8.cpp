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

// Function: sub_0055ACE8
// Address: 0x55ace8 - 0x55b5a0
void sub_0055ACE8_0x55ace8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0055ACE8_0x55ace8");
#endif

    switch (ctx->pc) {
        case 0x55ace8u: goto label_55ace8;
        case 0x55acecu: goto label_55acec;
        case 0x55acf0u: goto label_55acf0;
        case 0x55acf4u: goto label_55acf4;
        case 0x55acf8u: goto label_55acf8;
        case 0x55acfcu: goto label_55acfc;
        case 0x55ad00u: goto label_55ad00;
        case 0x55ad04u: goto label_55ad04;
        case 0x55ad08u: goto label_55ad08;
        case 0x55ad0cu: goto label_55ad0c;
        case 0x55ad10u: goto label_55ad10;
        case 0x55ad14u: goto label_55ad14;
        case 0x55ad18u: goto label_55ad18;
        case 0x55ad1cu: goto label_55ad1c;
        case 0x55ad20u: goto label_55ad20;
        case 0x55ad24u: goto label_55ad24;
        case 0x55ad28u: goto label_55ad28;
        case 0x55ad2cu: goto label_55ad2c;
        case 0x55ad30u: goto label_55ad30;
        case 0x55ad34u: goto label_55ad34;
        case 0x55ad38u: goto label_55ad38;
        case 0x55ad3cu: goto label_55ad3c;
        case 0x55ad40u: goto label_55ad40;
        case 0x55ad44u: goto label_55ad44;
        case 0x55ad48u: goto label_55ad48;
        case 0x55ad4cu: goto label_55ad4c;
        case 0x55ad50u: goto label_55ad50;
        case 0x55ad54u: goto label_55ad54;
        case 0x55ad58u: goto label_55ad58;
        case 0x55ad5cu: goto label_55ad5c;
        case 0x55ad60u: goto label_55ad60;
        case 0x55ad64u: goto label_55ad64;
        case 0x55ad68u: goto label_55ad68;
        case 0x55ad6cu: goto label_55ad6c;
        case 0x55ad70u: goto label_55ad70;
        case 0x55ad74u: goto label_55ad74;
        case 0x55ad78u: goto label_55ad78;
        case 0x55ad7cu: goto label_55ad7c;
        case 0x55ad80u: goto label_55ad80;
        case 0x55ad84u: goto label_55ad84;
        case 0x55ad88u: goto label_55ad88;
        case 0x55ad8cu: goto label_55ad8c;
        case 0x55ad90u: goto label_55ad90;
        case 0x55ad94u: goto label_55ad94;
        case 0x55ad98u: goto label_55ad98;
        case 0x55ad9cu: goto label_55ad9c;
        case 0x55ada0u: goto label_55ada0;
        case 0x55ada4u: goto label_55ada4;
        case 0x55ada8u: goto label_55ada8;
        case 0x55adacu: goto label_55adac;
        case 0x55adb0u: goto label_55adb0;
        case 0x55adb4u: goto label_55adb4;
        case 0x55adb8u: goto label_55adb8;
        case 0x55adbcu: goto label_55adbc;
        case 0x55adc0u: goto label_55adc0;
        case 0x55adc4u: goto label_55adc4;
        case 0x55adc8u: goto label_55adc8;
        case 0x55adccu: goto label_55adcc;
        case 0x55add0u: goto label_55add0;
        case 0x55add4u: goto label_55add4;
        case 0x55add8u: goto label_55add8;
        case 0x55addcu: goto label_55addc;
        case 0x55ade0u: goto label_55ade0;
        case 0x55ade4u: goto label_55ade4;
        case 0x55ade8u: goto label_55ade8;
        case 0x55adecu: goto label_55adec;
        case 0x55adf0u: goto label_55adf0;
        case 0x55adf4u: goto label_55adf4;
        case 0x55adf8u: goto label_55adf8;
        case 0x55adfcu: goto label_55adfc;
        case 0x55ae00u: goto label_55ae00;
        case 0x55ae04u: goto label_55ae04;
        case 0x55ae08u: goto label_55ae08;
        case 0x55ae0cu: goto label_55ae0c;
        case 0x55ae10u: goto label_55ae10;
        case 0x55ae14u: goto label_55ae14;
        case 0x55ae18u: goto label_55ae18;
        case 0x55ae1cu: goto label_55ae1c;
        case 0x55ae20u: goto label_55ae20;
        case 0x55ae24u: goto label_55ae24;
        case 0x55ae28u: goto label_55ae28;
        case 0x55ae2cu: goto label_55ae2c;
        case 0x55ae30u: goto label_55ae30;
        case 0x55ae34u: goto label_55ae34;
        case 0x55ae38u: goto label_55ae38;
        case 0x55ae3cu: goto label_55ae3c;
        case 0x55ae40u: goto label_55ae40;
        case 0x55ae44u: goto label_55ae44;
        case 0x55ae48u: goto label_55ae48;
        case 0x55ae4cu: goto label_55ae4c;
        case 0x55ae50u: goto label_55ae50;
        case 0x55ae54u: goto label_55ae54;
        case 0x55ae58u: goto label_55ae58;
        case 0x55ae5cu: goto label_55ae5c;
        case 0x55ae60u: goto label_55ae60;
        case 0x55ae64u: goto label_55ae64;
        case 0x55ae68u: goto label_55ae68;
        case 0x55ae6cu: goto label_55ae6c;
        case 0x55ae70u: goto label_55ae70;
        case 0x55ae74u: goto label_55ae74;
        case 0x55ae78u: goto label_55ae78;
        case 0x55ae7cu: goto label_55ae7c;
        case 0x55ae80u: goto label_55ae80;
        case 0x55ae84u: goto label_55ae84;
        case 0x55ae88u: goto label_55ae88;
        case 0x55ae8cu: goto label_55ae8c;
        case 0x55ae90u: goto label_55ae90;
        case 0x55ae94u: goto label_55ae94;
        case 0x55ae98u: goto label_55ae98;
        case 0x55ae9cu: goto label_55ae9c;
        case 0x55aea0u: goto label_55aea0;
        case 0x55aea4u: goto label_55aea4;
        case 0x55aea8u: goto label_55aea8;
        case 0x55aeacu: goto label_55aeac;
        case 0x55aeb0u: goto label_55aeb0;
        case 0x55aeb4u: goto label_55aeb4;
        case 0x55aeb8u: goto label_55aeb8;
        case 0x55aebcu: goto label_55aebc;
        case 0x55aec0u: goto label_55aec0;
        case 0x55aec4u: goto label_55aec4;
        case 0x55aec8u: goto label_55aec8;
        case 0x55aeccu: goto label_55aecc;
        case 0x55aed0u: goto label_55aed0;
        case 0x55aed4u: goto label_55aed4;
        case 0x55aed8u: goto label_55aed8;
        case 0x55aedcu: goto label_55aedc;
        case 0x55aee0u: goto label_55aee0;
        case 0x55aee4u: goto label_55aee4;
        case 0x55aee8u: goto label_55aee8;
        case 0x55aeecu: goto label_55aeec;
        case 0x55aef0u: goto label_55aef0;
        case 0x55aef4u: goto label_55aef4;
        case 0x55aef8u: goto label_55aef8;
        case 0x55aefcu: goto label_55aefc;
        case 0x55af00u: goto label_55af00;
        case 0x55af04u: goto label_55af04;
        case 0x55af08u: goto label_55af08;
        case 0x55af0cu: goto label_55af0c;
        case 0x55af10u: goto label_55af10;
        case 0x55af14u: goto label_55af14;
        case 0x55af18u: goto label_55af18;
        case 0x55af1cu: goto label_55af1c;
        case 0x55af20u: goto label_55af20;
        case 0x55af24u: goto label_55af24;
        case 0x55af28u: goto label_55af28;
        case 0x55af2cu: goto label_55af2c;
        case 0x55af30u: goto label_55af30;
        case 0x55af34u: goto label_55af34;
        case 0x55af38u: goto label_55af38;
        case 0x55af3cu: goto label_55af3c;
        case 0x55af40u: goto label_55af40;
        case 0x55af44u: goto label_55af44;
        case 0x55af48u: goto label_55af48;
        case 0x55af4cu: goto label_55af4c;
        case 0x55af50u: goto label_55af50;
        case 0x55af54u: goto label_55af54;
        case 0x55af58u: goto label_55af58;
        case 0x55af5cu: goto label_55af5c;
        case 0x55af60u: goto label_55af60;
        case 0x55af64u: goto label_55af64;
        case 0x55af68u: goto label_55af68;
        case 0x55af6cu: goto label_55af6c;
        case 0x55af70u: goto label_55af70;
        case 0x55af74u: goto label_55af74;
        case 0x55af78u: goto label_55af78;
        case 0x55af7cu: goto label_55af7c;
        case 0x55af80u: goto label_55af80;
        case 0x55af84u: goto label_55af84;
        case 0x55af88u: goto label_55af88;
        case 0x55af8cu: goto label_55af8c;
        case 0x55af90u: goto label_55af90;
        case 0x55af94u: goto label_55af94;
        case 0x55af98u: goto label_55af98;
        case 0x55af9cu: goto label_55af9c;
        case 0x55afa0u: goto label_55afa0;
        case 0x55afa4u: goto label_55afa4;
        case 0x55afa8u: goto label_55afa8;
        case 0x55afacu: goto label_55afac;
        case 0x55afb0u: goto label_55afb0;
        case 0x55afb4u: goto label_55afb4;
        case 0x55afb8u: goto label_55afb8;
        case 0x55afbcu: goto label_55afbc;
        case 0x55afc0u: goto label_55afc0;
        case 0x55afc4u: goto label_55afc4;
        case 0x55afc8u: goto label_55afc8;
        case 0x55afccu: goto label_55afcc;
        case 0x55afd0u: goto label_55afd0;
        case 0x55afd4u: goto label_55afd4;
        case 0x55afd8u: goto label_55afd8;
        case 0x55afdcu: goto label_55afdc;
        case 0x55afe0u: goto label_55afe0;
        case 0x55afe4u: goto label_55afe4;
        case 0x55afe8u: goto label_55afe8;
        case 0x55afecu: goto label_55afec;
        case 0x55aff0u: goto label_55aff0;
        case 0x55aff4u: goto label_55aff4;
        case 0x55aff8u: goto label_55aff8;
        case 0x55affcu: goto label_55affc;
        case 0x55b000u: goto label_55b000;
        case 0x55b004u: goto label_55b004;
        case 0x55b008u: goto label_55b008;
        case 0x55b00cu: goto label_55b00c;
        case 0x55b010u: goto label_55b010;
        case 0x55b014u: goto label_55b014;
        case 0x55b018u: goto label_55b018;
        case 0x55b01cu: goto label_55b01c;
        case 0x55b020u: goto label_55b020;
        case 0x55b024u: goto label_55b024;
        case 0x55b028u: goto label_55b028;
        case 0x55b02cu: goto label_55b02c;
        case 0x55b030u: goto label_55b030;
        case 0x55b034u: goto label_55b034;
        case 0x55b038u: goto label_55b038;
        case 0x55b03cu: goto label_55b03c;
        case 0x55b040u: goto label_55b040;
        case 0x55b044u: goto label_55b044;
        case 0x55b048u: goto label_55b048;
        case 0x55b04cu: goto label_55b04c;
        case 0x55b050u: goto label_55b050;
        case 0x55b054u: goto label_55b054;
        case 0x55b058u: goto label_55b058;
        case 0x55b05cu: goto label_55b05c;
        case 0x55b060u: goto label_55b060;
        case 0x55b064u: goto label_55b064;
        case 0x55b068u: goto label_55b068;
        case 0x55b06cu: goto label_55b06c;
        case 0x55b070u: goto label_55b070;
        case 0x55b074u: goto label_55b074;
        case 0x55b078u: goto label_55b078;
        case 0x55b07cu: goto label_55b07c;
        case 0x55b080u: goto label_55b080;
        case 0x55b084u: goto label_55b084;
        case 0x55b088u: goto label_55b088;
        case 0x55b08cu: goto label_55b08c;
        case 0x55b090u: goto label_55b090;
        case 0x55b094u: goto label_55b094;
        case 0x55b098u: goto label_55b098;
        case 0x55b09cu: goto label_55b09c;
        case 0x55b0a0u: goto label_55b0a0;
        case 0x55b0a4u: goto label_55b0a4;
        case 0x55b0a8u: goto label_55b0a8;
        case 0x55b0acu: goto label_55b0ac;
        case 0x55b0b0u: goto label_55b0b0;
        case 0x55b0b4u: goto label_55b0b4;
        case 0x55b0b8u: goto label_55b0b8;
        case 0x55b0bcu: goto label_55b0bc;
        case 0x55b0c0u: goto label_55b0c0;
        case 0x55b0c4u: goto label_55b0c4;
        case 0x55b0c8u: goto label_55b0c8;
        case 0x55b0ccu: goto label_55b0cc;
        case 0x55b0d0u: goto label_55b0d0;
        case 0x55b0d4u: goto label_55b0d4;
        case 0x55b0d8u: goto label_55b0d8;
        case 0x55b0dcu: goto label_55b0dc;
        case 0x55b0e0u: goto label_55b0e0;
        case 0x55b0e4u: goto label_55b0e4;
        case 0x55b0e8u: goto label_55b0e8;
        case 0x55b0ecu: goto label_55b0ec;
        case 0x55b0f0u: goto label_55b0f0;
        case 0x55b0f4u: goto label_55b0f4;
        case 0x55b0f8u: goto label_55b0f8;
        case 0x55b0fcu: goto label_55b0fc;
        case 0x55b100u: goto label_55b100;
        case 0x55b104u: goto label_55b104;
        case 0x55b108u: goto label_55b108;
        case 0x55b10cu: goto label_55b10c;
        case 0x55b110u: goto label_55b110;
        case 0x55b114u: goto label_55b114;
        case 0x55b118u: goto label_55b118;
        case 0x55b11cu: goto label_55b11c;
        case 0x55b120u: goto label_55b120;
        case 0x55b124u: goto label_55b124;
        case 0x55b128u: goto label_55b128;
        case 0x55b12cu: goto label_55b12c;
        case 0x55b130u: goto label_55b130;
        case 0x55b134u: goto label_55b134;
        case 0x55b138u: goto label_55b138;
        case 0x55b13cu: goto label_55b13c;
        case 0x55b140u: goto label_55b140;
        case 0x55b144u: goto label_55b144;
        case 0x55b148u: goto label_55b148;
        case 0x55b14cu: goto label_55b14c;
        case 0x55b150u: goto label_55b150;
        case 0x55b154u: goto label_55b154;
        case 0x55b158u: goto label_55b158;
        case 0x55b15cu: goto label_55b15c;
        case 0x55b160u: goto label_55b160;
        case 0x55b164u: goto label_55b164;
        case 0x55b168u: goto label_55b168;
        case 0x55b16cu: goto label_55b16c;
        case 0x55b170u: goto label_55b170;
        case 0x55b174u: goto label_55b174;
        case 0x55b178u: goto label_55b178;
        case 0x55b17cu: goto label_55b17c;
        case 0x55b180u: goto label_55b180;
        case 0x55b184u: goto label_55b184;
        case 0x55b188u: goto label_55b188;
        case 0x55b18cu: goto label_55b18c;
        case 0x55b190u: goto label_55b190;
        case 0x55b194u: goto label_55b194;
        case 0x55b198u: goto label_55b198;
        case 0x55b19cu: goto label_55b19c;
        case 0x55b1a0u: goto label_55b1a0;
        case 0x55b1a4u: goto label_55b1a4;
        case 0x55b1a8u: goto label_55b1a8;
        case 0x55b1acu: goto label_55b1ac;
        case 0x55b1b0u: goto label_55b1b0;
        case 0x55b1b4u: goto label_55b1b4;
        case 0x55b1b8u: goto label_55b1b8;
        case 0x55b1bcu: goto label_55b1bc;
        case 0x55b1c0u: goto label_55b1c0;
        case 0x55b1c4u: goto label_55b1c4;
        case 0x55b1c8u: goto label_55b1c8;
        case 0x55b1ccu: goto label_55b1cc;
        case 0x55b1d0u: goto label_55b1d0;
        case 0x55b1d4u: goto label_55b1d4;
        case 0x55b1d8u: goto label_55b1d8;
        case 0x55b1dcu: goto label_55b1dc;
        case 0x55b1e0u: goto label_55b1e0;
        case 0x55b1e4u: goto label_55b1e4;
        case 0x55b1e8u: goto label_55b1e8;
        case 0x55b1ecu: goto label_55b1ec;
        case 0x55b1f0u: goto label_55b1f0;
        case 0x55b1f4u: goto label_55b1f4;
        case 0x55b1f8u: goto label_55b1f8;
        case 0x55b1fcu: goto label_55b1fc;
        case 0x55b200u: goto label_55b200;
        case 0x55b204u: goto label_55b204;
        case 0x55b208u: goto label_55b208;
        case 0x55b20cu: goto label_55b20c;
        case 0x55b210u: goto label_55b210;
        case 0x55b214u: goto label_55b214;
        case 0x55b218u: goto label_55b218;
        case 0x55b21cu: goto label_55b21c;
        case 0x55b220u: goto label_55b220;
        case 0x55b224u: goto label_55b224;
        case 0x55b228u: goto label_55b228;
        case 0x55b22cu: goto label_55b22c;
        case 0x55b230u: goto label_55b230;
        case 0x55b234u: goto label_55b234;
        case 0x55b238u: goto label_55b238;
        case 0x55b23cu: goto label_55b23c;
        case 0x55b240u: goto label_55b240;
        case 0x55b244u: goto label_55b244;
        case 0x55b248u: goto label_55b248;
        case 0x55b24cu: goto label_55b24c;
        case 0x55b250u: goto label_55b250;
        case 0x55b254u: goto label_55b254;
        case 0x55b258u: goto label_55b258;
        case 0x55b25cu: goto label_55b25c;
        case 0x55b260u: goto label_55b260;
        case 0x55b264u: goto label_55b264;
        case 0x55b268u: goto label_55b268;
        case 0x55b26cu: goto label_55b26c;
        case 0x55b270u: goto label_55b270;
        case 0x55b274u: goto label_55b274;
        case 0x55b278u: goto label_55b278;
        case 0x55b27cu: goto label_55b27c;
        case 0x55b280u: goto label_55b280;
        case 0x55b284u: goto label_55b284;
        case 0x55b288u: goto label_55b288;
        case 0x55b28cu: goto label_55b28c;
        case 0x55b290u: goto label_55b290;
        case 0x55b294u: goto label_55b294;
        case 0x55b298u: goto label_55b298;
        case 0x55b29cu: goto label_55b29c;
        case 0x55b2a0u: goto label_55b2a0;
        case 0x55b2a4u: goto label_55b2a4;
        case 0x55b2a8u: goto label_55b2a8;
        case 0x55b2acu: goto label_55b2ac;
        case 0x55b2b0u: goto label_55b2b0;
        case 0x55b2b4u: goto label_55b2b4;
        case 0x55b2b8u: goto label_55b2b8;
        case 0x55b2bcu: goto label_55b2bc;
        case 0x55b2c0u: goto label_55b2c0;
        case 0x55b2c4u: goto label_55b2c4;
        case 0x55b2c8u: goto label_55b2c8;
        case 0x55b2ccu: goto label_55b2cc;
        case 0x55b2d0u: goto label_55b2d0;
        case 0x55b2d4u: goto label_55b2d4;
        case 0x55b2d8u: goto label_55b2d8;
        case 0x55b2dcu: goto label_55b2dc;
        case 0x55b2e0u: goto label_55b2e0;
        case 0x55b2e4u: goto label_55b2e4;
        case 0x55b2e8u: goto label_55b2e8;
        case 0x55b2ecu: goto label_55b2ec;
        case 0x55b2f0u: goto label_55b2f0;
        case 0x55b2f4u: goto label_55b2f4;
        case 0x55b2f8u: goto label_55b2f8;
        case 0x55b2fcu: goto label_55b2fc;
        case 0x55b300u: goto label_55b300;
        case 0x55b304u: goto label_55b304;
        case 0x55b308u: goto label_55b308;
        case 0x55b30cu: goto label_55b30c;
        case 0x55b310u: goto label_55b310;
        case 0x55b314u: goto label_55b314;
        case 0x55b318u: goto label_55b318;
        case 0x55b31cu: goto label_55b31c;
        case 0x55b320u: goto label_55b320;
        case 0x55b324u: goto label_55b324;
        case 0x55b328u: goto label_55b328;
        case 0x55b32cu: goto label_55b32c;
        case 0x55b330u: goto label_55b330;
        case 0x55b334u: goto label_55b334;
        case 0x55b338u: goto label_55b338;
        case 0x55b33cu: goto label_55b33c;
        case 0x55b340u: goto label_55b340;
        case 0x55b344u: goto label_55b344;
        case 0x55b348u: goto label_55b348;
        case 0x55b34cu: goto label_55b34c;
        case 0x55b350u: goto label_55b350;
        case 0x55b354u: goto label_55b354;
        case 0x55b358u: goto label_55b358;
        case 0x55b35cu: goto label_55b35c;
        case 0x55b360u: goto label_55b360;
        case 0x55b364u: goto label_55b364;
        case 0x55b368u: goto label_55b368;
        case 0x55b36cu: goto label_55b36c;
        case 0x55b370u: goto label_55b370;
        case 0x55b374u: goto label_55b374;
        case 0x55b378u: goto label_55b378;
        case 0x55b37cu: goto label_55b37c;
        case 0x55b380u: goto label_55b380;
        case 0x55b384u: goto label_55b384;
        case 0x55b388u: goto label_55b388;
        case 0x55b38cu: goto label_55b38c;
        case 0x55b390u: goto label_55b390;
        case 0x55b394u: goto label_55b394;
        case 0x55b398u: goto label_55b398;
        case 0x55b39cu: goto label_55b39c;
        case 0x55b3a0u: goto label_55b3a0;
        case 0x55b3a4u: goto label_55b3a4;
        case 0x55b3a8u: goto label_55b3a8;
        case 0x55b3acu: goto label_55b3ac;
        case 0x55b3b0u: goto label_55b3b0;
        case 0x55b3b4u: goto label_55b3b4;
        case 0x55b3b8u: goto label_55b3b8;
        case 0x55b3bcu: goto label_55b3bc;
        case 0x55b3c0u: goto label_55b3c0;
        case 0x55b3c4u: goto label_55b3c4;
        case 0x55b3c8u: goto label_55b3c8;
        case 0x55b3ccu: goto label_55b3cc;
        case 0x55b3d0u: goto label_55b3d0;
        case 0x55b3d4u: goto label_55b3d4;
        case 0x55b3d8u: goto label_55b3d8;
        case 0x55b3dcu: goto label_55b3dc;
        case 0x55b3e0u: goto label_55b3e0;
        case 0x55b3e4u: goto label_55b3e4;
        case 0x55b3e8u: goto label_55b3e8;
        case 0x55b3ecu: goto label_55b3ec;
        case 0x55b3f0u: goto label_55b3f0;
        case 0x55b3f4u: goto label_55b3f4;
        case 0x55b3f8u: goto label_55b3f8;
        case 0x55b3fcu: goto label_55b3fc;
        case 0x55b400u: goto label_55b400;
        case 0x55b404u: goto label_55b404;
        case 0x55b408u: goto label_55b408;
        case 0x55b40cu: goto label_55b40c;
        case 0x55b410u: goto label_55b410;
        case 0x55b414u: goto label_55b414;
        case 0x55b418u: goto label_55b418;
        case 0x55b41cu: goto label_55b41c;
        case 0x55b420u: goto label_55b420;
        case 0x55b424u: goto label_55b424;
        case 0x55b428u: goto label_55b428;
        case 0x55b42cu: goto label_55b42c;
        case 0x55b430u: goto label_55b430;
        case 0x55b434u: goto label_55b434;
        case 0x55b438u: goto label_55b438;
        case 0x55b43cu: goto label_55b43c;
        case 0x55b440u: goto label_55b440;
        case 0x55b444u: goto label_55b444;
        case 0x55b448u: goto label_55b448;
        case 0x55b44cu: goto label_55b44c;
        case 0x55b450u: goto label_55b450;
        case 0x55b454u: goto label_55b454;
        case 0x55b458u: goto label_55b458;
        case 0x55b45cu: goto label_55b45c;
        case 0x55b460u: goto label_55b460;
        case 0x55b464u: goto label_55b464;
        case 0x55b468u: goto label_55b468;
        case 0x55b46cu: goto label_55b46c;
        case 0x55b470u: goto label_55b470;
        case 0x55b474u: goto label_55b474;
        case 0x55b478u: goto label_55b478;
        case 0x55b47cu: goto label_55b47c;
        case 0x55b480u: goto label_55b480;
        case 0x55b484u: goto label_55b484;
        case 0x55b488u: goto label_55b488;
        case 0x55b48cu: goto label_55b48c;
        case 0x55b490u: goto label_55b490;
        case 0x55b494u: goto label_55b494;
        case 0x55b498u: goto label_55b498;
        case 0x55b49cu: goto label_55b49c;
        case 0x55b4a0u: goto label_55b4a0;
        case 0x55b4a4u: goto label_55b4a4;
        case 0x55b4a8u: goto label_55b4a8;
        case 0x55b4acu: goto label_55b4ac;
        case 0x55b4b0u: goto label_55b4b0;
        case 0x55b4b4u: goto label_55b4b4;
        case 0x55b4b8u: goto label_55b4b8;
        case 0x55b4bcu: goto label_55b4bc;
        case 0x55b4c0u: goto label_55b4c0;
        case 0x55b4c4u: goto label_55b4c4;
        case 0x55b4c8u: goto label_55b4c8;
        case 0x55b4ccu: goto label_55b4cc;
        case 0x55b4d0u: goto label_55b4d0;
        case 0x55b4d4u: goto label_55b4d4;
        case 0x55b4d8u: goto label_55b4d8;
        case 0x55b4dcu: goto label_55b4dc;
        case 0x55b4e0u: goto label_55b4e0;
        case 0x55b4e4u: goto label_55b4e4;
        case 0x55b4e8u: goto label_55b4e8;
        case 0x55b4ecu: goto label_55b4ec;
        case 0x55b4f0u: goto label_55b4f0;
        case 0x55b4f4u: goto label_55b4f4;
        case 0x55b4f8u: goto label_55b4f8;
        case 0x55b4fcu: goto label_55b4fc;
        case 0x55b500u: goto label_55b500;
        case 0x55b504u: goto label_55b504;
        case 0x55b508u: goto label_55b508;
        case 0x55b50cu: goto label_55b50c;
        case 0x55b510u: goto label_55b510;
        case 0x55b514u: goto label_55b514;
        case 0x55b518u: goto label_55b518;
        case 0x55b51cu: goto label_55b51c;
        case 0x55b520u: goto label_55b520;
        case 0x55b524u: goto label_55b524;
        case 0x55b528u: goto label_55b528;
        case 0x55b52cu: goto label_55b52c;
        case 0x55b530u: goto label_55b530;
        case 0x55b534u: goto label_55b534;
        case 0x55b538u: goto label_55b538;
        case 0x55b53cu: goto label_55b53c;
        case 0x55b540u: goto label_55b540;
        case 0x55b544u: goto label_55b544;
        case 0x55b548u: goto label_55b548;
        case 0x55b54cu: goto label_55b54c;
        case 0x55b550u: goto label_55b550;
        case 0x55b554u: goto label_55b554;
        case 0x55b558u: goto label_55b558;
        case 0x55b55cu: goto label_55b55c;
        case 0x55b560u: goto label_55b560;
        case 0x55b564u: goto label_55b564;
        case 0x55b568u: goto label_55b568;
        case 0x55b56cu: goto label_55b56c;
        case 0x55b570u: goto label_55b570;
        case 0x55b574u: goto label_55b574;
        case 0x55b578u: goto label_55b578;
        case 0x55b57cu: goto label_55b57c;
        case 0x55b580u: goto label_55b580;
        case 0x55b584u: goto label_55b584;
        case 0x55b588u: goto label_55b588;
        case 0x55b58cu: goto label_55b58c;
        case 0x55b590u: goto label_55b590;
        case 0x55b594u: goto label_55b594;
        case 0x55b598u: goto label_55b598;
        case 0x55b59cu: goto label_55b59c;
        default: break;
    }

    ctx->pc = 0x55ace8u;

label_55ace8:
    // 0x55ace8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x55ace8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_55acec:
    // 0x55acec: 0x3c086765  lui         $t0, 0x6765
    ctx->pc = 0x55acecu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)26469 << 16));
label_55acf0:
    // 0x55acf0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x55acf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_55acf4:
    // 0x55acf4: 0x27858fd8  addiu       $a1, $gp, -0x7028
    ctx->pc = 0x55acf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938584));
label_55acf8:
    // 0x55acf8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x55acf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_55acfc:
    // 0x55acfc: 0x24060120  addiu       $a2, $zero, 0x120
    ctx->pc = 0x55acfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 288));
label_55ad00:
    // 0x55ad00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55ad00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_55ad04:
    // 0x55ad04: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x55ad04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_55ad08:
    // 0x55ad08: 0x35086e64  ori         $t0, $t0, 0x6E64
    ctx->pc = 0x55ad08u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)28260);
label_55ad0c:
    // 0x55ad0c: 0xc20683e  jal         func_81A0F8
label_55ad10:
    if (ctx->pc == 0x55AD10u) {
        ctx->pc = 0x55AD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AD0Cu;
        // 0x55ad10: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55AD14u;
        goto label_55ad14;
    }
    ctx->pc = 0x55AD0Cu;
    SET_GPR_U32(ctx, 31, 0x55AD14u);
    ctx->pc = 0x55AD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55AD0Cu;
    // 0x55ad10: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F8u, 0x55AD0Cu, 0x55AD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AD14u;
label_55ad14:
    // 0x55ad14: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x55ad14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_55ad18:
    // 0x55ad18: 0xc20683c  jal         func_81A0F0
label_55ad1c:
    if (ctx->pc == 0x55AD1Cu) {
        ctx->pc = 0x55AD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AD18u;
        // 0x55ad1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55AD20u;
        goto label_55ad20;
    }
    ctx->pc = 0x55AD18u;
    SET_GPR_U32(ctx, 31, 0x55AD20u);
    ctx->pc = 0x55AD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55AD18u;
    // 0x55ad1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F0u, 0x55AD18u, 0x55AD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AD20u;
label_55ad20:
    // 0x55ad20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x55ad20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_55ad24:
    // 0x55ad24: 0xc15cbca  jal         func_572F28
label_55ad28:
    if (ctx->pc == 0x55AD28u) {
        ctx->pc = 0x55AD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AD24u;
        // 0x55ad28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55AD2Cu;
        goto label_55ad2c;
    }
    ctx->pc = 0x55AD24u;
    SET_GPR_U32(ctx, 31, 0x55AD2Cu);
    ctx->pc = 0x55AD28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55AD24u;
    // 0x55ad28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x572F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x572F28u, 0x55AD24u, 0x55AD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AD2Cu;
label_55ad2c:
    // 0x55ad2c: 0xa200011c  sb          $zero, 0x11C($s0)
    ctx->pc = 0x55ad2cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 284), (uint8_t)GPR_U32(ctx, 0));
label_55ad30:
    // 0x55ad30: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x55ad30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_55ad34:
    // 0x55ad34: 0xae000108  sw          $zero, 0x108($s0)
    ctx->pc = 0x55ad34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 264), GPR_U32(ctx, 0));
label_55ad38:
    // 0x55ad38: 0xae000114  sw          $zero, 0x114($s0)
    ctx->pc = 0x55ad38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 276), GPR_U32(ctx, 0));
label_55ad3c:
    // 0x55ad3c: 0xae000104  sw          $zero, 0x104($s0)
    ctx->pc = 0x55ad3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 260), GPR_U32(ctx, 0));
label_55ad40:
    // 0x55ad40: 0xc206862  jal         func_81A188
label_55ad44:
    if (ctx->pc == 0x55AD44u) {
        ctx->pc = 0x55AD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AD40u;
        // 0x55ad44: 0xa200011b  sb          $zero, 0x11B($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 283), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55AD48u;
        goto label_55ad48;
    }
    ctx->pc = 0x55AD40u;
    SET_GPR_U32(ctx, 31, 0x55AD48u);
    ctx->pc = 0x55AD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55AD40u;
    // 0x55ad44: 0xa200011b  sb          $zero, 0x11B($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 283), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A188u, 0x55AD40u, 0x55AD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AD48u;
label_55ad48:
    // 0x55ad48: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x55ad48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_55ad4c:
    // 0x55ad4c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x55ad4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_55ad50:
    // 0x55ad50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55ad50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_55ad54:
    // 0x55ad54: 0x3e00008  jr          $ra
label_55ad58:
    if (ctx->pc == 0x55AD58u) {
        ctx->pc = 0x55AD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AD54u;
        // 0x55ad58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55AD5Cu;
        goto label_55ad5c;
    }
    ctx->pc = 0x55AD54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55AD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AD54u;
        // 0x55ad58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55AD54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55AD5Cu;
label_55ad5c:
    // 0x55ad5c: 0x0  nop
    ctx->pc = 0x55ad5cu;
    // NOP
label_55ad60:
    // 0x55ad60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x55ad60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_55ad64:
    // 0x55ad64: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x55ad64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
label_55ad68:
    // 0x55ad68: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x55ad68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_55ad6c:
    // 0x55ad6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55ad6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_55ad70:
    // 0x55ad70: 0xc186cf6  jal         func_61B3D8
label_55ad74:
    if (ctx->pc == 0x55AD74u) {
        ctx->pc = 0x55AD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AD70u;
        // 0x55ad74: 0x248402e0  addiu       $a0, $a0, 0x2E0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 736));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55AD78u;
        goto label_55ad78;
    }
    ctx->pc = 0x55AD70u;
    SET_GPR_U32(ctx, 31, 0x55AD78u);
    ctx->pc = 0x55AD74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55AD70u;
    // 0x55ad74: 0x248402e0  addiu       $a0, $a0, 0x2E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61B3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61B3D8u, 0x55AD70u, 0x55AD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AD78u;
label_55ad78:
    // 0x55ad78: 0xc156884  jal         func_55A210
label_55ad7c:
    if (ctx->pc == 0x55AD7Cu) {
        ctx->pc = 0x55AD80u;
        goto label_55ad80;
    }
    ctx->pc = 0x55AD78u;
    SET_GPR_U32(ctx, 31, 0x55AD80u);
    ctx->pc = 0x55A210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55A210u, 0x55AD78u, 0x55AD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AD80u;
label_55ad80:
    // 0x55ad80: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_55ad84:
    if (ctx->pc == 0x55AD84u) {
        ctx->pc = 0x55AD88u;
        goto label_55ad88;
    }
    ctx->pc = 0x55AD80u;
    {
        const bool branch_taken_0x55ad80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x55ad80) {
            ctx->pc = 0x55AD94u;
            goto label_55ad94;
        }
    }
    ctx->pc = 0x55AD88u;
label_55ad88:
    // 0x55ad88: 0x240400b6  addiu       $a0, $zero, 0xB6
    ctx->pc = 0x55ad88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
label_55ad8c:
    // 0x55ad8c: 0xc1c5f8e  jal         func_717E38
label_55ad90:
    if (ctx->pc == 0x55AD90u) {
        ctx->pc = 0x55AD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AD8Cu;
        // 0x55ad90: 0x2405007f  addiu       $a1, $zero, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55AD94u;
        goto label_55ad94;
    }
    ctx->pc = 0x55AD8Cu;
    SET_GPR_U32(ctx, 31, 0x55AD94u);
    ctx->pc = 0x55AD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55AD8Cu;
    // 0x55ad90: 0x2405007f  addiu       $a1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x717E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x717E38u, 0x55AD8Cu, 0x55AD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AD94u;
label_55ad94:
    // 0x55ad94: 0xc1707ca  jal         func_5C1F28
label_55ad98:
    if (ctx->pc == 0x55AD98u) {
        ctx->pc = 0x55AD9Cu;
        goto label_55ad9c;
    }
    ctx->pc = 0x55AD94u;
    SET_GPR_U32(ctx, 31, 0x55AD9Cu);
    ctx->pc = 0x5C1F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C1F28u, 0x55AD94u, 0x55AD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AD9Cu;
label_55ad9c:
    // 0x55ad9c: 0xc1296d0  jal         func_4A5B40
label_55ada0:
    if (ctx->pc == 0x55ADA0u) {
        ctx->pc = 0x55ADA4u;
        goto label_55ada4;
    }
    ctx->pc = 0x55AD9Cu;
    SET_GPR_U32(ctx, 31, 0x55ADA4u);
    ctx->pc = 0x4A5B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A5B40u, 0x55AD9Cu, 0x55ADA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55ADA4u;
label_55ada4:
    // 0x55ada4: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x55ada4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_55ada8:
    // 0x55ada8: 0xa3808fe5  sb          $zero, -0x701B($gp)
    ctx->pc = 0x55ada8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938597), (uint8_t)GPR_U32(ctx, 0));
label_55adac:
    // 0x55adac: 0xc1299c0  jal         func_4A6700
label_55adb0:
    if (ctx->pc == 0x55ADB0u) {
        ctx->pc = 0x55ADB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55ADACu;
        // 0x55adb0: 0xa3808fe4  sb          $zero, -0x701C($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294938596), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55ADB4u;
        goto label_55adb4;
    }
    ctx->pc = 0x55ADACu;
    SET_GPR_U32(ctx, 31, 0x55ADB4u);
    ctx->pc = 0x55ADB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55ADACu;
    // 0x55adb0: 0xa3808fe4  sb          $zero, -0x701C($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938596), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6700u, 0x55ADACu, 0x55ADB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55ADB4u;
label_55adb4:
    // 0x55adb4: 0xc1537e8  jal         func_54DFA0
label_55adb8:
    if (ctx->pc == 0x55ADB8u) {
        ctx->pc = 0x55ADBCu;
        goto label_55adbc;
    }
    ctx->pc = 0x55ADB4u;
    SET_GPR_U32(ctx, 31, 0x55ADBCu);
    ctx->pc = 0x54DFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54DFA0u, 0x55ADB4u, 0x55ADBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55ADBCu;
label_55adbc:
    // 0x55adbc: 0xc170e3a  jal         func_5C38E8
label_55adc0:
    if (ctx->pc == 0x55ADC0u) {
        ctx->pc = 0x55ADC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55ADBCu;
        // 0x55adc0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55ADC4u;
        goto label_55adc4;
    }
    ctx->pc = 0x55ADBCu;
    SET_GPR_U32(ctx, 31, 0x55ADC4u);
    ctx->pc = 0x55ADC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55ADBCu;
    // 0x55adc0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C38E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C38E8u, 0x55ADBCu, 0x55ADC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55ADC4u;
label_55adc4:
    // 0x55adc4: 0xc14e914  jal         func_53A450
label_55adc8:
    if (ctx->pc == 0x55ADC8u) {
        ctx->pc = 0x55ADCCu;
        goto label_55adcc;
    }
    ctx->pc = 0x55ADC4u;
    SET_GPR_U32(ctx, 31, 0x55ADCCu);
    ctx->pc = 0x53A450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A450u, 0x55ADC4u, 0x55ADCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55ADCCu;
label_55adcc:
    // 0x55adcc: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
label_55add0:
    if (ctx->pc == 0x55ADD0u) {
        ctx->pc = 0x55ADD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55ADCCu;
        // 0x55add0: 0x8f848fd8  lw          $a0, -0x7028($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55ADD4u;
        goto label_55add4;
    }
    ctx->pc = 0x55ADCCu;
    {
        const bool branch_taken_0x55adcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55adcc) {
            ctx->pc = 0x55ADD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x55ADCCu;
            // 0x55add0: 0x8f848fd8  lw          $a0, -0x7028($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x55ADE8u;
            goto label_55ade8;
        }
    }
    ctx->pc = 0x55ADD4u;
label_55add4:
    // 0x55add4: 0xc14e9a4  jal         func_53A690
label_55add8:
    if (ctx->pc == 0x55ADD8u) {
        ctx->pc = 0x55ADD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55ADD4u;
        // 0x55add8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55ADDCu;
        goto label_55addc;
    }
    ctx->pc = 0x55ADD4u;
    SET_GPR_U32(ctx, 31, 0x55ADDCu);
    ctx->pc = 0x55ADD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55ADD4u;
    // 0x55add8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A690u, 0x55ADD4u, 0x55ADDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55ADDCu;
label_55addc:
    // 0x55addc: 0xc14e9a4  jal         func_53A690
label_55ade0:
    if (ctx->pc == 0x55ADE0u) {
        ctx->pc = 0x55ADE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55ADDCu;
        // 0x55ade0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55ADE4u;
        goto label_55ade4;
    }
    ctx->pc = 0x55ADDCu;
    SET_GPR_U32(ctx, 31, 0x55ADE4u);
    ctx->pc = 0x55ADE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55ADDCu;
    // 0x55ade0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A690u, 0x55ADDCu, 0x55ADE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55ADE4u;
label_55ade4:
    // 0x55ade4: 0x8f848fd8  lw          $a0, -0x7028($gp)
    ctx->pc = 0x55ade4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
label_55ade8:
    // 0x55ade8: 0xc15cbca  jal         func_572F28
label_55adec:
    if (ctx->pc == 0x55ADECu) {
        ctx->pc = 0x55ADECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55ADE8u;
        // 0x55adec: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55ADF0u;
        goto label_55adf0;
    }
    ctx->pc = 0x55ADE8u;
    SET_GPR_U32(ctx, 31, 0x55ADF0u);
    ctx->pc = 0x55ADECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55ADE8u;
    // 0x55adec: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x572F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x572F28u, 0x55ADE8u, 0x55ADF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55ADF0u;
label_55adf0:
    // 0x55adf0: 0x8f828fd8  lw          $v0, -0x7028($gp)
    ctx->pc = 0x55adf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
label_55adf4:
    // 0x55adf4: 0x3c040056  lui         $a0, 0x56
    ctx->pc = 0x55adf4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)86 << 16));
label_55adf8:
    // 0x55adf8: 0x2484a9f8  addiu       $a0, $a0, -0x5608
    ctx->pc = 0x55adf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945272));
label_55adfc:
    // 0x55adfc: 0xc1547f8  jal         func_551FE0
label_55ae00:
    if (ctx->pc == 0x55AE00u) {
        ctx->pc = 0x55AE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55ADFCu;
        // 0x55ae00: 0xac40010c  sw          $zero, 0x10C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 268), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55AE04u;
        goto label_55ae04;
    }
    ctx->pc = 0x55ADFCu;
    SET_GPR_U32(ctx, 31, 0x55AE04u);
    ctx->pc = 0x55AE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55ADFCu;
    // 0x55ae00: 0xac40010c  sw          $zero, 0x10C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 268), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551FE0u, 0x55ADFCu, 0x55AE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AE04u;
label_55ae04:
    // 0x55ae04: 0x2404003d  addiu       $a0, $zero, 0x3D
    ctx->pc = 0x55ae04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
label_55ae08:
    // 0x55ae08: 0xc1c3e10  jal         func_70F840
label_55ae0c:
    if (ctx->pc == 0x55AE0Cu) {
        ctx->pc = 0x55AE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AE08u;
        // 0x55ae0c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55AE10u;
        goto label_55ae10;
    }
    ctx->pc = 0x55AE08u;
    SET_GPR_U32(ctx, 31, 0x55AE10u);
    ctx->pc = 0x55AE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55AE08u;
    // 0x55ae0c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x55AE08u, 0x55AE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AE10u;
label_55ae10:
    // 0x55ae10: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x55ae10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
label_55ae14:
    // 0x55ae14: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x55ae14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 23248)));
label_55ae18:
    // 0x55ae18: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x55ae18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_55ae1c:
    // 0x55ae1c: 0xc11e48e  jal         func_479238
label_55ae20:
    if (ctx->pc == 0x55AE20u) {
        ctx->pc = 0x55AE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AE1Cu;
        // 0x55ae20: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55AE24u;
        goto label_55ae24;
    }
    ctx->pc = 0x55AE1Cu;
    SET_GPR_U32(ctx, 31, 0x55AE24u);
    ctx->pc = 0x55AE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55AE1Cu;
    // 0x55ae20: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479238u, 0x55AE1Cu, 0x55AE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AE24u;
label_55ae24:
    // 0x55ae24: 0xc1569dc  jal         func_55A770
label_55ae28:
    if (ctx->pc == 0x55AE28u) {
        ctx->pc = 0x55AE2Cu;
        goto label_55ae2c;
    }
    ctx->pc = 0x55AE24u;
    SET_GPR_U32(ctx, 31, 0x55AE2Cu);
    ctx->pc = 0x55A770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55A770u, 0x55AE24u, 0x55AE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AE2Cu;
label_55ae2c:
    // 0x55ae2c: 0xc1472da  jal         func_51CB68
label_55ae30:
    if (ctx->pc == 0x55AE30u) {
        ctx->pc = 0x55AE34u;
        goto label_55ae34;
    }
    ctx->pc = 0x55AE2Cu;
    SET_GPR_U32(ctx, 31, 0x55AE34u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x55AE2Cu, 0x55AE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AE34u;
label_55ae34:
    // 0x55ae34: 0xc147638  jal         func_51D8E0
label_55ae38:
    if (ctx->pc == 0x55AE38u) {
        ctx->pc = 0x55AE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AE34u;
        // 0x55ae38: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55AE3Cu;
        goto label_55ae3c;
    }
    ctx->pc = 0x55AE34u;
    SET_GPR_U32(ctx, 31, 0x55AE3Cu);
    ctx->pc = 0x55AE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55AE34u;
    // 0x55ae38: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D8E0u, 0x55AE34u, 0x55AE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AE3Cu;
label_55ae3c:
    // 0x55ae3c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x55ae3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_55ae40:
    // 0x55ae40: 0x2404fffe  addiu       $a0, $zero, -0x2
    ctx->pc = 0x55ae40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_55ae44:
    // 0x55ae44: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x55ae44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
label_55ae48:
    // 0x55ae48: 0xc1472da  jal         func_51CB68
label_55ae4c:
    if (ctx->pc == 0x55AE4Cu) {
        ctx->pc = 0x55AE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AE48u;
        // 0x55ae4c: 0xac430014  sw          $v1, 0x14($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55AE50u;
        goto label_55ae50;
    }
    ctx->pc = 0x55AE48u;
    SET_GPR_U32(ctx, 31, 0x55AE50u);
    ctx->pc = 0x55AE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55AE48u;
    // 0x55ae4c: 0xac430014  sw          $v1, 0x14($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x55AE48u, 0x55AE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AE50u;
label_55ae50:
    // 0x55ae50: 0xc147638  jal         func_51D8E0
label_55ae54:
    if (ctx->pc == 0x55AE54u) {
        ctx->pc = 0x55AE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AE50u;
        // 0x55ae54: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55AE58u;
        goto label_55ae58;
    }
    ctx->pc = 0x55AE50u;
    SET_GPR_U32(ctx, 31, 0x55AE58u);
    ctx->pc = 0x55AE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55AE50u;
    // 0x55ae54: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D8E0u, 0x55AE50u, 0x55AE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AE58u;
label_55ae58:
    // 0x55ae58: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x55ae58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_55ae5c:
    // 0x55ae5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55ae5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_55ae60:
    // 0x55ae60: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x55ae60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
label_55ae64:
    // 0x55ae64: 0xac430014  sw          $v1, 0x14($v0)
    ctx->pc = 0x55ae64u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
label_55ae68:
    // 0x55ae68: 0xa3908fdc  sb          $s0, -0x7024($gp)
    ctx->pc = 0x55ae68u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938588), (uint8_t)GPR_U32(ctx, 16));
label_55ae6c:
    // 0x55ae6c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x55ae6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_55ae70:
    // 0x55ae70: 0x3e00008  jr          $ra
label_55ae74:
    if (ctx->pc == 0x55AE74u) {
        ctx->pc = 0x55AE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AE70u;
        // 0x55ae74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55AE78u;
        goto label_55ae78;
    }
    ctx->pc = 0x55AE70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55AE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AE70u;
        // 0x55ae74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55AE70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55AE78u;
label_55ae78:
    // 0x55ae78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x55ae78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_55ae7c:
    // 0x55ae7c: 0x8f828fd8  lw          $v0, -0x7028($gp)
    ctx->pc = 0x55ae7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
label_55ae80:
    // 0x55ae80: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x55ae80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_55ae84:
    // 0x55ae84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55ae84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_55ae88:
    // 0x55ae88: 0x8c43010c  lw          $v1, 0x10C($v0)
    ctx->pc = 0x55ae88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 268)));
label_55ae8c:
    // 0x55ae8c: 0x8c450108  lw          $a1, 0x108($v0)
    ctx->pc = 0x55ae8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 264)));
label_55ae90:
    // 0x55ae90: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x55ae90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_55ae94:
    // 0x55ae94: 0x2ca40007  sltiu       $a0, $a1, 0x7
    ctx->pc = 0x55ae94u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_55ae98:
    // 0x55ae98: 0x108001bc  beqz        $a0, . + 4 + (0x1BC << 2)
label_55ae9c:
    if (ctx->pc == 0x55AE9Cu) {
        ctx->pc = 0x55AE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AE98u;
        // 0x55ae9c: 0xac43010c  sw          $v1, 0x10C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 268), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55AEA0u;
        goto label_55aea0;
    }
    ctx->pc = 0x55AE98u;
    {
        const bool branch_taken_0x55ae98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x55AE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AE98u;
        // 0x55ae9c: 0xac43010c  sw          $v1, 0x10C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 268), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55ae98) {
            ctx->pc = 0x55B58Cu;
            goto label_55b58c;
        }
    }
    ctx->pc = 0x55AEA0u;
label_55aea0:
    // 0x55aea0: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x55aea0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
label_55aea4:
    // 0x55aea4: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x55aea4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_55aea8:
    // 0x55aea8: 0x24425910  addiu       $v0, $v0, 0x5910
    ctx->pc = 0x55aea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22800));
label_55aeac:
    // 0x55aeac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x55aeacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_55aeb0:
    // 0x55aeb0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x55aeb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_55aeb4:
    // 0x55aeb4: 0x800008  jr          $a0
label_55aeb8:
    if (ctx->pc == 0x55AEB8u) {
        ctx->pc = 0x55AEBCu;
        goto label_55aebc;
    }
    ctx->pc = 0x55AEB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x55AEBCu: goto label_55aebc;
            case 0x55AF7Cu: goto label_55af7c;
            case 0x55B01Cu: goto label_55b01c;
            case 0x55B21Cu: goto label_55b21c;
            case 0x55B368u: goto label_55b368;
            case 0x55B3F8u: goto label_55b3f8;
            case 0x55B530u: goto label_55b530;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55AEB4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x55AEBCu;
label_55aebc:
    // 0x55aebc: 0xa3808fe6  sb          $zero, -0x701A($gp)
    ctx->pc = 0x55aebcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938598), (uint8_t)GPR_U32(ctx, 0));
label_55aec0:
    // 0x55aec0: 0x8f838fd8  lw          $v1, -0x7028($gp)
    ctx->pc = 0x55aec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
label_55aec4:
    // 0x55aec4: 0x8c620104  lw          $v0, 0x104($v1)
    ctx->pc = 0x55aec4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 260)));
label_55aec8:
    // 0x55aec8: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
label_55aecc:
    if (ctx->pc == 0x55AECCu) {
        ctx->pc = 0x55AECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AEC8u;
        // 0x55aecc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55AED0u;
        goto label_55aed0;
    }
    ctx->pc = 0x55AEC8u;
    {
        const bool branch_taken_0x55aec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55AECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AEC8u;
        // 0x55aecc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55aec8) {
            ctx->pc = 0x55AF70u;
            goto label_55af70;
        }
    }
    ctx->pc = 0x55AED0u;
label_55aed0:
    // 0x55aed0: 0xc15646c  jal         func_5591B0
label_55aed4:
    if (ctx->pc == 0x55AED4u) {
        ctx->pc = 0x55AED8u;
        goto label_55aed8;
    }
    ctx->pc = 0x55AED0u;
    SET_GPR_U32(ctx, 31, 0x55AED8u);
    ctx->pc = 0x5591B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5591B0u, 0x55AED0u, 0x55AED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AED8u;
label_55aed8:
    // 0x55aed8: 0x8f858fd8  lw          $a1, -0x7028($gp)
    ctx->pc = 0x55aed8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
label_55aedc:
    // 0x55aedc: 0x8ca20104  lw          $v0, 0x104($a1)
    ctx->pc = 0x55aedcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 260)));
label_55aee0:
    // 0x55aee0: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
label_55aee4:
    if (ctx->pc == 0x55AEE4u) {
        ctx->pc = 0x55AEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AEE0u;
        // 0x55aee4: 0x8f838fd8  lw          $v1, -0x7028($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55AEE8u;
        goto label_55aee8;
    }
    ctx->pc = 0x55AEE0u;
    {
        const bool branch_taken_0x55aee0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55AEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AEE0u;
        // 0x55aee4: 0x8f838fd8  lw          $v1, -0x7028($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55aee0) {
            ctx->pc = 0x55AF60u;
            goto label_55af60;
        }
    }
    ctx->pc = 0x55AEE8u;
label_55aee8:
    // 0x55aee8: 0x90a2011d  lbu         $v0, 0x11D($a1)
    ctx->pc = 0x55aee8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 285)));
label_55aeec:
    // 0x55aeec: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
label_55aef0:
    if (ctx->pc == 0x55AEF0u) {
        ctx->pc = 0x55AEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AEECu;
        // 0x55aef0: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55AEF4u;
        goto label_55aef4;
    }
    ctx->pc = 0x55AEECu;
    {
        const bool branch_taken_0x55aeec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55AEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AEECu;
        // 0x55aef0: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55aeec) {
            ctx->pc = 0x55AF60u;
            goto label_55af60;
        }
    }
    ctx->pc = 0x55AEF4u;
label_55aef4:
    // 0x55aef4: 0x8ca40114  lw          $a0, 0x114($a1)
    ctx->pc = 0x55aef4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 276)));
label_55aef8:
    // 0x55aef8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x55aef8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_55aefc:
    // 0x55aefc: 0xaf808fe0  sw          $zero, -0x7020($gp)
    ctx->pc = 0x55aefcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938592), GPR_U32(ctx, 0));
label_55af00:
    // 0x55af00: 0x2442e5b8  addiu       $v0, $v0, -0x1A48
    ctx->pc = 0x55af00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960568));
label_55af04:
    // 0x55af04: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x55af04u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_55af08:
    // 0x55af08: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x55af08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_55af0c:
    // 0x55af0c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x55af0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_55af10:
    // 0x55af10: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x55af10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_55af14:
    // 0x55af14: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_55af18:
    if (ctx->pc == 0x55AF18u) {
        ctx->pc = 0x55AF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AF14u;
        // 0x55af18: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55AF1Cu;
        goto label_55af1c;
    }
    ctx->pc = 0x55AF14u;
    {
        const bool branch_taken_0x55af14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55AF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AF14u;
        // 0x55af18: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55af14) {
            ctx->pc = 0x55AF20u;
            goto label_55af20;
        }
    }
    ctx->pc = 0x55AF1Cu;
label_55af1c:
    // 0x55af1c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x55af1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_55af20:
    // 0x55af20: 0xaca20108  sw          $v0, 0x108($a1)
    ctx->pc = 0x55af20u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 264), GPR_U32(ctx, 2));
label_55af24:
    // 0x55af24: 0x8f858fd8  lw          $a1, -0x7028($gp)
    ctx->pc = 0x55af24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
label_55af28:
    // 0x55af28: 0x24c2e5b8  addiu       $v0, $a2, -0x1A48
    ctx->pc = 0x55af28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294960568));
label_55af2c:
    // 0x55af2c: 0x8ca30114  lw          $v1, 0x114($a1)
    ctx->pc = 0x55af2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 276)));
label_55af30:
    // 0x55af30: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x55af30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_55af34:
    // 0x55af34: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x55af34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_55af38:
    // 0x55af38: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x55af38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_55af3c:
    // 0x55af3c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x55af3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_55af40:
    // 0x55af40: 0x10400193  beqz        $v0, . + 4 + (0x193 << 2)
label_55af44:
    if (ctx->pc == 0x55AF44u) {
        ctx->pc = 0x55AF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AF40u;
        // 0x55af44: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55AF48u;
        goto label_55af48;
    }
    ctx->pc = 0x55AF40u;
    {
        const bool branch_taken_0x55af40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55AF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AF40u;
        // 0x55af44: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55af40) {
            ctx->pc = 0x55B590u;
            goto label_55b590;
        }
    }
    ctx->pc = 0x55AF48u;
label_55af48:
    // 0x55af48: 0x8ca40104  lw          $a0, 0x104($a1)
    ctx->pc = 0x55af48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 260)));
label_55af4c:
    // 0x55af4c: 0x8f858fe0  lw          $a1, -0x7020($gp)
    ctx->pc = 0x55af4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938592)));
label_55af50:
    // 0x55af50: 0x40f809  jalr        $v0
label_55af54:
    if (ctx->pc == 0x55AF54u) {
        ctx->pc = 0x55AF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AF50u;
        // 0x55af54: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55AF58u;
        goto label_55af58;
    }
    ctx->pc = 0x55AF50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x55AF58u);
        ctx->pc = 0x55AF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AF50u;
        // 0x55af54: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55AF50u, 0x55AF58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x55AF58u;
label_55af58:
    // 0x55af58: 0x1000018d  b           . + 4 + (0x18D << 2)
label_55af5c:
    if (ctx->pc == 0x55AF5Cu) {
        ctx->pc = 0x55AF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AF58u;
        // 0x55af5c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55AF60u;
        goto label_55af60;
    }
    ctx->pc = 0x55AF58u;
    {
        const bool branch_taken_0x55af58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55AF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AF58u;
        // 0x55af5c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55af58) {
            ctx->pc = 0x55B590u;
            goto label_55b590;
        }
    }
    ctx->pc = 0x55AF60u;
label_55af60:
    // 0x55af60: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x55af60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_55af64:
    // 0x55af64: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x55af64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_55af68:
    // 0x55af68: 0x1000005c  b           . + 4 + (0x5C << 2)
label_55af6c:
    if (ctx->pc == 0x55AF6Cu) {
        ctx->pc = 0x55AF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AF68u;
        // 0x55af6c: 0xac620108  sw          $v0, 0x108($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 264), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55AF70u;
        goto label_55af70;
    }
    ctx->pc = 0x55AF68u;
    {
        const bool branch_taken_0x55af68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55AF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AF68u;
        // 0x55af6c: 0xac620108  sw          $v0, 0x108($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 264), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55af68) {
            ctx->pc = 0x55B0DCu;
            goto label_55b0dc;
        }
    }
    ctx->pc = 0x55AF70u;
label_55af70:
    // 0x55af70: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x55af70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_55af74:
    // 0x55af74: 0x10000059  b           . + 4 + (0x59 << 2)
label_55af78:
    if (ctx->pc == 0x55AF78u) {
        ctx->pc = 0x55AF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AF74u;
        // 0x55af78: 0xac620108  sw          $v0, 0x108($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 264), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55AF7Cu;
        goto label_55af7c;
    }
    ctx->pc = 0x55AF74u;
    {
        const bool branch_taken_0x55af74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55AF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AF74u;
        // 0x55af78: 0xac620108  sw          $v0, 0x108($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 264), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55af74) {
            ctx->pc = 0x55B0DCu;
            goto label_55b0dc;
        }
    }
    ctx->pc = 0x55AF7Cu;
label_55af7c:
    // 0x55af7c: 0xc156b2c  jal         func_55ACB0
label_55af80:
    if (ctx->pc == 0x55AF80u) {
        ctx->pc = 0x55AF84u;
        goto label_55af84;
    }
    ctx->pc = 0x55AF7Cu;
    SET_GPR_U32(ctx, 31, 0x55AF84u);
    ctx->pc = 0x55ACB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55ACB0u, 0x55AF7Cu, 0x55AF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AF84u;
label_55af84:
    // 0x55af84: 0x10400182  beqz        $v0, . + 4 + (0x182 << 2)
label_55af88:
    if (ctx->pc == 0x55AF88u) {
        ctx->pc = 0x55AF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AF84u;
        // 0x55af88: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55AF8Cu;
        goto label_55af8c;
    }
    ctx->pc = 0x55AF84u;
    {
        const bool branch_taken_0x55af84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55AF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AF84u;
        // 0x55af88: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55af84) {
            ctx->pc = 0x55B590u;
            goto label_55b590;
        }
    }
    ctx->pc = 0x55AF8Cu;
label_55af8c:
    // 0x55af8c: 0xc1c61ae  jal         func_7186B8
label_55af90:
    if (ctx->pc == 0x55AF90u) {
        ctx->pc = 0x55AF94u;
        goto label_55af94;
    }
    ctx->pc = 0x55AF8Cu;
    SET_GPR_U32(ctx, 31, 0x55AF94u);
    ctx->pc = 0x7186B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7186B8u, 0x55AF8Cu, 0x55AF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AF94u;
label_55af94:
    // 0x55af94: 0x1040017d  beqz        $v0, . + 4 + (0x17D << 2)
label_55af98:
    if (ctx->pc == 0x55AF98u) {
        ctx->pc = 0x55AF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AF94u;
        // 0x55af98: 0x8f858fd8  lw          $a1, -0x7028($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55AF9Cu;
        goto label_55af9c;
    }
    ctx->pc = 0x55AF94u;
    {
        const bool branch_taken_0x55af94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55AF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AF94u;
        // 0x55af98: 0x8f858fd8  lw          $a1, -0x7028($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55af94) {
            ctx->pc = 0x55B58Cu;
            goto label_55b58c;
        }
    }
    ctx->pc = 0x55AF9Cu;
label_55af9c:
    // 0x55af9c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x55af9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_55afa0:
    // 0x55afa0: 0x2442e5b8  addiu       $v0, $v0, -0x1A48
    ctx->pc = 0x55afa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960568));
label_55afa4:
    // 0x55afa4: 0x8ca30114  lw          $v1, 0x114($a1)
    ctx->pc = 0x55afa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 276)));
label_55afa8:
    // 0x55afa8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x55afa8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_55afac:
    // 0x55afac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x55afacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_55afb0:
    // 0x55afb0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x55afb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_55afb4:
    // 0x55afb4: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x55afb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_55afb8:
    // 0x55afb8: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
label_55afbc:
    if (ctx->pc == 0x55AFBCu) {
        ctx->pc = 0x55AFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AFB8u;
        // 0x55afbc: 0x8f848fe0  lw          $a0, -0x7020($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938592)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55AFC0u;
        goto label_55afc0;
    }
    ctx->pc = 0x55AFB8u;
    {
        const bool branch_taken_0x55afb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55afb8) {
            ctx->pc = 0x55AFBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x55AFB8u;
            // 0x55afbc: 0x8f848fe0  lw          $a0, -0x7020($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938592)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x55AFD4u;
            goto label_55afd4;
        }
    }
    ctx->pc = 0x55AFC0u;
label_55afc0:
    // 0x55afc0: 0x8ca40104  lw          $a0, 0x104($a1)
    ctx->pc = 0x55afc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 260)));
label_55afc4:
    // 0x55afc4: 0x8f858fe0  lw          $a1, -0x7020($gp)
    ctx->pc = 0x55afc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938592)));
label_55afc8:
    // 0x55afc8: 0x40f809  jalr        $v0
label_55afcc:
    if (ctx->pc == 0x55AFCCu) {
        ctx->pc = 0x55AFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AFC8u;
        // 0x55afcc: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55AFD0u;
        goto label_55afd0;
    }
    ctx->pc = 0x55AFC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x55AFD0u);
        ctx->pc = 0x55AFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AFC8u;
        // 0x55afcc: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55AFC8u, 0x55AFD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x55AFD0u;
label_55afd0:
    // 0x55afd0: 0x8f848fe0  lw          $a0, -0x7020($gp)
    ctx->pc = 0x55afd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938592)));
label_55afd4:
    // 0x55afd4: 0x24030084  addiu       $v1, $zero, 0x84
    ctx->pc = 0x55afd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
label_55afd8:
    // 0x55afd8: 0x8f858fd8  lw          $a1, -0x7028($gp)
    ctx->pc = 0x55afd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
label_55afdc:
    // 0x55afdc: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x55afdcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_55afe0:
    // 0x55afe0: 0x8ca20104  lw          $v0, 0x104($a1)
    ctx->pc = 0x55afe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 260)));
label_55afe4:
    // 0x55afe4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x55afe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_55afe8:
    // 0x55afe8: 0x9043008a  lbu         $v1, 0x8A($v0)
    ctx->pc = 0x55afe8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 138)));
label_55afec:
    // 0x55afec: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_55aff0:
    if (ctx->pc == 0x55AFF0u) {
        ctx->pc = 0x55AFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AFECu;
        // 0x55aff0: 0x8f845010  lw          $a0, 0x5010($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20496)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55AFF4u;
        goto label_55aff4;
    }
    ctx->pc = 0x55AFECu;
    {
        const bool branch_taken_0x55afec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x55AFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AFECu;
        // 0x55aff0: 0x8f845010  lw          $a0, 0x5010($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20496)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55afec) {
            ctx->pc = 0x55B004u;
            goto label_55b004;
        }
    }
    ctx->pc = 0x55AFF4u;
label_55aff4:
    // 0x55aff4: 0xc1527ae  jal         func_549EB8
label_55aff8:
    if (ctx->pc == 0x55AFF8u) {
        ctx->pc = 0x55AFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AFF4u;
        // 0x55aff8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55AFFCu;
        goto label_55affc;
    }
    ctx->pc = 0x55AFF4u;
    SET_GPR_U32(ctx, 31, 0x55AFFCu);
    ctx->pc = 0x55AFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55AFF4u;
    // 0x55aff8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x549EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549EB8u, 0x55AFF4u, 0x55AFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AFFCu;
label_55affc:
    // 0x55affc: 0x10000004  b           . + 4 + (0x4 << 2)
label_55b000:
    if (ctx->pc == 0x55B000u) {
        ctx->pc = 0x55B000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AFFCu;
        // 0x55b000: 0x8f838fd8  lw          $v1, -0x7028($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B004u;
        goto label_55b004;
    }
    ctx->pc = 0x55AFFCu;
    {
        const bool branch_taken_0x55affc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55B000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AFFCu;
        // 0x55b000: 0x8f838fd8  lw          $v1, -0x7028($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55affc) {
            ctx->pc = 0x55B010u;
            goto label_55b010;
        }
    }
    ctx->pc = 0x55B004u;
label_55b004:
    // 0x55b004: 0xc1527ae  jal         func_549EB8
label_55b008:
    if (ctx->pc == 0x55B008u) {
        ctx->pc = 0x55B008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B004u;
        // 0x55b008: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B00Cu;
        goto label_55b00c;
    }
    ctx->pc = 0x55B004u;
    SET_GPR_U32(ctx, 31, 0x55B00Cu);
    ctx->pc = 0x55B008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55B004u;
    // 0x55b008: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x549EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549EB8u, 0x55B004u, 0x55B00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B00Cu;
label_55b00c:
    // 0x55b00c: 0x8f838fd8  lw          $v1, -0x7028($gp)
    ctx->pc = 0x55b00cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
label_55b010:
    // 0x55b010: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x55b010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_55b014:
    // 0x55b014: 0x1000015d  b           . + 4 + (0x15D << 2)
label_55b018:
    if (ctx->pc == 0x55B018u) {
        ctx->pc = 0x55B018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B014u;
        // 0x55b018: 0xac620108  sw          $v0, 0x108($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 264), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B01Cu;
        goto label_55b01c;
    }
    ctx->pc = 0x55B014u;
    {
        const bool branch_taken_0x55b014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55B018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B014u;
        // 0x55b018: 0xac620108  sw          $v0, 0x108($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 264), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b014) {
            ctx->pc = 0x55B58Cu;
            goto label_55b58c;
        }
    }
    ctx->pc = 0x55B01Cu;
label_55b01c:
    // 0x55b01c: 0xc156aee  jal         func_55ABB8
label_55b020:
    if (ctx->pc == 0x55B020u) {
        ctx->pc = 0x55B024u;
        goto label_55b024;
    }
    ctx->pc = 0x55B01Cu;
    SET_GPR_U32(ctx, 31, 0x55B024u);
    ctx->pc = 0x55ABB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55ABB8u, 0x55B01Cu, 0x55B024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B024u;
label_55b024:
    // 0x55b024: 0x1440015a  bnez        $v0, . + 4 + (0x15A << 2)
label_55b028:
    if (ctx->pc == 0x55B028u) {
        ctx->pc = 0x55B028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B024u;
        // 0x55b028: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B02Cu;
        goto label_55b02c;
    }
    ctx->pc = 0x55B024u;
    {
        const bool branch_taken_0x55b024 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55B028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B024u;
        // 0x55b028: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b024) {
            ctx->pc = 0x55B590u;
            goto label_55b590;
        }
    }
    ctx->pc = 0x55B02Cu;
label_55b02c:
    // 0x55b02c: 0x8f838fe0  lw          $v1, -0x7020($gp)
    ctx->pc = 0x55b02cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938592)));
label_55b030:
    // 0x55b030: 0x24020084  addiu       $v0, $zero, 0x84
    ctx->pc = 0x55b030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
label_55b034:
    // 0x55b034: 0x8f848fd8  lw          $a0, -0x7028($gp)
    ctx->pc = 0x55b034u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
label_55b038:
    // 0x55b038: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x55b038u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_55b03c:
    // 0x55b03c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x55b03cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_55b040:
    // 0x55b040: 0x623018  mult        $a2, $v1, $v0
    ctx->pc = 0x55b040u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
label_55b044:
    // 0x55b044: 0x8c840104  lw          $a0, 0x104($a0)
    ctx->pc = 0x55b044u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 260)));
label_55b048:
    // 0x55b048: 0xaf838fe0  sw          $v1, -0x7020($gp)
    ctx->pc = 0x55b048u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938592), GPR_U32(ctx, 3));
label_55b04c:
    // 0x55b04c: 0x861021  addu        $v0, $a0, $a2
    ctx->pc = 0x55b04cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_55b050:
    // 0x55b050: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x55b050u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_55b054:
    // 0x55b054: 0x1465002d  bne         $v1, $a1, . + 4 + (0x2D << 2)
label_55b058:
    if (ctx->pc == 0x55B058u) {
        ctx->pc = 0x55B058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B054u;
        // 0x55b058: 0xc41821  addu        $v1, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B05Cu;
        goto label_55b05c;
    }
    ctx->pc = 0x55B054u;
    {
        const bool branch_taken_0x55b054 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x55B058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B054u;
        // 0x55b058: 0xc41821  addu        $v1, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b054) {
            ctx->pc = 0x55B10Cu;
            goto label_55b10c;
        }
    }
    ctx->pc = 0x55B05Cu;
label_55b05c:
    // 0x55b05c: 0xc1a0d20  jal         func_683480
label_55b060:
    if (ctx->pc == 0x55B060u) {
        ctx->pc = 0x55B064u;
        goto label_55b064;
    }
    ctx->pc = 0x55B05Cu;
    SET_GPR_U32(ctx, 31, 0x55B064u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x55B05Cu, 0x55B064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B064u;
label_55b064:
    // 0x55b064: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x55b064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_55b068:
    // 0x55b068: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
label_55b06c:
    if (ctx->pc == 0x55B06Cu) {
        ctx->pc = 0x55B06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B068u;
        // 0x55b06c: 0x8f858fd8  lw          $a1, -0x7028($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B070u;
        goto label_55b070;
    }
    ctx->pc = 0x55B068u;
    {
        const bool branch_taken_0x55b068 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x55B06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B068u;
        // 0x55b06c: 0x8f858fd8  lw          $a1, -0x7028($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b068) {
            ctx->pc = 0x55B094u;
            goto label_55b094;
        }
    }
    ctx->pc = 0x55B070u;
label_55b070:
    // 0x55b070: 0xc173b00  jal         func_5CEC00
label_55b074:
    if (ctx->pc == 0x55B074u) {
        ctx->pc = 0x55B078u;
        goto label_55b078;
    }
    ctx->pc = 0x55B070u;
    SET_GPR_U32(ctx, 31, 0x55B078u);
    ctx->pc = 0x5CEC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CEC00u, 0x55B070u, 0x55B078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B078u;
label_55b078:
    // 0x55b078: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x55b078u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_55b07c:
    // 0x55b07c: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
label_55b080:
    if (ctx->pc == 0x55B080u) {
        ctx->pc = 0x55B080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B07Cu;
        // 0x55b080: 0x8f858fd8  lw          $a1, -0x7028($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B084u;
        goto label_55b084;
    }
    ctx->pc = 0x55B07Cu;
    {
        const bool branch_taken_0x55b07c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x55B080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B07Cu;
        // 0x55b080: 0x8f858fd8  lw          $a1, -0x7028($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b07c) {
            ctx->pc = 0x55B094u;
            goto label_55b094;
        }
    }
    ctx->pc = 0x55B084u;
label_55b084:
    // 0x55b084: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x55b084u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_55b088:
    // 0x55b088: 0xc1fdb3e  jal         func_7F6CF8
label_55b08c:
    if (ctx->pc == 0x55B08Cu) {
        ctx->pc = 0x55B08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B088u;
        // 0x55b08c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B090u;
        goto label_55b090;
    }
    ctx->pc = 0x55B088u;
    SET_GPR_U32(ctx, 31, 0x55B090u);
    ctx->pc = 0x55B08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55B088u;
    // 0x55b08c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6CF8u, 0x55B088u, 0x55B090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B090u;
label_55b090:
    // 0x55b090: 0x8f858fd8  lw          $a1, -0x7028($gp)
    ctx->pc = 0x55b090u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
label_55b094:
    // 0x55b094: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x55b094u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_55b098:
    // 0x55b098: 0x2442e5b8  addiu       $v0, $v0, -0x1A48
    ctx->pc = 0x55b098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960568));
label_55b09c:
    // 0x55b09c: 0x8ca30114  lw          $v1, 0x114($a1)
    ctx->pc = 0x55b09cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 276)));
label_55b0a0:
    // 0x55b0a0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x55b0a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_55b0a4:
    // 0x55b0a4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x55b0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_55b0a8:
    // 0x55b0a8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x55b0a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_55b0ac:
    // 0x55b0ac: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x55b0acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_55b0b0:
    // 0x55b0b0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_55b0b4:
    if (ctx->pc == 0x55B0B4u) {
        ctx->pc = 0x55B0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B0B0u;
        // 0x55b0b4: 0x8f838fd8  lw          $v1, -0x7028($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B0B8u;
        goto label_55b0b8;
    }
    ctx->pc = 0x55B0B0u;
    {
        const bool branch_taken_0x55b0b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55B0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B0B0u;
        // 0x55b0b4: 0x8f838fd8  lw          $v1, -0x7028($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b0b0) {
            ctx->pc = 0x55B0CCu;
            goto label_55b0cc;
        }
    }
    ctx->pc = 0x55B0B8u;
label_55b0b8:
    // 0x55b0b8: 0x8ca40104  lw          $a0, 0x104($a1)
    ctx->pc = 0x55b0b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 260)));
label_55b0bc:
    // 0x55b0bc: 0x8f858fe0  lw          $a1, -0x7020($gp)
    ctx->pc = 0x55b0bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938592)));
label_55b0c0:
    // 0x55b0c0: 0x40f809  jalr        $v0
label_55b0c4:
    if (ctx->pc == 0x55B0C4u) {
        ctx->pc = 0x55B0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B0C0u;
        // 0x55b0c4: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B0C8u;
        goto label_55b0c8;
    }
    ctx->pc = 0x55B0C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x55B0C8u);
        ctx->pc = 0x55B0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B0C0u;
        // 0x55b0c4: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55B0C0u, 0x55B0C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x55B0C8u;
label_55b0c8:
    // 0x55b0c8: 0x8f838fd8  lw          $v1, -0x7028($gp)
    ctx->pc = 0x55b0c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
label_55b0cc:
    // 0x55b0cc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x55b0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_55b0d0:
    // 0x55b0d0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x55b0d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_55b0d4:
    // 0x55b0d4: 0xac620108  sw          $v0, 0x108($v1)
    ctx->pc = 0x55b0d4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 264), GPR_U32(ctx, 2));
label_55b0d8:
    // 0x55b0d8: 0xac600110  sw          $zero, 0x110($v1)
    ctx->pc = 0x55b0d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 272), GPR_U32(ctx, 0));
label_55b0dc:
    // 0x55b0dc: 0xc170e3a  jal         func_5C38E8
label_55b0e0:
    if (ctx->pc == 0x55B0E0u) {
        ctx->pc = 0x55B0E4u;
        goto label_55b0e4;
    }
    ctx->pc = 0x55B0DCu;
    SET_GPR_U32(ctx, 31, 0x55B0E4u);
    ctx->pc = 0x5C38E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C38E8u, 0x55B0DCu, 0x55B0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B0E4u;
label_55b0e4:
    // 0x55b0e4: 0xc14e914  jal         func_53A450
label_55b0e8:
    if (ctx->pc == 0x55B0E8u) {
        ctx->pc = 0x55B0ECu;
        goto label_55b0ec;
    }
    ctx->pc = 0x55B0E4u;
    SET_GPR_U32(ctx, 31, 0x55B0ECu);
    ctx->pc = 0x53A450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A450u, 0x55B0E4u, 0x55B0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B0ECu;
label_55b0ec:
    // 0x55b0ec: 0x10400128  beqz        $v0, . + 4 + (0x128 << 2)
label_55b0f0:
    if (ctx->pc == 0x55B0F0u) {
        ctx->pc = 0x55B0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B0ECu;
        // 0x55b0f0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B0F4u;
        goto label_55b0f4;
    }
    ctx->pc = 0x55B0ECu;
    {
        const bool branch_taken_0x55b0ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55B0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B0ECu;
        // 0x55b0f0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b0ec) {
            ctx->pc = 0x55B590u;
            goto label_55b590;
        }
    }
    ctx->pc = 0x55B0F4u;
label_55b0f4:
    // 0x55b0f4: 0xc14e9a4  jal         func_53A690
label_55b0f8:
    if (ctx->pc == 0x55B0F8u) {
        ctx->pc = 0x55B0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B0F4u;
        // 0x55b0f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B0FCu;
        goto label_55b0fc;
    }
    ctx->pc = 0x55B0F4u;
    SET_GPR_U32(ctx, 31, 0x55B0FCu);
    ctx->pc = 0x55B0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55B0F4u;
    // 0x55b0f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A690u, 0x55B0F4u, 0x55B0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B0FCu;
label_55b0fc:
    // 0x55b0fc: 0xc14e9a4  jal         func_53A690
label_55b100:
    if (ctx->pc == 0x55B100u) {
        ctx->pc = 0x55B100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B0FCu;
        // 0x55b100: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B104u;
        goto label_55b104;
    }
    ctx->pc = 0x55B0FCu;
    SET_GPR_U32(ctx, 31, 0x55B104u);
    ctx->pc = 0x55B100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55B0FCu;
    // 0x55b100: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A690u, 0x55B0FCu, 0x55B104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B104u;
label_55b104:
    // 0x55b104: 0x10000122  b           . + 4 + (0x122 << 2)
label_55b108:
    if (ctx->pc == 0x55B108u) {
        ctx->pc = 0x55B108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B104u;
        // 0x55b108: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B10Cu;
        goto label_55b10c;
    }
    ctx->pc = 0x55B104u;
    {
        const bool branch_taken_0x55b104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55B108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B104u;
        // 0x55b108: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b104) {
            ctx->pc = 0x55B590u;
            goto label_55b590;
        }
    }
    ctx->pc = 0x55B10Cu;
label_55b10c:
    // 0x55b10c: 0x90440089  lbu         $a0, 0x89($v0)
    ctx->pc = 0x55b10cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 137)));
label_55b110:
    // 0x55b110: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
label_55b114:
    if (ctx->pc == 0x55B114u) {
        ctx->pc = 0x55B114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B110u;
        // 0x55b114: 0x24700078  addiu       $s0, $v1, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B118u;
        goto label_55b118;
    }
    ctx->pc = 0x55B110u;
    {
        const bool branch_taken_0x55b110 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x55B114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B110u;
        // 0x55b114: 0x24700078  addiu       $s0, $v1, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b110) {
            ctx->pc = 0x55B138u;
            goto label_55b138;
        }
    }
    ctx->pc = 0x55B118u;
label_55b118:
    // 0x55b118: 0x3c0600ff  lui         $a2, 0xFF
    ctx->pc = 0x55b118u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)255 << 16));
label_55b11c:
    // 0x55b11c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x55b11cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_55b120:
    // 0x55b120: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x55b120u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_55b124:
    // 0x55b124: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x55b124u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
label_55b128:
    // 0x55b128: 0xc1d530c  jal         func_754C30
label_55b12c:
    if (ctx->pc == 0x55B12Cu) {
        ctx->pc = 0x55B12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B128u;
        // 0x55b12c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B130u;
        goto label_55b130;
    }
    ctx->pc = 0x55B128u;
    SET_GPR_U32(ctx, 31, 0x55B130u);
    ctx->pc = 0x55B12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55B128u;
    // 0x55b12c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x754C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754C30u, 0x55B128u, 0x55B130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B130u;
label_55b130:
    // 0x55b130: 0x10000008  b           . + 4 + (0x8 << 2)
label_55b134:
    if (ctx->pc == 0x55B134u) {
        ctx->pc = 0x55B134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B130u;
        // 0x55b134: 0x8f848fe0  lw          $a0, -0x7020($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938592)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B138u;
        goto label_55b138;
    }
    ctx->pc = 0x55B130u;
    {
        const bool branch_taken_0x55b130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55B134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B130u;
        // 0x55b134: 0x8f848fe0  lw          $a0, -0x7020($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938592)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b130) {
            ctx->pc = 0x55B154u;
            goto label_55b154;
        }
    }
    ctx->pc = 0x55B138u;
label_55b138:
    // 0x55b138: 0x3c060080  lui         $a2, 0x80
    ctx->pc = 0x55b138u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)128 << 16));
label_55b13c:
    // 0x55b13c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x55b13cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_55b140:
    // 0x55b140: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x55b140u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_55b144:
    // 0x55b144: 0x34c68080  ori         $a2, $a2, 0x8080
    ctx->pc = 0x55b144u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)32896);
label_55b148:
    // 0x55b148: 0xc1d530c  jal         func_754C30
label_55b14c:
    if (ctx->pc == 0x55B14Cu) {
        ctx->pc = 0x55B14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B148u;
        // 0x55b14c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B150u;
        goto label_55b150;
    }
    ctx->pc = 0x55B148u;
    SET_GPR_U32(ctx, 31, 0x55B150u);
    ctx->pc = 0x55B14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55B148u;
    // 0x55b14c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x754C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754C30u, 0x55B148u, 0x55B150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B150u;
label_55b150:
    // 0x55b150: 0x8f848fe0  lw          $a0, -0x7020($gp)
    ctx->pc = 0x55b150u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938592)));
label_55b154:
    // 0x55b154: 0x24030084  addiu       $v1, $zero, 0x84
    ctx->pc = 0x55b154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
label_55b158:
    // 0x55b158: 0x8f858fd8  lw          $a1, -0x7028($gp)
    ctx->pc = 0x55b158u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
label_55b15c:
    // 0x55b15c: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x55b15cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_55b160:
    // 0x55b160: 0x8ca20104  lw          $v0, 0x104($a1)
    ctx->pc = 0x55b160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 260)));
label_55b164:
    // 0x55b164: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x55b164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_55b168:
    // 0x55b168: 0x9043008a  lbu         $v1, 0x8A($v0)
    ctx->pc = 0x55b168u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 138)));
label_55b16c:
    // 0x55b16c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_55b170:
    if (ctx->pc == 0x55B170u) {
        ctx->pc = 0x55B170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B16Cu;
        // 0x55b170: 0x8f845010  lw          $a0, 0x5010($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20496)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B174u;
        goto label_55b174;
    }
    ctx->pc = 0x55B16Cu;
    {
        const bool branch_taken_0x55b16c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x55B170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B16Cu;
        // 0x55b170: 0x8f845010  lw          $a0, 0x5010($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20496)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b16c) {
            ctx->pc = 0x55B184u;
            goto label_55b184;
        }
    }
    ctx->pc = 0x55B174u;
label_55b174:
    // 0x55b174: 0xc1527ae  jal         func_549EB8
label_55b178:
    if (ctx->pc == 0x55B178u) {
        ctx->pc = 0x55B178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B174u;
        // 0x55b178: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B17Cu;
        goto label_55b17c;
    }
    ctx->pc = 0x55B174u;
    SET_GPR_U32(ctx, 31, 0x55B17Cu);
    ctx->pc = 0x55B178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55B174u;
    // 0x55b178: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x549EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549EB8u, 0x55B174u, 0x55B17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B17Cu;
label_55b17c:
    // 0x55b17c: 0x10000003  b           . + 4 + (0x3 << 2)
label_55b180:
    if (ctx->pc == 0x55B180u) {
        ctx->pc = 0x55B184u;
        goto label_55b184;
    }
    ctx->pc = 0x55B17Cu;
    {
        const bool branch_taken_0x55b17c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x55b17c) {
            ctx->pc = 0x55B18Cu;
            goto label_55b18c;
        }
    }
    ctx->pc = 0x55B184u;
label_55b184:
    // 0x55b184: 0xc1527ae  jal         func_549EB8
label_55b188:
    if (ctx->pc == 0x55B188u) {
        ctx->pc = 0x55B188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B184u;
        // 0x55b188: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B18Cu;
        goto label_55b18c;
    }
    ctx->pc = 0x55B184u;
    SET_GPR_U32(ctx, 31, 0x55B18Cu);
    ctx->pc = 0x55B188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55B184u;
    // 0x55b188: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x549EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549EB8u, 0x55B184u, 0x55B18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B18Cu;
label_55b18c:
    // 0x55b18c: 0xc156a24  jal         func_55A890
label_55b190:
    if (ctx->pc == 0x55B190u) {
        ctx->pc = 0x55B194u;
        goto label_55b194;
    }
    ctx->pc = 0x55B18Cu;
    SET_GPR_U32(ctx, 31, 0x55B194u);
    ctx->pc = 0x55A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55A890u, 0x55B18Cu, 0x55B194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B194u;
label_55b194:
    // 0x55b194: 0xc156dbc  jal         func_55B6F0
label_55b198:
    if (ctx->pc == 0x55B198u) {
        ctx->pc = 0x55B19Cu;
        goto label_55b19c;
    }
    ctx->pc = 0x55B194u;
    SET_GPR_U32(ctx, 31, 0x55B19Cu);
    ctx->pc = 0x55B6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55B6F0u, 0x55B194u, 0x55B19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B19Cu;
label_55b19c:
    // 0x55b19c: 0x8f828fd8  lw          $v0, -0x7028($gp)
    ctx->pc = 0x55b19cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
label_55b1a0:
    // 0x55b1a0: 0x8c440104  lw          $a0, 0x104($v0)
    ctx->pc = 0x55b1a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
label_55b1a4:
    // 0x55b1a4: 0xc1566f6  jal         func_559BD8
label_55b1a8:
    if (ctx->pc == 0x55B1A8u) {
        ctx->pc = 0x55B1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B1A4u;
        // 0x55b1a8: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B1ACu;
        goto label_55b1ac;
    }
    ctx->pc = 0x55B1A4u;
    SET_GPR_U32(ctx, 31, 0x55B1ACu);
    ctx->pc = 0x55B1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55B1A4u;
    // 0x55b1a8: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x559BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x559BD8u, 0x55B1A4u, 0x55B1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B1ACu;
label_55b1ac:
    // 0x55b1ac: 0x8f828fd8  lw          $v0, -0x7028($gp)
    ctx->pc = 0x55b1acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
label_55b1b0:
    // 0x55b1b0: 0xc1567fe  jal         func_559FF8
label_55b1b4:
    if (ctx->pc == 0x55B1B4u) {
        ctx->pc = 0x55B1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B1B0u;
        // 0x55b1b4: 0x8c440104  lw          $a0, 0x104($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B1B8u;
        goto label_55b1b8;
    }
    ctx->pc = 0x55B1B0u;
    SET_GPR_U32(ctx, 31, 0x55B1B8u);
    ctx->pc = 0x55B1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55B1B0u;
    // 0x55b1b4: 0x8c440104  lw          $a0, 0x104($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x559FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x559FF8u, 0x55B1B0u, 0x55B1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B1B8u;
label_55b1b8:
    // 0x55b1b8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x55b1b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_55b1bc:
    // 0x55b1bc: 0x24020022  addiu       $v0, $zero, 0x22
    ctx->pc = 0x55b1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
label_55b1c0:
    // 0x55b1c0: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_55b1c4:
    if (ctx->pc == 0x55B1C4u) {
        ctx->pc = 0x55B1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B1C0u;
        // 0x55b1c4: 0x8f828fd8  lw          $v0, -0x7028($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B1C8u;
        goto label_55b1c8;
    }
    ctx->pc = 0x55B1C0u;
    {
        const bool branch_taken_0x55b1c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x55B1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B1C0u;
        // 0x55b1c4: 0x8f828fd8  lw          $v0, -0x7028($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b1c0) {
            ctx->pc = 0x55B1D8u;
            goto label_55b1d8;
        }
    }
    ctx->pc = 0x55B1C8u;
label_55b1c8:
    // 0x55b1c8: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x55b1c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_55b1cc:
    // 0x55b1cc: 0x8c43010c  lw          $v1, 0x10C($v0)
    ctx->pc = 0x55b1ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 268)));
label_55b1d0:
    // 0x55b1d0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x55b1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_55b1d4:
    // 0x55b1d4: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x55b1d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_55b1d8:
    // 0x55b1d8: 0xc156ac8  jal         func_55AB20
label_55b1dc:
    if (ctx->pc == 0x55B1DCu) {
        ctx->pc = 0x55B1E0u;
        goto label_55b1e0;
    }
    ctx->pc = 0x55B1D8u;
    SET_GPR_U32(ctx, 31, 0x55B1E0u);
    ctx->pc = 0x55AB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55AB20u, 0x55B1D8u, 0x55B1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B1E0u;
label_55b1e0:
    // 0x55b1e0: 0x8f838fe0  lw          $v1, -0x7020($gp)
    ctx->pc = 0x55b1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938592)));
label_55b1e4:
    // 0x55b1e4: 0x24040084  addiu       $a0, $zero, 0x84
    ctx->pc = 0x55b1e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
label_55b1e8:
    // 0x55b1e8: 0x8f858fd8  lw          $a1, -0x7028($gp)
    ctx->pc = 0x55b1e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
label_55b1ec:
    // 0x55b1ec: 0x2406000e  addiu       $a2, $zero, 0xE
    ctx->pc = 0x55b1ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_55b1f0:
    // 0x55b1f0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x55b1f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_55b1f4:
    // 0x55b1f4: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x55b1f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_55b1f8:
    // 0x55b1f8: 0x8ca20104  lw          $v0, 0x104($a1)
    ctx->pc = 0x55b1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 260)));
label_55b1fc:
    // 0x55b1fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x55b1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_55b200:
    // 0x55b200: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x55b200u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_55b204:
    // 0x55b204: 0x108600e2  beq         $a0, $a2, . + 4 + (0xE2 << 2)
label_55b208:
    if (ctx->pc == 0x55B208u) {
        ctx->pc = 0x55B208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B204u;
        // 0x55b208: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B20Cu;
        goto label_55b20c;
    }
    ctx->pc = 0x55B204u;
    {
        const bool branch_taken_0x55b204 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 6));
        ctx->pc = 0x55B208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B204u;
        // 0x55b208: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b204) {
            ctx->pc = 0x55B590u;
            goto label_55b590;
        }
    }
    ctx->pc = 0x55B20Cu;
label_55b20c:
    // 0x55b20c: 0xc156680  jal         func_559A00
label_55b210:
    if (ctx->pc == 0x55B210u) {
        ctx->pc = 0x55B214u;
        goto label_55b214;
    }
    ctx->pc = 0x55B20Cu;
    SET_GPR_U32(ctx, 31, 0x55B214u);
    ctx->pc = 0x559A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x559A00u, 0x55B20Cu, 0x55B214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B214u;
label_55b214:
    // 0x55b214: 0x100000de  b           . + 4 + (0xDE << 2)
label_55b218:
    if (ctx->pc == 0x55B218u) {
        ctx->pc = 0x55B218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B214u;
        // 0x55b218: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B21Cu;
        goto label_55b21c;
    }
    ctx->pc = 0x55B214u;
    {
        const bool branch_taken_0x55b214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55B218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B214u;
        // 0x55b218: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b214) {
            ctx->pc = 0x55B590u;
            goto label_55b590;
        }
    }
    ctx->pc = 0x55B21Cu;
label_55b21c:
    // 0x55b21c: 0x8f838fd8  lw          $v1, -0x7028($gp)
    ctx->pc = 0x55b21cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
label_55b220:
    // 0x55b220: 0x8c620110  lw          $v0, 0x110($v1)
    ctx->pc = 0x55b220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 272)));
label_55b224:
    // 0x55b224: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x55b224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_55b228:
    // 0x55b228: 0xac620110  sw          $v0, 0x110($v1)
    ctx->pc = 0x55b228u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 272), GPR_U32(ctx, 2));
label_55b22c:
    // 0x55b22c: 0x2c420708  sltiu       $v0, $v0, 0x708
    ctx->pc = 0x55b22cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1800) ? 1 : 0);
label_55b230:
    // 0x55b230: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_55b234:
    if (ctx->pc == 0x55B234u) {
        ctx->pc = 0x55B238u;
        goto label_55b238;
    }
    ctx->pc = 0x55B230u;
    {
        const bool branch_taken_0x55b230 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55b230) {
            ctx->pc = 0x55B248u;
            goto label_55b248;
        }
    }
    ctx->pc = 0x55B238u;
label_55b238:
    // 0x55b238: 0xc1c5800  jal         func_716000
label_55b23c:
    if (ctx->pc == 0x55B23Cu) {
        ctx->pc = 0x55B23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B238u;
        // 0x55b23c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B240u;
        goto label_55b240;
    }
    ctx->pc = 0x55B238u;
    SET_GPR_U32(ctx, 31, 0x55B240u);
    ctx->pc = 0x55B23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55B238u;
    // 0x55b23c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716000u, 0x55B238u, 0x55B240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B240u;
label_55b240:
    // 0x55b240: 0x144000d3  bnez        $v0, . + 4 + (0xD3 << 2)
label_55b244:
    if (ctx->pc == 0x55B244u) {
        ctx->pc = 0x55B244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B240u;
        // 0x55b244: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B248u;
        goto label_55b248;
    }
    ctx->pc = 0x55B240u;
    {
        const bool branch_taken_0x55b240 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55B244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B240u;
        // 0x55b244: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b240) {
            ctx->pc = 0x55B590u;
            goto label_55b590;
        }
    }
    ctx->pc = 0x55B248u;
label_55b248:
    // 0x55b248: 0xc1a0d20  jal         func_683480
label_55b24c:
    if (ctx->pc == 0x55B24Cu) {
        ctx->pc = 0x55B250u;
        goto label_55b250;
    }
    ctx->pc = 0x55B248u;
    SET_GPR_U32(ctx, 31, 0x55B250u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x55B248u, 0x55B250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B250u;
label_55b250:
    // 0x55b250: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x55b250u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_55b254:
    // 0x55b254: 0xc1a64cc  jal         func_699330
label_55b258:
    if (ctx->pc == 0x55B258u) {
        ctx->pc = 0x55B258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B254u;
        // 0x55b258: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B25Cu;
        goto label_55b25c;
    }
    ctx->pc = 0x55B254u;
    SET_GPR_U32(ctx, 31, 0x55B25Cu);
    ctx->pc = 0x55B258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55B254u;
    // 0x55b258: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x699330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x699330u, 0x55B254u, 0x55B25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B25Cu;
label_55b25c:
    // 0x55b25c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x55b25cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_55b260:
    // 0x55b260: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x55b260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_55b264:
    // 0x55b264: 0x548200ca  bnel        $a0, $v0, . + 4 + (0xCA << 2)
label_55b268:
    if (ctx->pc == 0x55B268u) {
        ctx->pc = 0x55B268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B264u;
        // 0x55b268: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B26Cu;
        goto label_55b26c;
    }
    ctx->pc = 0x55B264u;
    {
        const bool branch_taken_0x55b264 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x55b264) {
            ctx->pc = 0x55B268u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x55B264u;
            // 0x55b268: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x55B590u;
            goto label_55b590;
        }
    }
    ctx->pc = 0x55B26Cu;
label_55b26c:
    // 0x55b26c: 0x93838fe5  lbu         $v1, -0x701B($gp)
    ctx->pc = 0x55b26cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938597)));
label_55b270:
    // 0x55b270: 0x1064001d  beq         $v1, $a0, . + 4 + (0x1D << 2)
label_55b274:
    if (ctx->pc == 0x55B274u) {
        ctx->pc = 0x55B274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B270u;
        // 0x55b274: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B278u;
        goto label_55b278;
    }
    ctx->pc = 0x55B270u;
    {
        const bool branch_taken_0x55b270 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x55B274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B270u;
        // 0x55b274: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b270) {
            ctx->pc = 0x55B2E8u;
            goto label_55b2e8;
        }
    }
    ctx->pc = 0x55B278u;
label_55b278:
    // 0x55b278: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_55b27c:
    if (ctx->pc == 0x55B27Cu) {
        ctx->pc = 0x55B27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B278u;
        // 0x55b27c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B280u;
        goto label_55b280;
    }
    ctx->pc = 0x55B278u;
    {
        const bool branch_taken_0x55b278 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55b278) {
            ctx->pc = 0x55B27Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x55B278u;
            // 0x55b27c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x55B290u;
            goto label_55b290;
        }
    }
    ctx->pc = 0x55B280u;
label_55b280:
    // 0x55b280: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
label_55b284:
    if (ctx->pc == 0x55B284u) {
        ctx->pc = 0x55B288u;
        goto label_55b288;
    }
    ctx->pc = 0x55B280u;
    {
        const bool branch_taken_0x55b280 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x55b280) {
            ctx->pc = 0x55B2A8u;
            goto label_55b2a8;
        }
    }
    ctx->pc = 0x55B288u;
label_55b288:
    // 0x55b288: 0x100000c1  b           . + 4 + (0xC1 << 2)
label_55b28c:
    if (ctx->pc == 0x55B28Cu) {
        ctx->pc = 0x55B28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B288u;
        // 0x55b28c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B290u;
        goto label_55b290;
    }
    ctx->pc = 0x55B288u;
    {
        const bool branch_taken_0x55b288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55B28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B288u;
        // 0x55b28c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b288) {
            ctx->pc = 0x55B590u;
            goto label_55b590;
        }
    }
    ctx->pc = 0x55B290u;
label_55b290:
    // 0x55b290: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
label_55b294:
    if (ctx->pc == 0x55B294u) {
        ctx->pc = 0x55B294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B290u;
        // 0x55b294: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B298u;
        goto label_55b298;
    }
    ctx->pc = 0x55B290u;
    {
        const bool branch_taken_0x55b290 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x55B294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B290u;
        // 0x55b294: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b290) {
            ctx->pc = 0x55B30Cu;
            goto label_55b30c;
        }
    }
    ctx->pc = 0x55B298u;
label_55b298:
    // 0x55b298: 0x10620029  beq         $v1, $v0, . + 4 + (0x29 << 2)
label_55b29c:
    if (ctx->pc == 0x55B29Cu) {
        ctx->pc = 0x55B29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B298u;
        // 0x55b29c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B2A0u;
        goto label_55b2a0;
    }
    ctx->pc = 0x55B298u;
    {
        const bool branch_taken_0x55b298 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x55B29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B298u;
        // 0x55b29c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b298) {
            ctx->pc = 0x55B340u;
            goto label_55b340;
        }
    }
    ctx->pc = 0x55B2A0u;
label_55b2a0:
    // 0x55b2a0: 0x100000bc  b           . + 4 + (0xBC << 2)
label_55b2a4:
    if (ctx->pc == 0x55B2A4u) {
        ctx->pc = 0x55B2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B2A0u;
        // 0x55b2a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B2A8u;
        goto label_55b2a8;
    }
    ctx->pc = 0x55B2A0u;
    {
        const bool branch_taken_0x55b2a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55B2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B2A0u;
        // 0x55b2a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b2a0) {
            ctx->pc = 0x55B594u;
            goto label_55b594;
        }
    }
    ctx->pc = 0x55B2A8u;
label_55b2a8:
    // 0x55b2a8: 0xc11c496  jal         func_471258
label_55b2ac:
    if (ctx->pc == 0x55B2ACu) {
        ctx->pc = 0x55B2B0u;
        goto label_55b2b0;
    }
    ctx->pc = 0x55B2A8u;
    SET_GPR_U32(ctx, 31, 0x55B2B0u);
    ctx->pc = 0x471258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471258u, 0x55B2A8u, 0x55B2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B2B0u;
label_55b2b0:
    // 0x55b2b0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x55b2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_55b2b4:
    // 0x55b2b4: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
label_55b2b8:
    if (ctx->pc == 0x55B2B8u) {
        ctx->pc = 0x55B2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B2B4u;
        // 0x55b2b8: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B2BCu;
        goto label_55b2bc;
    }
    ctx->pc = 0x55B2B4u;
    {
        const bool branch_taken_0x55b2b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x55B2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B2B4u;
        // 0x55b2b8: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b2b4) {
            ctx->pc = 0x55B2D4u;
            goto label_55b2d4;
        }
    }
    ctx->pc = 0x55B2BCu;
label_55b2bc:
    // 0x55b2bc: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
label_55b2c0:
    if (ctx->pc == 0x55B2C0u) {
        ctx->pc = 0x55B2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B2BCu;
        // 0x55b2c0: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B2C4u;
        goto label_55b2c4;
    }
    ctx->pc = 0x55B2BCu;
    {
        const bool branch_taken_0x55b2bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x55B2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B2BCu;
        // 0x55b2c0: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b2bc) {
            ctx->pc = 0x55B2D4u;
            goto label_55b2d4;
        }
    }
    ctx->pc = 0x55B2C4u;
label_55b2c4:
    // 0x55b2c4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
label_55b2c8:
    if (ctx->pc == 0x55B2C8u) {
        ctx->pc = 0x55B2CCu;
        goto label_55b2cc;
    }
    ctx->pc = 0x55B2C4u;
    {
        const bool branch_taken_0x55b2c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x55b2c4) {
            ctx->pc = 0x55B2D4u;
            goto label_55b2d4;
        }
    }
    ctx->pc = 0x55B2CCu;
label_55b2cc:
    // 0x55b2cc: 0xc11d4ee  jal         func_4753B8
label_55b2d0:
    if (ctx->pc == 0x55B2D0u) {
        ctx->pc = 0x55B2D4u;
        goto label_55b2d4;
    }
    ctx->pc = 0x55B2CCu;
    SET_GPR_U32(ctx, 31, 0x55B2D4u);
    ctx->pc = 0x4753B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4753B8u, 0x55B2CCu, 0x55B2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B2D4u;
label_55b2d4:
    // 0x55b2d4: 0xc11ccf8  jal         func_4733E0
label_55b2d8:
    if (ctx->pc == 0x55B2D8u) {
        ctx->pc = 0x55B2DCu;
        goto label_55b2dc;
    }
    ctx->pc = 0x55B2D4u;
    SET_GPR_U32(ctx, 31, 0x55B2DCu);
    ctx->pc = 0x4733E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4733E0u, 0x55B2D4u, 0x55B2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B2DCu;
label_55b2dc:
    // 0x55b2dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x55b2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_55b2e0:
    // 0x55b2e0: 0x100000aa  b           . + 4 + (0xAA << 2)
label_55b2e4:
    if (ctx->pc == 0x55B2E4u) {
        ctx->pc = 0x55B2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B2E0u;
        // 0x55b2e4: 0xa3828fe5  sb          $v0, -0x701B($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294938597), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B2E8u;
        goto label_55b2e8;
    }
    ctx->pc = 0x55B2E0u;
    {
        const bool branch_taken_0x55b2e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55B2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B2E0u;
        // 0x55b2e4: 0xa3828fe5  sb          $v0, -0x701B($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294938597), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b2e0) {
            ctx->pc = 0x55B58Cu;
            goto label_55b58c;
        }
    }
    ctx->pc = 0x55B2E8u;
label_55b2e8:
    // 0x55b2e8: 0xc11d384  jal         func_474E10
label_55b2ec:
    if (ctx->pc == 0x55B2ECu) {
        ctx->pc = 0x55B2F0u;
        goto label_55b2f0;
    }
    ctx->pc = 0x55B2E8u;
    SET_GPR_U32(ctx, 31, 0x55B2F0u);
    ctx->pc = 0x474E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x474E10u, 0x55B2E8u, 0x55B2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B2F0u;
label_55b2f0:
    // 0x55b2f0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_55b2f4:
    if (ctx->pc == 0x55B2F4u) {
        ctx->pc = 0x55B2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B2F0u;
        // 0x55b2f4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B2F8u;
        goto label_55b2f8;
    }
    ctx->pc = 0x55B2F0u;
    {
        const bool branch_taken_0x55b2f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55B2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B2F0u;
        // 0x55b2f4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b2f0) {
            ctx->pc = 0x55B304u;
            goto label_55b304;
        }
    }
    ctx->pc = 0x55B2F8u;
label_55b2f8:
    // 0x55b2f8: 0xc11d386  jal         func_474E18
label_55b2fc:
    if (ctx->pc == 0x55B2FCu) {
        ctx->pc = 0x55B300u;
        goto label_55b300;
    }
    ctx->pc = 0x55B2F8u;
    SET_GPR_U32(ctx, 31, 0x55B300u);
    ctx->pc = 0x474E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x474E18u, 0x55B2F8u, 0x55B300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B300u;
label_55b300:
    // 0x55b300: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x55b300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_55b304:
    // 0x55b304: 0x100000a1  b           . + 4 + (0xA1 << 2)
label_55b308:
    if (ctx->pc == 0x55B308u) {
        ctx->pc = 0x55B308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B304u;
        // 0x55b308: 0xa3828fe5  sb          $v0, -0x701B($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294938597), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B30Cu;
        goto label_55b30c;
    }
    ctx->pc = 0x55B304u;
    {
        const bool branch_taken_0x55b304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55B308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B304u;
        // 0x55b308: 0xa3828fe5  sb          $v0, -0x701B($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294938597), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b304) {
            ctx->pc = 0x55B58Cu;
            goto label_55b58c;
        }
    }
    ctx->pc = 0x55B30Cu;
label_55b30c:
    // 0x55b30c: 0xc11d384  jal         func_474E10
label_55b310:
    if (ctx->pc == 0x55B310u) {
        ctx->pc = 0x55B314u;
        goto label_55b314;
    }
    ctx->pc = 0x55B30Cu;
    SET_GPR_U32(ctx, 31, 0x55B314u);
    ctx->pc = 0x474E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x474E10u, 0x55B30Cu, 0x55B314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B314u;
label_55b314:
    // 0x55b314: 0x1440009e  bnez        $v0, . + 4 + (0x9E << 2)
label_55b318:
    if (ctx->pc == 0x55B318u) {
        ctx->pc = 0x55B318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B314u;
        // 0x55b318: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B31Cu;
        goto label_55b31c;
    }
    ctx->pc = 0x55B314u;
    {
        const bool branch_taken_0x55b314 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55B318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B314u;
        // 0x55b318: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b314) {
            ctx->pc = 0x55B590u;
            goto label_55b590;
        }
    }
    ctx->pc = 0x55B31Cu;
label_55b31c:
    // 0x55b31c: 0xc11ca28  jal         func_4728A0
label_55b320:
    if (ctx->pc == 0x55B320u) {
        ctx->pc = 0x55B324u;
        goto label_55b324;
    }
    ctx->pc = 0x55B31Cu;
    SET_GPR_U32(ctx, 31, 0x55B324u);
    ctx->pc = 0x4728A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4728A0u, 0x55B31Cu, 0x55B324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B324u;
label_55b324:
    // 0x55b324: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_55b328:
    if (ctx->pc == 0x55B328u) {
        ctx->pc = 0x55B328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B324u;
        // 0x55b328: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B32Cu;
        goto label_55b32c;
    }
    ctx->pc = 0x55B324u;
    {
        const bool branch_taken_0x55b324 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55B328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B324u;
        // 0x55b328: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b324) {
            ctx->pc = 0x55B338u;
            goto label_55b338;
        }
    }
    ctx->pc = 0x55B32Cu;
label_55b32c:
    // 0x55b32c: 0xc11c9fc  jal         func_4727F0
label_55b330:
    if (ctx->pc == 0x55B330u) {
        ctx->pc = 0x55B330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B32Cu;
        // 0x55b330: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B334u;
        goto label_55b334;
    }
    ctx->pc = 0x55B32Cu;
    SET_GPR_U32(ctx, 31, 0x55B334u);
    ctx->pc = 0x55B330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55B32Cu;
    // 0x55b330: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4727F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4727F0u, 0x55B32Cu, 0x55B334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B334u;
label_55b334:
    // 0x55b334: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x55b334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_55b338:
    // 0x55b338: 0x10000094  b           . + 4 + (0x94 << 2)
label_55b33c:
    if (ctx->pc == 0x55B33Cu) {
        ctx->pc = 0x55B33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B338u;
        // 0x55b33c: 0xa3828fe5  sb          $v0, -0x701B($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294938597), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B340u;
        goto label_55b340;
    }
    ctx->pc = 0x55B338u;
    {
        const bool branch_taken_0x55b338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55B33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B338u;
        // 0x55b33c: 0xa3828fe5  sb          $v0, -0x701B($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294938597), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b338) {
            ctx->pc = 0x55B58Cu;
            goto label_55b58c;
        }
    }
    ctx->pc = 0x55B340u;
label_55b340:
    // 0x55b340: 0xc11ca28  jal         func_4728A0
label_55b344:
    if (ctx->pc == 0x55B344u) {
        ctx->pc = 0x55B348u;
        goto label_55b348;
    }
    ctx->pc = 0x55B340u;
    SET_GPR_U32(ctx, 31, 0x55B348u);
    ctx->pc = 0x4728A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4728A0u, 0x55B340u, 0x55B348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B348u;
label_55b348:
    // 0x55b348: 0x14400091  bnez        $v0, . + 4 + (0x91 << 2)
label_55b34c:
    if (ctx->pc == 0x55B34Cu) {
        ctx->pc = 0x55B34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B348u;
        // 0x55b34c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B350u;
        goto label_55b350;
    }
    ctx->pc = 0x55B348u;
    {
        const bool branch_taken_0x55b348 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55B34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B348u;
        // 0x55b34c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b348) {
            ctx->pc = 0x55B590u;
            goto label_55b590;
        }
    }
    ctx->pc = 0x55B350u;
label_55b350:
    // 0x55b350: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x55b350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_55b354:
    // 0x55b354: 0x8f848fd8  lw          $a0, -0x7028($gp)
    ctx->pc = 0x55b354u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
label_55b358:
    // 0x55b358: 0xa3828fe5  sb          $v0, -0x701B($gp)
    ctx->pc = 0x55b358u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938597), (uint8_t)GPR_U32(ctx, 2));
label_55b35c:
    // 0x55b35c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x55b35cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_55b360:
    // 0x55b360: 0x1000008b  b           . + 4 + (0x8B << 2)
label_55b364:
    if (ctx->pc == 0x55B364u) {
        ctx->pc = 0x55B364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B360u;
        // 0x55b364: 0xac830108  sw          $v1, 0x108($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 264), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B368u;
        goto label_55b368;
    }
    ctx->pc = 0x55B360u;
    {
        const bool branch_taken_0x55b360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55B364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B360u;
        // 0x55b364: 0xac830108  sw          $v1, 0x108($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 264), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b360) {
            ctx->pc = 0x55B590u;
            goto label_55b590;
        }
    }
    ctx->pc = 0x55B368u;
label_55b368:
    // 0x55b368: 0xc1bae0c  jal         func_6EB830
label_55b36c:
    if (ctx->pc == 0x55B36Cu) {
        ctx->pc = 0x55B370u;
        goto label_55b370;
    }
    ctx->pc = 0x55B368u;
    SET_GPR_U32(ctx, 31, 0x55B370u);
    ctx->pc = 0x6EB830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB830u, 0x55B368u, 0x55B370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B370u;
label_55b370:
    // 0x55b370: 0x14400087  bnez        $v0, . + 4 + (0x87 << 2)
label_55b374:
    if (ctx->pc == 0x55B374u) {
        ctx->pc = 0x55B374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B370u;
        // 0x55b374: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B378u;
        goto label_55b378;
    }
    ctx->pc = 0x55B370u;
    {
        const bool branch_taken_0x55b370 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55B374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B370u;
        // 0x55b374: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b370) {
            ctx->pc = 0x55B590u;
            goto label_55b590;
        }
    }
    ctx->pc = 0x55B378u;
label_55b378:
    // 0x55b378: 0x93828fdc  lbu         $v0, -0x7024($gp)
    ctx->pc = 0x55b378u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938588)));
label_55b37c:
    // 0x55b37c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_55b380:
    if (ctx->pc == 0x55B380u) {
        ctx->pc = 0x55B384u;
        goto label_55b384;
    }
    ctx->pc = 0x55B37Cu;
    {
        const bool branch_taken_0x55b37c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55b37c) {
            ctx->pc = 0x55B394u;
            goto label_55b394;
        }
    }
    ctx->pc = 0x55B384u;
label_55b384:
    // 0x55b384: 0xc17ade0  jal         func_5EB780
label_55b388:
    if (ctx->pc == 0x55B388u) {
        ctx->pc = 0x55B38Cu;
        goto label_55b38c;
    }
    ctx->pc = 0x55B384u;
    SET_GPR_U32(ctx, 31, 0x55B38Cu);
    ctx->pc = 0x5EB780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EB780u, 0x55B384u, 0x55B38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B38Cu;
label_55b38c:
    // 0x55b38c: 0xc17adf8  jal         func_5EB7E0
label_55b390:
    if (ctx->pc == 0x55B390u) {
        ctx->pc = 0x55B394u;
        goto label_55b394;
    }
    ctx->pc = 0x55B38Cu;
    SET_GPR_U32(ctx, 31, 0x55B394u);
    ctx->pc = 0x5EB7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EB7E0u, 0x55B38Cu, 0x55B394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B394u;
label_55b394:
    // 0x55b394: 0xc17ae1e  jal         func_5EB878
label_55b398:
    if (ctx->pc == 0x55B398u) {
        ctx->pc = 0x55B39Cu;
        goto label_55b39c;
    }
    ctx->pc = 0x55B394u;
    SET_GPR_U32(ctx, 31, 0x55B39Cu);
    ctx->pc = 0x5EB878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EB878u, 0x55B394u, 0x55B39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B39Cu;
label_55b39c:
    // 0x55b39c: 0x10400061  beqz        $v0, . + 4 + (0x61 << 2)
label_55b3a0:
    if (ctx->pc == 0x55B3A0u) {
        ctx->pc = 0x55B3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B39Cu;
        // 0x55b3a0: 0x8f838fd8  lw          $v1, -0x7028($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B3A4u;
        goto label_55b3a4;
    }
    ctx->pc = 0x55B39Cu;
    {
        const bool branch_taken_0x55b39c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55B3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B39Cu;
        // 0x55b3a0: 0x8f838fd8  lw          $v1, -0x7028($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b39c) {
            ctx->pc = 0x55B524u;
            goto label_55b524;
        }
    }
    ctx->pc = 0x55B3A4u;
label_55b3a4:
    // 0x55b3a4: 0xc17ae54  jal         func_5EB950
label_55b3a8:
    if (ctx->pc == 0x55B3A8u) {
        ctx->pc = 0x55B3ACu;
        goto label_55b3ac;
    }
    ctx->pc = 0x55B3A4u;
    SET_GPR_U32(ctx, 31, 0x55B3ACu);
    ctx->pc = 0x5EB950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EB950u, 0x55B3A4u, 0x55B3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B3ACu;
label_55b3ac:
    // 0x55b3ac: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_55b3b0:
    if (ctx->pc == 0x55B3B0u) {
        ctx->pc = 0x55B3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B3ACu;
        // 0x55b3b0: 0x93828fdc  lbu         $v0, -0x7024($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938588)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B3B4u;
        goto label_55b3b4;
    }
    ctx->pc = 0x55B3ACu;
    {
        const bool branch_taken_0x55b3ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55B3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B3ACu;
        // 0x55b3b0: 0x93828fdc  lbu         $v0, -0x7024($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938588)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b3ac) {
            ctx->pc = 0x55B3CCu;
            goto label_55b3cc;
        }
    }
    ctx->pc = 0x55B3B4u;
label_55b3b4:
    // 0x55b3b4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_55b3b8:
    if (ctx->pc == 0x55B3B8u) {
        ctx->pc = 0x55B3BCu;
        goto label_55b3bc;
    }
    ctx->pc = 0x55B3B4u;
    {
        const bool branch_taken_0x55b3b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55b3b4) {
            ctx->pc = 0x55B3CCu;
            goto label_55b3cc;
        }
    }
    ctx->pc = 0x55B3BCu;
label_55b3bc:
    // 0x55b3bc: 0xc17ae0e  jal         func_5EB838
label_55b3c0:
    if (ctx->pc == 0x55B3C0u) {
        ctx->pc = 0x55B3C4u;
        goto label_55b3c4;
    }
    ctx->pc = 0x55B3BCu;
    SET_GPR_U32(ctx, 31, 0x55B3C4u);
    ctx->pc = 0x5EB838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EB838u, 0x55B3BCu, 0x55B3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B3C4u;
label_55b3c4:
    // 0x55b3c4: 0x10000071  b           . + 4 + (0x71 << 2)
label_55b3c8:
    if (ctx->pc == 0x55B3C8u) {
        ctx->pc = 0x55B3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B3C4u;
        // 0x55b3c8: 0xa3808fdc  sb          $zero, -0x7024($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294938588), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B3CCu;
        goto label_55b3cc;
    }
    ctx->pc = 0x55B3C4u;
    {
        const bool branch_taken_0x55b3c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55B3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B3C4u;
        // 0x55b3c8: 0xa3808fdc  sb          $zero, -0x7024($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294938588), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b3c4) {
            ctx->pc = 0x55B58Cu;
            goto label_55b58c;
        }
    }
    ctx->pc = 0x55B3CCu;
label_55b3cc:
    // 0x55b3cc: 0xc17ae54  jal         func_5EB950
label_55b3d0:
    if (ctx->pc == 0x55B3D0u) {
        ctx->pc = 0x55B3D4u;
        goto label_55b3d4;
    }
    ctx->pc = 0x55B3CCu;
    SET_GPR_U32(ctx, 31, 0x55B3D4u);
    ctx->pc = 0x5EB950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EB950u, 0x55B3CCu, 0x55B3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B3D4u;
label_55b3d4:
    // 0x55b3d4: 0x1440006e  bnez        $v0, . + 4 + (0x6E << 2)
label_55b3d8:
    if (ctx->pc == 0x55B3D8u) {
        ctx->pc = 0x55B3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B3D4u;
        // 0x55b3d8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B3DCu;
        goto label_55b3dc;
    }
    ctx->pc = 0x55B3D4u;
    {
        const bool branch_taken_0x55b3d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55B3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B3D4u;
        // 0x55b3d8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b3d4) {
            ctx->pc = 0x55B590u;
            goto label_55b590;
        }
    }
    ctx->pc = 0x55B3DCu;
label_55b3dc:
    // 0x55b3dc: 0x8f828fd8  lw          $v0, -0x7028($gp)
    ctx->pc = 0x55b3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
label_55b3e0:
    // 0x55b3e0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x55b3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_55b3e4:
    // 0x55b3e4: 0xc17acbc  jal         func_5EB2F0
label_55b3e8:
    if (ctx->pc == 0x55B3E8u) {
        ctx->pc = 0x55B3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B3E4u;
        // 0x55b3e8: 0xac430108  sw          $v1, 0x108($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 264), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B3ECu;
        goto label_55b3ec;
    }
    ctx->pc = 0x55B3E4u;
    SET_GPR_U32(ctx, 31, 0x55B3ECu);
    ctx->pc = 0x55B3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55B3E4u;
    // 0x55b3e8: 0xac430108  sw          $v1, 0x108($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 264), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EB2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EB2F0u, 0x55B3E4u, 0x55B3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B3ECu;
label_55b3ec:
    // 0x55b3ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x55b3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_55b3f0:
    // 0x55b3f0: 0x10000066  b           . + 4 + (0x66 << 2)
label_55b3f4:
    if (ctx->pc == 0x55B3F4u) {
        ctx->pc = 0x55B3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B3F0u;
        // 0x55b3f4: 0xa3828fdc  sb          $v0, -0x7024($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294938588), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B3F8u;
        goto label_55b3f8;
    }
    ctx->pc = 0x55B3F0u;
    {
        const bool branch_taken_0x55b3f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55B3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B3F0u;
        // 0x55b3f4: 0xa3828fdc  sb          $v0, -0x7024($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294938588), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b3f0) {
            ctx->pc = 0x55B58Cu;
            goto label_55b58c;
        }
    }
    ctx->pc = 0x55B3F8u;
label_55b3f8:
    // 0x55b3f8: 0xc1c5800  jal         func_716000
label_55b3fc:
    if (ctx->pc == 0x55B3FCu) {
        ctx->pc = 0x55B3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B3F8u;
        // 0x55b3fc: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B400u;
        goto label_55b400;
    }
    ctx->pc = 0x55B3F8u;
    SET_GPR_U32(ctx, 31, 0x55B400u);
    ctx->pc = 0x55B3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55B3F8u;
    // 0x55b3fc: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716000u, 0x55B3F8u, 0x55B400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B400u;
label_55b400:
    // 0x55b400: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x55b400u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_55b404:
    // 0x55b404: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x55b404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_55b408:
    // 0x55b408: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
label_55b40c:
    if (ctx->pc == 0x55B40Cu) {
        ctx->pc = 0x55B40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B408u;
        // 0x55b40c: 0x93828fe6  lbu         $v0, -0x701A($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938598)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B410u;
        goto label_55b410;
    }
    ctx->pc = 0x55B408u;
    {
        const bool branch_taken_0x55b408 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x55B40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B408u;
        // 0x55b40c: 0x93828fe6  lbu         $v0, -0x701A($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938598)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b408) {
            ctx->pc = 0x55B430u;
            goto label_55b430;
        }
    }
    ctx->pc = 0x55B410u;
label_55b410:
    // 0x55b410: 0x5440005f  bnel        $v0, $zero, . + 4 + (0x5F << 2)
label_55b414:
    if (ctx->pc == 0x55B414u) {
        ctx->pc = 0x55B414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B410u;
        // 0x55b414: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B418u;
        goto label_55b418;
    }
    ctx->pc = 0x55B410u;
    {
        const bool branch_taken_0x55b410 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x55b410) {
            ctx->pc = 0x55B414u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x55B410u;
            // 0x55b414: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x55B590u;
            goto label_55b590;
        }
    }
    ctx->pc = 0x55B418u;
label_55b418:
    // 0x55b418: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x55b418u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_55b41c:
    // 0x55b41c: 0x24051388  addiu       $a1, $zero, 0x1388
    ctx->pc = 0x55b41cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5000));
label_55b420:
    // 0x55b420: 0xc1c57de  jal         func_715F78
label_55b424:
    if (ctx->pc == 0x55B424u) {
        ctx->pc = 0x55B424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B420u;
        // 0x55b424: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B428u;
        goto label_55b428;
    }
    ctx->pc = 0x55B420u;
    SET_GPR_U32(ctx, 31, 0x55B428u);
    ctx->pc = 0x55B424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55B420u;
    // 0x55b424: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715F78u, 0x55B420u, 0x55B428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B428u;
label_55b428:
    // 0x55b428: 0x10000058  b           . + 4 + (0x58 << 2)
label_55b42c:
    if (ctx->pc == 0x55B42Cu) {
        ctx->pc = 0x55B42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B428u;
        // 0x55b42c: 0xa3908fe6  sb          $s0, -0x701A($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294938598), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B430u;
        goto label_55b430;
    }
    ctx->pc = 0x55B428u;
    {
        const bool branch_taken_0x55b428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55B42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B428u;
        // 0x55b42c: 0xa3908fe6  sb          $s0, -0x701A($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294938598), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b428) {
            ctx->pc = 0x55B58Cu;
            goto label_55b58c;
        }
    }
    ctx->pc = 0x55B430u;
label_55b430:
    // 0x55b430: 0xc1c4864  jal         func_712190
label_55b434:
    if (ctx->pc == 0x55B434u) {
        ctx->pc = 0x55B438u;
        goto label_55b438;
    }
    ctx->pc = 0x55B430u;
    SET_GPR_U32(ctx, 31, 0x55B438u);
    ctx->pc = 0x712190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712190u, 0x55B430u, 0x55B438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B438u;
label_55b438:
    // 0x55b438: 0xc1a66b8  jal         func_699AE0
label_55b43c:
    if (ctx->pc == 0x55B43Cu) {
        ctx->pc = 0x55B440u;
        goto label_55b440;
    }
    ctx->pc = 0x55B438u;
    SET_GPR_U32(ctx, 31, 0x55B440u);
    ctx->pc = 0x699AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x699AE0u, 0x55B438u, 0x55B440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B440u;
label_55b440:
    // 0x55b440: 0x14400053  bnez        $v0, . + 4 + (0x53 << 2)
label_55b444:
    if (ctx->pc == 0x55B444u) {
        ctx->pc = 0x55B444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B440u;
        // 0x55b444: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B448u;
        goto label_55b448;
    }
    ctx->pc = 0x55B440u;
    {
        const bool branch_taken_0x55b440 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55B444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B440u;
        // 0x55b444: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b440) {
            ctx->pc = 0x55B590u;
            goto label_55b590;
        }
    }
    ctx->pc = 0x55B448u;
label_55b448:
    // 0x55b448: 0xc11ca28  jal         func_4728A0
label_55b44c:
    if (ctx->pc == 0x55B44Cu) {
        ctx->pc = 0x55B450u;
        goto label_55b450;
    }
    ctx->pc = 0x55B448u;
    SET_GPR_U32(ctx, 31, 0x55B450u);
    ctx->pc = 0x4728A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4728A0u, 0x55B448u, 0x55B450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B450u;
label_55b450:
    // 0x55b450: 0x1440004f  bnez        $v0, . + 4 + (0x4F << 2)
label_55b454:
    if (ctx->pc == 0x55B454u) {
        ctx->pc = 0x55B454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B450u;
        // 0x55b454: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B458u;
        goto label_55b458;
    }
    ctx->pc = 0x55B450u;
    {
        const bool branch_taken_0x55b450 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55B454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B450u;
        // 0x55b454: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b450) {
            ctx->pc = 0x55B590u;
            goto label_55b590;
        }
    }
    ctx->pc = 0x55B458u;
label_55b458:
    // 0x55b458: 0xc1c0ef0  jal         func_703BC0
label_55b45c:
    if (ctx->pc == 0x55B45Cu) {
        ctx->pc = 0x55B460u;
        goto label_55b460;
    }
    ctx->pc = 0x55B458u;
    SET_GPR_U32(ctx, 31, 0x55B460u);
    ctx->pc = 0x703BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703BC0u, 0x55B458u, 0x55B460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B460u;
label_55b460:
    // 0x55b460: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
label_55b464:
    if (ctx->pc == 0x55B464u) {
        ctx->pc = 0x55B468u;
        goto label_55b468;
    }
    ctx->pc = 0x55B460u;
    {
        const bool branch_taken_0x55b460 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x55b460) {
            ctx->pc = 0x55B508u;
            goto label_55b508;
        }
    }
    ctx->pc = 0x55B468u;
label_55b468:
    // 0x55b468: 0xc1a0d20  jal         func_683480
label_55b46c:
    if (ctx->pc == 0x55B46Cu) {
        ctx->pc = 0x55B470u;
        goto label_55b470;
    }
    ctx->pc = 0x55B468u;
    SET_GPR_U32(ctx, 31, 0x55B470u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x55B468u, 0x55B470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B470u;
label_55b470:
    // 0x55b470: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x55b470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_55b474:
    // 0x55b474: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
label_55b478:
    if (ctx->pc == 0x55B478u) {
        ctx->pc = 0x55B478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B474u;
        // 0x55b478: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B47Cu;
        goto label_55b47c;
    }
    ctx->pc = 0x55B474u;
    {
        const bool branch_taken_0x55b474 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x55B478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B474u;
        // 0x55b478: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b474) {
            ctx->pc = 0x55B498u;
            goto label_55b498;
        }
    }
    ctx->pc = 0x55B47Cu;
label_55b47c:
    // 0x55b47c: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x55b47cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
label_55b480:
    // 0x55b480: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x55b480u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_55b484:
    // 0x55b484: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x55b484u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_55b488:
    // 0x55b488: 0xc1baa0c  jal         func_6EA830
label_55b48c:
    if (ctx->pc == 0x55B48Cu) {
        ctx->pc = 0x55B48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B488u;
        // 0x55b48c: 0x34c6ffff  ori         $a2, $a2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B490u;
        goto label_55b490;
    }
    ctx->pc = 0x55B488u;
    SET_GPR_U32(ctx, 31, 0x55B490u);
    ctx->pc = 0x55B48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55B488u;
    // 0x55b48c: 0x34c6ffff  ori         $a2, $a2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EA830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EA830u, 0x55B488u, 0x55B490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B490u;
label_55b490:
    // 0x55b490: 0x10000016  b           . + 4 + (0x16 << 2)
label_55b494:
    if (ctx->pc == 0x55B494u) {
        ctx->pc = 0x55B498u;
        goto label_55b498;
    }
    ctx->pc = 0x55B490u;
    {
        const bool branch_taken_0x55b490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x55b490) {
            ctx->pc = 0x55B4ECu;
            goto label_55b4ec;
        }
    }
    ctx->pc = 0x55B498u;
label_55b498:
    // 0x55b498: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_55b49c:
    if (ctx->pc == 0x55B49Cu) {
        ctx->pc = 0x55B49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B498u;
        // 0x55b49c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B4A0u;
        goto label_55b4a0;
    }
    ctx->pc = 0x55B498u;
    {
        const bool branch_taken_0x55b498 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55B49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B498u;
        // 0x55b49c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b498) {
            ctx->pc = 0x55B4B0u;
            goto label_55b4b0;
        }
    }
    ctx->pc = 0x55B4A0u;
label_55b4a0:
    // 0x55b4a0: 0xc1040b4  jal         func_4102D0
label_55b4a4:
    if (ctx->pc == 0x55B4A4u) {
        ctx->pc = 0x55B4A8u;
        goto label_55b4a8;
    }
    ctx->pc = 0x55B4A0u;
    SET_GPR_U32(ctx, 31, 0x55B4A8u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x55B4A0u, 0x55B4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B4A8u;
label_55b4a8:
    // 0x55b4a8: 0x10000002  b           . + 4 + (0x2 << 2)
label_55b4ac:
    if (ctx->pc == 0x55B4ACu) {
        ctx->pc = 0x55B4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B4A8u;
        // 0x55b4ac: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B4B0u;
        goto label_55b4b0;
    }
    ctx->pc = 0x55B4A8u;
    {
        const bool branch_taken_0x55b4a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55B4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B4A8u;
        // 0x55b4ac: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b4a8) {
            ctx->pc = 0x55B4B4u;
            goto label_55b4b4;
        }
    }
    ctx->pc = 0x55B4B0u;
label_55b4b0:
    // 0x55b4b0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x55b4b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_55b4b4:
    // 0x55b4b4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_55b4b8:
    if (ctx->pc == 0x55B4B8u) {
        ctx->pc = 0x55B4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B4B4u;
        // 0x55b4b8: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B4BCu;
        goto label_55b4bc;
    }
    ctx->pc = 0x55B4B4u;
    {
        const bool branch_taken_0x55b4b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55B4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B4B4u;
        // 0x55b4b8: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b4b4) {
            ctx->pc = 0x55B4DCu;
            goto label_55b4dc;
        }
    }
    ctx->pc = 0x55B4BCu;
label_55b4bc:
    // 0x55b4bc: 0xc103f06  jal         func_40FC18
label_55b4c0:
    if (ctx->pc == 0x55B4C0u) {
        ctx->pc = 0x55B4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B4BCu;
        // 0x55b4c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B4C4u;
        goto label_55b4c4;
    }
    ctx->pc = 0x55B4BCu;
    SET_GPR_U32(ctx, 31, 0x55B4C4u);
    ctx->pc = 0x55B4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55B4BCu;
    // 0x55b4c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40FC18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40FC18u, 0x55B4BCu, 0x55B4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B4C4u;
label_55b4c4:
    // 0x55b4c4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x55b4c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_55b4c8:
    // 0x55b4c8: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x55b4c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_55b4cc:
    // 0x55b4cc: 0xc1baa0c  jal         func_6EA830
label_55b4d0:
    if (ctx->pc == 0x55B4D0u) {
        ctx->pc = 0x55B4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B4CCu;
        // 0x55b4d0: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B4D4u;
        goto label_55b4d4;
    }
    ctx->pc = 0x55B4CCu;
    SET_GPR_U32(ctx, 31, 0x55B4D4u);
    ctx->pc = 0x55B4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55B4CCu;
    // 0x55b4d0: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EA830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EA830u, 0x55B4CCu, 0x55B4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B4D4u;
label_55b4d4:
    // 0x55b4d4: 0x10000005  b           . + 4 + (0x5 << 2)
label_55b4d8:
    if (ctx->pc == 0x55B4D8u) {
        ctx->pc = 0x55B4DCu;
        goto label_55b4dc;
    }
    ctx->pc = 0x55B4D4u;
    {
        const bool branch_taken_0x55b4d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x55b4d4) {
            ctx->pc = 0x55B4ECu;
            goto label_55b4ec;
        }
    }
    ctx->pc = 0x55B4DCu;
label_55b4dc:
    // 0x55b4dc: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x55b4dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
label_55b4e0:
    // 0x55b4e0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x55b4e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_55b4e4:
    // 0x55b4e4: 0xc1baa0c  jal         func_6EA830
label_55b4e8:
    if (ctx->pc == 0x55B4E8u) {
        ctx->pc = 0x55B4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B4E4u;
        // 0x55b4e8: 0x34c6ffff  ori         $a2, $a2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B4ECu;
        goto label_55b4ec;
    }
    ctx->pc = 0x55B4E4u;
    SET_GPR_U32(ctx, 31, 0x55B4ECu);
    ctx->pc = 0x55B4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55B4E4u;
    // 0x55b4e8: 0x34c6ffff  ori         $a2, $a2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EA830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EA830u, 0x55B4E4u, 0x55B4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B4ECu;
label_55b4ec:
    // 0x55b4ec: 0xc17acca  jal         func_5EB328
label_55b4f0:
    if (ctx->pc == 0x55B4F0u) {
        ctx->pc = 0x55B4F4u;
        goto label_55b4f4;
    }
    ctx->pc = 0x55B4ECu;
    SET_GPR_U32(ctx, 31, 0x55B4F4u);
    ctx->pc = 0x5EB328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EB328u, 0x55B4ECu, 0x55B4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B4F4u;
label_55b4f4:
    // 0x55b4f4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_55b4f8:
    if (ctx->pc == 0x55B4F8u) {
        ctx->pc = 0x55B4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B4F4u;
        // 0x55b4f8: 0x8f838fd8  lw          $v1, -0x7028($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B4FCu;
        goto label_55b4fc;
    }
    ctx->pc = 0x55B4F4u;
    {
        const bool branch_taken_0x55b4f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55B4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B4F4u;
        // 0x55b4f8: 0x8f838fd8  lw          $v1, -0x7028($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b4f4) {
            ctx->pc = 0x55B520u;
            goto label_55b520;
        }
    }
    ctx->pc = 0x55B4FCu;
label_55b4fc:
    // 0x55b4fc: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x55b4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_55b500:
    // 0x55b500: 0x10000022  b           . + 4 + (0x22 << 2)
label_55b504:
    if (ctx->pc == 0x55B504u) {
        ctx->pc = 0x55B504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B500u;
        // 0x55b504: 0xac620108  sw          $v0, 0x108($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 264), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B508u;
        goto label_55b508;
    }
    ctx->pc = 0x55B500u;
    {
        const bool branch_taken_0x55b500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55B504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B500u;
        // 0x55b504: 0xac620108  sw          $v0, 0x108($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 264), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b500) {
            ctx->pc = 0x55B58Cu;
            goto label_55b58c;
        }
    }
    ctx->pc = 0x55B508u;
label_55b508:
    // 0x55b508: 0xc1c0ef0  jal         func_703BC0
label_55b50c:
    if (ctx->pc == 0x55B50Cu) {
        ctx->pc = 0x55B510u;
        goto label_55b510;
    }
    ctx->pc = 0x55B508u;
    SET_GPR_U32(ctx, 31, 0x55B510u);
    ctx->pc = 0x703BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703BC0u, 0x55B508u, 0x55B510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B510u;
label_55b510:
    // 0x55b510: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
label_55b514:
    if (ctx->pc == 0x55B514u) {
        ctx->pc = 0x55B514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B510u;
        // 0x55b514: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B518u;
        goto label_55b518;
    }
    ctx->pc = 0x55B510u;
    {
        const bool branch_taken_0x55b510 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55B514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B510u;
        // 0x55b514: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b510) {
            ctx->pc = 0x55B590u;
            goto label_55b590;
        }
    }
    ctx->pc = 0x55B518u;
label_55b518:
    // 0x55b518: 0xc1c0986  jal         func_702618
label_55b51c:
    if (ctx->pc == 0x55B51Cu) {
        ctx->pc = 0x55B520u;
        goto label_55b520;
    }
    ctx->pc = 0x55B518u;
    SET_GPR_U32(ctx, 31, 0x55B520u);
    ctx->pc = 0x702618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x702618u, 0x55B518u, 0x55B520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B520u;
label_55b520:
    // 0x55b520: 0x8f838fd8  lw          $v1, -0x7028($gp)
    ctx->pc = 0x55b520u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
label_55b524:
    // 0x55b524: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x55b524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_55b528:
    // 0x55b528: 0x10000018  b           . + 4 + (0x18 << 2)
label_55b52c:
    if (ctx->pc == 0x55B52Cu) {
        ctx->pc = 0x55B52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B528u;
        // 0x55b52c: 0xac620108  sw          $v0, 0x108($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 264), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B530u;
        goto label_55b530;
    }
    ctx->pc = 0x55B528u;
    {
        const bool branch_taken_0x55b528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55B52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B528u;
        // 0x55b52c: 0xac620108  sw          $v0, 0x108($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 264), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b528) {
            ctx->pc = 0x55B58Cu;
            goto label_55b58c;
        }
    }
    ctx->pc = 0x55B530u;
label_55b530:
    // 0x55b530: 0xc1bae0c  jal         func_6EB830
label_55b534:
    if (ctx->pc == 0x55B534u) {
        ctx->pc = 0x55B538u;
        goto label_55b538;
    }
    ctx->pc = 0x55B530u;
    SET_GPR_U32(ctx, 31, 0x55B538u);
    ctx->pc = 0x6EB830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB830u, 0x55B530u, 0x55B538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B538u;
label_55b538:
    // 0x55b538: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
label_55b53c:
    if (ctx->pc == 0x55B53Cu) {
        ctx->pc = 0x55B53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B538u;
        // 0x55b53c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B540u;
        goto label_55b540;
    }
    ctx->pc = 0x55B538u;
    {
        const bool branch_taken_0x55b538 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55B53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B538u;
        // 0x55b53c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b538) {
            ctx->pc = 0x55B590u;
            goto label_55b590;
        }
    }
    ctx->pc = 0x55B540u;
label_55b540:
    // 0x55b540: 0xc1c4864  jal         func_712190
label_55b544:
    if (ctx->pc == 0x55B544u) {
        ctx->pc = 0x55B548u;
        goto label_55b548;
    }
    ctx->pc = 0x55B540u;
    SET_GPR_U32(ctx, 31, 0x55B548u);
    ctx->pc = 0x712190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712190u, 0x55B540u, 0x55B548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B548u;
label_55b548:
    // 0x55b548: 0xc1a005e  jal         func_680178
label_55b54c:
    if (ctx->pc == 0x55B54Cu) {
        ctx->pc = 0x55B550u;
        goto label_55b550;
    }
    ctx->pc = 0x55B548u;
    SET_GPR_U32(ctx, 31, 0x55B550u);
    ctx->pc = 0x680178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680178u, 0x55B548u, 0x55B550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B550u;
label_55b550:
    // 0x55b550: 0xc19f6c4  jal         func_67DB10
label_55b554:
    if (ctx->pc == 0x55B554u) {
        ctx->pc = 0x55B554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B550u;
        // 0x55b554: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B558u;
        goto label_55b558;
    }
    ctx->pc = 0x55B550u;
    SET_GPR_U32(ctx, 31, 0x55B558u);
    ctx->pc = 0x55B554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55B550u;
    // 0x55b554: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x55B550u, 0x55B558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B558u;
label_55b558:
    // 0x55b558: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x55b558u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_55b55c:
    // 0x55b55c: 0xc157072  jal         func_55C1C8
label_55b560:
    if (ctx->pc == 0x55B560u) {
        ctx->pc = 0x55B560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B55Cu;
        // 0x55b560: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B564u;
        goto label_55b564;
    }
    ctx->pc = 0x55B55Cu;
    SET_GPR_U32(ctx, 31, 0x55B564u);
    ctx->pc = 0x55B560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55B55Cu;
    // 0x55b560: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x55B55Cu, 0x55B564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B564u;
label_55b564:
    // 0x55b564: 0xc1c0e72  jal         func_7039C8
label_55b568:
    if (ctx->pc == 0x55B568u) {
        ctx->pc = 0x55B56Cu;
        goto label_55b56c;
    }
    ctx->pc = 0x55B564u;
    SET_GPR_U32(ctx, 31, 0x55B56Cu);
    ctx->pc = 0x7039C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7039C8u, 0x55B564u, 0x55B56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B56Cu;
label_55b56c:
    // 0x55b56c: 0xc1ba5f4  jal         func_6E97D0
label_55b570:
    if (ctx->pc == 0x55B570u) {
        ctx->pc = 0x55B574u;
        goto label_55b574;
    }
    ctx->pc = 0x55B56Cu;
    SET_GPR_U32(ctx, 31, 0x55B574u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x55B56Cu, 0x55B574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B574u;
label_55b574:
    // 0x55b574: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x55b574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_55b578:
    // 0x55b578: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x55b578u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_55b57c:
    // 0x55b57c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x55b57cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_55b580:
    // 0x55b580: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x55b580u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_55b584:
    // 0x55b584: 0xc1f9206  jal         func_7E4818
label_55b588:
    if (ctx->pc == 0x55B588u) {
        ctx->pc = 0x55B588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B584u;
        // 0x55b588: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B58Cu;
        goto label_55b58c;
    }
    ctx->pc = 0x55B584u;
    SET_GPR_U32(ctx, 31, 0x55B58Cu);
    ctx->pc = 0x55B588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55B584u;
    // 0x55b588: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x55B584u, 0x55B58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B58Cu;
label_55b58c:
    // 0x55b58c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x55b58cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_55b590:
    // 0x55b590: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55b590u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_55b594:
    // 0x55b594: 0x3e00008  jr          $ra
label_55b598:
    if (ctx->pc == 0x55B598u) {
        ctx->pc = 0x55B598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B594u;
        // 0x55b598: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55B59Cu;
        goto label_55b59c;
    }
    ctx->pc = 0x55B594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55B598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B594u;
        // 0x55b598: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55B594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55B59Cu;
label_55b59c:
    // 0x55b59c: 0x0  nop
    ctx->pc = 0x55b59cu;
    // NOP
}
