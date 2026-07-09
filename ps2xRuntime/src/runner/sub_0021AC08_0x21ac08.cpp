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

// Function: sub_0021AC08
// Address: 0x21ac08 - 0x21b968
void sub_0021AC08_0x21ac08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021AC08_0x21ac08");
#endif

    switch (ctx->pc) {
        case 0x21ac08u: goto label_21ac08;
        case 0x21ac0cu: goto label_21ac0c;
        case 0x21ac10u: goto label_21ac10;
        case 0x21ac14u: goto label_21ac14;
        case 0x21ac18u: goto label_21ac18;
        case 0x21ac1cu: goto label_21ac1c;
        case 0x21ac20u: goto label_21ac20;
        case 0x21ac24u: goto label_21ac24;
        case 0x21ac28u: goto label_21ac28;
        case 0x21ac2cu: goto label_21ac2c;
        case 0x21ac30u: goto label_21ac30;
        case 0x21ac34u: goto label_21ac34;
        case 0x21ac38u: goto label_21ac38;
        case 0x21ac3cu: goto label_21ac3c;
        case 0x21ac40u: goto label_21ac40;
        case 0x21ac44u: goto label_21ac44;
        case 0x21ac48u: goto label_21ac48;
        case 0x21ac4cu: goto label_21ac4c;
        case 0x21ac50u: goto label_21ac50;
        case 0x21ac54u: goto label_21ac54;
        case 0x21ac58u: goto label_21ac58;
        case 0x21ac5cu: goto label_21ac5c;
        case 0x21ac60u: goto label_21ac60;
        case 0x21ac64u: goto label_21ac64;
        case 0x21ac68u: goto label_21ac68;
        case 0x21ac6cu: goto label_21ac6c;
        case 0x21ac70u: goto label_21ac70;
        case 0x21ac74u: goto label_21ac74;
        case 0x21ac78u: goto label_21ac78;
        case 0x21ac7cu: goto label_21ac7c;
        case 0x21ac80u: goto label_21ac80;
        case 0x21ac84u: goto label_21ac84;
        case 0x21ac88u: goto label_21ac88;
        case 0x21ac8cu: goto label_21ac8c;
        case 0x21ac90u: goto label_21ac90;
        case 0x21ac94u: goto label_21ac94;
        case 0x21ac98u: goto label_21ac98;
        case 0x21ac9cu: goto label_21ac9c;
        case 0x21aca0u: goto label_21aca0;
        case 0x21aca4u: goto label_21aca4;
        case 0x21aca8u: goto label_21aca8;
        case 0x21acacu: goto label_21acac;
        case 0x21acb0u: goto label_21acb0;
        case 0x21acb4u: goto label_21acb4;
        case 0x21acb8u: goto label_21acb8;
        case 0x21acbcu: goto label_21acbc;
        case 0x21acc0u: goto label_21acc0;
        case 0x21acc4u: goto label_21acc4;
        case 0x21acc8u: goto label_21acc8;
        case 0x21acccu: goto label_21accc;
        case 0x21acd0u: goto label_21acd0;
        case 0x21acd4u: goto label_21acd4;
        case 0x21acd8u: goto label_21acd8;
        case 0x21acdcu: goto label_21acdc;
        case 0x21ace0u: goto label_21ace0;
        case 0x21ace4u: goto label_21ace4;
        case 0x21ace8u: goto label_21ace8;
        case 0x21acecu: goto label_21acec;
        case 0x21acf0u: goto label_21acf0;
        case 0x21acf4u: goto label_21acf4;
        case 0x21acf8u: goto label_21acf8;
        case 0x21acfcu: goto label_21acfc;
        case 0x21ad00u: goto label_21ad00;
        case 0x21ad04u: goto label_21ad04;
        case 0x21ad08u: goto label_21ad08;
        case 0x21ad0cu: goto label_21ad0c;
        case 0x21ad10u: goto label_21ad10;
        case 0x21ad14u: goto label_21ad14;
        case 0x21ad18u: goto label_21ad18;
        case 0x21ad1cu: goto label_21ad1c;
        case 0x21ad20u: goto label_21ad20;
        case 0x21ad24u: goto label_21ad24;
        case 0x21ad28u: goto label_21ad28;
        case 0x21ad2cu: goto label_21ad2c;
        case 0x21ad30u: goto label_21ad30;
        case 0x21ad34u: goto label_21ad34;
        case 0x21ad38u: goto label_21ad38;
        case 0x21ad3cu: goto label_21ad3c;
        case 0x21ad40u: goto label_21ad40;
        case 0x21ad44u: goto label_21ad44;
        case 0x21ad48u: goto label_21ad48;
        case 0x21ad4cu: goto label_21ad4c;
        case 0x21ad50u: goto label_21ad50;
        case 0x21ad54u: goto label_21ad54;
        case 0x21ad58u: goto label_21ad58;
        case 0x21ad5cu: goto label_21ad5c;
        case 0x21ad60u: goto label_21ad60;
        case 0x21ad64u: goto label_21ad64;
        case 0x21ad68u: goto label_21ad68;
        case 0x21ad6cu: goto label_21ad6c;
        case 0x21ad70u: goto label_21ad70;
        case 0x21ad74u: goto label_21ad74;
        case 0x21ad78u: goto label_21ad78;
        case 0x21ad7cu: goto label_21ad7c;
        case 0x21ad80u: goto label_21ad80;
        case 0x21ad84u: goto label_21ad84;
        case 0x21ad88u: goto label_21ad88;
        case 0x21ad8cu: goto label_21ad8c;
        case 0x21ad90u: goto label_21ad90;
        case 0x21ad94u: goto label_21ad94;
        case 0x21ad98u: goto label_21ad98;
        case 0x21ad9cu: goto label_21ad9c;
        case 0x21ada0u: goto label_21ada0;
        case 0x21ada4u: goto label_21ada4;
        case 0x21ada8u: goto label_21ada8;
        case 0x21adacu: goto label_21adac;
        case 0x21adb0u: goto label_21adb0;
        case 0x21adb4u: goto label_21adb4;
        case 0x21adb8u: goto label_21adb8;
        case 0x21adbcu: goto label_21adbc;
        case 0x21adc0u: goto label_21adc0;
        case 0x21adc4u: goto label_21adc4;
        case 0x21adc8u: goto label_21adc8;
        case 0x21adccu: goto label_21adcc;
        case 0x21add0u: goto label_21add0;
        case 0x21add4u: goto label_21add4;
        case 0x21add8u: goto label_21add8;
        case 0x21addcu: goto label_21addc;
        case 0x21ade0u: goto label_21ade0;
        case 0x21ade4u: goto label_21ade4;
        case 0x21ade8u: goto label_21ade8;
        case 0x21adecu: goto label_21adec;
        case 0x21adf0u: goto label_21adf0;
        case 0x21adf4u: goto label_21adf4;
        case 0x21adf8u: goto label_21adf8;
        case 0x21adfcu: goto label_21adfc;
        case 0x21ae00u: goto label_21ae00;
        case 0x21ae04u: goto label_21ae04;
        case 0x21ae08u: goto label_21ae08;
        case 0x21ae0cu: goto label_21ae0c;
        case 0x21ae10u: goto label_21ae10;
        case 0x21ae14u: goto label_21ae14;
        case 0x21ae18u: goto label_21ae18;
        case 0x21ae1cu: goto label_21ae1c;
        case 0x21ae20u: goto label_21ae20;
        case 0x21ae24u: goto label_21ae24;
        case 0x21ae28u: goto label_21ae28;
        case 0x21ae2cu: goto label_21ae2c;
        case 0x21ae30u: goto label_21ae30;
        case 0x21ae34u: goto label_21ae34;
        case 0x21ae38u: goto label_21ae38;
        case 0x21ae3cu: goto label_21ae3c;
        case 0x21ae40u: goto label_21ae40;
        case 0x21ae44u: goto label_21ae44;
        case 0x21ae48u: goto label_21ae48;
        case 0x21ae4cu: goto label_21ae4c;
        case 0x21ae50u: goto label_21ae50;
        case 0x21ae54u: goto label_21ae54;
        case 0x21ae58u: goto label_21ae58;
        case 0x21ae5cu: goto label_21ae5c;
        case 0x21ae60u: goto label_21ae60;
        case 0x21ae64u: goto label_21ae64;
        case 0x21ae68u: goto label_21ae68;
        case 0x21ae6cu: goto label_21ae6c;
        case 0x21ae70u: goto label_21ae70;
        case 0x21ae74u: goto label_21ae74;
        case 0x21ae78u: goto label_21ae78;
        case 0x21ae7cu: goto label_21ae7c;
        case 0x21ae80u: goto label_21ae80;
        case 0x21ae84u: goto label_21ae84;
        case 0x21ae88u: goto label_21ae88;
        case 0x21ae8cu: goto label_21ae8c;
        case 0x21ae90u: goto label_21ae90;
        case 0x21ae94u: goto label_21ae94;
        case 0x21ae98u: goto label_21ae98;
        case 0x21ae9cu: goto label_21ae9c;
        case 0x21aea0u: goto label_21aea0;
        case 0x21aea4u: goto label_21aea4;
        case 0x21aea8u: goto label_21aea8;
        case 0x21aeacu: goto label_21aeac;
        case 0x21aeb0u: goto label_21aeb0;
        case 0x21aeb4u: goto label_21aeb4;
        case 0x21aeb8u: goto label_21aeb8;
        case 0x21aebcu: goto label_21aebc;
        case 0x21aec0u: goto label_21aec0;
        case 0x21aec4u: goto label_21aec4;
        case 0x21aec8u: goto label_21aec8;
        case 0x21aeccu: goto label_21aecc;
        case 0x21aed0u: goto label_21aed0;
        case 0x21aed4u: goto label_21aed4;
        case 0x21aed8u: goto label_21aed8;
        case 0x21aedcu: goto label_21aedc;
        case 0x21aee0u: goto label_21aee0;
        case 0x21aee4u: goto label_21aee4;
        case 0x21aee8u: goto label_21aee8;
        case 0x21aeecu: goto label_21aeec;
        case 0x21aef0u: goto label_21aef0;
        case 0x21aef4u: goto label_21aef4;
        case 0x21aef8u: goto label_21aef8;
        case 0x21aefcu: goto label_21aefc;
        case 0x21af00u: goto label_21af00;
        case 0x21af04u: goto label_21af04;
        case 0x21af08u: goto label_21af08;
        case 0x21af0cu: goto label_21af0c;
        case 0x21af10u: goto label_21af10;
        case 0x21af14u: goto label_21af14;
        case 0x21af18u: goto label_21af18;
        case 0x21af1cu: goto label_21af1c;
        case 0x21af20u: goto label_21af20;
        case 0x21af24u: goto label_21af24;
        case 0x21af28u: goto label_21af28;
        case 0x21af2cu: goto label_21af2c;
        case 0x21af30u: goto label_21af30;
        case 0x21af34u: goto label_21af34;
        case 0x21af38u: goto label_21af38;
        case 0x21af3cu: goto label_21af3c;
        case 0x21af40u: goto label_21af40;
        case 0x21af44u: goto label_21af44;
        case 0x21af48u: goto label_21af48;
        case 0x21af4cu: goto label_21af4c;
        case 0x21af50u: goto label_21af50;
        case 0x21af54u: goto label_21af54;
        case 0x21af58u: goto label_21af58;
        case 0x21af5cu: goto label_21af5c;
        case 0x21af60u: goto label_21af60;
        case 0x21af64u: goto label_21af64;
        case 0x21af68u: goto label_21af68;
        case 0x21af6cu: goto label_21af6c;
        case 0x21af70u: goto label_21af70;
        case 0x21af74u: goto label_21af74;
        case 0x21af78u: goto label_21af78;
        case 0x21af7cu: goto label_21af7c;
        case 0x21af80u: goto label_21af80;
        case 0x21af84u: goto label_21af84;
        case 0x21af88u: goto label_21af88;
        case 0x21af8cu: goto label_21af8c;
        case 0x21af90u: goto label_21af90;
        case 0x21af94u: goto label_21af94;
        case 0x21af98u: goto label_21af98;
        case 0x21af9cu: goto label_21af9c;
        case 0x21afa0u: goto label_21afa0;
        case 0x21afa4u: goto label_21afa4;
        case 0x21afa8u: goto label_21afa8;
        case 0x21afacu: goto label_21afac;
        case 0x21afb0u: goto label_21afb0;
        case 0x21afb4u: goto label_21afb4;
        case 0x21afb8u: goto label_21afb8;
        case 0x21afbcu: goto label_21afbc;
        case 0x21afc0u: goto label_21afc0;
        case 0x21afc4u: goto label_21afc4;
        case 0x21afc8u: goto label_21afc8;
        case 0x21afccu: goto label_21afcc;
        case 0x21afd0u: goto label_21afd0;
        case 0x21afd4u: goto label_21afd4;
        case 0x21afd8u: goto label_21afd8;
        case 0x21afdcu: goto label_21afdc;
        case 0x21afe0u: goto label_21afe0;
        case 0x21afe4u: goto label_21afe4;
        case 0x21afe8u: goto label_21afe8;
        case 0x21afecu: goto label_21afec;
        case 0x21aff0u: goto label_21aff0;
        case 0x21aff4u: goto label_21aff4;
        case 0x21aff8u: goto label_21aff8;
        case 0x21affcu: goto label_21affc;
        case 0x21b000u: goto label_21b000;
        case 0x21b004u: goto label_21b004;
        case 0x21b008u: goto label_21b008;
        case 0x21b00cu: goto label_21b00c;
        case 0x21b010u: goto label_21b010;
        case 0x21b014u: goto label_21b014;
        case 0x21b018u: goto label_21b018;
        case 0x21b01cu: goto label_21b01c;
        case 0x21b020u: goto label_21b020;
        case 0x21b024u: goto label_21b024;
        case 0x21b028u: goto label_21b028;
        case 0x21b02cu: goto label_21b02c;
        case 0x21b030u: goto label_21b030;
        case 0x21b034u: goto label_21b034;
        case 0x21b038u: goto label_21b038;
        case 0x21b03cu: goto label_21b03c;
        case 0x21b040u: goto label_21b040;
        case 0x21b044u: goto label_21b044;
        case 0x21b048u: goto label_21b048;
        case 0x21b04cu: goto label_21b04c;
        case 0x21b050u: goto label_21b050;
        case 0x21b054u: goto label_21b054;
        case 0x21b058u: goto label_21b058;
        case 0x21b05cu: goto label_21b05c;
        case 0x21b060u: goto label_21b060;
        case 0x21b064u: goto label_21b064;
        case 0x21b068u: goto label_21b068;
        case 0x21b06cu: goto label_21b06c;
        case 0x21b070u: goto label_21b070;
        case 0x21b074u: goto label_21b074;
        case 0x21b078u: goto label_21b078;
        case 0x21b07cu: goto label_21b07c;
        case 0x21b080u: goto label_21b080;
        case 0x21b084u: goto label_21b084;
        case 0x21b088u: goto label_21b088;
        case 0x21b08cu: goto label_21b08c;
        case 0x21b090u: goto label_21b090;
        case 0x21b094u: goto label_21b094;
        case 0x21b098u: goto label_21b098;
        case 0x21b09cu: goto label_21b09c;
        case 0x21b0a0u: goto label_21b0a0;
        case 0x21b0a4u: goto label_21b0a4;
        case 0x21b0a8u: goto label_21b0a8;
        case 0x21b0acu: goto label_21b0ac;
        case 0x21b0b0u: goto label_21b0b0;
        case 0x21b0b4u: goto label_21b0b4;
        case 0x21b0b8u: goto label_21b0b8;
        case 0x21b0bcu: goto label_21b0bc;
        case 0x21b0c0u: goto label_21b0c0;
        case 0x21b0c4u: goto label_21b0c4;
        case 0x21b0c8u: goto label_21b0c8;
        case 0x21b0ccu: goto label_21b0cc;
        case 0x21b0d0u: goto label_21b0d0;
        case 0x21b0d4u: goto label_21b0d4;
        case 0x21b0d8u: goto label_21b0d8;
        case 0x21b0dcu: goto label_21b0dc;
        case 0x21b0e0u: goto label_21b0e0;
        case 0x21b0e4u: goto label_21b0e4;
        case 0x21b0e8u: goto label_21b0e8;
        case 0x21b0ecu: goto label_21b0ec;
        case 0x21b0f0u: goto label_21b0f0;
        case 0x21b0f4u: goto label_21b0f4;
        case 0x21b0f8u: goto label_21b0f8;
        case 0x21b0fcu: goto label_21b0fc;
        case 0x21b100u: goto label_21b100;
        case 0x21b104u: goto label_21b104;
        case 0x21b108u: goto label_21b108;
        case 0x21b10cu: goto label_21b10c;
        case 0x21b110u: goto label_21b110;
        case 0x21b114u: goto label_21b114;
        case 0x21b118u: goto label_21b118;
        case 0x21b11cu: goto label_21b11c;
        case 0x21b120u: goto label_21b120;
        case 0x21b124u: goto label_21b124;
        case 0x21b128u: goto label_21b128;
        case 0x21b12cu: goto label_21b12c;
        case 0x21b130u: goto label_21b130;
        case 0x21b134u: goto label_21b134;
        case 0x21b138u: goto label_21b138;
        case 0x21b13cu: goto label_21b13c;
        case 0x21b140u: goto label_21b140;
        case 0x21b144u: goto label_21b144;
        case 0x21b148u: goto label_21b148;
        case 0x21b14cu: goto label_21b14c;
        case 0x21b150u: goto label_21b150;
        case 0x21b154u: goto label_21b154;
        case 0x21b158u: goto label_21b158;
        case 0x21b15cu: goto label_21b15c;
        case 0x21b160u: goto label_21b160;
        case 0x21b164u: goto label_21b164;
        case 0x21b168u: goto label_21b168;
        case 0x21b16cu: goto label_21b16c;
        case 0x21b170u: goto label_21b170;
        case 0x21b174u: goto label_21b174;
        case 0x21b178u: goto label_21b178;
        case 0x21b17cu: goto label_21b17c;
        case 0x21b180u: goto label_21b180;
        case 0x21b184u: goto label_21b184;
        case 0x21b188u: goto label_21b188;
        case 0x21b18cu: goto label_21b18c;
        case 0x21b190u: goto label_21b190;
        case 0x21b194u: goto label_21b194;
        case 0x21b198u: goto label_21b198;
        case 0x21b19cu: goto label_21b19c;
        case 0x21b1a0u: goto label_21b1a0;
        case 0x21b1a4u: goto label_21b1a4;
        case 0x21b1a8u: goto label_21b1a8;
        case 0x21b1acu: goto label_21b1ac;
        case 0x21b1b0u: goto label_21b1b0;
        case 0x21b1b4u: goto label_21b1b4;
        case 0x21b1b8u: goto label_21b1b8;
        case 0x21b1bcu: goto label_21b1bc;
        case 0x21b1c0u: goto label_21b1c0;
        case 0x21b1c4u: goto label_21b1c4;
        case 0x21b1c8u: goto label_21b1c8;
        case 0x21b1ccu: goto label_21b1cc;
        case 0x21b1d0u: goto label_21b1d0;
        case 0x21b1d4u: goto label_21b1d4;
        case 0x21b1d8u: goto label_21b1d8;
        case 0x21b1dcu: goto label_21b1dc;
        case 0x21b1e0u: goto label_21b1e0;
        case 0x21b1e4u: goto label_21b1e4;
        case 0x21b1e8u: goto label_21b1e8;
        case 0x21b1ecu: goto label_21b1ec;
        case 0x21b1f0u: goto label_21b1f0;
        case 0x21b1f4u: goto label_21b1f4;
        case 0x21b1f8u: goto label_21b1f8;
        case 0x21b1fcu: goto label_21b1fc;
        case 0x21b200u: goto label_21b200;
        case 0x21b204u: goto label_21b204;
        case 0x21b208u: goto label_21b208;
        case 0x21b20cu: goto label_21b20c;
        case 0x21b210u: goto label_21b210;
        case 0x21b214u: goto label_21b214;
        case 0x21b218u: goto label_21b218;
        case 0x21b21cu: goto label_21b21c;
        case 0x21b220u: goto label_21b220;
        case 0x21b224u: goto label_21b224;
        case 0x21b228u: goto label_21b228;
        case 0x21b22cu: goto label_21b22c;
        case 0x21b230u: goto label_21b230;
        case 0x21b234u: goto label_21b234;
        case 0x21b238u: goto label_21b238;
        case 0x21b23cu: goto label_21b23c;
        case 0x21b240u: goto label_21b240;
        case 0x21b244u: goto label_21b244;
        case 0x21b248u: goto label_21b248;
        case 0x21b24cu: goto label_21b24c;
        case 0x21b250u: goto label_21b250;
        case 0x21b254u: goto label_21b254;
        case 0x21b258u: goto label_21b258;
        case 0x21b25cu: goto label_21b25c;
        case 0x21b260u: goto label_21b260;
        case 0x21b264u: goto label_21b264;
        case 0x21b268u: goto label_21b268;
        case 0x21b26cu: goto label_21b26c;
        case 0x21b270u: goto label_21b270;
        case 0x21b274u: goto label_21b274;
        case 0x21b278u: goto label_21b278;
        case 0x21b27cu: goto label_21b27c;
        case 0x21b280u: goto label_21b280;
        case 0x21b284u: goto label_21b284;
        case 0x21b288u: goto label_21b288;
        case 0x21b28cu: goto label_21b28c;
        case 0x21b290u: goto label_21b290;
        case 0x21b294u: goto label_21b294;
        case 0x21b298u: goto label_21b298;
        case 0x21b29cu: goto label_21b29c;
        case 0x21b2a0u: goto label_21b2a0;
        case 0x21b2a4u: goto label_21b2a4;
        case 0x21b2a8u: goto label_21b2a8;
        case 0x21b2acu: goto label_21b2ac;
        case 0x21b2b0u: goto label_21b2b0;
        case 0x21b2b4u: goto label_21b2b4;
        case 0x21b2b8u: goto label_21b2b8;
        case 0x21b2bcu: goto label_21b2bc;
        case 0x21b2c0u: goto label_21b2c0;
        case 0x21b2c4u: goto label_21b2c4;
        case 0x21b2c8u: goto label_21b2c8;
        case 0x21b2ccu: goto label_21b2cc;
        case 0x21b2d0u: goto label_21b2d0;
        case 0x21b2d4u: goto label_21b2d4;
        case 0x21b2d8u: goto label_21b2d8;
        case 0x21b2dcu: goto label_21b2dc;
        case 0x21b2e0u: goto label_21b2e0;
        case 0x21b2e4u: goto label_21b2e4;
        case 0x21b2e8u: goto label_21b2e8;
        case 0x21b2ecu: goto label_21b2ec;
        case 0x21b2f0u: goto label_21b2f0;
        case 0x21b2f4u: goto label_21b2f4;
        case 0x21b2f8u: goto label_21b2f8;
        case 0x21b2fcu: goto label_21b2fc;
        case 0x21b300u: goto label_21b300;
        case 0x21b304u: goto label_21b304;
        case 0x21b308u: goto label_21b308;
        case 0x21b30cu: goto label_21b30c;
        case 0x21b310u: goto label_21b310;
        case 0x21b314u: goto label_21b314;
        case 0x21b318u: goto label_21b318;
        case 0x21b31cu: goto label_21b31c;
        case 0x21b320u: goto label_21b320;
        case 0x21b324u: goto label_21b324;
        case 0x21b328u: goto label_21b328;
        case 0x21b32cu: goto label_21b32c;
        case 0x21b330u: goto label_21b330;
        case 0x21b334u: goto label_21b334;
        case 0x21b338u: goto label_21b338;
        case 0x21b33cu: goto label_21b33c;
        case 0x21b340u: goto label_21b340;
        case 0x21b344u: goto label_21b344;
        case 0x21b348u: goto label_21b348;
        case 0x21b34cu: goto label_21b34c;
        case 0x21b350u: goto label_21b350;
        case 0x21b354u: goto label_21b354;
        case 0x21b358u: goto label_21b358;
        case 0x21b35cu: goto label_21b35c;
        case 0x21b360u: goto label_21b360;
        case 0x21b364u: goto label_21b364;
        case 0x21b368u: goto label_21b368;
        case 0x21b36cu: goto label_21b36c;
        case 0x21b370u: goto label_21b370;
        case 0x21b374u: goto label_21b374;
        case 0x21b378u: goto label_21b378;
        case 0x21b37cu: goto label_21b37c;
        case 0x21b380u: goto label_21b380;
        case 0x21b384u: goto label_21b384;
        case 0x21b388u: goto label_21b388;
        case 0x21b38cu: goto label_21b38c;
        case 0x21b390u: goto label_21b390;
        case 0x21b394u: goto label_21b394;
        case 0x21b398u: goto label_21b398;
        case 0x21b39cu: goto label_21b39c;
        case 0x21b3a0u: goto label_21b3a0;
        case 0x21b3a4u: goto label_21b3a4;
        case 0x21b3a8u: goto label_21b3a8;
        case 0x21b3acu: goto label_21b3ac;
        case 0x21b3b0u: goto label_21b3b0;
        case 0x21b3b4u: goto label_21b3b4;
        case 0x21b3b8u: goto label_21b3b8;
        case 0x21b3bcu: goto label_21b3bc;
        case 0x21b3c0u: goto label_21b3c0;
        case 0x21b3c4u: goto label_21b3c4;
        case 0x21b3c8u: goto label_21b3c8;
        case 0x21b3ccu: goto label_21b3cc;
        case 0x21b3d0u: goto label_21b3d0;
        case 0x21b3d4u: goto label_21b3d4;
        case 0x21b3d8u: goto label_21b3d8;
        case 0x21b3dcu: goto label_21b3dc;
        case 0x21b3e0u: goto label_21b3e0;
        case 0x21b3e4u: goto label_21b3e4;
        case 0x21b3e8u: goto label_21b3e8;
        case 0x21b3ecu: goto label_21b3ec;
        case 0x21b3f0u: goto label_21b3f0;
        case 0x21b3f4u: goto label_21b3f4;
        case 0x21b3f8u: goto label_21b3f8;
        case 0x21b3fcu: goto label_21b3fc;
        case 0x21b400u: goto label_21b400;
        case 0x21b404u: goto label_21b404;
        case 0x21b408u: goto label_21b408;
        case 0x21b40cu: goto label_21b40c;
        case 0x21b410u: goto label_21b410;
        case 0x21b414u: goto label_21b414;
        case 0x21b418u: goto label_21b418;
        case 0x21b41cu: goto label_21b41c;
        case 0x21b420u: goto label_21b420;
        case 0x21b424u: goto label_21b424;
        case 0x21b428u: goto label_21b428;
        case 0x21b42cu: goto label_21b42c;
        case 0x21b430u: goto label_21b430;
        case 0x21b434u: goto label_21b434;
        case 0x21b438u: goto label_21b438;
        case 0x21b43cu: goto label_21b43c;
        case 0x21b440u: goto label_21b440;
        case 0x21b444u: goto label_21b444;
        case 0x21b448u: goto label_21b448;
        case 0x21b44cu: goto label_21b44c;
        case 0x21b450u: goto label_21b450;
        case 0x21b454u: goto label_21b454;
        case 0x21b458u: goto label_21b458;
        case 0x21b45cu: goto label_21b45c;
        case 0x21b460u: goto label_21b460;
        case 0x21b464u: goto label_21b464;
        case 0x21b468u: goto label_21b468;
        case 0x21b46cu: goto label_21b46c;
        case 0x21b470u: goto label_21b470;
        case 0x21b474u: goto label_21b474;
        case 0x21b478u: goto label_21b478;
        case 0x21b47cu: goto label_21b47c;
        case 0x21b480u: goto label_21b480;
        case 0x21b484u: goto label_21b484;
        case 0x21b488u: goto label_21b488;
        case 0x21b48cu: goto label_21b48c;
        case 0x21b490u: goto label_21b490;
        case 0x21b494u: goto label_21b494;
        case 0x21b498u: goto label_21b498;
        case 0x21b49cu: goto label_21b49c;
        case 0x21b4a0u: goto label_21b4a0;
        case 0x21b4a4u: goto label_21b4a4;
        case 0x21b4a8u: goto label_21b4a8;
        case 0x21b4acu: goto label_21b4ac;
        case 0x21b4b0u: goto label_21b4b0;
        case 0x21b4b4u: goto label_21b4b4;
        case 0x21b4b8u: goto label_21b4b8;
        case 0x21b4bcu: goto label_21b4bc;
        case 0x21b4c0u: goto label_21b4c0;
        case 0x21b4c4u: goto label_21b4c4;
        case 0x21b4c8u: goto label_21b4c8;
        case 0x21b4ccu: goto label_21b4cc;
        case 0x21b4d0u: goto label_21b4d0;
        case 0x21b4d4u: goto label_21b4d4;
        case 0x21b4d8u: goto label_21b4d8;
        case 0x21b4dcu: goto label_21b4dc;
        case 0x21b4e0u: goto label_21b4e0;
        case 0x21b4e4u: goto label_21b4e4;
        case 0x21b4e8u: goto label_21b4e8;
        case 0x21b4ecu: goto label_21b4ec;
        case 0x21b4f0u: goto label_21b4f0;
        case 0x21b4f4u: goto label_21b4f4;
        case 0x21b4f8u: goto label_21b4f8;
        case 0x21b4fcu: goto label_21b4fc;
        case 0x21b500u: goto label_21b500;
        case 0x21b504u: goto label_21b504;
        case 0x21b508u: goto label_21b508;
        case 0x21b50cu: goto label_21b50c;
        case 0x21b510u: goto label_21b510;
        case 0x21b514u: goto label_21b514;
        case 0x21b518u: goto label_21b518;
        case 0x21b51cu: goto label_21b51c;
        case 0x21b520u: goto label_21b520;
        case 0x21b524u: goto label_21b524;
        case 0x21b528u: goto label_21b528;
        case 0x21b52cu: goto label_21b52c;
        case 0x21b530u: goto label_21b530;
        case 0x21b534u: goto label_21b534;
        case 0x21b538u: goto label_21b538;
        case 0x21b53cu: goto label_21b53c;
        case 0x21b540u: goto label_21b540;
        case 0x21b544u: goto label_21b544;
        case 0x21b548u: goto label_21b548;
        case 0x21b54cu: goto label_21b54c;
        case 0x21b550u: goto label_21b550;
        case 0x21b554u: goto label_21b554;
        case 0x21b558u: goto label_21b558;
        case 0x21b55cu: goto label_21b55c;
        case 0x21b560u: goto label_21b560;
        case 0x21b564u: goto label_21b564;
        case 0x21b568u: goto label_21b568;
        case 0x21b56cu: goto label_21b56c;
        case 0x21b570u: goto label_21b570;
        case 0x21b574u: goto label_21b574;
        case 0x21b578u: goto label_21b578;
        case 0x21b57cu: goto label_21b57c;
        case 0x21b580u: goto label_21b580;
        case 0x21b584u: goto label_21b584;
        case 0x21b588u: goto label_21b588;
        case 0x21b58cu: goto label_21b58c;
        case 0x21b590u: goto label_21b590;
        case 0x21b594u: goto label_21b594;
        case 0x21b598u: goto label_21b598;
        case 0x21b59cu: goto label_21b59c;
        case 0x21b5a0u: goto label_21b5a0;
        case 0x21b5a4u: goto label_21b5a4;
        case 0x21b5a8u: goto label_21b5a8;
        case 0x21b5acu: goto label_21b5ac;
        case 0x21b5b0u: goto label_21b5b0;
        case 0x21b5b4u: goto label_21b5b4;
        case 0x21b5b8u: goto label_21b5b8;
        case 0x21b5bcu: goto label_21b5bc;
        case 0x21b5c0u: goto label_21b5c0;
        case 0x21b5c4u: goto label_21b5c4;
        case 0x21b5c8u: goto label_21b5c8;
        case 0x21b5ccu: goto label_21b5cc;
        case 0x21b5d0u: goto label_21b5d0;
        case 0x21b5d4u: goto label_21b5d4;
        case 0x21b5d8u: goto label_21b5d8;
        case 0x21b5dcu: goto label_21b5dc;
        case 0x21b5e0u: goto label_21b5e0;
        case 0x21b5e4u: goto label_21b5e4;
        case 0x21b5e8u: goto label_21b5e8;
        case 0x21b5ecu: goto label_21b5ec;
        case 0x21b5f0u: goto label_21b5f0;
        case 0x21b5f4u: goto label_21b5f4;
        case 0x21b5f8u: goto label_21b5f8;
        case 0x21b5fcu: goto label_21b5fc;
        case 0x21b600u: goto label_21b600;
        case 0x21b604u: goto label_21b604;
        case 0x21b608u: goto label_21b608;
        case 0x21b60cu: goto label_21b60c;
        case 0x21b610u: goto label_21b610;
        case 0x21b614u: goto label_21b614;
        case 0x21b618u: goto label_21b618;
        case 0x21b61cu: goto label_21b61c;
        case 0x21b620u: goto label_21b620;
        case 0x21b624u: goto label_21b624;
        case 0x21b628u: goto label_21b628;
        case 0x21b62cu: goto label_21b62c;
        case 0x21b630u: goto label_21b630;
        case 0x21b634u: goto label_21b634;
        case 0x21b638u: goto label_21b638;
        case 0x21b63cu: goto label_21b63c;
        case 0x21b640u: goto label_21b640;
        case 0x21b644u: goto label_21b644;
        case 0x21b648u: goto label_21b648;
        case 0x21b64cu: goto label_21b64c;
        case 0x21b650u: goto label_21b650;
        case 0x21b654u: goto label_21b654;
        case 0x21b658u: goto label_21b658;
        case 0x21b65cu: goto label_21b65c;
        case 0x21b660u: goto label_21b660;
        case 0x21b664u: goto label_21b664;
        case 0x21b668u: goto label_21b668;
        case 0x21b66cu: goto label_21b66c;
        case 0x21b670u: goto label_21b670;
        case 0x21b674u: goto label_21b674;
        case 0x21b678u: goto label_21b678;
        case 0x21b67cu: goto label_21b67c;
        case 0x21b680u: goto label_21b680;
        case 0x21b684u: goto label_21b684;
        case 0x21b688u: goto label_21b688;
        case 0x21b68cu: goto label_21b68c;
        case 0x21b690u: goto label_21b690;
        case 0x21b694u: goto label_21b694;
        case 0x21b698u: goto label_21b698;
        case 0x21b69cu: goto label_21b69c;
        case 0x21b6a0u: goto label_21b6a0;
        case 0x21b6a4u: goto label_21b6a4;
        case 0x21b6a8u: goto label_21b6a8;
        case 0x21b6acu: goto label_21b6ac;
        case 0x21b6b0u: goto label_21b6b0;
        case 0x21b6b4u: goto label_21b6b4;
        case 0x21b6b8u: goto label_21b6b8;
        case 0x21b6bcu: goto label_21b6bc;
        case 0x21b6c0u: goto label_21b6c0;
        case 0x21b6c4u: goto label_21b6c4;
        case 0x21b6c8u: goto label_21b6c8;
        case 0x21b6ccu: goto label_21b6cc;
        case 0x21b6d0u: goto label_21b6d0;
        case 0x21b6d4u: goto label_21b6d4;
        case 0x21b6d8u: goto label_21b6d8;
        case 0x21b6dcu: goto label_21b6dc;
        case 0x21b6e0u: goto label_21b6e0;
        case 0x21b6e4u: goto label_21b6e4;
        case 0x21b6e8u: goto label_21b6e8;
        case 0x21b6ecu: goto label_21b6ec;
        case 0x21b6f0u: goto label_21b6f0;
        case 0x21b6f4u: goto label_21b6f4;
        case 0x21b6f8u: goto label_21b6f8;
        case 0x21b6fcu: goto label_21b6fc;
        case 0x21b700u: goto label_21b700;
        case 0x21b704u: goto label_21b704;
        case 0x21b708u: goto label_21b708;
        case 0x21b70cu: goto label_21b70c;
        case 0x21b710u: goto label_21b710;
        case 0x21b714u: goto label_21b714;
        case 0x21b718u: goto label_21b718;
        case 0x21b71cu: goto label_21b71c;
        case 0x21b720u: goto label_21b720;
        case 0x21b724u: goto label_21b724;
        case 0x21b728u: goto label_21b728;
        case 0x21b72cu: goto label_21b72c;
        case 0x21b730u: goto label_21b730;
        case 0x21b734u: goto label_21b734;
        case 0x21b738u: goto label_21b738;
        case 0x21b73cu: goto label_21b73c;
        case 0x21b740u: goto label_21b740;
        case 0x21b744u: goto label_21b744;
        case 0x21b748u: goto label_21b748;
        case 0x21b74cu: goto label_21b74c;
        case 0x21b750u: goto label_21b750;
        case 0x21b754u: goto label_21b754;
        case 0x21b758u: goto label_21b758;
        case 0x21b75cu: goto label_21b75c;
        case 0x21b760u: goto label_21b760;
        case 0x21b764u: goto label_21b764;
        case 0x21b768u: goto label_21b768;
        case 0x21b76cu: goto label_21b76c;
        case 0x21b770u: goto label_21b770;
        case 0x21b774u: goto label_21b774;
        case 0x21b778u: goto label_21b778;
        case 0x21b77cu: goto label_21b77c;
        case 0x21b780u: goto label_21b780;
        case 0x21b784u: goto label_21b784;
        case 0x21b788u: goto label_21b788;
        case 0x21b78cu: goto label_21b78c;
        case 0x21b790u: goto label_21b790;
        case 0x21b794u: goto label_21b794;
        case 0x21b798u: goto label_21b798;
        case 0x21b79cu: goto label_21b79c;
        case 0x21b7a0u: goto label_21b7a0;
        case 0x21b7a4u: goto label_21b7a4;
        case 0x21b7a8u: goto label_21b7a8;
        case 0x21b7acu: goto label_21b7ac;
        case 0x21b7b0u: goto label_21b7b0;
        case 0x21b7b4u: goto label_21b7b4;
        case 0x21b7b8u: goto label_21b7b8;
        case 0x21b7bcu: goto label_21b7bc;
        case 0x21b7c0u: goto label_21b7c0;
        case 0x21b7c4u: goto label_21b7c4;
        case 0x21b7c8u: goto label_21b7c8;
        case 0x21b7ccu: goto label_21b7cc;
        case 0x21b7d0u: goto label_21b7d0;
        case 0x21b7d4u: goto label_21b7d4;
        case 0x21b7d8u: goto label_21b7d8;
        case 0x21b7dcu: goto label_21b7dc;
        case 0x21b7e0u: goto label_21b7e0;
        case 0x21b7e4u: goto label_21b7e4;
        case 0x21b7e8u: goto label_21b7e8;
        case 0x21b7ecu: goto label_21b7ec;
        case 0x21b7f0u: goto label_21b7f0;
        case 0x21b7f4u: goto label_21b7f4;
        case 0x21b7f8u: goto label_21b7f8;
        case 0x21b7fcu: goto label_21b7fc;
        case 0x21b800u: goto label_21b800;
        case 0x21b804u: goto label_21b804;
        case 0x21b808u: goto label_21b808;
        case 0x21b80cu: goto label_21b80c;
        case 0x21b810u: goto label_21b810;
        case 0x21b814u: goto label_21b814;
        case 0x21b818u: goto label_21b818;
        case 0x21b81cu: goto label_21b81c;
        case 0x21b820u: goto label_21b820;
        case 0x21b824u: goto label_21b824;
        case 0x21b828u: goto label_21b828;
        case 0x21b82cu: goto label_21b82c;
        case 0x21b830u: goto label_21b830;
        case 0x21b834u: goto label_21b834;
        case 0x21b838u: goto label_21b838;
        case 0x21b83cu: goto label_21b83c;
        case 0x21b840u: goto label_21b840;
        case 0x21b844u: goto label_21b844;
        case 0x21b848u: goto label_21b848;
        case 0x21b84cu: goto label_21b84c;
        case 0x21b850u: goto label_21b850;
        case 0x21b854u: goto label_21b854;
        case 0x21b858u: goto label_21b858;
        case 0x21b85cu: goto label_21b85c;
        case 0x21b860u: goto label_21b860;
        case 0x21b864u: goto label_21b864;
        case 0x21b868u: goto label_21b868;
        case 0x21b86cu: goto label_21b86c;
        case 0x21b870u: goto label_21b870;
        case 0x21b874u: goto label_21b874;
        case 0x21b878u: goto label_21b878;
        case 0x21b87cu: goto label_21b87c;
        case 0x21b880u: goto label_21b880;
        case 0x21b884u: goto label_21b884;
        case 0x21b888u: goto label_21b888;
        case 0x21b88cu: goto label_21b88c;
        case 0x21b890u: goto label_21b890;
        case 0x21b894u: goto label_21b894;
        case 0x21b898u: goto label_21b898;
        case 0x21b89cu: goto label_21b89c;
        case 0x21b8a0u: goto label_21b8a0;
        case 0x21b8a4u: goto label_21b8a4;
        case 0x21b8a8u: goto label_21b8a8;
        case 0x21b8acu: goto label_21b8ac;
        case 0x21b8b0u: goto label_21b8b0;
        case 0x21b8b4u: goto label_21b8b4;
        case 0x21b8b8u: goto label_21b8b8;
        case 0x21b8bcu: goto label_21b8bc;
        case 0x21b8c0u: goto label_21b8c0;
        case 0x21b8c4u: goto label_21b8c4;
        case 0x21b8c8u: goto label_21b8c8;
        case 0x21b8ccu: goto label_21b8cc;
        case 0x21b8d0u: goto label_21b8d0;
        case 0x21b8d4u: goto label_21b8d4;
        case 0x21b8d8u: goto label_21b8d8;
        case 0x21b8dcu: goto label_21b8dc;
        case 0x21b8e0u: goto label_21b8e0;
        case 0x21b8e4u: goto label_21b8e4;
        case 0x21b8e8u: goto label_21b8e8;
        case 0x21b8ecu: goto label_21b8ec;
        case 0x21b8f0u: goto label_21b8f0;
        case 0x21b8f4u: goto label_21b8f4;
        case 0x21b8f8u: goto label_21b8f8;
        case 0x21b8fcu: goto label_21b8fc;
        case 0x21b900u: goto label_21b900;
        case 0x21b904u: goto label_21b904;
        case 0x21b908u: goto label_21b908;
        case 0x21b90cu: goto label_21b90c;
        case 0x21b910u: goto label_21b910;
        case 0x21b914u: goto label_21b914;
        case 0x21b918u: goto label_21b918;
        case 0x21b91cu: goto label_21b91c;
        case 0x21b920u: goto label_21b920;
        case 0x21b924u: goto label_21b924;
        case 0x21b928u: goto label_21b928;
        case 0x21b92cu: goto label_21b92c;
        case 0x21b930u: goto label_21b930;
        case 0x21b934u: goto label_21b934;
        case 0x21b938u: goto label_21b938;
        case 0x21b93cu: goto label_21b93c;
        case 0x21b940u: goto label_21b940;
        case 0x21b944u: goto label_21b944;
        case 0x21b948u: goto label_21b948;
        case 0x21b94cu: goto label_21b94c;
        case 0x21b950u: goto label_21b950;
        case 0x21b954u: goto label_21b954;
        case 0x21b958u: goto label_21b958;
        case 0x21b95cu: goto label_21b95c;
        case 0x21b960u: goto label_21b960;
        case 0x21b964u: goto label_21b964;
        default: break;
    }

    ctx->pc = 0x21ac08u;

label_21ac08:
    // 0x21ac08: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x21ac08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_21ac0c:
    // 0x21ac0c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x21ac0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_21ac10:
    // 0x21ac10: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x21ac10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_21ac14:
    // 0x21ac14: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x21ac14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_21ac18:
    // 0x21ac18: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x21ac18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_21ac1c:
    // 0x21ac1c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x21ac1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_21ac20:
    // 0x21ac20: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x21ac20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_21ac24:
    // 0x21ac24: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x21ac24u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_21ac28:
    // 0x21ac28: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x21ac28u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_21ac2c:
    // 0x21ac2c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21ac2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
label_21ac30:
    // 0x21ac30: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x21ac30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_21ac34:
    // 0x21ac34: 0x24a5f4c0  addiu       $a1, $a1, -0xB40
    ctx->pc = 0x21ac34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964416));
label_21ac38:
    // 0x21ac38: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x21ac38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_21ac3c:
    // 0x21ac3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21ac3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21ac40:
    // 0x21ac40: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x21ac40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_21ac44:
    // 0x21ac44: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x21ac44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_21ac48:
    // 0x21ac48: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x21ac48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_21ac4c:
    // 0x21ac4c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x21ac4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_21ac50:
    // 0x21ac50: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x21ac50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
label_21ac54:
    // 0x21ac54: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x21ac54u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_21ac58:
    // 0x21ac58: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x21ac58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_21ac5c:
    // 0x21ac5c: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x21ac5cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_21ac60:
    // 0x21ac60: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x21ac60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
label_21ac64:
    // 0x21ac64: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x21ac64u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_21ac68:
    // 0x21ac68: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x21ac68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
label_21ac6c:
    // 0x21ac6c: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x21ac6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
label_21ac70:
    // 0x21ac70: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x21ac70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
label_21ac74:
    // 0x21ac74: 0xc1ff91c  jal         func_7FE470
label_21ac78:
    if (ctx->pc == 0x21AC78u) {
        ctx->pc = 0x21AC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AC74u;
        // 0x21ac78: 0xa7a00000  sh          $zero, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21AC7Cu;
        goto label_21ac7c;
    }
    ctx->pc = 0x21AC74u;
    SET_GPR_U32(ctx, 31, 0x21AC7Cu);
    ctx->pc = 0x21AC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AC74u;
    // 0x21ac78: 0xa7a00000  sh          $zero, 0x0($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21AC74u, 0x21AC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AC7Cu;
label_21ac7c:
    // 0x21ac7c: 0x14400087  bnez        $v0, . + 4 + (0x87 << 2)
label_21ac80:
    if (ctx->pc == 0x21AC80u) {
        ctx->pc = 0x21AC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AC7Cu;
        // 0x21ac80: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21AC84u;
        goto label_21ac84;
    }
    ctx->pc = 0x21AC7Cu;
    {
        const bool branch_taken_0x21ac7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21AC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AC7Cu;
        // 0x21ac80: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ac7c) {
            ctx->pc = 0x21AE9Cu;
            goto label_21ae9c;
        }
    }
    ctx->pc = 0x21AC84u;
label_21ac84:
    // 0x21ac84: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x21ac84u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_21ac88:
    // 0x21ac88: 0x10400084  beqz        $v0, . + 4 + (0x84 << 2)
label_21ac8c:
    if (ctx->pc == 0x21AC8Cu) {
        ctx->pc = 0x21AC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AC88u;
        // 0x21ac8c: 0x3c100014  lui         $s0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21AC90u;
        goto label_21ac90;
    }
    ctx->pc = 0x21AC88u;
    {
        const bool branch_taken_0x21ac88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21AC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AC88u;
        // 0x21ac8c: 0x3c100014  lui         $s0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ac88) {
            ctx->pc = 0x21AE9Cu;
            goto label_21ae9c;
        }
    }
    ctx->pc = 0x21AC90u;
label_21ac90:
    // 0x21ac90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21ac90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21ac94:
    // 0x21ac94: 0x2605f530  addiu       $a1, $s0, -0xAD0
    ctx->pc = 0x21ac94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294964528));
label_21ac98:
    // 0x21ac98: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x21ac98u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
label_21ac9c:
    // 0x21ac9c: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x21ac9cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
label_21aca0:
    // 0x21aca0: 0x37a8000c  ori         $t0, $sp, 0xC
    ctx->pc = 0x21aca0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
label_21aca4:
    // 0x21aca4: 0x27a90010  addiu       $t1, $sp, 0x10
    ctx->pc = 0x21aca4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_21aca8:
    // 0x21aca8: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x21aca8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_21acac:
    // 0x21acac: 0xc1ff91c  jal         func_7FE470
label_21acb0:
    if (ctx->pc == 0x21ACB0u) {
        ctx->pc = 0x21ACB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21ACACu;
        // 0x21acb0: 0x220582d  daddu       $t3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21ACB4u;
        goto label_21acb4;
    }
    ctx->pc = 0x21ACACu;
    SET_GPR_U32(ctx, 31, 0x21ACB4u);
    ctx->pc = 0x21ACB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21ACACu;
    // 0x21acb0: 0x220582d  daddu       $t3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21ACACu, 0x21ACB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21ACB4u;
label_21acb4:
    // 0x21acb4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21acb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21acb8:
    // 0x21acb8: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_21acbc:
    if (ctx->pc == 0x21ACBCu) {
        ctx->pc = 0x21ACBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21ACB8u;
        // 0x21acbc: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21ACC0u;
        goto label_21acc0;
    }
    ctx->pc = 0x21ACB8u;
    {
        const bool branch_taken_0x21acb8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x21ACBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21ACB8u;
        // 0x21acbc: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21acb8) {
            ctx->pc = 0x21ACD8u;
            goto label_21acd8;
        }
    }
    ctx->pc = 0x21ACC0u;
label_21acc0:
    // 0x21acc0: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
label_21acc4:
    if (ctx->pc == 0x21ACC4u) {
        ctx->pc = 0x21ACC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21ACC0u;
        // 0x21acc4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21ACC8u;
        goto label_21acc8;
    }
    ctx->pc = 0x21ACC0u;
    {
        const bool branch_taken_0x21acc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x21ACC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21ACC0u;
        // 0x21acc4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21acc0) {
            ctx->pc = 0x21ACD8u;
            goto label_21acd8;
        }
    }
    ctx->pc = 0x21ACC8u;
label_21acc8:
    // 0x21acc8: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
label_21accc:
    if (ctx->pc == 0x21ACCCu) {
        ctx->pc = 0x21ACCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21ACC8u;
        // 0x21accc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21ACD0u;
        goto label_21acd0;
    }
    ctx->pc = 0x21ACC8u;
    {
        const bool branch_taken_0x21acc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x21ACCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21ACC8u;
        // 0x21accc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21acc8) {
            ctx->pc = 0x21ACD8u;
            goto label_21acd8;
        }
    }
    ctx->pc = 0x21ACD0u;
label_21acd0:
    // 0x21acd0: 0x1482000b  bne         $a0, $v0, . + 4 + (0xB << 2)
label_21acd4:
    if (ctx->pc == 0x21ACD4u) {
        ctx->pc = 0x21ACD8u;
        goto label_21acd8;
    }
    ctx->pc = 0x21ACD0u;
    {
        const bool branch_taken_0x21acd0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x21acd0) {
            ctx->pc = 0x21AD00u;
            goto label_21ad00;
        }
    }
    ctx->pc = 0x21ACD8u;
label_21acd8:
    // 0x21acd8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21acd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21acdc:
    // 0x21acdc: 0x2605f530  addiu       $a1, $s0, -0xAD0
    ctx->pc = 0x21acdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294964528));
label_21ace0:
    // 0x21ace0: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x21ace0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
label_21ace4:
    // 0x21ace4: 0x27a70018  addiu       $a3, $sp, 0x18
    ctx->pc = 0x21ace4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
label_21ace8:
    // 0x21ace8: 0x27a8001c  addiu       $t0, $sp, 0x1C
    ctx->pc = 0x21ace8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
label_21acec:
    // 0x21acec: 0x27a90020  addiu       $t1, $sp, 0x20
    ctx->pc = 0x21acecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_21acf0:
    // 0x21acf0: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x21acf0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_21acf4:
    // 0x21acf4: 0xc1ff91c  jal         func_7FE470
label_21acf8:
    if (ctx->pc == 0x21ACF8u) {
        ctx->pc = 0x21ACF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21ACF4u;
        // 0x21acf8: 0x240582d  daddu       $t3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21ACFCu;
        goto label_21acfc;
    }
    ctx->pc = 0x21ACF4u;
    SET_GPR_U32(ctx, 31, 0x21ACFCu);
    ctx->pc = 0x21ACF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21ACF4u;
    // 0x21acf8: 0x240582d  daddu       $t3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21ACF4u, 0x21ACFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21ACFCu;
label_21acfc:
    // 0x21acfc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21acfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21ad00:
    // 0x21ad00: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_21ad04:
    if (ctx->pc == 0x21AD04u) {
        ctx->pc = 0x21AD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AD00u;
        // 0x21ad04: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21AD08u;
        goto label_21ad08;
    }
    ctx->pc = 0x21AD00u;
    {
        const bool branch_taken_0x21ad00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x21AD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AD00u;
        // 0x21ad04: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ad00) {
            ctx->pc = 0x21AD20u;
            goto label_21ad20;
        }
    }
    ctx->pc = 0x21AD08u;
label_21ad08:
    // 0x21ad08: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
label_21ad0c:
    if (ctx->pc == 0x21AD0Cu) {
        ctx->pc = 0x21AD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AD08u;
        // 0x21ad0c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21AD10u;
        goto label_21ad10;
    }
    ctx->pc = 0x21AD08u;
    {
        const bool branch_taken_0x21ad08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x21AD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AD08u;
        // 0x21ad0c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ad08) {
            ctx->pc = 0x21AD20u;
            goto label_21ad20;
        }
    }
    ctx->pc = 0x21AD10u;
label_21ad10:
    // 0x21ad10: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
label_21ad14:
    if (ctx->pc == 0x21AD14u) {
        ctx->pc = 0x21AD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AD10u;
        // 0x21ad14: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21AD18u;
        goto label_21ad18;
    }
    ctx->pc = 0x21AD10u;
    {
        const bool branch_taken_0x21ad10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x21AD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AD10u;
        // 0x21ad14: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ad10) {
            ctx->pc = 0x21AD20u;
            goto label_21ad20;
        }
    }
    ctx->pc = 0x21AD18u;
label_21ad18:
    // 0x21ad18: 0x14820031  bne         $a0, $v0, . + 4 + (0x31 << 2)
label_21ad1c:
    if (ctx->pc == 0x21AD1Cu) {
        ctx->pc = 0x21AD20u;
        goto label_21ad20;
    }
    ctx->pc = 0x21AD18u;
    {
        const bool branch_taken_0x21ad18 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x21ad18) {
            ctx->pc = 0x21ADE0u;
            goto label_21ade0;
        }
    }
    ctx->pc = 0x21AD20u;
label_21ad20:
    // 0x21ad20: 0x274102b  sltu        $v0, $s3, $s4
    ctx->pc = 0x21ad20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_21ad24:
    // 0x21ad24: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_21ad28:
    if (ctx->pc == 0x21AD28u) {
        ctx->pc = 0x21AD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AD24u;
        // 0x21ad28: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21AD2Cu;
        goto label_21ad2c;
    }
    ctx->pc = 0x21AD24u;
    {
        const bool branch_taken_0x21ad24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21AD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AD24u;
        // 0x21ad28: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ad24) {
            ctx->pc = 0x21AD74u;
            goto label_21ad74;
        }
    }
    ctx->pc = 0x21AD2Cu;
label_21ad2c:
    // 0x21ad2c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x21ad2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_21ad30:
    // 0x21ad30: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x21ad30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_21ad34:
    // 0x21ad34: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x21ad34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_21ad38:
    // 0x21ad38: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x21ad38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_21ad3c:
    // 0x21ad3c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x21ad3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_21ad40:
    // 0x21ad40: 0x4a10006  bgez        $a1, . + 4 + (0x6 << 2)
label_21ad44:
    if (ctx->pc == 0x21AD44u) {
        ctx->pc = 0x21AD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AD40u;
        // 0x21ad44: 0xafa30018  sw          $v1, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21AD48u;
        goto label_21ad48;
    }
    ctx->pc = 0x21AD40u;
    {
        const bool branch_taken_0x21ad40 = (GPR_S32(ctx, 5) >= 0);
        ctx->pc = 0x21AD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AD40u;
        // 0x21ad44: 0xafa30018  sw          $v1, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ad40) {
            ctx->pc = 0x21AD5Cu;
            goto label_21ad5c;
        }
    }
    ctx->pc = 0x21AD48u;
label_21ad48:
    // 0x21ad48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21ad48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21ad4c:
    // 0x21ad4c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x21ad4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_21ad50:
    // 0x21ad50: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x21ad50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_21ad54:
    // 0x21ad54: 0x10000022  b           . + 4 + (0x22 << 2)
label_21ad58:
    if (ctx->pc == 0x21AD58u) {
        ctx->pc = 0x21AD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AD54u;
        // 0x21ad58: 0xafa30020  sw          $v1, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21AD5Cu;
        goto label_21ad5c;
    }
    ctx->pc = 0x21AD54u;
    {
        const bool branch_taken_0x21ad54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21AD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AD54u;
        // 0x21ad58: 0xafa30020  sw          $v1, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ad54) {
            ctx->pc = 0x21ADE0u;
            goto label_21ade0;
        }
    }
    ctx->pc = 0x21AD5Cu;
label_21ad5c:
    // 0x21ad5c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x21ad5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_21ad60:
    // 0x21ad60: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x21ad60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_21ad64:
    // 0x21ad64: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x21ad64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_21ad68:
    // 0x21ad68: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x21ad68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_21ad6c:
    // 0x21ad6c: 0x1000001c  b           . + 4 + (0x1C << 2)
label_21ad70:
    if (ctx->pc == 0x21AD70u) {
        ctx->pc = 0x21AD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AD6Cu;
        // 0x21ad70: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21AD74u;
        goto label_21ad74;
    }
    ctx->pc = 0x21AD6Cu;
    {
        const bool branch_taken_0x21ad6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21AD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AD6Cu;
        // 0x21ad70: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ad6c) {
            ctx->pc = 0x21ADE0u;
            goto label_21ade0;
        }
    }
    ctx->pc = 0x21AD74u;
label_21ad74:
    // 0x21ad74: 0x293102b  sltu        $v0, $s4, $s3
    ctx->pc = 0x21ad74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_21ad78:
    // 0x21ad78: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_21ad7c:
    if (ctx->pc == 0x21AD7Cu) {
        ctx->pc = 0x21AD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AD78u;
        // 0x21ad7c: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21AD80u;
        goto label_21ad80;
    }
    ctx->pc = 0x21AD78u;
    {
        const bool branch_taken_0x21ad78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21AD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AD78u;
        // 0x21ad7c: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ad78) {
            ctx->pc = 0x21ADC8u;
            goto label_21adc8;
        }
    }
    ctx->pc = 0x21AD80u;
label_21ad80:
    // 0x21ad80: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x21ad80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_21ad84:
    // 0x21ad84: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x21ad84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_21ad88:
    // 0x21ad88: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x21ad88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_21ad8c:
    // 0x21ad8c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x21ad8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_21ad90:
    // 0x21ad90: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x21ad90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
label_21ad94:
    // 0x21ad94: 0x4a10006  bgez        $a1, . + 4 + (0x6 << 2)
label_21ad98:
    if (ctx->pc == 0x21AD98u) {
        ctx->pc = 0x21AD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AD94u;
        // 0x21ad98: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21AD9Cu;
        goto label_21ad9c;
    }
    ctx->pc = 0x21AD94u;
    {
        const bool branch_taken_0x21ad94 = (GPR_S32(ctx, 5) >= 0);
        ctx->pc = 0x21AD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AD94u;
        // 0x21ad98: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ad94) {
            ctx->pc = 0x21ADB0u;
            goto label_21adb0;
        }
    }
    ctx->pc = 0x21AD9Cu;
label_21ad9c:
    // 0x21ad9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21ad9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21ada0:
    // 0x21ada0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x21ada0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_21ada4:
    // 0x21ada4: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x21ada4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_21ada8:
    // 0x21ada8: 0x1000000d  b           . + 4 + (0xD << 2)
label_21adac:
    if (ctx->pc == 0x21ADACu) {
        ctx->pc = 0x21ADACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21ADA8u;
        // 0x21adac: 0xafa30010  sw          $v1, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21ADB0u;
        goto label_21adb0;
    }
    ctx->pc = 0x21ADA8u;
    {
        const bool branch_taken_0x21ada8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21ADACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21ADA8u;
        // 0x21adac: 0xafa30010  sw          $v1, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ada8) {
            ctx->pc = 0x21ADE0u;
            goto label_21ade0;
        }
    }
    ctx->pc = 0x21ADB0u;
label_21adb0:
    // 0x21adb0: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x21adb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_21adb4:
    // 0x21adb4: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x21adb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_21adb8:
    // 0x21adb8: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x21adb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
label_21adbc:
    // 0x21adbc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x21adbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_21adc0:
    // 0x21adc0: 0x10000007  b           . + 4 + (0x7 << 2)
label_21adc4:
    if (ctx->pc == 0x21ADC4u) {
        ctx->pc = 0x21ADC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21ADC0u;
        // 0x21adc4: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21ADC8u;
        goto label_21adc8;
    }
    ctx->pc = 0x21ADC0u;
    {
        const bool branch_taken_0x21adc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21ADC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21ADC0u;
        // 0x21adc4: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21adc0) {
            ctx->pc = 0x21ADE0u;
            goto label_21ade0;
        }
    }
    ctx->pc = 0x21ADC8u;
label_21adc8:
    // 0x21adc8: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x21adc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_21adcc:
    // 0x21adcc: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x21adccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_21add0:
    // 0x21add0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x21add0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_21add4:
    // 0x21add4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x21add4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_21add8:
    // 0x21add8: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x21add8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
label_21addc:
    // 0x21addc: 0xafa3001c  sw          $v1, 0x1C($sp)
    ctx->pc = 0x21addcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 3));
label_21ade0:
    // 0x21ade0: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_21ade4:
    if (ctx->pc == 0x21ADE4u) {
        ctx->pc = 0x21ADE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21ADE0u;
        // 0x21ade4: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21ADE8u;
        goto label_21ade8;
    }
    ctx->pc = 0x21ADE0u;
    {
        const bool branch_taken_0x21ade0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x21ADE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21ADE0u;
        // 0x21ade4: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ade0) {
            ctx->pc = 0x21AE00u;
            goto label_21ae00;
        }
    }
    ctx->pc = 0x21ADE8u;
label_21ade8:
    // 0x21ade8: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
label_21adec:
    if (ctx->pc == 0x21ADECu) {
        ctx->pc = 0x21ADECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21ADE8u;
        // 0x21adec: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21ADF0u;
        goto label_21adf0;
    }
    ctx->pc = 0x21ADE8u;
    {
        const bool branch_taken_0x21ade8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x21ADECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21ADE8u;
        // 0x21adec: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ade8) {
            ctx->pc = 0x21AE00u;
            goto label_21ae00;
        }
    }
    ctx->pc = 0x21ADF0u;
label_21adf0:
    // 0x21adf0: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
label_21adf4:
    if (ctx->pc == 0x21ADF4u) {
        ctx->pc = 0x21ADF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21ADF0u;
        // 0x21adf4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21ADF8u;
        goto label_21adf8;
    }
    ctx->pc = 0x21ADF0u;
    {
        const bool branch_taken_0x21adf0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x21ADF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21ADF0u;
        // 0x21adf4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21adf0) {
            ctx->pc = 0x21AE00u;
            goto label_21ae00;
        }
    }
    ctx->pc = 0x21ADF8u;
label_21adf8:
    // 0x21adf8: 0x1482000c  bne         $a0, $v0, . + 4 + (0xC << 2)
label_21adfc:
    if (ctx->pc == 0x21ADFCu) {
        ctx->pc = 0x21AE00u;
        goto label_21ae00;
    }
    ctx->pc = 0x21ADF8u;
    {
        const bool branch_taken_0x21adf8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x21adf8) {
            ctx->pc = 0x21AE2Cu;
            goto label_21ae2c;
        }
    }
    ctx->pc = 0x21AE00u;
label_21ae00:
    // 0x21ae00: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x21ae00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_21ae04:
    // 0x21ae04: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21ae04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
label_21ae08:
    // 0x21ae08: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x21ae08u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_21ae0c:
    // 0x21ae0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21ae0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21ae10:
    // 0x21ae10: 0x8fa8000c  lw          $t0, 0xC($sp)
    ctx->pc = 0x21ae10u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_21ae14:
    // 0x21ae14: 0x24a5f5a8  addiu       $a1, $a1, -0xA58
    ctx->pc = 0x21ae14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964648));
label_21ae18:
    // 0x21ae18: 0x8fa90010  lw          $t1, 0x10($sp)
    ctx->pc = 0x21ae18u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_21ae1c:
    // 0x21ae1c: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x21ae1cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_21ae20:
    // 0x21ae20: 0xc1ff91c  jal         func_7FE470
label_21ae24:
    if (ctx->pc == 0x21AE24u) {
        ctx->pc = 0x21AE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AE20u;
        // 0x21ae24: 0x220582d  daddu       $t3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21AE28u;
        goto label_21ae28;
    }
    ctx->pc = 0x21AE20u;
    SET_GPR_U32(ctx, 31, 0x21AE28u);
    ctx->pc = 0x21AE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AE20u;
    // 0x21ae24: 0x220582d  daddu       $t3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21AE20u, 0x21AE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AE28u;
label_21ae28:
    // 0x21ae28: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21ae28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21ae2c:
    // 0x21ae2c: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_21ae30:
    if (ctx->pc == 0x21AE30u) {
        ctx->pc = 0x21AE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AE2Cu;
        // 0x21ae30: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21AE34u;
        goto label_21ae34;
    }
    ctx->pc = 0x21AE2Cu;
    {
        const bool branch_taken_0x21ae2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x21AE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AE2Cu;
        // 0x21ae30: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ae2c) {
            ctx->pc = 0x21AE4Cu;
            goto label_21ae4c;
        }
    }
    ctx->pc = 0x21AE34u;
label_21ae34:
    // 0x21ae34: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
label_21ae38:
    if (ctx->pc == 0x21AE38u) {
        ctx->pc = 0x21AE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AE34u;
        // 0x21ae38: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21AE3Cu;
        goto label_21ae3c;
    }
    ctx->pc = 0x21AE34u;
    {
        const bool branch_taken_0x21ae34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x21AE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AE34u;
        // 0x21ae38: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ae34) {
            ctx->pc = 0x21AE4Cu;
            goto label_21ae4c;
        }
    }
    ctx->pc = 0x21AE3Cu;
label_21ae3c:
    // 0x21ae3c: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
label_21ae40:
    if (ctx->pc == 0x21AE40u) {
        ctx->pc = 0x21AE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AE3Cu;
        // 0x21ae40: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21AE44u;
        goto label_21ae44;
    }
    ctx->pc = 0x21AE3Cu;
    {
        const bool branch_taken_0x21ae3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x21AE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AE3Cu;
        // 0x21ae40: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ae3c) {
            ctx->pc = 0x21AE4Cu;
            goto label_21ae4c;
        }
    }
    ctx->pc = 0x21AE44u;
label_21ae44:
    // 0x21ae44: 0x1482000c  bne         $a0, $v0, . + 4 + (0xC << 2)
label_21ae48:
    if (ctx->pc == 0x21AE48u) {
        ctx->pc = 0x21AE4Cu;
        goto label_21ae4c;
    }
    ctx->pc = 0x21AE44u;
    {
        const bool branch_taken_0x21ae44 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x21ae44) {
            ctx->pc = 0x21AE78u;
            goto label_21ae78;
        }
    }
    ctx->pc = 0x21AE4Cu;
label_21ae4c:
    // 0x21ae4c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21ae4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
label_21ae50:
    // 0x21ae50: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x21ae50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_21ae54:
    // 0x21ae54: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x21ae54u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_21ae58:
    // 0x21ae58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21ae58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21ae5c:
    // 0x21ae5c: 0x8fa8001c  lw          $t0, 0x1C($sp)
    ctx->pc = 0x21ae5cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_21ae60:
    // 0x21ae60: 0x24a5f5a8  addiu       $a1, $a1, -0xA58
    ctx->pc = 0x21ae60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964648));
label_21ae64:
    // 0x21ae64: 0x8fa90020  lw          $t1, 0x20($sp)
    ctx->pc = 0x21ae64u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_21ae68:
    // 0x21ae68: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x21ae68u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_21ae6c:
    // 0x21ae6c: 0xc1ff91c  jal         func_7FE470
label_21ae70:
    if (ctx->pc == 0x21AE70u) {
        ctx->pc = 0x21AE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AE6Cu;
        // 0x21ae70: 0x240582d  daddu       $t3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21AE74u;
        goto label_21ae74;
    }
    ctx->pc = 0x21AE6Cu;
    SET_GPR_U32(ctx, 31, 0x21AE74u);
    ctx->pc = 0x21AE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AE6Cu;
    // 0x21ae70: 0x240582d  daddu       $t3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21AE6Cu, 0x21AE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AE74u;
label_21ae74:
    // 0x21ae74: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21ae74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21ae78:
    // 0x21ae78: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_21ae7c:
    if (ctx->pc == 0x21AE7Cu) {
        ctx->pc = 0x21AE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AE78u;
        // 0x21ae7c: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21AE80u;
        goto label_21ae80;
    }
    ctx->pc = 0x21AE78u;
    {
        const bool branch_taken_0x21ae78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x21AE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AE78u;
        // 0x21ae7c: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ae78) {
            ctx->pc = 0x21AE98u;
            goto label_21ae98;
        }
    }
    ctx->pc = 0x21AE80u;
label_21ae80:
    // 0x21ae80: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
label_21ae84:
    if (ctx->pc == 0x21AE84u) {
        ctx->pc = 0x21AE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AE80u;
        // 0x21ae84: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21AE88u;
        goto label_21ae88;
    }
    ctx->pc = 0x21AE80u;
    {
        const bool branch_taken_0x21ae80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x21AE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AE80u;
        // 0x21ae84: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ae80) {
            ctx->pc = 0x21AE98u;
            goto label_21ae98;
        }
    }
    ctx->pc = 0x21AE88u;
label_21ae88:
    // 0x21ae88: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
label_21ae8c:
    if (ctx->pc == 0x21AE8Cu) {
        ctx->pc = 0x21AE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AE88u;
        // 0x21ae8c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21AE90u;
        goto label_21ae90;
    }
    ctx->pc = 0x21AE88u;
    {
        const bool branch_taken_0x21ae88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x21AE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AE88u;
        // 0x21ae8c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ae88) {
            ctx->pc = 0x21AE98u;
            goto label_21ae98;
        }
    }
    ctx->pc = 0x21AE90u;
label_21ae90:
    // 0x21ae90: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
label_21ae94:
    if (ctx->pc == 0x21AE94u) {
        ctx->pc = 0x21AE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AE90u;
        // 0x21ae94: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21AE98u;
        goto label_21ae98;
    }
    ctx->pc = 0x21AE90u;
    {
        const bool branch_taken_0x21ae90 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x21AE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AE90u;
        // 0x21ae94: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ae90) {
            ctx->pc = 0x21AEA0u;
            goto label_21aea0;
        }
    }
    ctx->pc = 0x21AE98u;
label_21ae98:
    // 0x21ae98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21ae98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21ae9c:
    // 0x21ae9c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x21ae9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_21aea0:
    // 0x21aea0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x21aea0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_21aea4:
    // 0x21aea4: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x21aea4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_21aea8:
    // 0x21aea8: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x21aea8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_21aeac:
    // 0x21aeac: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x21aeacu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_21aeb0:
    // 0x21aeb0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x21aeb0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_21aeb4:
    // 0x21aeb4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x21aeb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_21aeb8:
    // 0x21aeb8: 0x3e00008  jr          $ra
label_21aebc:
    if (ctx->pc == 0x21AEBCu) {
        ctx->pc = 0x21AEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AEB8u;
        // 0x21aebc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21AEC0u;
        goto label_21aec0;
    }
    ctx->pc = 0x21AEB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21AEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AEB8u;
        // 0x21aebc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21AEB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21AEC0u;
label_21aec0:
    // 0x21aec0: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x21aec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
label_21aec4:
    // 0x21aec4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21aec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21aec8:
    // 0x21aec8: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x21aec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
label_21aecc:
    // 0x21aecc: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x21aeccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
label_21aed0:
    // 0x21aed0: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x21aed0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_21aed4:
    // 0x21aed4: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x21aed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
label_21aed8:
    // 0x21aed8: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x21aed8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_21aedc:
    // 0x21aedc: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x21aedcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
label_21aee0:
    // 0x21aee0: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21aee0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
label_21aee4:
    // 0x21aee4: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x21aee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
label_21aee8:
    // 0x21aee8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x21aee8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_21aeec:
    // 0x21aeec: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x21aeecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
label_21aef0:
    // 0x21aef0: 0x24a5f618  addiu       $a1, $a1, -0x9E8
    ctx->pc = 0x21aef0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964760));
label_21aef4:
    // 0x21aef4: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x21aef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
label_21aef8:
    // 0x21aef8: 0x27a6005c  addiu       $a2, $sp, 0x5C
    ctx->pc = 0x21aef8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
label_21aefc:
    // 0x21aefc: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x21aefcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
label_21af00:
    // 0x21af00: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x21af00u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_21af04:
    // 0x21af04: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x21af04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
label_21af08:
    // 0x21af08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21af08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21af0c:
    // 0x21af0c: 0xa2e20000  sb          $v0, 0x0($s7)
    ctx->pc = 0x21af0cu;
    WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 2));
label_21af10:
    // 0x21af10: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x21af10u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21af14:
    // 0x21af14: 0xa3a00055  sb          $zero, 0x55($sp)
    ctx->pc = 0x21af14u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 85), (uint8_t)GPR_U32(ctx, 0));
label_21af18:
    // 0x21af18: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x21af18u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21af1c:
    // 0x21af1c: 0xa3a00059  sb          $zero, 0x59($sp)
    ctx->pc = 0x21af1cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 89), (uint8_t)GPR_U32(ctx, 0));
label_21af20:
    // 0x21af20: 0xa3a00056  sb          $zero, 0x56($sp)
    ctx->pc = 0x21af20u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 86), (uint8_t)GPR_U32(ctx, 0));
label_21af24:
    // 0x21af24: 0xc1ff91c  jal         func_7FE470
label_21af28:
    if (ctx->pc == 0x21AF28u) {
        ctx->pc = 0x21AF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AF24u;
        // 0x21af28: 0xa3a0005a  sb          $zero, 0x5A($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 90), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21AF2Cu;
        goto label_21af2c;
    }
    ctx->pc = 0x21AF24u;
    SET_GPR_U32(ctx, 31, 0x21AF2Cu);
    ctx->pc = 0x21AF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AF24u;
    // 0x21af28: 0xa3a0005a  sb          $zero, 0x5A($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 90), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21AF24u, 0x21AF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AF2Cu;
label_21af2c:
    // 0x21af2c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21af2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21af30:
    // 0x21af30: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
label_21af34:
    if (ctx->pc == 0x21AF34u) {
        ctx->pc = 0x21AF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AF30u;
        // 0x21af34: 0xa3a00050  sb          $zero, 0x50($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21AF38u;
        goto label_21af38;
    }
    ctx->pc = 0x21AF30u;
    {
        const bool branch_taken_0x21af30 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21AF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AF30u;
        // 0x21af34: 0xa3a00050  sb          $zero, 0x50($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21af30) {
            ctx->pc = 0x21AF50u;
            goto label_21af50;
        }
    }
    ctx->pc = 0x21AF38u;
label_21af38:
    // 0x21af38: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21af38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
label_21af3c:
    // 0x21af3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21af3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21af40:
    // 0x21af40: 0x24a5f640  addiu       $a1, $a1, -0x9C0
    ctx->pc = 0x21af40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964800));
label_21af44:
    // 0x21af44: 0xc1ff91c  jal         func_7FE470
label_21af48:
    if (ctx->pc == 0x21AF48u) {
        ctx->pc = 0x21AF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AF44u;
        // 0x21af48: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21AF4Cu;
        goto label_21af4c;
    }
    ctx->pc = 0x21AF44u;
    SET_GPR_U32(ctx, 31, 0x21AF4Cu);
    ctx->pc = 0x21AF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AF44u;
    // 0x21af48: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21AF44u, 0x21AF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AF4Cu;
label_21af4c:
    // 0x21af4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21af4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21af50:
    // 0x21af50: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
label_21af54:
    if (ctx->pc == 0x21AF54u) {
        ctx->pc = 0x21AF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AF50u;
        // 0x21af54: 0xa3a00051  sb          $zero, 0x51($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 81), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21AF58u;
        goto label_21af58;
    }
    ctx->pc = 0x21AF50u;
    {
        const bool branch_taken_0x21af50 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21AF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AF50u;
        // 0x21af54: 0xa3a00051  sb          $zero, 0x51($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 81), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21af50) {
            ctx->pc = 0x21AF70u;
            goto label_21af70;
        }
    }
    ctx->pc = 0x21AF58u;
label_21af58:
    // 0x21af58: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21af58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
label_21af5c:
    // 0x21af5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21af5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21af60:
    // 0x21af60: 0x24a5f668  addiu       $a1, $a1, -0x998
    ctx->pc = 0x21af60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964840));
label_21af64:
    // 0x21af64: 0xc1ff91c  jal         func_7FE470
label_21af68:
    if (ctx->pc == 0x21AF68u) {
        ctx->pc = 0x21AF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AF64u;
        // 0x21af68: 0x27a60051  addiu       $a2, $sp, 0x51 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 81));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21AF6Cu;
        goto label_21af6c;
    }
    ctx->pc = 0x21AF64u;
    SET_GPR_U32(ctx, 31, 0x21AF6Cu);
    ctx->pc = 0x21AF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AF64u;
    // 0x21af68: 0x27a60051  addiu       $a2, $sp, 0x51 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 81));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21AF64u, 0x21AF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AF6Cu;
label_21af6c:
    // 0x21af6c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21af6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21af70:
    // 0x21af70: 0x16000017  bnez        $s0, . + 4 + (0x17 << 2)
label_21af74:
    if (ctx->pc == 0x21AF74u) {
        ctx->pc = 0x21AF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AF70u;
        // 0x21af74: 0xafa00060  sw          $zero, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21AF78u;
        goto label_21af78;
    }
    ctx->pc = 0x21AF70u;
    {
        const bool branch_taken_0x21af70 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21AF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AF70u;
        // 0x21af74: 0xafa00060  sw          $zero, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21af70) {
            ctx->pc = 0x21AFD0u;
            goto label_21afd0;
        }
    }
    ctx->pc = 0x21AF78u;
label_21af78:
    // 0x21af78: 0xc073b2e  jal         func_1CECB8
label_21af7c:
    if (ctx->pc == 0x21AF7Cu) {
        ctx->pc = 0x21AF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AF78u;
        // 0x21af7c: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21AF80u;
        goto label_21af80;
    }
    ctx->pc = 0x21AF78u;
    SET_GPR_U32(ctx, 31, 0x21AF80u);
    ctx->pc = 0x21AF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AF78u;
    // 0x21af7c: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CECB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CECB8u, 0x21AF78u, 0x21AF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AF80u;
label_21af80:
    // 0x21af80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21af80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21af84:
    // 0x21af84: 0x16000013  bnez        $s0, . + 4 + (0x13 << 2)
label_21af88:
    if (ctx->pc == 0x21AF88u) {
        ctx->pc = 0x21AF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AF84u;
        // 0x21af88: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21AF8Cu;
        goto label_21af8c;
    }
    ctx->pc = 0x21AF84u;
    {
        const bool branch_taken_0x21af84 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21AF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AF84u;
        // 0x21af88: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21af84) {
            ctx->pc = 0x21AFD4u;
            goto label_21afd4;
        }
    }
    ctx->pc = 0x21AF8Cu;
label_21af8c:
    // 0x21af8c: 0x93a30050  lbu         $v1, 0x50($sp)
    ctx->pc = 0x21af8cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
label_21af90:
    // 0x21af90: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21af90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21af94:
    // 0x21af94: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
label_21af98:
    if (ctx->pc == 0x21AF98u) {
        ctx->pc = 0x21AF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AF94u;
        // 0x21af98: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21AF9Cu;
        goto label_21af9c;
    }
    ctx->pc = 0x21AF94u;
    {
        const bool branch_taken_0x21af94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x21AF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AF94u;
        // 0x21af98: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21af94) {
            ctx->pc = 0x21AFD4u;
            goto label_21afd4;
        }
    }
    ctx->pc = 0x21AF9Cu;
label_21af9c:
    // 0x21af9c: 0x5220000e  beql        $s1, $zero, . + 4 + (0xE << 2)
label_21afa0:
    if (ctx->pc == 0x21AFA0u) {
        ctx->pc = 0x21AFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AF9Cu;
        // 0x21afa0: 0xa3a00052  sb          $zero, 0x52($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 82), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21AFA4u;
        goto label_21afa4;
    }
    ctx->pc = 0x21AF9Cu;
    {
        const bool branch_taken_0x21af9c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x21af9c) {
            ctx->pc = 0x21AFA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21AF9Cu;
            // 0x21afa0: 0xa3a00052  sb          $zero, 0x52($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 82), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21AFD8u;
            goto label_21afd8;
        }
    }
    ctx->pc = 0x21AFA4u;
label_21afa4:
    // 0x21afa4: 0xc191e18  jal         func_647860
label_21afa8:
    if (ctx->pc == 0x21AFA8u) {
        ctx->pc = 0x21AFACu;
        goto label_21afac;
    }
    ctx->pc = 0x21AFA4u;
    SET_GPR_U32(ctx, 31, 0x21AFACu);
    ctx->pc = 0x647860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x647860u, 0x21AFA4u, 0x21AFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AFACu;
label_21afac:
    // 0x21afac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21afacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21afb0:
    // 0x21afb0: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
label_21afb4:
    if (ctx->pc == 0x21AFB4u) {
        ctx->pc = 0x21AFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AFB0u;
        // 0x21afb4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21AFB8u;
        goto label_21afb8;
    }
    ctx->pc = 0x21AFB0u;
    {
        const bool branch_taken_0x21afb0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21AFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AFB0u;
        // 0x21afb4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21afb0) {
            ctx->pc = 0x21AFD4u;
            goto label_21afd4;
        }
    }
    ctx->pc = 0x21AFB8u;
label_21afb8:
    // 0x21afb8: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21afb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
label_21afbc:
    // 0x21afbc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21afbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21afc0:
    // 0x21afc0: 0x24a5f690  addiu       $a1, $a1, -0x970
    ctx->pc = 0x21afc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964880));
label_21afc4:
    // 0x21afc4: 0xc1ff91c  jal         func_7FE470
label_21afc8:
    if (ctx->pc == 0x21AFC8u) {
        ctx->pc = 0x21AFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AFC4u;
        // 0x21afc8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21AFCCu;
        goto label_21afcc;
    }
    ctx->pc = 0x21AFC4u;
    SET_GPR_U32(ctx, 31, 0x21AFCCu);
    ctx->pc = 0x21AFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AFC4u;
    // 0x21afc8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21AFC4u, 0x21AFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AFCCu;
label_21afcc:
    // 0x21afcc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21afccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21afd0:
    // 0x21afd0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x21afd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_21afd4:
    // 0x21afd4: 0xa3a00052  sb          $zero, 0x52($sp)
    ctx->pc = 0x21afd4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 82), (uint8_t)GPR_U32(ctx, 0));
label_21afd8:
    // 0x21afd8: 0xafa20070  sw          $v0, 0x70($sp)
    ctx->pc = 0x21afd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
label_21afdc:
    // 0x21afdc: 0xafa2006c  sw          $v0, 0x6C($sp)
    ctx->pc = 0x21afdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 2));
label_21afe0:
    // 0x21afe0: 0x16000078  bnez        $s0, . + 4 + (0x78 << 2)
label_21afe4:
    if (ctx->pc == 0x21AFE4u) {
        ctx->pc = 0x21AFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AFE0u;
        // 0x21afe4: 0xa3a00053  sb          $zero, 0x53($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 83), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21AFE8u;
        goto label_21afe8;
    }
    ctx->pc = 0x21AFE0u;
    {
        const bool branch_taken_0x21afe0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21AFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AFE0u;
        // 0x21afe4: 0xa3a00053  sb          $zero, 0x53($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 83), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21afe0) {
            ctx->pc = 0x21B1C4u;
            goto label_21b1c4;
        }
    }
    ctx->pc = 0x21AFE8u;
label_21afe8:
    // 0x21afe8: 0x26a2fc1f  addiu       $v0, $s5, -0x3E1
    ctx->pc = 0x21afe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4294966303));
label_21afec:
    // 0x21afec: 0x2c42001f  sltiu       $v0, $v0, 0x1F
    ctx->pc = 0x21afecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
label_21aff0:
    // 0x21aff0: 0x14400075  bnez        $v0, . + 4 + (0x75 << 2)
label_21aff4:
    if (ctx->pc == 0x21AFF4u) {
        ctx->pc = 0x21AFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AFF0u;
        // 0x21aff4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21AFF8u;
        goto label_21aff8;
    }
    ctx->pc = 0x21AFF0u;
    {
        const bool branch_taken_0x21aff0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21AFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AFF0u;
        // 0x21aff4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21aff0) {
            ctx->pc = 0x21B1C8u;
            goto label_21b1c8;
        }
    }
    ctx->pc = 0x21AFF8u;
label_21aff8:
    // 0x21aff8: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21aff8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
label_21affc:
    // 0x21affc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21affcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21b000:
    // 0x21b000: 0x24a5f6b0  addiu       $a1, $a1, -0x950
    ctx->pc = 0x21b000u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964912));
label_21b004:
    // 0x21b004: 0x27a60064  addiu       $a2, $sp, 0x64
    ctx->pc = 0x21b004u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
label_21b008:
    // 0x21b008: 0x27a70068  addiu       $a3, $sp, 0x68
    ctx->pc = 0x21b008u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
label_21b00c:
    // 0x21b00c: 0x27a80052  addiu       $t0, $sp, 0x52
    ctx->pc = 0x21b00cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 82));
label_21b010:
    // 0x21b010: 0x27a90053  addiu       $t1, $sp, 0x53
    ctx->pc = 0x21b010u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 83));
label_21b014:
    // 0x21b014: 0xc1ff91c  jal         func_7FE470
label_21b018:
    if (ctx->pc == 0x21B018u) {
        ctx->pc = 0x21B018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B014u;
        // 0x21b018: 0x2a0502d  daddu       $t2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B01Cu;
        goto label_21b01c;
    }
    ctx->pc = 0x21B014u;
    SET_GPR_U32(ctx, 31, 0x21B01Cu);
    ctx->pc = 0x21B018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B014u;
    // 0x21b018: 0x2a0502d  daddu       $t2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21B014u, 0x21B01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B01Cu;
label_21b01c:
    // 0x21b01c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21b01cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21b020:
    // 0x21b020: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
label_21b024:
    if (ctx->pc == 0x21B024u) {
        ctx->pc = 0x21B024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B020u;
        // 0x21b024: 0xa3a00054  sb          $zero, 0x54($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 84), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B028u;
        goto label_21b028;
    }
    ctx->pc = 0x21B020u;
    {
        const bool branch_taken_0x21b020 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21B024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B020u;
        // 0x21b024: 0xa3a00054  sb          $zero, 0x54($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 84), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b020) {
            ctx->pc = 0x21B060u;
            goto label_21b060;
        }
    }
    ctx->pc = 0x21B028u;
label_21b028:
    // 0x21b028: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x21b028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_21b02c:
    // 0x21b02c: 0xc06a0d8  jal         func_1A8360
label_21b030:
    if (ctx->pc == 0x21B030u) {
        ctx->pc = 0x21B030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B02Cu;
        // 0x21b030: 0x27a50054  addiu       $a1, $sp, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B034u;
        goto label_21b034;
    }
    ctx->pc = 0x21B02Cu;
    SET_GPR_U32(ctx, 31, 0x21B034u);
    ctx->pc = 0x21B030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B02Cu;
    // 0x21b030: 0x27a50054  addiu       $a1, $sp, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8360u, 0x21B02Cu, 0x21B034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B034u;
label_21b034:
    // 0x21b034: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21b034u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21b038:
    // 0x21b038: 0x5600000a  bnel        $s0, $zero, . + 4 + (0xA << 2)
label_21b03c:
    if (ctx->pc == 0x21B03Cu) {
        ctx->pc = 0x21B03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B038u;
        // 0x21b03c: 0xa3a00055  sb          $zero, 0x55($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 85), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B040u;
        goto label_21b040;
    }
    ctx->pc = 0x21B038u;
    {
        const bool branch_taken_0x21b038 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b038) {
            ctx->pc = 0x21B03Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B038u;
            // 0x21b03c: 0xa3a00055  sb          $zero, 0x55($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 85), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B064u;
            goto label_21b064;
        }
    }
    ctx->pc = 0x21B040u;
label_21b040:
    // 0x21b040: 0x93a20054  lbu         $v0, 0x54($sp)
    ctx->pc = 0x21b040u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 84)));
label_21b044:
    // 0x21b044: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_21b048:
    if (ctx->pc == 0x21B048u) {
        ctx->pc = 0x21B048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B044u;
        // 0x21b048: 0xa3a00055  sb          $zero, 0x55($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 85), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B04Cu;
        goto label_21b04c;
    }
    ctx->pc = 0x21B044u;
    {
        const bool branch_taken_0x21b044 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b044) {
            ctx->pc = 0x21B048u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B044u;
            // 0x21b048: 0xa3a00055  sb          $zero, 0x55($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 85), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B064u;
            goto label_21b064;
        }
    }
    ctx->pc = 0x21B04Cu;
label_21b04c:
    // 0x21b04c: 0x240401ff  addiu       $a0, $zero, 0x1FF
    ctx->pc = 0x21b04cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
label_21b050:
    // 0x21b050: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x21b050u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_21b054:
    // 0x21b054: 0xc0670b0  jal         func_19C2C0
label_21b058:
    if (ctx->pc == 0x21B058u) {
        ctx->pc = 0x21B058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B054u;
        // 0x21b058: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B05Cu;
        goto label_21b05c;
    }
    ctx->pc = 0x21B054u;
    SET_GPR_U32(ctx, 31, 0x21B05Cu);
    ctx->pc = 0x21B058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B054u;
    // 0x21b058: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19C2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19C2C0u, 0x21B054u, 0x21B05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B05Cu;
label_21b05c:
    // 0x21b05c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21b05cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21b060:
    // 0x21b060: 0xa3a00055  sb          $zero, 0x55($sp)
    ctx->pc = 0x21b060u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 85), (uint8_t)GPR_U32(ctx, 0));
label_21b064:
    // 0x21b064: 0x16000057  bnez        $s0, . + 4 + (0x57 << 2)
label_21b068:
    if (ctx->pc == 0x21B068u) {
        ctx->pc = 0x21B068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B064u;
        // 0x21b068: 0xa3a00056  sb          $zero, 0x56($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 86), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B06Cu;
        goto label_21b06c;
    }
    ctx->pc = 0x21B064u;
    {
        const bool branch_taken_0x21b064 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21B068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B064u;
        // 0x21b068: 0xa3a00056  sb          $zero, 0x56($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 86), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b064) {
            ctx->pc = 0x21B1C4u;
            goto label_21b1c4;
        }
    }
    ctx->pc = 0x21B06Cu;
label_21b06c:
    // 0x21b06c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21b06cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
label_21b070:
    // 0x21b070: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21b070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21b074:
    // 0x21b074: 0x24a5f720  addiu       $a1, $a1, -0x8E0
    ctx->pc = 0x21b074u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965024));
label_21b078:
    // 0x21b078: 0x27a60055  addiu       $a2, $sp, 0x55
    ctx->pc = 0x21b078u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 85));
label_21b07c:
    // 0x21b07c: 0x27a70056  addiu       $a3, $sp, 0x56
    ctx->pc = 0x21b07cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 86));
label_21b080:
    // 0x21b080: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x21b080u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_21b084:
    // 0x21b084: 0xc1ff91c  jal         func_7FE470
label_21b088:
    if (ctx->pc == 0x21B088u) {
        ctx->pc = 0x21B088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B084u;
        // 0x21b088: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B08Cu;
        goto label_21b08c;
    }
    ctx->pc = 0x21B084u;
    SET_GPR_U32(ctx, 31, 0x21B08Cu);
    ctx->pc = 0x21B088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B084u;
    // 0x21b088: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21B084u, 0x21B08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B08Cu;
label_21b08c:
    // 0x21b08c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21b08cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21b090:
    // 0x21b090: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
label_21b094:
    if (ctx->pc == 0x21B094u) {
        ctx->pc = 0x21B094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B090u;
        // 0x21b094: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B098u;
        goto label_21b098;
    }
    ctx->pc = 0x21B090u;
    {
        const bool branch_taken_0x21b090 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B090u;
        // 0x21b094: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b090) {
            ctx->pc = 0x21B0B4u;
            goto label_21b0b4;
        }
    }
    ctx->pc = 0x21B098u;
label_21b098:
    // 0x21b098: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x21b098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_21b09c:
    // 0x21b09c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
label_21b0a0:
    if (ctx->pc == 0x21B0A0u) {
        ctx->pc = 0x21B0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B09Cu;
        // 0x21b0a0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B0A4u;
        goto label_21b0a4;
    }
    ctx->pc = 0x21B09Cu;
    {
        const bool branch_taken_0x21b09c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x21B0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B09Cu;
        // 0x21b0a0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b09c) {
            ctx->pc = 0x21B0B4u;
            goto label_21b0b4;
        }
    }
    ctx->pc = 0x21B0A4u;
label_21b0a4:
    // 0x21b0a4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
label_21b0a8:
    if (ctx->pc == 0x21B0A8u) {
        ctx->pc = 0x21B0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B0A4u;
        // 0x21b0a8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B0ACu;
        goto label_21b0ac;
    }
    ctx->pc = 0x21B0A4u;
    {
        const bool branch_taken_0x21b0a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x21B0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B0A4u;
        // 0x21b0a8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b0a4) {
            ctx->pc = 0x21B0B4u;
            goto label_21b0b4;
        }
    }
    ctx->pc = 0x21B0ACu;
label_21b0ac:
    // 0x21b0ac: 0x56020003  bnel        $s0, $v0, . + 4 + (0x3 << 2)
label_21b0b0:
    if (ctx->pc == 0x21B0B0u) {
        ctx->pc = 0x21B0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B0ACu;
        // 0x21b0b0: 0x3800b  movn        $s0, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B0B4u;
        goto label_21b0b4;
    }
    ctx->pc = 0x21B0ACu;
    {
        const bool branch_taken_0x21b0ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x21b0ac) {
            ctx->pc = 0x21B0B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B0ACu;
            // 0x21b0b0: 0x3800b  movn        $s0, $zero, $v1 (Delay Slot)
            if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B0BCu;
            goto label_21b0bc;
        }
    }
    ctx->pc = 0x21B0B4u;
label_21b0b4:
    // 0x21b0b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21b0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21b0b8:
    // 0x21b0b8: 0x3800b  movn        $s0, $zero, $v1
    ctx->pc = 0x21b0b8u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_21b0bc:
    // 0x21b0bc: 0x16000041  bnez        $s0, . + 4 + (0x41 << 2)
label_21b0c0:
    if (ctx->pc == 0x21B0C0u) {
        ctx->pc = 0x21B0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B0BCu;
        // 0x21b0c0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B0C4u;
        goto label_21b0c4;
    }
    ctx->pc = 0x21B0BCu;
    {
        const bool branch_taken_0x21b0bc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21B0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B0BCu;
        // 0x21b0c0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b0bc) {
            ctx->pc = 0x21B1C4u;
            goto label_21b1c4;
        }
    }
    ctx->pc = 0x21B0C4u;
label_21b0c4:
    // 0x21b0c4: 0x93a20052  lbu         $v0, 0x52($sp)
    ctx->pc = 0x21b0c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 82)));
label_21b0c8:
    // 0x21b0c8: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
label_21b0cc:
    if (ctx->pc == 0x21B0CCu) {
        ctx->pc = 0x21B0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B0C8u;
        // 0x21b0cc: 0x93a20053  lbu         $v0, 0x53($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 83)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B0D0u;
        goto label_21b0d0;
    }
    ctx->pc = 0x21B0C8u;
    {
        const bool branch_taken_0x21b0c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x21B0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B0C8u;
        // 0x21b0cc: 0x93a20053  lbu         $v0, 0x53($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 83)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b0c8) {
            ctx->pc = 0x21B0D8u;
            goto label_21b0d8;
        }
    }
    ctx->pc = 0x21B0D0u;
label_21b0d0:
    // 0x21b0d0: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
label_21b0d4:
    if (ctx->pc == 0x21B0D4u) {
        ctx->pc = 0x21B0D8u;
        goto label_21b0d8;
    }
    ctx->pc = 0x21B0D0u;
    {
        const bool branch_taken_0x21b0d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21b0d0) {
            ctx->pc = 0x21B0FCu;
            goto label_21b0fc;
        }
    }
    ctx->pc = 0x21B0D8u;
label_21b0d8:
    // 0x21b0d8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x21b0d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_21b0dc:
    // 0x21b0dc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x21b0dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21b0e0:
    // 0x21b0e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x21b0e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21b0e4:
    // 0x21b0e4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x21b0e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21b0e8:
    // 0x21b0e8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x21b0e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21b0ec:
    // 0x21b0ec: 0x27a9006c  addiu       $t1, $sp, 0x6C
    ctx->pc = 0x21b0ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
label_21b0f0:
    // 0x21b0f0: 0xc191200  jal         func_644800
label_21b0f4:
    if (ctx->pc == 0x21B0F4u) {
        ctx->pc = 0x21B0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B0F0u;
        // 0x21b0f4: 0x27aa0070  addiu       $t2, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B0F8u;
        goto label_21b0f8;
    }
    ctx->pc = 0x21B0F0u;
    SET_GPR_U32(ctx, 31, 0x21B0F8u);
    ctx->pc = 0x21B0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B0F0u;
    // 0x21b0f4: 0x27aa0070  addiu       $t2, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644800u, 0x21B0F0u, 0x21B0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B0F8u;
label_21b0f8:
    // 0x21b0f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21b0f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21b0fc:
    // 0x21b0fc: 0x16000032  bnez        $s0, . + 4 + (0x32 << 2)
label_21b100:
    if (ctx->pc == 0x21B100u) {
        ctx->pc = 0x21B100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B0FCu;
        // 0x21b100: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B104u;
        goto label_21b104;
    }
    ctx->pc = 0x21B0FCu;
    {
        const bool branch_taken_0x21b0fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21B100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B0FCu;
        // 0x21b100: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b0fc) {
            ctx->pc = 0x21B1C8u;
            goto label_21b1c8;
        }
    }
    ctx->pc = 0x21B104u;
label_21b104:
    // 0x21b104: 0x93a30055  lbu         $v1, 0x55($sp)
    ctx->pc = 0x21b104u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 85)));
label_21b108:
    // 0x21b108: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21b108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21b10c:
    // 0x21b10c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
label_21b110:
    if (ctx->pc == 0x21B110u) {
        ctx->pc = 0x21B110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B10Cu;
        // 0x21b110: 0x93a20051  lbu         $v0, 0x51($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 81)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B114u;
        goto label_21b114;
    }
    ctx->pc = 0x21B10Cu;
    {
        const bool branch_taken_0x21b10c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x21B110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B10Cu;
        // 0x21b110: 0x93a20051  lbu         $v0, 0x51($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 81)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b10c) {
            ctx->pc = 0x21B12Cu;
            goto label_21b12c;
        }
    }
    ctx->pc = 0x21B114u;
label_21b114:
    // 0x21b114: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
label_21b118:
    if (ctx->pc == 0x21B118u) {
        ctx->pc = 0x21B118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B114u;
        // 0x21b118: 0x8fa30064  lw          $v1, 0x64($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B11Cu;
        goto label_21b11c;
    }
    ctx->pc = 0x21B114u;
    {
        const bool branch_taken_0x21b114 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x21B118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B114u;
        // 0x21b118: 0x8fa30064  lw          $v1, 0x64($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b114) {
            ctx->pc = 0x21B12Cu;
            goto label_21b12c;
        }
    }
    ctx->pc = 0x21B11Cu;
label_21b11c:
    // 0x21b11c: 0x24140037  addiu       $s4, $zero, 0x37
    ctx->pc = 0x21b11cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
label_21b120:
    // 0x21b120: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x21b120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_21b124:
    // 0x21b124: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x21b124u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_21b128:
    // 0x21b128: 0x2a00a  movz        $s4, $zero, $v0
    ctx->pc = 0x21b128u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
label_21b12c:
    // 0x21b12c: 0x16000026  bnez        $s0, . + 4 + (0x26 << 2)
label_21b130:
    if (ctx->pc == 0x21B130u) {
        ctx->pc = 0x21B130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B12Cu;
        // 0x21b130: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B134u;
        goto label_21b134;
    }
    ctx->pc = 0x21B12Cu;
    {
        const bool branch_taken_0x21b12c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21B130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B12Cu;
        // 0x21b130: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b12c) {
            ctx->pc = 0x21B1C8u;
            goto label_21b1c8;
        }
    }
    ctx->pc = 0x21B134u;
label_21b134:
    // 0x21b134: 0x1680000c  bnez        $s4, . + 4 + (0xC << 2)
label_21b138:
    if (ctx->pc == 0x21B138u) {
        ctx->pc = 0x21B138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B134u;
        // 0x21b138: 0x2682ffff  addiu       $v0, $s4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B13Cu;
        goto label_21b13c;
    }
    ctx->pc = 0x21B134u;
    {
        const bool branch_taken_0x21b134 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x21B138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B134u;
        // 0x21b138: 0x2682ffff  addiu       $v0, $s4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b134) {
            ctx->pc = 0x21B168u;
            goto label_21b168;
        }
    }
    ctx->pc = 0x21B13Cu;
label_21b13c:
    // 0x21b13c: 0x8fa2006c  lw          $v0, 0x6C($sp)
    ctx->pc = 0x21b13cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
label_21b140:
    // 0x21b140: 0x21827  nor         $v1, $zero, $v0
    ctx->pc = 0x21b140u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_21b144:
    // 0x21b144: 0x24540001  addiu       $s4, $v0, 0x1
    ctx->pc = 0x21b144u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_21b148:
    // 0x21b148: 0x3a00a  movz        $s4, $zero, $v1
    ctx->pc = 0x21b148u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
label_21b14c:
    // 0x21b14c: 0x16800006  bnez        $s4, . + 4 + (0x6 << 2)
label_21b150:
    if (ctx->pc == 0x21B150u) {
        ctx->pc = 0x21B150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B14Cu;
        // 0x21b150: 0x2682ffff  addiu       $v0, $s4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B154u;
        goto label_21b154;
    }
    ctx->pc = 0x21B14Cu;
    {
        const bool branch_taken_0x21b14c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x21B150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B14Cu;
        // 0x21b150: 0x2682ffff  addiu       $v0, $s4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b14c) {
            ctx->pc = 0x21B168u;
            goto label_21b168;
        }
    }
    ctx->pc = 0x21B154u;
label_21b154:
    // 0x21b154: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x21b154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_21b158:
    // 0x21b158: 0x21827  nor         $v1, $zero, $v0
    ctx->pc = 0x21b158u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_21b15c:
    // 0x21b15c: 0x24540012  addiu       $s4, $v0, 0x12
    ctx->pc = 0x21b15cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
label_21b160:
    // 0x21b160: 0x3a00a  movz        $s4, $zero, $v1
    ctx->pc = 0x21b160u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
label_21b164:
    // 0x21b164: 0x2682ffff  addiu       $v0, $s4, -0x1
    ctx->pc = 0x21b164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
label_21b168:
    // 0x21b168: 0x2c420022  sltiu       $v0, $v0, 0x22
    ctx->pc = 0x21b168u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)34) ? 1 : 0);
label_21b16c:
    // 0x21b16c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_21b170:
    if (ctx->pc == 0x21B170u) {
        ctx->pc = 0x21B170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B16Cu;
        // 0x21b170: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B174u;
        goto label_21b174;
    }
    ctx->pc = 0x21B16Cu;
    {
        const bool branch_taken_0x21b16c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B16Cu;
        // 0x21b170: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b16c) {
            ctx->pc = 0x21B1C8u;
            goto label_21b1c8;
        }
    }
    ctx->pc = 0x21B174u;
label_21b174:
    // 0x21b174: 0x12800014  beqz        $s4, . + 4 + (0x14 << 2)
label_21b178:
    if (ctx->pc == 0x21B178u) {
        ctx->pc = 0x21B178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B174u;
        // 0x21b178: 0x93a30056  lbu         $v1, 0x56($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 86)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B17Cu;
        goto label_21b17c;
    }
    ctx->pc = 0x21B174u;
    {
        const bool branch_taken_0x21b174 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B174u;
        // 0x21b178: 0x93a30056  lbu         $v1, 0x56($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 86)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b174) {
            ctx->pc = 0x21B1C8u;
            goto label_21b1c8;
        }
    }
    ctx->pc = 0x21B17Cu;
label_21b17c:
    // 0x21b17c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21b17cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21b180:
    // 0x21b180: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
label_21b184:
    if (ctx->pc == 0x21B184u) {
        ctx->pc = 0x21B184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B180u;
        // 0x21b184: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B188u;
        goto label_21b188;
    }
    ctx->pc = 0x21B180u;
    {
        const bool branch_taken_0x21b180 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x21B184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B180u;
        // 0x21b184: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b180) {
            ctx->pc = 0x21B1C8u;
            goto label_21b1c8;
        }
    }
    ctx->pc = 0x21B188u;
label_21b188:
    // 0x21b188: 0x93a20051  lbu         $v0, 0x51($sp)
    ctx->pc = 0x21b188u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 81)));
label_21b18c:
    // 0x21b18c: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
label_21b190:
    if (ctx->pc == 0x21B190u) {
        ctx->pc = 0x21B190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B18Cu;
        // 0x21b190: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B194u;
        goto label_21b194;
    }
    ctx->pc = 0x21B18Cu;
    {
        const bool branch_taken_0x21b18c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x21B190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B18Cu;
        // 0x21b190: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b18c) {
            ctx->pc = 0x21B1C8u;
            goto label_21b1c8;
        }
    }
    ctx->pc = 0x21B194u;
label_21b194:
    // 0x21b194: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x21b194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_21b198:
    // 0x21b198: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x21b198u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_21b19c:
    // 0x21b19c: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x21b19cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_21b1a0:
    // 0x21b1a0: 0x24050035  addiu       $a1, $zero, 0x35
    ctx->pc = 0x21b1a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
label_21b1a4:
    // 0x21b1a4: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x21b1a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_21b1a8:
    // 0x21b1a8: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
label_21b1ac:
    if (ctx->pc == 0x21B1ACu) {
        ctx->pc = 0x21B1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B1A8u;
        // 0x21b1ac: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B1B0u;
        goto label_21b1b0;
    }
    ctx->pc = 0x21B1A8u;
    {
        const bool branch_taken_0x21b1a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b1a8) {
            ctx->pc = 0x21B1ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B1A8u;
            // 0x21b1ac: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B1B0u;
            goto label_21b1b0;
        }
    }
    ctx->pc = 0x21B1B0u;
label_21b1b0:
    // 0x21b1b0: 0x8fa40068  lw          $a0, 0x68($sp)
    ctx->pc = 0x21b1b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
label_21b1b4:
    // 0x21b1b4: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x21b1b4u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
label_21b1b8:
    // 0x21b1b8: 0x1012  mflo        $v0
    ctx->pc = 0x21b1b8u;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_21b1bc:
    // 0x21b1bc: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x21b1bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_21b1c0:
    // 0x21b1c0: 0xa2a00b  movn        $s4, $a1, $v0
    ctx->pc = 0x21b1c0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 5));
label_21b1c4:
    // 0x21b1c4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x21b1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_21b1c8:
    // 0x21b1c8: 0xa3a00057  sb          $zero, 0x57($sp)
    ctx->pc = 0x21b1c8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 87), (uint8_t)GPR_U32(ctx, 0));
label_21b1cc:
    // 0x21b1cc: 0xafa20078  sw          $v0, 0x78($sp)
    ctx->pc = 0x21b1ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 2));
label_21b1d0:
    // 0x21b1d0: 0xafa20074  sw          $v0, 0x74($sp)
    ctx->pc = 0x21b1d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 2));
label_21b1d4:
    // 0x21b1d4: 0x16000147  bnez        $s0, . + 4 + (0x147 << 2)
label_21b1d8:
    if (ctx->pc == 0x21B1D8u) {
        ctx->pc = 0x21B1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B1D4u;
        // 0x21b1d8: 0xa3a00058  sb          $zero, 0x58($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 88), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B1DCu;
        goto label_21b1dc;
    }
    ctx->pc = 0x21B1D4u;
    {
        const bool branch_taken_0x21b1d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21B1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B1D4u;
        // 0x21b1d8: 0xa3a00058  sb          $zero, 0x58($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 88), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b1d4) {
            ctx->pc = 0x21B6F4u;
            goto label_21b6f4;
        }
    }
    ctx->pc = 0x21B1DCu;
label_21b1dc:
    // 0x21b1dc: 0x26c2fc1f  addiu       $v0, $s6, -0x3E1
    ctx->pc = 0x21b1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 4294966303));
label_21b1e0:
    // 0x21b1e0: 0x2c42001f  sltiu       $v0, $v0, 0x1F
    ctx->pc = 0x21b1e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
label_21b1e4:
    // 0x21b1e4: 0x1440006f  bnez        $v0, . + 4 + (0x6F << 2)
label_21b1e8:
    if (ctx->pc == 0x21B1E8u) {
        ctx->pc = 0x21B1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B1E4u;
        // 0x21b1e8: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B1ECu;
        goto label_21b1ec;
    }
    ctx->pc = 0x21B1E4u;
    {
        const bool branch_taken_0x21b1e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21B1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B1E4u;
        // 0x21b1e8: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b1e4) {
            ctx->pc = 0x21B3A4u;
            goto label_21b3a4;
        }
    }
    ctx->pc = 0x21B1ECu;
label_21b1ec:
    // 0x21b1ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21b1ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21b1f0:
    // 0x21b1f0: 0x24a5f6b0  addiu       $a1, $a1, -0x950
    ctx->pc = 0x21b1f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964912));
label_21b1f4:
    // 0x21b1f4: 0x27a60064  addiu       $a2, $sp, 0x64
    ctx->pc = 0x21b1f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
label_21b1f8:
    // 0x21b1f8: 0x27a70068  addiu       $a3, $sp, 0x68
    ctx->pc = 0x21b1f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
label_21b1fc:
    // 0x21b1fc: 0x27a80057  addiu       $t0, $sp, 0x57
    ctx->pc = 0x21b1fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 87));
label_21b200:
    // 0x21b200: 0x27a90058  addiu       $t1, $sp, 0x58
    ctx->pc = 0x21b200u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
label_21b204:
    // 0x21b204: 0xc1ff91c  jal         func_7FE470
label_21b208:
    if (ctx->pc == 0x21B208u) {
        ctx->pc = 0x21B208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B204u;
        // 0x21b208: 0x2c0502d  daddu       $t2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B20Cu;
        goto label_21b20c;
    }
    ctx->pc = 0x21B204u;
    SET_GPR_U32(ctx, 31, 0x21B20Cu);
    ctx->pc = 0x21B208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B204u;
    // 0x21b208: 0x2c0502d  daddu       $t2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21B204u, 0x21B20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B20Cu;
label_21b20c:
    // 0x21b20c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21b20cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21b210:
    // 0x21b210: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
label_21b214:
    if (ctx->pc == 0x21B214u) {
        ctx->pc = 0x21B214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B210u;
        // 0x21b214: 0xa3a00054  sb          $zero, 0x54($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 84), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B218u;
        goto label_21b218;
    }
    ctx->pc = 0x21B210u;
    {
        const bool branch_taken_0x21b210 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21B214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B210u;
        // 0x21b214: 0xa3a00054  sb          $zero, 0x54($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 84), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b210) {
            ctx->pc = 0x21B250u;
            goto label_21b250;
        }
    }
    ctx->pc = 0x21B218u;
label_21b218:
    // 0x21b218: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x21b218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_21b21c:
    // 0x21b21c: 0xc06a0d8  jal         func_1A8360
label_21b220:
    if (ctx->pc == 0x21B220u) {
        ctx->pc = 0x21B220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B21Cu;
        // 0x21b220: 0x27a50054  addiu       $a1, $sp, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B224u;
        goto label_21b224;
    }
    ctx->pc = 0x21B21Cu;
    SET_GPR_U32(ctx, 31, 0x21B224u);
    ctx->pc = 0x21B220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B21Cu;
    // 0x21b220: 0x27a50054  addiu       $a1, $sp, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8360u, 0x21B21Cu, 0x21B224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B224u;
label_21b224:
    // 0x21b224: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21b224u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21b228:
    // 0x21b228: 0x5600000a  bnel        $s0, $zero, . + 4 + (0xA << 2)
label_21b22c:
    if (ctx->pc == 0x21B22Cu) {
        ctx->pc = 0x21B22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B228u;
        // 0x21b22c: 0xa3a00059  sb          $zero, 0x59($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 89), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B230u;
        goto label_21b230;
    }
    ctx->pc = 0x21B228u;
    {
        const bool branch_taken_0x21b228 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b228) {
            ctx->pc = 0x21B22Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B228u;
            // 0x21b22c: 0xa3a00059  sb          $zero, 0x59($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 89), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B254u;
            goto label_21b254;
        }
    }
    ctx->pc = 0x21B230u;
label_21b230:
    // 0x21b230: 0x93a20054  lbu         $v0, 0x54($sp)
    ctx->pc = 0x21b230u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 84)));
label_21b234:
    // 0x21b234: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_21b238:
    if (ctx->pc == 0x21B238u) {
        ctx->pc = 0x21B238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B234u;
        // 0x21b238: 0xa3a00059  sb          $zero, 0x59($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 89), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B23Cu;
        goto label_21b23c;
    }
    ctx->pc = 0x21B234u;
    {
        const bool branch_taken_0x21b234 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b234) {
            ctx->pc = 0x21B238u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B234u;
            // 0x21b238: 0xa3a00059  sb          $zero, 0x59($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 89), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B254u;
            goto label_21b254;
        }
    }
    ctx->pc = 0x21B23Cu;
label_21b23c:
    // 0x21b23c: 0x240401ff  addiu       $a0, $zero, 0x1FF
    ctx->pc = 0x21b23cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
label_21b240:
    // 0x21b240: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x21b240u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_21b244:
    // 0x21b244: 0xc0670b0  jal         func_19C2C0
label_21b248:
    if (ctx->pc == 0x21B248u) {
        ctx->pc = 0x21B248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B244u;
        // 0x21b248: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B24Cu;
        goto label_21b24c;
    }
    ctx->pc = 0x21B244u;
    SET_GPR_U32(ctx, 31, 0x21B24Cu);
    ctx->pc = 0x21B248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B244u;
    // 0x21b248: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19C2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19C2C0u, 0x21B244u, 0x21B24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B24Cu;
label_21b24c:
    // 0x21b24c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21b24cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21b250:
    // 0x21b250: 0xa3a00059  sb          $zero, 0x59($sp)
    ctx->pc = 0x21b250u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 89), (uint8_t)GPR_U32(ctx, 0));
label_21b254:
    // 0x21b254: 0x16000127  bnez        $s0, . + 4 + (0x127 << 2)
label_21b258:
    if (ctx->pc == 0x21B258u) {
        ctx->pc = 0x21B258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B254u;
        // 0x21b258: 0xa3a0005a  sb          $zero, 0x5A($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 90), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B25Cu;
        goto label_21b25c;
    }
    ctx->pc = 0x21B254u;
    {
        const bool branch_taken_0x21b254 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21B258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B254u;
        // 0x21b258: 0xa3a0005a  sb          $zero, 0x5A($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 90), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b254) {
            ctx->pc = 0x21B6F4u;
            goto label_21b6f4;
        }
    }
    ctx->pc = 0x21B25Cu;
label_21b25c:
    // 0x21b25c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21b25cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
label_21b260:
    // 0x21b260: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21b260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21b264:
    // 0x21b264: 0x24a5f720  addiu       $a1, $a1, -0x8E0
    ctx->pc = 0x21b264u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965024));
label_21b268:
    // 0x21b268: 0x27a60059  addiu       $a2, $sp, 0x59
    ctx->pc = 0x21b268u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 89));
label_21b26c:
    // 0x21b26c: 0x27a7005a  addiu       $a3, $sp, 0x5A
    ctx->pc = 0x21b26cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 90));
label_21b270:
    // 0x21b270: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x21b270u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_21b274:
    // 0x21b274: 0xc1ff91c  jal         func_7FE470
label_21b278:
    if (ctx->pc == 0x21B278u) {
        ctx->pc = 0x21B278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B274u;
        // 0x21b278: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B27Cu;
        goto label_21b27c;
    }
    ctx->pc = 0x21B274u;
    SET_GPR_U32(ctx, 31, 0x21B27Cu);
    ctx->pc = 0x21B278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B274u;
    // 0x21b278: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21B274u, 0x21B27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B27Cu;
label_21b27c:
    // 0x21b27c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21b27cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21b280:
    // 0x21b280: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
label_21b284:
    if (ctx->pc == 0x21B284u) {
        ctx->pc = 0x21B284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B280u;
        // 0x21b284: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B288u;
        goto label_21b288;
    }
    ctx->pc = 0x21B280u;
    {
        const bool branch_taken_0x21b280 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B280u;
        // 0x21b284: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b280) {
            ctx->pc = 0x21B2A4u;
            goto label_21b2a4;
        }
    }
    ctx->pc = 0x21B288u;
label_21b288:
    // 0x21b288: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x21b288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_21b28c:
    // 0x21b28c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
label_21b290:
    if (ctx->pc == 0x21B290u) {
        ctx->pc = 0x21B290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B28Cu;
        // 0x21b290: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B294u;
        goto label_21b294;
    }
    ctx->pc = 0x21B28Cu;
    {
        const bool branch_taken_0x21b28c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x21B290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B28Cu;
        // 0x21b290: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b28c) {
            ctx->pc = 0x21B2A4u;
            goto label_21b2a4;
        }
    }
    ctx->pc = 0x21B294u;
label_21b294:
    // 0x21b294: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
label_21b298:
    if (ctx->pc == 0x21B298u) {
        ctx->pc = 0x21B298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B294u;
        // 0x21b298: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B29Cu;
        goto label_21b29c;
    }
    ctx->pc = 0x21B294u;
    {
        const bool branch_taken_0x21b294 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x21B298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B294u;
        // 0x21b298: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b294) {
            ctx->pc = 0x21B2A4u;
            goto label_21b2a4;
        }
    }
    ctx->pc = 0x21B29Cu;
label_21b29c:
    // 0x21b29c: 0x56020003  bnel        $s0, $v0, . + 4 + (0x3 << 2)
label_21b2a0:
    if (ctx->pc == 0x21B2A0u) {
        ctx->pc = 0x21B2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B29Cu;
        // 0x21b2a0: 0x3800b  movn        $s0, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B2A4u;
        goto label_21b2a4;
    }
    ctx->pc = 0x21B29Cu;
    {
        const bool branch_taken_0x21b29c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x21b29c) {
            ctx->pc = 0x21B2A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B29Cu;
            // 0x21b2a0: 0x3800b  movn        $s0, $zero, $v1 (Delay Slot)
            if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B2ACu;
            goto label_21b2ac;
        }
    }
    ctx->pc = 0x21B2A4u;
label_21b2a4:
    // 0x21b2a4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21b2a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21b2a8:
    // 0x21b2a8: 0x3800b  movn        $s0, $zero, $v1
    ctx->pc = 0x21b2a8u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_21b2ac:
    // 0x21b2ac: 0x16000111  bnez        $s0, . + 4 + (0x111 << 2)
label_21b2b0:
    if (ctx->pc == 0x21B2B0u) {
        ctx->pc = 0x21B2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B2ACu;
        // 0x21b2b0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B2B4u;
        goto label_21b2b4;
    }
    ctx->pc = 0x21B2ACu;
    {
        const bool branch_taken_0x21b2ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21B2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B2ACu;
        // 0x21b2b0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b2ac) {
            ctx->pc = 0x21B6F4u;
            goto label_21b6f4;
        }
    }
    ctx->pc = 0x21B2B4u;
label_21b2b4:
    // 0x21b2b4: 0x93a20057  lbu         $v0, 0x57($sp)
    ctx->pc = 0x21b2b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 87)));
label_21b2b8:
    // 0x21b2b8: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
label_21b2bc:
    if (ctx->pc == 0x21B2BCu) {
        ctx->pc = 0x21B2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B2B8u;
        // 0x21b2bc: 0x93a20058  lbu         $v0, 0x58($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B2C0u;
        goto label_21b2c0;
    }
    ctx->pc = 0x21B2B8u;
    {
        const bool branch_taken_0x21b2b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x21B2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B2B8u;
        // 0x21b2bc: 0x93a20058  lbu         $v0, 0x58($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b2b8) {
            ctx->pc = 0x21B2C8u;
            goto label_21b2c8;
        }
    }
    ctx->pc = 0x21B2C0u;
label_21b2c0:
    // 0x21b2c0: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
label_21b2c4:
    if (ctx->pc == 0x21B2C4u) {
        ctx->pc = 0x21B2C8u;
        goto label_21b2c8;
    }
    ctx->pc = 0x21B2C0u;
    {
        const bool branch_taken_0x21b2c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21b2c0) {
            ctx->pc = 0x21B2ECu;
            goto label_21b2ec;
        }
    }
    ctx->pc = 0x21B2C8u;
label_21b2c8:
    // 0x21b2c8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x21b2c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_21b2cc:
    // 0x21b2cc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x21b2ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21b2d0:
    // 0x21b2d0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x21b2d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21b2d4:
    // 0x21b2d4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x21b2d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21b2d8:
    // 0x21b2d8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x21b2d8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21b2dc:
    // 0x21b2dc: 0x27a90074  addiu       $t1, $sp, 0x74
    ctx->pc = 0x21b2dcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
label_21b2e0:
    // 0x21b2e0: 0xc191200  jal         func_644800
label_21b2e4:
    if (ctx->pc == 0x21B2E4u) {
        ctx->pc = 0x21B2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B2E0u;
        // 0x21b2e4: 0x27aa0078  addiu       $t2, $sp, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B2E8u;
        goto label_21b2e8;
    }
    ctx->pc = 0x21B2E0u;
    SET_GPR_U32(ctx, 31, 0x21B2E8u);
    ctx->pc = 0x21B2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B2E0u;
    // 0x21b2e4: 0x27aa0078  addiu       $t2, $sp, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644800u, 0x21B2E0u, 0x21B2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B2E8u;
label_21b2e8:
    // 0x21b2e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21b2e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21b2ec:
    // 0x21b2ec: 0x56000102  bnel        $s0, $zero, . + 4 + (0x102 << 2)
label_21b2f0:
    if (ctx->pc == 0x21B2F0u) {
        ctx->pc = 0x21B2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B2ECu;
        // 0x21b2f0: 0xa2e00000  sb          $zero, 0x0($s7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B2F4u;
        goto label_21b2f4;
    }
    ctx->pc = 0x21B2ECu;
    {
        const bool branch_taken_0x21b2ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b2ec) {
            ctx->pc = 0x21B2F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B2ECu;
            // 0x21b2f0: 0xa2e00000  sb          $zero, 0x0($s7) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B6F8u;
            goto label_21b6f8;
        }
    }
    ctx->pc = 0x21B2F4u;
label_21b2f4:
    // 0x21b2f4: 0x93a30059  lbu         $v1, 0x59($sp)
    ctx->pc = 0x21b2f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 89)));
label_21b2f8:
    // 0x21b2f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21b2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21b2fc:
    // 0x21b2fc: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
label_21b300:
    if (ctx->pc == 0x21B300u) {
        ctx->pc = 0x21B300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B2FCu;
        // 0x21b300: 0x93a20051  lbu         $v0, 0x51($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 81)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B304u;
        goto label_21b304;
    }
    ctx->pc = 0x21B2FCu;
    {
        const bool branch_taken_0x21b2fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x21B300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B2FCu;
        // 0x21b300: 0x93a20051  lbu         $v0, 0x51($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 81)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b2fc) {
            ctx->pc = 0x21B31Cu;
            goto label_21b31c;
        }
    }
    ctx->pc = 0x21B304u;
label_21b304:
    // 0x21b304: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
label_21b308:
    if (ctx->pc == 0x21B308u) {
        ctx->pc = 0x21B308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B304u;
        // 0x21b308: 0x8fa30064  lw          $v1, 0x64($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B30Cu;
        goto label_21b30c;
    }
    ctx->pc = 0x21B304u;
    {
        const bool branch_taken_0x21b304 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x21B308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B304u;
        // 0x21b308: 0x8fa30064  lw          $v1, 0x64($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b304) {
            ctx->pc = 0x21B31Cu;
            goto label_21b31c;
        }
    }
    ctx->pc = 0x21B30Cu;
label_21b30c:
    // 0x21b30c: 0x2413006e  addiu       $s3, $zero, 0x6E
    ctx->pc = 0x21b30cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
label_21b310:
    // 0x21b310: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x21b310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_21b314:
    // 0x21b314: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x21b314u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_21b318:
    // 0x21b318: 0x2980a  movz        $s3, $zero, $v0
    ctx->pc = 0x21b318u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
label_21b31c:
    // 0x21b31c: 0x560000f6  bnel        $s0, $zero, . + 4 + (0xF6 << 2)
label_21b320:
    if (ctx->pc == 0x21B320u) {
        ctx->pc = 0x21B320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B31Cu;
        // 0x21b320: 0xa2e00000  sb          $zero, 0x0($s7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B324u;
        goto label_21b324;
    }
    ctx->pc = 0x21B31Cu;
    {
        const bool branch_taken_0x21b31c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b31c) {
            ctx->pc = 0x21B320u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B31Cu;
            // 0x21b320: 0xa2e00000  sb          $zero, 0x0($s7) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B6F8u;
            goto label_21b6f8;
        }
    }
    ctx->pc = 0x21B324u;
label_21b324:
    // 0x21b324: 0x1660000c  bnez        $s3, . + 4 + (0xC << 2)
label_21b328:
    if (ctx->pc == 0x21B328u) {
        ctx->pc = 0x21B328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B324u;
        // 0x21b328: 0x2662ffc8  addiu       $v0, $s3, -0x38 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967240));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B32Cu;
        goto label_21b32c;
    }
    ctx->pc = 0x21B324u;
    {
        const bool branch_taken_0x21b324 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x21B328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B324u;
        // 0x21b328: 0x2662ffc8  addiu       $v0, $s3, -0x38 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b324) {
            ctx->pc = 0x21B358u;
            goto label_21b358;
        }
    }
    ctx->pc = 0x21B32Cu;
label_21b32c:
    // 0x21b32c: 0x8fa20074  lw          $v0, 0x74($sp)
    ctx->pc = 0x21b32cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
label_21b330:
    // 0x21b330: 0x21827  nor         $v1, $zero, $v0
    ctx->pc = 0x21b330u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_21b334:
    // 0x21b334: 0x24530038  addiu       $s3, $v0, 0x38
    ctx->pc = 0x21b334u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 56));
label_21b338:
    // 0x21b338: 0x3980a  movz        $s3, $zero, $v1
    ctx->pc = 0x21b338u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
label_21b33c:
    // 0x21b33c: 0x16600006  bnez        $s3, . + 4 + (0x6 << 2)
label_21b340:
    if (ctx->pc == 0x21B340u) {
        ctx->pc = 0x21B340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B33Cu;
        // 0x21b340: 0x2662ffc8  addiu       $v0, $s3, -0x38 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967240));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B344u;
        goto label_21b344;
    }
    ctx->pc = 0x21B33Cu;
    {
        const bool branch_taken_0x21b33c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x21B340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B33Cu;
        // 0x21b340: 0x2662ffc8  addiu       $v0, $s3, -0x38 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b33c) {
            ctx->pc = 0x21B358u;
            goto label_21b358;
        }
    }
    ctx->pc = 0x21B344u;
label_21b344:
    // 0x21b344: 0x8fa20078  lw          $v0, 0x78($sp)
    ctx->pc = 0x21b344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
label_21b348:
    // 0x21b348: 0x21827  nor         $v1, $zero, $v0
    ctx->pc = 0x21b348u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_21b34c:
    // 0x21b34c: 0x24530049  addiu       $s3, $v0, 0x49
    ctx->pc = 0x21b34cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 73));
label_21b350:
    // 0x21b350: 0x3980a  movz        $s3, $zero, $v1
    ctx->pc = 0x21b350u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
label_21b354:
    // 0x21b354: 0x2662ffc8  addiu       $v0, $s3, -0x38
    ctx->pc = 0x21b354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967240));
label_21b358:
    // 0x21b358: 0x2c420022  sltiu       $v0, $v0, 0x22
    ctx->pc = 0x21b358u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)34) ? 1 : 0);
label_21b35c:
    // 0x21b35c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_21b360:
    if (ctx->pc == 0x21B360u) {
        ctx->pc = 0x21B360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B35Cu;
        // 0x21b360: 0x93a3005a  lbu         $v1, 0x5A($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 90)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B364u;
        goto label_21b364;
    }
    ctx->pc = 0x21B35Cu;
    {
        const bool branch_taken_0x21b35c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B35Cu;
        // 0x21b360: 0x93a3005a  lbu         $v1, 0x5A($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 90)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b35c) {
            ctx->pc = 0x21B3A4u;
            goto label_21b3a4;
        }
    }
    ctx->pc = 0x21B364u;
label_21b364:
    // 0x21b364: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21b364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21b368:
    // 0x21b368: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
label_21b36c:
    if (ctx->pc == 0x21B36Cu) {
        ctx->pc = 0x21B36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B368u;
        // 0x21b36c: 0x93a20051  lbu         $v0, 0x51($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 81)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B370u;
        goto label_21b370;
    }
    ctx->pc = 0x21B368u;
    {
        const bool branch_taken_0x21b368 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x21B36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B368u;
        // 0x21b36c: 0x93a20051  lbu         $v0, 0x51($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 81)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b368) {
            ctx->pc = 0x21B3A4u;
            goto label_21b3a4;
        }
    }
    ctx->pc = 0x21B370u;
label_21b370:
    // 0x21b370: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
label_21b374:
    if (ctx->pc == 0x21B374u) {
        ctx->pc = 0x21B374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B370u;
        // 0x21b374: 0x8fa20060  lw          $v0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B378u;
        goto label_21b378;
    }
    ctx->pc = 0x21B370u;
    {
        const bool branch_taken_0x21b370 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x21B374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B370u;
        // 0x21b374: 0x8fa20060  lw          $v0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b370) {
            ctx->pc = 0x21B3A4u;
            goto label_21b3a4;
        }
    }
    ctx->pc = 0x21B378u;
label_21b378:
    // 0x21b378: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x21b378u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_21b37c:
    // 0x21b37c: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x21b37cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_21b380:
    // 0x21b380: 0x2405006c  addiu       $a1, $zero, 0x6C
    ctx->pc = 0x21b380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
label_21b384:
    // 0x21b384: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x21b384u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_21b388:
    // 0x21b388: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
label_21b38c:
    if (ctx->pc == 0x21B38Cu) {
        ctx->pc = 0x21B38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B388u;
        // 0x21b38c: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B390u;
        goto label_21b390;
    }
    ctx->pc = 0x21B388u;
    {
        const bool branch_taken_0x21b388 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b388) {
            ctx->pc = 0x21B38Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B388u;
            // 0x21b38c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B390u;
            goto label_21b390;
        }
    }
    ctx->pc = 0x21B390u;
label_21b390:
    // 0x21b390: 0x8fa40068  lw          $a0, 0x68($sp)
    ctx->pc = 0x21b390u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
label_21b394:
    // 0x21b394: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x21b394u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
label_21b398:
    // 0x21b398: 0x1012  mflo        $v0
    ctx->pc = 0x21b398u;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_21b39c:
    // 0x21b39c: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x21b39cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_21b3a0:
    // 0x21b3a0: 0xa2980b  movn        $s3, $a1, $v0
    ctx->pc = 0x21b3a0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 5));
label_21b3a4:
    // 0x21b3a4: 0x560000d4  bnel        $s0, $zero, . + 4 + (0xD4 << 2)
label_21b3a8:
    if (ctx->pc == 0x21B3A8u) {
        ctx->pc = 0x21B3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B3A4u;
        // 0x21b3a8: 0xa2e00000  sb          $zero, 0x0($s7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B3ACu;
        goto label_21b3ac;
    }
    ctx->pc = 0x21B3A4u;
    {
        const bool branch_taken_0x21b3a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b3a4) {
            ctx->pc = 0x21B3A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B3A4u;
            // 0x21b3a8: 0xa2e00000  sb          $zero, 0x0($s7) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B6F8u;
            goto label_21b6f8;
        }
    }
    ctx->pc = 0x21B3ACu;
label_21b3ac:
    // 0x21b3ac: 0x24020037  addiu       $v0, $zero, 0x37
    ctx->pc = 0x21b3acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
label_21b3b0:
    // 0x21b3b0: 0x12820007  beq         $s4, $v0, . + 4 + (0x7 << 2)
label_21b3b4:
    if (ctx->pc == 0x21B3B4u) {
        ctx->pc = 0x21B3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B3B0u;
        // 0x21b3b4: 0x2402006e  addiu       $v0, $zero, 0x6E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B3B8u;
        goto label_21b3b8;
    }
    ctx->pc = 0x21B3B0u;
    {
        const bool branch_taken_0x21b3b0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x21B3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B3B0u;
        // 0x21b3b4: 0x2402006e  addiu       $v0, $zero, 0x6E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b3b0) {
            ctx->pc = 0x21B3D0u;
            goto label_21b3d0;
        }
    }
    ctx->pc = 0x21B3B8u;
label_21b3b8:
    // 0x21b3b8: 0x12620005  beq         $s3, $v0, . + 4 + (0x5 << 2)
label_21b3bc:
    if (ctx->pc == 0x21B3BCu) {
        ctx->pc = 0x21B3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B3B8u;
        // 0x21b3bc: 0x24020035  addiu       $v0, $zero, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B3C0u;
        goto label_21b3c0;
    }
    ctx->pc = 0x21B3B8u;
    {
        const bool branch_taken_0x21b3b8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x21B3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B3B8u;
        // 0x21b3bc: 0x24020035  addiu       $v0, $zero, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b3b8) {
            ctx->pc = 0x21B3D0u;
            goto label_21b3d0;
        }
    }
    ctx->pc = 0x21B3C0u;
label_21b3c0:
    // 0x21b3c0: 0x12820003  beq         $s4, $v0, . + 4 + (0x3 << 2)
label_21b3c4:
    if (ctx->pc == 0x21B3C4u) {
        ctx->pc = 0x21B3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B3C0u;
        // 0x21b3c4: 0x2402006c  addiu       $v0, $zero, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B3C8u;
        goto label_21b3c8;
    }
    ctx->pc = 0x21B3C0u;
    {
        const bool branch_taken_0x21b3c0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x21B3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B3C0u;
        // 0x21b3c4: 0x2402006c  addiu       $v0, $zero, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b3c0) {
            ctx->pc = 0x21B3D0u;
            goto label_21b3d0;
        }
    }
    ctx->pc = 0x21B3C8u;
label_21b3c8:
    // 0x21b3c8: 0x16620007  bne         $s3, $v0, . + 4 + (0x7 << 2)
label_21b3cc:
    if (ctx->pc == 0x21B3CCu) {
        ctx->pc = 0x21B3D0u;
        goto label_21b3d0;
    }
    ctx->pc = 0x21B3C8u;
    {
        const bool branch_taken_0x21b3c8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x21b3c8) {
            ctx->pc = 0x21B3E8u;
            goto label_21b3e8;
        }
    }
    ctx->pc = 0x21B3D0u;
label_21b3d0:
    // 0x21b3d0: 0xa2e00000  sb          $zero, 0x0($s7)
    ctx->pc = 0x21b3d0u;
    WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
label_21b3d4:
    // 0x21b3d4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x21b3d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_21b3d8:
    // 0x21b3d8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x21b3d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_21b3dc:
    // 0x21b3dc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x21b3dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_21b3e0:
    // 0x21b3e0: 0xc1938e2  jal         func_64E388
label_21b3e4:
    if (ctx->pc == 0x21B3E4u) {
        ctx->pc = 0x21B3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B3E0u;
        // 0x21b3e4: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B3E8u;
        goto label_21b3e8;
    }
    ctx->pc = 0x21B3E0u;
    SET_GPR_U32(ctx, 31, 0x21B3E8u);
    ctx->pc = 0x21B3E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B3E0u;
    // 0x21b3e4: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64E388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64E388u, 0x21B3E0u, 0x21B3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B3E8u;
label_21b3e8:
    // 0x21b3e8: 0x560000c3  bnel        $s0, $zero, . + 4 + (0xC3 << 2)
label_21b3ec:
    if (ctx->pc == 0x21B3ECu) {
        ctx->pc = 0x21B3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B3E8u;
        // 0x21b3ec: 0xa2e00000  sb          $zero, 0x0($s7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B3F0u;
        goto label_21b3f0;
    }
    ctx->pc = 0x21B3E8u;
    {
        const bool branch_taken_0x21b3e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b3e8) {
            ctx->pc = 0x21B3ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B3E8u;
            // 0x21b3ec: 0xa2e00000  sb          $zero, 0x0($s7) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B6F8u;
            goto label_21b6f8;
        }
    }
    ctx->pc = 0x21B3F0u;
label_21b3f0:
    // 0x21b3f0: 0x92e30000  lbu         $v1, 0x0($s7)
    ctx->pc = 0x21b3f0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 0)));
label_21b3f4:
    // 0x21b3f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21b3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21b3f8:
    // 0x21b3f8: 0x14620089  bne         $v1, $v0, . + 4 + (0x89 << 2)
label_21b3fc:
    if (ctx->pc == 0x21B3FCu) {
        ctx->pc = 0x21B3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B3F8u;
        // 0x21b3fc: 0x2682ffff  addiu       $v0, $s4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B400u;
        goto label_21b400;
    }
    ctx->pc = 0x21B3F8u;
    {
        const bool branch_taken_0x21b3f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x21B3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B3F8u;
        // 0x21b3fc: 0x2682ffff  addiu       $v0, $s4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b3f8) {
            ctx->pc = 0x21B620u;
            goto label_21b620;
        }
    }
    ctx->pc = 0x21B400u;
label_21b400:
    // 0x21b400: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x21b400u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21b404:
    // 0x21b404: 0x2c420022  sltiu       $v0, $v0, 0x22
    ctx->pc = 0x21b404u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)34) ? 1 : 0);
label_21b408:
    // 0x21b408: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_21b40c:
    if (ctx->pc == 0x21B40Cu) {
        ctx->pc = 0x21B40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B408u;
        // 0x21b40c: 0x2662ffc8  addiu       $v0, $s3, -0x38 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967240));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B410u;
        goto label_21b410;
    }
    ctx->pc = 0x21B408u;
    {
        const bool branch_taken_0x21b408 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21B40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B408u;
        // 0x21b40c: 0x2662ffc8  addiu       $v0, $s3, -0x38 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b408) {
            ctx->pc = 0x21B428u;
            goto label_21b428;
        }
    }
    ctx->pc = 0x21B410u;
label_21b410:
    // 0x21b410: 0x2c420011  sltiu       $v0, $v0, 0x11
    ctx->pc = 0x21b410u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
label_21b414:
    // 0x21b414: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_21b418:
    if (ctx->pc == 0x21B418u) {
        ctx->pc = 0x21B418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B414u;
        // 0x21b418: 0x2662ffb7  addiu       $v0, $s3, -0x49 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967223));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B41Cu;
        goto label_21b41c;
    }
    ctx->pc = 0x21B414u;
    {
        const bool branch_taken_0x21b414 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21B418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B414u;
        // 0x21b418: 0x2662ffb7  addiu       $v0, $s3, -0x49 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967223));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b414) {
            ctx->pc = 0x21B428u;
            goto label_21b428;
        }
    }
    ctx->pc = 0x21B41Cu;
label_21b41c:
    // 0x21b41c: 0x2c420011  sltiu       $v0, $v0, 0x11
    ctx->pc = 0x21b41cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
label_21b420:
    // 0x21b420: 0x1040007f  beqz        $v0, . + 4 + (0x7F << 2)
label_21b424:
    if (ctx->pc == 0x21B424u) {
        ctx->pc = 0x21B428u;
        goto label_21b428;
    }
    ctx->pc = 0x21B420u;
    {
        const bool branch_taken_0x21b420 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b420) {
            ctx->pc = 0x21B620u;
            goto label_21b620;
        }
    }
    ctx->pc = 0x21B428u;
label_21b428:
    // 0x21b428: 0x12800004  beqz        $s4, . + 4 + (0x4 << 2)
label_21b42c:
    if (ctx->pc == 0x21B42Cu) {
        ctx->pc = 0x21B42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B428u;
        // 0x21b42c: 0x93a30056  lbu         $v1, 0x56($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 86)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B430u;
        goto label_21b430;
    }
    ctx->pc = 0x21B428u;
    {
        const bool branch_taken_0x21b428 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B428u;
        // 0x21b42c: 0x93a30056  lbu         $v1, 0x56($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 86)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b428) {
            ctx->pc = 0x21B43Cu;
            goto label_21b43c;
        }
    }
    ctx->pc = 0x21B430u;
label_21b430:
    // 0x21b430: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21b430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21b434:
    // 0x21b434: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
label_21b438:
    if (ctx->pc == 0x21B438u) {
        ctx->pc = 0x21B43Cu;
        goto label_21b43c;
    }
    ctx->pc = 0x21B434u;
    {
        const bool branch_taken_0x21b434 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21b434) {
            ctx->pc = 0x21B450u;
            goto label_21b450;
        }
    }
    ctx->pc = 0x21B43Cu;
label_21b43c:
    // 0x21b43c: 0x12600069  beqz        $s3, . + 4 + (0x69 << 2)
label_21b440:
    if (ctx->pc == 0x21B440u) {
        ctx->pc = 0x21B440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B43Cu;
        // 0x21b440: 0x93a3005a  lbu         $v1, 0x5A($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 90)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B444u;
        goto label_21b444;
    }
    ctx->pc = 0x21B43Cu;
    {
        const bool branch_taken_0x21b43c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B43Cu;
        // 0x21b440: 0x93a3005a  lbu         $v1, 0x5A($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 90)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b43c) {
            ctx->pc = 0x21B5E4u;
            goto label_21b5e4;
        }
    }
    ctx->pc = 0x21B444u;
label_21b444:
    // 0x21b444: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21b444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21b448:
    // 0x21b448: 0x14620067  bne         $v1, $v0, . + 4 + (0x67 << 2)
label_21b44c:
    if (ctx->pc == 0x21B44Cu) {
        ctx->pc = 0x21B44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B448u;
        // 0x21b44c: 0x93a20055  lbu         $v0, 0x55($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 85)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B450u;
        goto label_21b450;
    }
    ctx->pc = 0x21B448u;
    {
        const bool branch_taken_0x21b448 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x21B44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B448u;
        // 0x21b44c: 0x93a20055  lbu         $v0, 0x55($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 85)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b448) {
            ctx->pc = 0x21B5E8u;
            goto label_21b5e8;
        }
    }
    ctx->pc = 0x21B450u;
label_21b450:
    // 0x21b450: 0xc0672e8  jal         func_19CBA0
label_21b454:
    if (ctx->pc == 0x21B454u) {
        ctx->pc = 0x21B454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B450u;
        // 0x21b454: 0x2412ffff  addiu       $s2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B458u;
        goto label_21b458;
    }
    ctx->pc = 0x21B450u;
    SET_GPR_U32(ctx, 31, 0x21B458u);
    ctx->pc = 0x21B454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B450u;
    // 0x21b454: 0x2412ffff  addiu       $s2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19CBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19CBA0u, 0x21B450u, 0x21B458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B458u;
label_21b458:
    // 0x21b458: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21b458u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21b45c:
    // 0x21b45c: 0x560000a5  bnel        $s0, $zero, . + 4 + (0xA5 << 2)
label_21b460:
    if (ctx->pc == 0x21B460u) {
        ctx->pc = 0x21B460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B45Cu;
        // 0x21b460: 0x2411ffff  addiu       $s1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B464u;
        goto label_21b464;
    }
    ctx->pc = 0x21B45Cu;
    {
        const bool branch_taken_0x21b45c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b45c) {
            ctx->pc = 0x21B460u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B45Cu;
            // 0x21b460: 0x2411ffff  addiu       $s1, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B6F4u;
            goto label_21b6f4;
        }
    }
    ctx->pc = 0x21B464u;
label_21b464:
    // 0x21b464: 0x2e220022  sltiu       $v0, $s1, 0x22
    ctx->pc = 0x21b464u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)34) ? 1 : 0);
label_21b468:
    // 0x21b468: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_21b46c:
    if (ctx->pc == 0x21B46Cu) {
        ctx->pc = 0x21B46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B468u;
        // 0x21b46c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B470u;
        goto label_21b470;
    }
    ctx->pc = 0x21B468u;
    {
        const bool branch_taken_0x21b468 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B468u;
        // 0x21b46c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b468) {
            ctx->pc = 0x21B4A8u;
            goto label_21b4a8;
        }
    }
    ctx->pc = 0x21B470u;
label_21b470:
    // 0x21b470: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x21b470u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21b474:
    // 0x21b474: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x21b474u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21b478:
    // 0x21b478: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x21b478u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21b47c:
    // 0x21b47c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x21b47cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21b480:
    // 0x21b480: 0x27a9006c  addiu       $t1, $sp, 0x6C
    ctx->pc = 0x21b480u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
label_21b484:
    // 0x21b484: 0xc191200  jal         func_644800
label_21b488:
    if (ctx->pc == 0x21B488u) {
        ctx->pc = 0x21B488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B484u;
        // 0x21b488: 0x27aa0070  addiu       $t2, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B48Cu;
        goto label_21b48c;
    }
    ctx->pc = 0x21B484u;
    SET_GPR_U32(ctx, 31, 0x21B48Cu);
    ctx->pc = 0x21B488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B484u;
    // 0x21b488: 0x27aa0070  addiu       $t2, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644800u, 0x21B484u, 0x21B48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B48Cu;
label_21b48c:
    // 0x21b48c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21b48cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21b490:
    // 0x21b490: 0x56000098  bnel        $s0, $zero, . + 4 + (0x98 << 2)
label_21b494:
    if (ctx->pc == 0x21B494u) {
        ctx->pc = 0x21B494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B490u;
        // 0x21b494: 0x2411ffff  addiu       $s1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B498u;
        goto label_21b498;
    }
    ctx->pc = 0x21B490u;
    {
        const bool branch_taken_0x21b490 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b490) {
            ctx->pc = 0x21B494u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B490u;
            // 0x21b494: 0x2411ffff  addiu       $s1, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B6F4u;
            goto label_21b6f4;
        }
    }
    ctx->pc = 0x21B498u;
label_21b498:
    // 0x21b498: 0x8fa2006c  lw          $v0, 0x6C($sp)
    ctx->pc = 0x21b498u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
label_21b49c:
    // 0x21b49c: 0x14520002  bne         $v0, $s2, . + 4 + (0x2 << 2)
label_21b4a0:
    if (ctx->pc == 0x21B4A0u) {
        ctx->pc = 0x21B4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B49Cu;
        // 0x21b4a0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B4A4u;
        goto label_21b4a4;
    }
    ctx->pc = 0x21B49Cu;
    {
        const bool branch_taken_0x21b49c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x21B4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B49Cu;
        // 0x21b4a0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b49c) {
            ctx->pc = 0x21B4A8u;
            goto label_21b4a8;
        }
    }
    ctx->pc = 0x21B4A4u;
label_21b4a4:
    // 0x21b4a4: 0x8fb20070  lw          $s2, 0x70($sp)
    ctx->pc = 0x21b4a4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_21b4a8:
    // 0x21b4a8: 0x16000092  bnez        $s0, . + 4 + (0x92 << 2)
label_21b4ac:
    if (ctx->pc == 0x21B4ACu) {
        ctx->pc = 0x21B4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B4A8u;
        // 0x21b4ac: 0x2411ffff  addiu       $s1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B4B0u;
        goto label_21b4b0;
    }
    ctx->pc = 0x21B4A8u;
    {
        const bool branch_taken_0x21b4a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21B4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B4A8u;
        // 0x21b4ac: 0x2411ffff  addiu       $s1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b4a8) {
            ctx->pc = 0x21B6F4u;
            goto label_21b6f4;
        }
    }
    ctx->pc = 0x21B4B0u;
label_21b4b0:
    // 0x21b4b0: 0x2662ffc8  addiu       $v0, $s3, -0x38
    ctx->pc = 0x21b4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967240));
label_21b4b4:
    // 0x21b4b4: 0x2c420022  sltiu       $v0, $v0, 0x22
    ctx->pc = 0x21b4b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)34) ? 1 : 0);
label_21b4b8:
    // 0x21b4b8: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_21b4bc:
    if (ctx->pc == 0x21B4BCu) {
        ctx->pc = 0x21B4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B4B8u;
        // 0x21b4bc: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B4C0u;
        goto label_21b4c0;
    }
    ctx->pc = 0x21B4B8u;
    {
        const bool branch_taken_0x21b4b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B4B8u;
        // 0x21b4bc: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b4b8) {
            ctx->pc = 0x21B4F8u;
            goto label_21b4f8;
        }
    }
    ctx->pc = 0x21B4C0u;
label_21b4c0:
    // 0x21b4c0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x21b4c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21b4c4:
    // 0x21b4c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x21b4c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21b4c8:
    // 0x21b4c8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x21b4c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21b4cc:
    // 0x21b4cc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x21b4ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21b4d0:
    // 0x21b4d0: 0x27a90074  addiu       $t1, $sp, 0x74
    ctx->pc = 0x21b4d0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
label_21b4d4:
    // 0x21b4d4: 0xc191200  jal         func_644800
label_21b4d8:
    if (ctx->pc == 0x21B4D8u) {
        ctx->pc = 0x21B4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B4D4u;
        // 0x21b4d8: 0x27aa0078  addiu       $t2, $sp, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B4DCu;
        goto label_21b4dc;
    }
    ctx->pc = 0x21B4D4u;
    SET_GPR_U32(ctx, 31, 0x21B4DCu);
    ctx->pc = 0x21B4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B4D4u;
    // 0x21b4d8: 0x27aa0078  addiu       $t2, $sp, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644800u, 0x21B4D4u, 0x21B4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B4DCu;
label_21b4dc:
    // 0x21b4dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21b4dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21b4e0:
    // 0x21b4e0: 0x56000085  bnel        $s0, $zero, . + 4 + (0x85 << 2)
label_21b4e4:
    if (ctx->pc == 0x21B4E4u) {
        ctx->pc = 0x21B4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B4E0u;
        // 0x21b4e4: 0xa2e00000  sb          $zero, 0x0($s7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B4E8u;
        goto label_21b4e8;
    }
    ctx->pc = 0x21B4E0u;
    {
        const bool branch_taken_0x21b4e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b4e0) {
            ctx->pc = 0x21B4E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B4E0u;
            // 0x21b4e4: 0xa2e00000  sb          $zero, 0x0($s7) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B6F8u;
            goto label_21b6f8;
        }
    }
    ctx->pc = 0x21B4E8u;
label_21b4e8:
    // 0x21b4e8: 0x8fa20074  lw          $v0, 0x74($sp)
    ctx->pc = 0x21b4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
label_21b4ec:
    // 0x21b4ec: 0x14510002  bne         $v0, $s1, . + 4 + (0x2 << 2)
label_21b4f0:
    if (ctx->pc == 0x21B4F0u) {
        ctx->pc = 0x21B4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B4ECu;
        // 0x21b4f0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B4F4u;
        goto label_21b4f4;
    }
    ctx->pc = 0x21B4ECu;
    {
        const bool branch_taken_0x21b4ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x21B4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B4ECu;
        // 0x21b4f0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b4ec) {
            ctx->pc = 0x21B4F8u;
            goto label_21b4f8;
        }
    }
    ctx->pc = 0x21B4F4u;
label_21b4f4:
    // 0x21b4f4: 0x8fb10078  lw          $s1, 0x78($sp)
    ctx->pc = 0x21b4f4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
label_21b4f8:
    // 0x21b4f8: 0x5600007f  bnel        $s0, $zero, . + 4 + (0x7F << 2)
label_21b4fc:
    if (ctx->pc == 0x21B4FCu) {
        ctx->pc = 0x21B4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B4F8u;
        // 0x21b4fc: 0xa2e00000  sb          $zero, 0x0($s7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B500u;
        goto label_21b500;
    }
    ctx->pc = 0x21B4F8u;
    {
        const bool branch_taken_0x21b4f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b4f8) {
            ctx->pc = 0x21B4FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B4F8u;
            // 0x21b4fc: 0xa2e00000  sb          $zero, 0x0($s7) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B6F8u;
            goto label_21b6f8;
        }
    }
    ctx->pc = 0x21B500u;
label_21b500:
    // 0x21b500: 0x6410003  bgez        $s2, . + 4 + (0x3 << 2)
label_21b504:
    if (ctx->pc == 0x21B504u) {
        ctx->pc = 0x21B504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B500u;
        // 0x21b504: 0x240403f1  addiu       $a0, $zero, 0x3F1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B508u;
        goto label_21b508;
    }
    ctx->pc = 0x21B500u;
    {
        const bool branch_taken_0x21b500 = (GPR_S32(ctx, 18) >= 0);
        ctx->pc = 0x21B504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B500u;
        // 0x21b504: 0x240403f1  addiu       $a0, $zero, 0x3F1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b500) {
            ctx->pc = 0x21B510u;
            goto label_21b510;
        }
    }
    ctx->pc = 0x21B508u;
label_21b508:
    // 0x21b508: 0x6220044  bltzl       $s1, . + 4 + (0x44 << 2)
label_21b50c:
    if (ctx->pc == 0x21B50Cu) {
        ctx->pc = 0x21B50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B508u;
        // 0x21b50c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B510u;
        goto label_21b510;
    }
    ctx->pc = 0x21B508u;
    {
        const bool branch_taken_0x21b508 = (GPR_S32(ctx, 17) < 0);
        if (branch_taken_0x21b508) {
            ctx->pc = 0x21B50Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B508u;
            // 0x21b50c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B61Cu;
            goto label_21b61c;
        }
    }
    ctx->pc = 0x21B510u;
label_21b510:
    // 0x21b510: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x21b510u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21b514:
    // 0x21b514: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x21b514u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_21b518:
    // 0x21b518: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x21b518u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21b51c:
    // 0x21b51c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x21b51cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21b520:
    // 0x21b520: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x21b520u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21b524:
    // 0x21b524: 0xc1910f2  jal         func_6443C8
label_21b528:
    if (ctx->pc == 0x21B528u) {
        ctx->pc = 0x21B528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B524u;
        // 0x21b528: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B52Cu;
        goto label_21b52c;
    }
    ctx->pc = 0x21B524u;
    SET_GPR_U32(ctx, 31, 0x21B52Cu);
    ctx->pc = 0x21B528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B524u;
    // 0x21b528: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6443C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6443C8u, 0x21B524u, 0x21B52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B52Cu;
label_21b52c:
    // 0x21b52c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21b52cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21b530:
    // 0x21b530: 0x56000071  bnel        $s0, $zero, . + 4 + (0x71 << 2)
label_21b534:
    if (ctx->pc == 0x21B534u) {
        ctx->pc = 0x21B534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B530u;
        // 0x21b534: 0xa2e00000  sb          $zero, 0x0($s7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B538u;
        goto label_21b538;
    }
    ctx->pc = 0x21B530u;
    {
        const bool branch_taken_0x21b530 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b530) {
            ctx->pc = 0x21B534u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B530u;
            // 0x21b534: 0xa2e00000  sb          $zero, 0x0($s7) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B6F8u;
            goto label_21b6f8;
        }
    }
    ctx->pc = 0x21B538u;
label_21b538:
    // 0x21b538: 0x640000f  bltz        $s2, . + 4 + (0xF << 2)
label_21b53c:
    if (ctx->pc == 0x21B53Cu) {
        ctx->pc = 0x21B53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B538u;
        // 0x21b53c: 0x93a30055  lbu         $v1, 0x55($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 85)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B540u;
        goto label_21b540;
    }
    ctx->pc = 0x21B538u;
    {
        const bool branch_taken_0x21b538 = (GPR_S32(ctx, 18) < 0);
        ctx->pc = 0x21B53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B538u;
        // 0x21b53c: 0x93a30055  lbu         $v1, 0x55($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 85)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b538) {
            ctx->pc = 0x21B578u;
            goto label_21b578;
        }
    }
    ctx->pc = 0x21B540u;
label_21b540:
    // 0x21b540: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21b540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21b544:
    // 0x21b544: 0x5462000d  bnel        $v1, $v0, . + 4 + (0xD << 2)
label_21b548:
    if (ctx->pc == 0x21B548u) {
        ctx->pc = 0x21B548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B544u;
        // 0x21b548: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B54Cu;
        goto label_21b54c;
    }
    ctx->pc = 0x21B544u;
    {
        const bool branch_taken_0x21b544 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21b544) {
            ctx->pc = 0x21B548u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B544u;
            // 0x21b548: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B57Cu;
            goto label_21b57c;
        }
    }
    ctx->pc = 0x21B54Cu;
label_21b54c:
    // 0x21b54c: 0x93a20056  lbu         $v0, 0x56($sp)
    ctx->pc = 0x21b54cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 86)));
label_21b550:
    // 0x21b550: 0x5443000a  bnel        $v0, $v1, . + 4 + (0xA << 2)
label_21b554:
    if (ctx->pc == 0x21B554u) {
        ctx->pc = 0x21B554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B550u;
        // 0x21b554: 0xa2e00000  sb          $zero, 0x0($s7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B558u;
        goto label_21b558;
    }
    ctx->pc = 0x21B550u;
    {
        const bool branch_taken_0x21b550 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21b550) {
            ctx->pc = 0x21B554u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B550u;
            // 0x21b554: 0xa2e00000  sb          $zero, 0x0($s7) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B57Cu;
            goto label_21b57c;
        }
    }
    ctx->pc = 0x21B558u;
label_21b558:
    // 0x21b558: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x21b558u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_21b55c:
    // 0x21b55c: 0x26540023  addiu       $s4, $s2, 0x23
    ctx->pc = 0x21b55cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 35));
label_21b560:
    // 0x21b560: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x21b560u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
label_21b564:
    // 0x21b564: 0x24040036  addiu       $a0, $zero, 0x36
    ctx->pc = 0x21b564u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
label_21b568:
    // 0x21b568: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x21b568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_21b56c:
    // 0x21b56c: 0x82a00b  movn        $s4, $a0, $v0
    ctx->pc = 0x21b56cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 4));
label_21b570:
    // 0x21b570: 0x10000002  b           . + 4 + (0x2 << 2)
label_21b574:
    if (ctx->pc == 0x21B574u) {
        ctx->pc = 0x21B574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B570u;
        // 0x21b574: 0xa2e00000  sb          $zero, 0x0($s7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B578u;
        goto label_21b578;
    }
    ctx->pc = 0x21B570u;
    {
        const bool branch_taken_0x21b570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B570u;
        // 0x21b574: 0xa2e00000  sb          $zero, 0x0($s7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b570) {
            ctx->pc = 0x21B57Cu;
            goto label_21b57c;
        }
    }
    ctx->pc = 0x21B578u;
label_21b578:
    // 0x21b578: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x21b578u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21b57c:
    // 0x21b57c: 0x5600005e  bnel        $s0, $zero, . + 4 + (0x5E << 2)
label_21b580:
    if (ctx->pc == 0x21B580u) {
        ctx->pc = 0x21B580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B57Cu;
        // 0x21b580: 0xa2e00000  sb          $zero, 0x0($s7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B584u;
        goto label_21b584;
    }
    ctx->pc = 0x21B57Cu;
    {
        const bool branch_taken_0x21b57c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b57c) {
            ctx->pc = 0x21B580u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B57Cu;
            // 0x21b580: 0xa2e00000  sb          $zero, 0x0($s7) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B6F8u;
            goto label_21b6f8;
        }
    }
    ctx->pc = 0x21B584u;
label_21b584:
    // 0x21b584: 0x620000f  bltz        $s1, . + 4 + (0xF << 2)
label_21b588:
    if (ctx->pc == 0x21B588u) {
        ctx->pc = 0x21B588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B584u;
        // 0x21b588: 0x93a30059  lbu         $v1, 0x59($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 89)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B58Cu;
        goto label_21b58c;
    }
    ctx->pc = 0x21B584u;
    {
        const bool branch_taken_0x21b584 = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x21B588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B584u;
        // 0x21b588: 0x93a30059  lbu         $v1, 0x59($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 89)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b584) {
            ctx->pc = 0x21B5C4u;
            goto label_21b5c4;
        }
    }
    ctx->pc = 0x21B58Cu;
label_21b58c:
    // 0x21b58c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21b58cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21b590:
    // 0x21b590: 0x5462000d  bnel        $v1, $v0, . + 4 + (0xD << 2)
label_21b594:
    if (ctx->pc == 0x21B594u) {
        ctx->pc = 0x21B594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B590u;
        // 0x21b594: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B598u;
        goto label_21b598;
    }
    ctx->pc = 0x21B590u;
    {
        const bool branch_taken_0x21b590 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21b590) {
            ctx->pc = 0x21B594u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B590u;
            // 0x21b594: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B5C8u;
            goto label_21b5c8;
        }
    }
    ctx->pc = 0x21B598u;
label_21b598:
    // 0x21b598: 0x93a2005a  lbu         $v0, 0x5A($sp)
    ctx->pc = 0x21b598u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 90)));
label_21b59c:
    // 0x21b59c: 0x5443000a  bnel        $v0, $v1, . + 4 + (0xA << 2)
label_21b5a0:
    if (ctx->pc == 0x21B5A0u) {
        ctx->pc = 0x21B5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B59Cu;
        // 0x21b5a0: 0xa2e00000  sb          $zero, 0x0($s7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B5A4u;
        goto label_21b5a4;
    }
    ctx->pc = 0x21B59Cu;
    {
        const bool branch_taken_0x21b59c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21b59c) {
            ctx->pc = 0x21B5A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B59Cu;
            // 0x21b5a0: 0xa2e00000  sb          $zero, 0x0($s7) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B5C8u;
            goto label_21b5c8;
        }
    }
    ctx->pc = 0x21B5A4u;
label_21b5a4:
    // 0x21b5a4: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x21b5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_21b5a8:
    // 0x21b5a8: 0x2633005a  addiu       $s3, $s1, 0x5A
    ctx->pc = 0x21b5a8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 90));
label_21b5ac:
    // 0x21b5ac: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x21b5acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
label_21b5b0:
    // 0x21b5b0: 0x2404006d  addiu       $a0, $zero, 0x6D
    ctx->pc = 0x21b5b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 109));
label_21b5b4:
    // 0x21b5b4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x21b5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_21b5b8:
    // 0x21b5b8: 0x82980b  movn        $s3, $a0, $v0
    ctx->pc = 0x21b5b8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 4));
label_21b5bc:
    // 0x21b5bc: 0x10000002  b           . + 4 + (0x2 << 2)
label_21b5c0:
    if (ctx->pc == 0x21B5C0u) {
        ctx->pc = 0x21B5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B5BCu;
        // 0x21b5c0: 0xa2e00000  sb          $zero, 0x0($s7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B5C4u;
        goto label_21b5c4;
    }
    ctx->pc = 0x21B5BCu;
    {
        const bool branch_taken_0x21b5bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B5BCu;
        // 0x21b5c0: 0xa2e00000  sb          $zero, 0x0($s7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b5bc) {
            ctx->pc = 0x21B5C8u;
            goto label_21b5c8;
        }
    }
    ctx->pc = 0x21B5C4u;
label_21b5c4:
    // 0x21b5c4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x21b5c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21b5c8:
    // 0x21b5c8: 0x5600004b  bnel        $s0, $zero, . + 4 + (0x4B << 2)
label_21b5cc:
    if (ctx->pc == 0x21B5CCu) {
        ctx->pc = 0x21B5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B5C8u;
        // 0x21b5cc: 0xa2e00000  sb          $zero, 0x0($s7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B5D0u;
        goto label_21b5d0;
    }
    ctx->pc = 0x21B5C8u;
    {
        const bool branch_taken_0x21b5c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b5c8) {
            ctx->pc = 0x21B5CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B5C8u;
            // 0x21b5cc: 0xa2e00000  sb          $zero, 0x0($s7) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B6F8u;
            goto label_21b6f8;
        }
    }
    ctx->pc = 0x21B5D0u;
label_21b5d0:
    // 0x21b5d0: 0x92e20000  lbu         $v0, 0x0($s7)
    ctx->pc = 0x21b5d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 0)));
label_21b5d4:
    // 0x21b5d4: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
label_21b5d8:
    if (ctx->pc == 0x21B5D8u) {
        ctx->pc = 0x21B5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B5D4u;
        // 0x21b5d8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B5DCu;
        goto label_21b5dc;
    }
    ctx->pc = 0x21B5D4u;
    {
        const bool branch_taken_0x21b5d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21B5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B5D4u;
        // 0x21b5d8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b5d4) {
            ctx->pc = 0x21B620u;
            goto label_21b620;
        }
    }
    ctx->pc = 0x21B5DCu;
label_21b5dc:
    // 0x21b5dc: 0x1000000a  b           . + 4 + (0xA << 2)
label_21b5e0:
    if (ctx->pc == 0x21B5E0u) {
        ctx->pc = 0x21B5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B5DCu;
        // 0x21b5e0: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B5E4u;
        goto label_21b5e4;
    }
    ctx->pc = 0x21B5DCu;
    {
        const bool branch_taken_0x21b5dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B5DCu;
        // 0x21b5e0: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b5dc) {
            ctx->pc = 0x21B608u;
            goto label_21b608;
        }
    }
    ctx->pc = 0x21B5E4u;
label_21b5e4:
    // 0x21b5e4: 0x93a20055  lbu         $v0, 0x55($sp)
    ctx->pc = 0x21b5e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 85)));
label_21b5e8:
    // 0x21b5e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21b5e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21b5ec:
    // 0x21b5ec: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
label_21b5f0:
    if (ctx->pc == 0x21B5F0u) {
        ctx->pc = 0x21B5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B5ECu;
        // 0x21b5f0: 0x93a20059  lbu         $v0, 0x59($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 89)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B5F4u;
        goto label_21b5f4;
    }
    ctx->pc = 0x21B5ECu;
    {
        const bool branch_taken_0x21b5ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x21B5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B5ECu;
        // 0x21b5f0: 0x93a20059  lbu         $v0, 0x59($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 89)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b5ec) {
            ctx->pc = 0x21B5FCu;
            goto label_21b5fc;
        }
    }
    ctx->pc = 0x21B5F4u;
label_21b5f4:
    // 0x21b5f4: 0x54430009  bnel        $v0, $v1, . + 4 + (0x9 << 2)
label_21b5f8:
    if (ctx->pc == 0x21B5F8u) {
        ctx->pc = 0x21B5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B5F4u;
        // 0x21b5f8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B5FCu;
        goto label_21b5fc;
    }
    ctx->pc = 0x21B5F4u;
    {
        const bool branch_taken_0x21b5f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21b5f4) {
            ctx->pc = 0x21B5F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B5F4u;
            // 0x21b5f8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B61Cu;
            goto label_21b61c;
        }
    }
    ctx->pc = 0x21B5FCu;
label_21b5fc:
    // 0x21b5fc: 0xa2e00000  sb          $zero, 0x0($s7)
    ctx->pc = 0x21b5fcu;
    WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
label_21b600:
    // 0x21b600: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x21b600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_21b604:
    // 0x21b604: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x21b604u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_21b608:
    // 0x21b608: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x21b608u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_21b60c:
    // 0x21b60c: 0xc1938e2  jal         func_64E388
label_21b610:
    if (ctx->pc == 0x21B610u) {
        ctx->pc = 0x21B610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B60Cu;
        // 0x21b610: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B614u;
        goto label_21b614;
    }
    ctx->pc = 0x21B60Cu;
    SET_GPR_U32(ctx, 31, 0x21B614u);
    ctx->pc = 0x21B610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B60Cu;
    // 0x21b610: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64E388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64E388u, 0x21B60Cu, 0x21B614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B614u;
label_21b614:
    // 0x21b614: 0x10000002  b           . + 4 + (0x2 << 2)
label_21b618:
    if (ctx->pc == 0x21B618u) {
        ctx->pc = 0x21B61Cu;
        goto label_21b61c;
    }
    ctx->pc = 0x21B614u;
    {
        const bool branch_taken_0x21b614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b614) {
            ctx->pc = 0x21B620u;
            goto label_21b620;
        }
    }
    ctx->pc = 0x21B61Cu;
label_21b61c:
    // 0x21b61c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x21b61cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21b620:
    // 0x21b620: 0x56000035  bnel        $s0, $zero, . + 4 + (0x35 << 2)
label_21b624:
    if (ctx->pc == 0x21B624u) {
        ctx->pc = 0x21B624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B620u;
        // 0x21b624: 0xa2e00000  sb          $zero, 0x0($s7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B628u;
        goto label_21b628;
    }
    ctx->pc = 0x21B620u;
    {
        const bool branch_taken_0x21b620 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b620) {
            ctx->pc = 0x21B624u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B620u;
            // 0x21b624: 0xa2e00000  sb          $zero, 0x0($s7) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B6F8u;
            goto label_21b6f8;
        }
    }
    ctx->pc = 0x21B628u;
label_21b628:
    // 0x21b628: 0x93a20052  lbu         $v0, 0x52($sp)
    ctx->pc = 0x21b628u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 82)));
label_21b62c:
    // 0x21b62c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21b62cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21b630:
    // 0x21b630: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
label_21b634:
    if (ctx->pc == 0x21B634u) {
        ctx->pc = 0x21B634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B630u;
        // 0x21b634: 0x93a20053  lbu         $v0, 0x53($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 83)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B638u;
        goto label_21b638;
    }
    ctx->pc = 0x21B630u;
    {
        const bool branch_taken_0x21b630 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x21B634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B630u;
        // 0x21b634: 0x93a20053  lbu         $v0, 0x53($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 83)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b630) {
            ctx->pc = 0x21B640u;
            goto label_21b640;
        }
    }
    ctx->pc = 0x21B638u;
label_21b638:
    // 0x21b638: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
label_21b63c:
    if (ctx->pc == 0x21B63Cu) {
        ctx->pc = 0x21B640u;
        goto label_21b640;
    }
    ctx->pc = 0x21B638u;
    {
        const bool branch_taken_0x21b638 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21b638) {
            ctx->pc = 0x21B670u;
            goto label_21b670;
        }
    }
    ctx->pc = 0x21B640u;
label_21b640:
    // 0x21b640: 0x8fa6006c  lw          $a2, 0x6C($sp)
    ctx->pc = 0x21b640u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
label_21b644:
    // 0x21b644: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21b644u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
label_21b648:
    // 0x21b648: 0x8fa70070  lw          $a3, 0x70($sp)
    ctx->pc = 0x21b648u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_21b64c:
    // 0x21b64c: 0x24a5f778  addiu       $a1, $a1, -0x888
    ctx->pc = 0x21b64cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965112));
label_21b650:
    // 0x21b650: 0x63027  nor         $a2, $zero, $a2
    ctx->pc = 0x21b650u;
    SET_GPR_U64(ctx, 6, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 6)));
label_21b654:
    // 0x21b654: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21b654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21b658:
    // 0x21b658: 0x73827  nor         $a3, $zero, $a3
    ctx->pc = 0x21b658u;
    SET_GPR_U64(ctx, 7, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 7)));
label_21b65c:
    // 0x21b65c: 0x6302b  sltu        $a2, $zero, $a2
    ctx->pc = 0x21b65cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
label_21b660:
    // 0x21b660: 0x7382b  sltu        $a3, $zero, $a3
    ctx->pc = 0x21b660u;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
label_21b664:
    // 0x21b664: 0xc1ff91c  jal         func_7FE470
label_21b668:
    if (ctx->pc == 0x21B668u) {
        ctx->pc = 0x21B668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B664u;
        // 0x21b668: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B66Cu;
        goto label_21b66c;
    }
    ctx->pc = 0x21B664u;
    SET_GPR_U32(ctx, 31, 0x21B66Cu);
    ctx->pc = 0x21B668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B664u;
    // 0x21b668: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21B664u, 0x21B66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B66Cu;
label_21b66c:
    // 0x21b66c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21b66cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21b670:
    // 0x21b670: 0x56000021  bnel        $s0, $zero, . + 4 + (0x21 << 2)
label_21b674:
    if (ctx->pc == 0x21B674u) {
        ctx->pc = 0x21B674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B670u;
        // 0x21b674: 0xa2e00000  sb          $zero, 0x0($s7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B678u;
        goto label_21b678;
    }
    ctx->pc = 0x21B670u;
    {
        const bool branch_taken_0x21b670 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b670) {
            ctx->pc = 0x21B674u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B670u;
            // 0x21b674: 0xa2e00000  sb          $zero, 0x0($s7) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B6F8u;
            goto label_21b6f8;
        }
    }
    ctx->pc = 0x21B678u;
label_21b678:
    // 0x21b678: 0x93a20057  lbu         $v0, 0x57($sp)
    ctx->pc = 0x21b678u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 87)));
label_21b67c:
    // 0x21b67c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21b67cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21b680:
    // 0x21b680: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
label_21b684:
    if (ctx->pc == 0x21B684u) {
        ctx->pc = 0x21B684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B680u;
        // 0x21b684: 0x93a20058  lbu         $v0, 0x58($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B688u;
        goto label_21b688;
    }
    ctx->pc = 0x21B680u;
    {
        const bool branch_taken_0x21b680 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x21B684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B680u;
        // 0x21b684: 0x93a20058  lbu         $v0, 0x58($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b680) {
            ctx->pc = 0x21B690u;
            goto label_21b690;
        }
    }
    ctx->pc = 0x21B688u;
label_21b688:
    // 0x21b688: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
label_21b68c:
    if (ctx->pc == 0x21B68Cu) {
        ctx->pc = 0x21B690u;
        goto label_21b690;
    }
    ctx->pc = 0x21B688u;
    {
        const bool branch_taken_0x21b688 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21b688) {
            ctx->pc = 0x21B6C0u;
            goto label_21b6c0;
        }
    }
    ctx->pc = 0x21B690u;
label_21b690:
    // 0x21b690: 0x8fa60074  lw          $a2, 0x74($sp)
    ctx->pc = 0x21b690u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
label_21b694:
    // 0x21b694: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21b694u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
label_21b698:
    // 0x21b698: 0x8fa70078  lw          $a3, 0x78($sp)
    ctx->pc = 0x21b698u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
label_21b69c:
    // 0x21b69c: 0x24a5f778  addiu       $a1, $a1, -0x888
    ctx->pc = 0x21b69cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965112));
label_21b6a0:
    // 0x21b6a0: 0x63027  nor         $a2, $zero, $a2
    ctx->pc = 0x21b6a0u;
    SET_GPR_U64(ctx, 6, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 6)));
label_21b6a4:
    // 0x21b6a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21b6a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21b6a8:
    // 0x21b6a8: 0x73827  nor         $a3, $zero, $a3
    ctx->pc = 0x21b6a8u;
    SET_GPR_U64(ctx, 7, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 7)));
label_21b6ac:
    // 0x21b6ac: 0x6302b  sltu        $a2, $zero, $a2
    ctx->pc = 0x21b6acu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
label_21b6b0:
    // 0x21b6b0: 0x7382b  sltu        $a3, $zero, $a3
    ctx->pc = 0x21b6b0u;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
label_21b6b4:
    // 0x21b6b4: 0xc1ff91c  jal         func_7FE470
label_21b6b8:
    if (ctx->pc == 0x21B6B8u) {
        ctx->pc = 0x21B6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B6B4u;
        // 0x21b6b8: 0x2c0402d  daddu       $t0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B6BCu;
        goto label_21b6bc;
    }
    ctx->pc = 0x21B6B4u;
    SET_GPR_U32(ctx, 31, 0x21B6BCu);
    ctx->pc = 0x21B6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B6B4u;
    // 0x21b6b8: 0x2c0402d  daddu       $t0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21B6B4u, 0x21B6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B6BCu;
label_21b6bc:
    // 0x21b6bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21b6bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21b6c0:
    // 0x21b6c0: 0x5600000d  bnel        $s0, $zero, . + 4 + (0xD << 2)
label_21b6c4:
    if (ctx->pc == 0x21B6C4u) {
        ctx->pc = 0x21B6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B6C0u;
        // 0x21b6c4: 0xa2e00000  sb          $zero, 0x0($s7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B6C8u;
        goto label_21b6c8;
    }
    ctx->pc = 0x21B6C0u;
    {
        const bool branch_taken_0x21b6c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b6c0) {
            ctx->pc = 0x21B6C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B6C0u;
            // 0x21b6c4: 0xa2e00000  sb          $zero, 0x0($s7) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B6F8u;
            goto label_21b6f8;
        }
    }
    ctx->pc = 0x21B6C8u;
label_21b6c8:
    // 0x21b6c8: 0x92e30000  lbu         $v1, 0x0($s7)
    ctx->pc = 0x21b6c8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 0)));
label_21b6cc:
    // 0x21b6cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21b6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21b6d0:
    // 0x21b6d0: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
label_21b6d4:
    if (ctx->pc == 0x21B6D4u) {
        ctx->pc = 0x21B6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B6D0u;
        // 0x21b6d4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B6D8u;
        goto label_21b6d8;
    }
    ctx->pc = 0x21B6D0u;
    {
        const bool branch_taken_0x21b6d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x21B6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B6D0u;
        // 0x21b6d4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b6d0) {
            ctx->pc = 0x21B6FCu;
            goto label_21b6fc;
        }
    }
    ctx->pc = 0x21B6D8u;
label_21b6d8:
    // 0x21b6d8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x21b6d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_21b6dc:
    // 0x21b6dc: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x21b6dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_21b6e0:
    // 0x21b6e0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x21b6e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_21b6e4:
    // 0x21b6e4: 0xc1938e2  jal         func_64E388
label_21b6e8:
    if (ctx->pc == 0x21B6E8u) {
        ctx->pc = 0x21B6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B6E4u;
        // 0x21b6e8: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B6ECu;
        goto label_21b6ec;
    }
    ctx->pc = 0x21B6E4u;
    SET_GPR_U32(ctx, 31, 0x21B6ECu);
    ctx->pc = 0x21B6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B6E4u;
    // 0x21b6e8: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64E388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64E388u, 0x21B6E4u, 0x21B6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B6ECu;
label_21b6ec:
    // 0x21b6ec: 0x10000003  b           . + 4 + (0x3 << 2)
label_21b6f0:
    if (ctx->pc == 0x21B6F0u) {
        ctx->pc = 0x21B6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B6ECu;
        // 0x21b6f0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B6F4u;
        goto label_21b6f4;
    }
    ctx->pc = 0x21B6ECu;
    {
        const bool branch_taken_0x21b6ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B6ECu;
        // 0x21b6f0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b6ec) {
            ctx->pc = 0x21B6FCu;
            goto label_21b6fc;
        }
    }
    ctx->pc = 0x21B6F4u;
label_21b6f4:
    // 0x21b6f4: 0xa2e00000  sb          $zero, 0x0($s7)
    ctx->pc = 0x21b6f4u;
    WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
label_21b6f8:
    // 0x21b6f8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x21b6f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_21b6fc:
    // 0x21b6fc: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x21b6fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_21b700:
    // 0x21b700: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x21b700u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_21b704:
    // 0x21b704: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x21b704u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_21b708:
    // 0x21b708: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x21b708u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_21b70c:
    // 0x21b70c: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x21b70cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_21b710:
    // 0x21b710: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x21b710u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_21b714:
    // 0x21b714: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x21b714u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_21b718:
    // 0x21b718: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x21b718u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_21b71c:
    // 0x21b71c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x21b71cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_21b720:
    // 0x21b720: 0x3e00008  jr          $ra
label_21b724:
    if (ctx->pc == 0x21B724u) {
        ctx->pc = 0x21B724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B720u;
        // 0x21b724: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B728u;
        goto label_21b728;
    }
    ctx->pc = 0x21B720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21B724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B720u;
        // 0x21b724: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21B728u;
label_21b728:
    // 0x21b728: 0x3e00008  jr          $ra
label_21b72c:
    if (ctx->pc == 0x21B72Cu) {
        ctx->pc = 0x21B72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B728u;
        // 0x21b72c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B730u;
        goto label_21b730;
    }
    ctx->pc = 0x21B728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21B72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B728u;
        // 0x21b72c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B728u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21B730u;
label_21b730:
    // 0x21b730: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21b730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_21b734:
    // 0x21b734: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x21b734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_21b738:
    // 0x21b738: 0xc086b02  jal         func_21AC08
label_21b73c:
    if (ctx->pc == 0x21B73Cu) {
        ctx->pc = 0x21B740u;
        goto label_21b740;
    }
    ctx->pc = 0x21B738u;
    SET_GPR_U32(ctx, 31, 0x21B740u);
    ctx->pc = 0x21AC08u;
    goto label_21ac08;
    ctx->pc = 0x21B740u;
label_21b740:
    // 0x21b740: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21b740u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_21b744:
    // 0x21b744: 0x3e00008  jr          $ra
label_21b748:
    if (ctx->pc == 0x21B748u) {
        ctx->pc = 0x21B748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B744u;
        // 0x21b748: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B74Cu;
        goto label_21b74c;
    }
    ctx->pc = 0x21B744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21B748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B744u;
        // 0x21b748: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B744u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21B74Cu;
label_21b74c:
    // 0x21b74c: 0x0  nop
    ctx->pc = 0x21b74cu;
    // NOP
label_21b750:
    // 0x21b750: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x21b750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_21b754:
    // 0x21b754: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x21b754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_21b758:
    // 0x21b758: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x21b758u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21b75c:
    // 0x21b75c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x21b75cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_21b760:
    // 0x21b760: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x21b760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_21b764:
    // 0x21b764: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x21b764u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_21b768:
    // 0x21b768: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x21b768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_21b76c:
    // 0x21b76c: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x21b76cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_21b770:
    // 0x21b770: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x21b770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_21b774:
    // 0x21b774: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x21b774u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_21b778:
    // 0x21b778: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21b778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_21b77c:
    // 0x21b77c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x21b77cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_21b780:
    // 0x21b780: 0x10880b  movn        $s1, $zero, $s0
    ctx->pc = 0x21b780u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_21b784:
    // 0x21b784: 0x16000014  bnez        $s0, . + 4 + (0x14 << 2)
label_21b788:
    if (ctx->pc == 0x21B788u) {
        ctx->pc = 0x21B788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B784u;
        // 0x21b788: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B78Cu;
        goto label_21b78c;
    }
    ctx->pc = 0x21B784u;
    {
        const bool branch_taken_0x21b784 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21B788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B784u;
        // 0x21b788: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b784) {
            ctx->pc = 0x21B7D8u;
            goto label_21b7d8;
        }
    }
    ctx->pc = 0x21B78Cu;
label_21b78c:
    // 0x21b78c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21b78cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
label_21b790:
    // 0x21b790: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21b790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21b794:
    // 0x21b794: 0x24a5f7b8  addiu       $a1, $a1, -0x848
    ctx->pc = 0x21b794u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965176));
label_21b798:
    // 0x21b798: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x21b798u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_21b79c:
    // 0x21b79c: 0xc1ff91c  jal         func_7FE470
label_21b7a0:
    if (ctx->pc == 0x21B7A0u) {
        ctx->pc = 0x21B7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B79Cu;
        // 0x21b7a0: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B7A4u;
        goto label_21b7a4;
    }
    ctx->pc = 0x21B79Cu;
    SET_GPR_U32(ctx, 31, 0x21B7A4u);
    ctx->pc = 0x21B7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B79Cu;
    // 0x21b7a0: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21B79Cu, 0x21B7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B7A4u;
label_21b7a4:
    // 0x21b7a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21b7a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21b7a8:
    // 0x21b7a8: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
label_21b7ac:
    if (ctx->pc == 0x21B7ACu) {
        ctx->pc = 0x21B7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B7A8u;
        // 0x21b7ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B7B0u;
        goto label_21b7b0;
    }
    ctx->pc = 0x21B7A8u;
    {
        const bool branch_taken_0x21b7a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21B7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B7A8u;
        // 0x21b7ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b7a8) {
            ctx->pc = 0x21B7DCu;
            goto label_21b7dc;
        }
    }
    ctx->pc = 0x21B7B0u;
label_21b7b0:
    // 0x21b7b0: 0xc073b2e  jal         func_1CECB8
label_21b7b4:
    if (ctx->pc == 0x21B7B4u) {
        ctx->pc = 0x21B7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B7B0u;
        // 0x21b7b4: 0x37a40004  ori         $a0, $sp, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B7B8u;
        goto label_21b7b8;
    }
    ctx->pc = 0x21B7B0u;
    SET_GPR_U32(ctx, 31, 0x21B7B8u);
    ctx->pc = 0x21B7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B7B0u;
    // 0x21b7b4: 0x37a40004  ori         $a0, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CECB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CECB8u, 0x21B7B0u, 0x21B7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B7B8u;
label_21b7b8:
    // 0x21b7b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21b7b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21b7bc:
    // 0x21b7bc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x21b7bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_21b7c0:
    // 0x21b7c0: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x21b7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_21b7c4:
    // 0x21b7c4: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x21b7c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_21b7c8:
    // 0x21b7c8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_21b7cc:
    if (ctx->pc == 0x21B7CCu) {
        ctx->pc = 0x21B7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B7C8u;
        // 0x21b7cc: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B7D0u;
        goto label_21b7d0;
    }
    ctx->pc = 0x21B7C8u;
    {
        const bool branch_taken_0x21b7c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B7C8u;
        // 0x21b7cc: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b7c8) {
            ctx->pc = 0x21B7D8u;
            goto label_21b7d8;
        }
    }
    ctx->pc = 0x21B7D0u;
label_21b7d0:
    // 0x21b7d0: 0x260f809  jalr        $s3
label_21b7d4:
    if (ctx->pc == 0x21B7D4u) {
        ctx->pc = 0x21B7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B7D0u;
        // 0x21b7d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B7D8u;
        goto label_21b7d8;
    }
    ctx->pc = 0x21B7D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 19);
        SET_GPR_U32(ctx, 31, 0x21B7D8u);
        ctx->pc = 0x21B7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B7D0u;
        // 0x21b7d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B7D0u, 0x21B7D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x21B7D8u;
label_21b7d8:
    // 0x21b7d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21b7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21b7dc:
    // 0x21b7dc: 0x16220009  bne         $s1, $v0, . + 4 + (0x9 << 2)
label_21b7e0:
    if (ctx->pc == 0x21B7E0u) {
        ctx->pc = 0x21B7E4u;
        goto label_21b7e4;
    }
    ctx->pc = 0x21B7DCu;
    {
        const bool branch_taken_0x21b7dc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x21b7dc) {
            ctx->pc = 0x21B804u;
            goto label_21b804;
        }
    }
    ctx->pc = 0x21B7E4u;
label_21b7e4:
    // 0x21b7e4: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
label_21b7e8:
    if (ctx->pc == 0x21B7E8u) {
        ctx->pc = 0x21B7ECu;
        goto label_21b7ec;
    }
    ctx->pc = 0x21B7E4u;
    {
        const bool branch_taken_0x21b7e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b7e4) {
            ctx->pc = 0x21B7FCu;
            goto label_21b7fc;
        }
    }
    ctx->pc = 0x21B7ECu;
label_21b7ec:
    // 0x21b7ec: 0xc070cd0  jal         func_1C3340
label_21b7f0:
    if (ctx->pc == 0x21B7F0u) {
        ctx->pc = 0x21B7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B7ECu;
        // 0x21b7f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B7F4u;
        goto label_21b7f4;
    }
    ctx->pc = 0x21B7ECu;
    SET_GPR_U32(ctx, 31, 0x21B7F4u);
    ctx->pc = 0x21B7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B7ECu;
    // 0x21b7f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3340u, 0x21B7ECu, 0x21B7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B7F4u;
label_21b7f4:
    // 0x21b7f4: 0x10000003  b           . + 4 + (0x3 << 2)
label_21b7f8:
    if (ctx->pc == 0x21B7F8u) {
        ctx->pc = 0x21B7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B7F4u;
        // 0x21b7f8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B7FCu;
        goto label_21b7fc;
    }
    ctx->pc = 0x21B7F4u;
    {
        const bool branch_taken_0x21b7f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B7F4u;
        // 0x21b7f8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b7f4) {
            ctx->pc = 0x21B804u;
            goto label_21b804;
        }
    }
    ctx->pc = 0x21B7FCu;
label_21b7fc:
    // 0x21b7fc: 0xc070cd0  jal         func_1C3340
label_21b800:
    if (ctx->pc == 0x21B800u) {
        ctx->pc = 0x21B800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B7FCu;
        // 0x21b800: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B804u;
        goto label_21b804;
    }
    ctx->pc = 0x21B7FCu;
    SET_GPR_U32(ctx, 31, 0x21B804u);
    ctx->pc = 0x21B800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B7FCu;
    // 0x21b800: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3340u, 0x21B7FCu, 0x21B804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B804u;
label_21b804:
    // 0x21b804: 0x56000009  bnel        $s0, $zero, . + 4 + (0x9 << 2)
label_21b808:
    if (ctx->pc == 0x21B808u) {
        ctx->pc = 0x21B808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B804u;
        // 0x21b808: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B80Cu;
        goto label_21b80c;
    }
    ctx->pc = 0x21B804u;
    {
        const bool branch_taken_0x21b804 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b804) {
            ctx->pc = 0x21B808u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B804u;
            // 0x21b808: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B82Cu;
            goto label_21b82c;
        }
    }
    ctx->pc = 0x21B80Cu;
label_21b80c:
    // 0x21b80c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21b80cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21b810:
    // 0x21b810: 0x16820009  bne         $s4, $v0, . + 4 + (0x9 << 2)
label_21b814:
    if (ctx->pc == 0x21B814u) {
        ctx->pc = 0x21B814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B810u;
        // 0x21b814: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B818u;
        goto label_21b818;
    }
    ctx->pc = 0x21B810u;
    {
        const bool branch_taken_0x21b810 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x21B814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B810u;
        // 0x21b814: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b810) {
            ctx->pc = 0x21B838u;
            goto label_21b838;
        }
    }
    ctx->pc = 0x21B818u;
label_21b818:
    // 0x21b818: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21b818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21b81c:
    // 0x21b81c: 0x260f809  jalr        $s3
label_21b820:
    if (ctx->pc == 0x21B820u) {
        ctx->pc = 0x21B820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B81Cu;
        // 0x21b820: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B824u;
        goto label_21b824;
    }
    ctx->pc = 0x21B81Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 19);
        SET_GPR_U32(ctx, 31, 0x21B824u);
        ctx->pc = 0x21B820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B81Cu;
        // 0x21b820: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B81Cu, 0x21B824u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x21B824u;
label_21b824:
    // 0x21b824: 0x10000004  b           . + 4 + (0x4 << 2)
label_21b828:
    if (ctx->pc == 0x21B828u) {
        ctx->pc = 0x21B828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B824u;
        // 0x21b828: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B82Cu;
        goto label_21b82c;
    }
    ctx->pc = 0x21B824u;
    {
        const bool branch_taken_0x21b824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B824u;
        // 0x21b828: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b824) {
            ctx->pc = 0x21B838u;
            goto label_21b838;
        }
    }
    ctx->pc = 0x21B82Cu;
label_21b82c:
    // 0x21b82c: 0x260f809  jalr        $s3
label_21b830:
    if (ctx->pc == 0x21B830u) {
        ctx->pc = 0x21B830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B82Cu;
        // 0x21b830: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B834u;
        goto label_21b834;
    }
    ctx->pc = 0x21B82Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 19);
        SET_GPR_U32(ctx, 31, 0x21B834u);
        ctx->pc = 0x21B830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B82Cu;
        // 0x21b830: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B82Cu, 0x21B834u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x21B834u;
label_21b834:
    // 0x21b834: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x21b834u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_21b838:
    // 0x21b838: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x21b838u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_21b83c:
    // 0x21b83c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x21b83cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_21b840:
    // 0x21b840: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x21b840u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_21b844:
    // 0x21b844: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x21b844u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_21b848:
    // 0x21b848: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x21b848u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_21b84c:
    // 0x21b84c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21b84cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_21b850:
    // 0x21b850: 0x3e00008  jr          $ra
label_21b854:
    if (ctx->pc == 0x21B854u) {
        ctx->pc = 0x21B854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B850u;
        // 0x21b854: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B858u;
        goto label_21b858;
    }
    ctx->pc = 0x21B850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21B854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B850u;
        // 0x21b854: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B850u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21B858u;
label_21b858:
    // 0x21b858: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x21b858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_21b85c:
    // 0x21b85c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x21b85cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21b860:
    // 0x21b860: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x21b860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_21b864:
    // 0x21b864: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x21b864u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_21b868:
    // 0x21b868: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x21b868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_21b86c:
    // 0x21b86c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x21b86cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_21b870:
    // 0x21b870: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x21b870u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_21b874:
    // 0x21b874: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21b874u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
label_21b878:
    // 0x21b878: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x21b878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_21b87c:
    // 0x21b87c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21b87cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21b880:
    // 0x21b880: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x21b880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_21b884:
    // 0x21b884: 0x24a5f7f0  addiu       $a1, $a1, -0x810
    ctx->pc = 0x21b884u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965232));
label_21b888:
    // 0x21b888: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21b888u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_21b88c:
    // 0x21b88c: 0xc1ff91c  jal         func_7FE470
label_21b890:
    if (ctx->pc == 0x21B890u) {
        ctx->pc = 0x21B890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B88Cu;
        // 0x21b890: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B894u;
        goto label_21b894;
    }
    ctx->pc = 0x21B88Cu;
    SET_GPR_U32(ctx, 31, 0x21B894u);
    ctx->pc = 0x21B890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B88Cu;
    // 0x21b890: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21B88Cu, 0x21B894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B894u;
label_21b894:
    // 0x21b894: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21b894u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21b898:
    // 0x21b898: 0x16000027  bnez        $s0, . + 4 + (0x27 << 2)
label_21b89c:
    if (ctx->pc == 0x21B89Cu) {
        ctx->pc = 0x21B89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B898u;
        // 0x21b89c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B8A0u;
        goto label_21b8a0;
    }
    ctx->pc = 0x21B898u;
    {
        const bool branch_taken_0x21b898 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21B89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B898u;
        // 0x21b89c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b898) {
            ctx->pc = 0x21B938u;
            goto label_21b938;
        }
    }
    ctx->pc = 0x21B8A0u;
label_21b8a0:
    // 0x21b8a0: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x21b8a0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_21b8a4:
    // 0x21b8a4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_21b8a8:
    if (ctx->pc == 0x21B8A8u) {
        ctx->pc = 0x21B8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B8A4u;
        // 0x21b8a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B8ACu;
        goto label_21b8ac;
    }
    ctx->pc = 0x21B8A4u;
    {
        const bool branch_taken_0x21b8a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21B8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B8A4u;
        // 0x21b8a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b8a4) {
            ctx->pc = 0x21B8C0u;
            goto label_21b8c0;
        }
    }
    ctx->pc = 0x21B8ACu;
label_21b8ac:
    // 0x21b8ac: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x21b8acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21b8b0:
    // 0x21b8b0: 0x220f809  jalr        $s1
label_21b8b4:
    if (ctx->pc == 0x21B8B4u) {
        ctx->pc = 0x21B8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B8B0u;
        // 0x21b8b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B8B8u;
        goto label_21b8b8;
    }
    ctx->pc = 0x21B8B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 17);
        SET_GPR_U32(ctx, 31, 0x21B8B8u);
        ctx->pc = 0x21B8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B8B0u;
        // 0x21b8b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B8B0u, 0x21B8B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x21B8B8u;
label_21b8b8:
    // 0x21b8b8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x21b8b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21b8bc:
    // 0x21b8bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21b8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21b8c0:
    // 0x21b8c0: 0x16420013  bne         $s2, $v0, . + 4 + (0x13 << 2)
label_21b8c4:
    if (ctx->pc == 0x21B8C4u) {
        ctx->pc = 0x21B8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B8C0u;
        // 0x21b8c4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B8C8u;
        goto label_21b8c8;
    }
    ctx->pc = 0x21B8C0u;
    {
        const bool branch_taken_0x21b8c0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x21B8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B8C0u;
        // 0x21b8c4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b8c0) {
            ctx->pc = 0x21B910u;
            goto label_21b910;
        }
    }
    ctx->pc = 0x21B8C8u;
label_21b8c8:
    // 0x21b8c8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x21b8c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21b8cc:
    // 0x21b8cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x21b8ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21b8d0:
    // 0x21b8d0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x21b8d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21b8d4:
    // 0x21b8d4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x21b8d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21b8d8:
    // 0x21b8d8: 0x37a90004  ori         $t1, $sp, 0x4
    ctx->pc = 0x21b8d8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
label_21b8dc:
    // 0x21b8dc: 0xc191200  jal         func_644800
label_21b8e0:
    if (ctx->pc == 0x21B8E0u) {
        ctx->pc = 0x21B8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B8DCu;
        // 0x21b8e0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B8E4u;
        goto label_21b8e4;
    }
    ctx->pc = 0x21B8DCu;
    SET_GPR_U32(ctx, 31, 0x21B8E4u);
    ctx->pc = 0x21B8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B8DCu;
    // 0x21b8e0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644800u, 0x21B8DCu, 0x21B8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B8E4u;
label_21b8e4:
    // 0x21b8e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21b8e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21b8e8:
    // 0x21b8e8: 0x16000014  bnez        $s0, . + 4 + (0x14 << 2)
label_21b8ec:
    if (ctx->pc == 0x21B8ECu) {
        ctx->pc = 0x21B8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B8E8u;
        // 0x21b8ec: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B8F0u;
        goto label_21b8f0;
    }
    ctx->pc = 0x21B8E8u;
    {
        const bool branch_taken_0x21b8e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21B8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B8E8u;
        // 0x21b8ec: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b8e8) {
            ctx->pc = 0x21B93Cu;
            goto label_21b93c;
        }
    }
    ctx->pc = 0x21B8F0u;
label_21b8f0:
    // 0x21b8f0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x21b8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_21b8f4:
    // 0x21b8f4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x21b8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_21b8f8:
    // 0x21b8f8: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_21b8fc:
    if (ctx->pc == 0x21B8FCu) {
        ctx->pc = 0x21B8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B8F8u;
        // 0x21b8fc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B900u;
        goto label_21b900;
    }
    ctx->pc = 0x21B8F8u;
    {
        const bool branch_taken_0x21b8f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x21B8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B8F8u;
        // 0x21b8fc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b8f8) {
            ctx->pc = 0x21B910u;
            goto label_21b910;
        }
    }
    ctx->pc = 0x21B900u;
label_21b900:
    // 0x21b900: 0x220f809  jalr        $s1
label_21b904:
    if (ctx->pc == 0x21B904u) {
        ctx->pc = 0x21B904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B900u;
        // 0x21b904: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B908u;
        goto label_21b908;
    }
    ctx->pc = 0x21B900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 17);
        SET_GPR_U32(ctx, 31, 0x21B908u);
        ctx->pc = 0x21B904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B900u;
        // 0x21b904: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B900u, 0x21B908u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x21B908u;
label_21b908:
    // 0x21b908: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x21b908u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21b90c:
    // 0x21b90c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21b90cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21b910:
    // 0x21b910: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
label_21b914:
    if (ctx->pc == 0x21B914u) {
        ctx->pc = 0x21B914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B910u;
        // 0x21b914: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B918u;
        goto label_21b918;
    }
    ctx->pc = 0x21B910u;
    {
        const bool branch_taken_0x21b910 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21B914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B910u;
        // 0x21b914: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b910) {
            ctx->pc = 0x21B93Cu;
            goto label_21b93c;
        }
    }
    ctx->pc = 0x21B918u;
label_21b918:
    // 0x21b918: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21b918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21b91c:
    // 0x21b91c: 0x1642000a  bne         $s2, $v0, . + 4 + (0xA << 2)
label_21b920:
    if (ctx->pc == 0x21B920u) {
        ctx->pc = 0x21B920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B91Cu;
        // 0x21b920: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B924u;
        goto label_21b924;
    }
    ctx->pc = 0x21B91Cu;
    {
        const bool branch_taken_0x21b91c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x21B920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B91Cu;
        // 0x21b920: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b91c) {
            ctx->pc = 0x21B948u;
            goto label_21b948;
        }
    }
    ctx->pc = 0x21B924u;
label_21b924:
    // 0x21b924: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21b924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21b928:
    // 0x21b928: 0x220f809  jalr        $s1
label_21b92c:
    if (ctx->pc == 0x21B92Cu) {
        ctx->pc = 0x21B92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B928u;
        // 0x21b92c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B930u;
        goto label_21b930;
    }
    ctx->pc = 0x21B928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 17);
        SET_GPR_U32(ctx, 31, 0x21B930u);
        ctx->pc = 0x21B92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B928u;
        // 0x21b92c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B928u, 0x21B930u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x21B930u;
label_21b930:
    // 0x21b930: 0x10000005  b           . + 4 + (0x5 << 2)
label_21b934:
    if (ctx->pc == 0x21B934u) {
        ctx->pc = 0x21B934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B930u;
        // 0x21b934: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B938u;
        goto label_21b938;
    }
    ctx->pc = 0x21B930u;
    {
        const bool branch_taken_0x21b930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B930u;
        // 0x21b934: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b930) {
            ctx->pc = 0x21B948u;
            goto label_21b948;
        }
    }
    ctx->pc = 0x21B938u;
label_21b938:
    // 0x21b938: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x21b938u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_21b93c:
    // 0x21b93c: 0x220f809  jalr        $s1
label_21b940:
    if (ctx->pc == 0x21B940u) {
        ctx->pc = 0x21B940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B93Cu;
        // 0x21b940: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B944u;
        goto label_21b944;
    }
    ctx->pc = 0x21B93Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 17);
        SET_GPR_U32(ctx, 31, 0x21B944u);
        ctx->pc = 0x21B940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B93Cu;
        // 0x21b940: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B93Cu, 0x21B944u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x21B944u;
label_21b944:
    // 0x21b944: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x21b944u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_21b948:
    // 0x21b948: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x21b948u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_21b94c:
    // 0x21b94c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x21b94cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_21b950:
    // 0x21b950: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x21b950u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_21b954:
    // 0x21b954: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x21b954u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_21b958:
    // 0x21b958: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21b958u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_21b95c:
    // 0x21b95c: 0x3e00008  jr          $ra
label_21b960:
    if (ctx->pc == 0x21B960u) {
        ctx->pc = 0x21B960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B95Cu;
        // 0x21b960: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B964u;
        goto label_21b964;
    }
    ctx->pc = 0x21B95Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21B960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B95Cu;
        // 0x21b960: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B95Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21B964u;
label_21b964:
    // 0x21b964: 0x0  nop
    ctx->pc = 0x21b964u;
    // NOP
}
