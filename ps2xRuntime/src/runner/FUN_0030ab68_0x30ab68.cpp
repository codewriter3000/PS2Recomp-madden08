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

// Function: FUN_0030ab68
// Address: 0x30ab68 - 0x30b7bc
void FUN_0030ab68_0x30ab68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0030ab68_0x30ab68");
#endif

    switch (ctx->pc) {
        case 0x30ab68u: goto label_30ab68;
        case 0x30ab6cu: goto label_30ab6c;
        case 0x30ab70u: goto label_30ab70;
        case 0x30ab74u: goto label_30ab74;
        case 0x30ab78u: goto label_30ab78;
        case 0x30ab7cu: goto label_30ab7c;
        case 0x30ab80u: goto label_30ab80;
        case 0x30ab84u: goto label_30ab84;
        case 0x30ab88u: goto label_30ab88;
        case 0x30ab8cu: goto label_30ab8c;
        case 0x30ab90u: goto label_30ab90;
        case 0x30ab94u: goto label_30ab94;
        case 0x30ab98u: goto label_30ab98;
        case 0x30ab9cu: goto label_30ab9c;
        case 0x30aba0u: goto label_30aba0;
        case 0x30aba4u: goto label_30aba4;
        case 0x30aba8u: goto label_30aba8;
        case 0x30abacu: goto label_30abac;
        case 0x30abb0u: goto label_30abb0;
        case 0x30abb4u: goto label_30abb4;
        case 0x30abb8u: goto label_30abb8;
        case 0x30abbcu: goto label_30abbc;
        case 0x30abc0u: goto label_30abc0;
        case 0x30abc4u: goto label_30abc4;
        case 0x30abc8u: goto label_30abc8;
        case 0x30abccu: goto label_30abcc;
        case 0x30abd0u: goto label_30abd0;
        case 0x30abd4u: goto label_30abd4;
        case 0x30abd8u: goto label_30abd8;
        case 0x30abdcu: goto label_30abdc;
        case 0x30abe0u: goto label_30abe0;
        case 0x30abe4u: goto label_30abe4;
        case 0x30abe8u: goto label_30abe8;
        case 0x30abecu: goto label_30abec;
        case 0x30abf0u: goto label_30abf0;
        case 0x30abf4u: goto label_30abf4;
        case 0x30abf8u: goto label_30abf8;
        case 0x30abfcu: goto label_30abfc;
        case 0x30ac00u: goto label_30ac00;
        case 0x30ac04u: goto label_30ac04;
        case 0x30ac08u: goto label_30ac08;
        case 0x30ac0cu: goto label_30ac0c;
        case 0x30ac10u: goto label_30ac10;
        case 0x30ac14u: goto label_30ac14;
        case 0x30ac18u: goto label_30ac18;
        case 0x30ac1cu: goto label_30ac1c;
        case 0x30ac20u: goto label_30ac20;
        case 0x30ac24u: goto label_30ac24;
        case 0x30ac28u: goto label_30ac28;
        case 0x30ac2cu: goto label_30ac2c;
        case 0x30ac30u: goto label_30ac30;
        case 0x30ac34u: goto label_30ac34;
        case 0x30ac38u: goto label_30ac38;
        case 0x30ac3cu: goto label_30ac3c;
        case 0x30ac40u: goto label_30ac40;
        case 0x30ac44u: goto label_30ac44;
        case 0x30ac48u: goto label_30ac48;
        case 0x30ac4cu: goto label_30ac4c;
        case 0x30ac50u: goto label_30ac50;
        case 0x30ac54u: goto label_30ac54;
        case 0x30ac58u: goto label_30ac58;
        case 0x30ac5cu: goto label_30ac5c;
        case 0x30ac60u: goto label_30ac60;
        case 0x30ac64u: goto label_30ac64;
        case 0x30ac68u: goto label_30ac68;
        case 0x30ac6cu: goto label_30ac6c;
        case 0x30ac70u: goto label_30ac70;
        case 0x30ac74u: goto label_30ac74;
        case 0x30ac78u: goto label_30ac78;
        case 0x30ac7cu: goto label_30ac7c;
        case 0x30ac80u: goto label_30ac80;
        case 0x30ac84u: goto label_30ac84;
        case 0x30ac88u: goto label_30ac88;
        case 0x30ac8cu: goto label_30ac8c;
        case 0x30ac90u: goto label_30ac90;
        case 0x30ac94u: goto label_30ac94;
        case 0x30ac98u: goto label_30ac98;
        case 0x30ac9cu: goto label_30ac9c;
        case 0x30aca0u: goto label_30aca0;
        case 0x30aca4u: goto label_30aca4;
        case 0x30aca8u: goto label_30aca8;
        case 0x30acacu: goto label_30acac;
        case 0x30acb0u: goto label_30acb0;
        case 0x30acb4u: goto label_30acb4;
        case 0x30acb8u: goto label_30acb8;
        case 0x30acbcu: goto label_30acbc;
        case 0x30acc0u: goto label_30acc0;
        case 0x30acc4u: goto label_30acc4;
        case 0x30acc8u: goto label_30acc8;
        case 0x30acccu: goto label_30accc;
        case 0x30acd0u: goto label_30acd0;
        case 0x30acd4u: goto label_30acd4;
        case 0x30acd8u: goto label_30acd8;
        case 0x30acdcu: goto label_30acdc;
        case 0x30ace0u: goto label_30ace0;
        case 0x30ace4u: goto label_30ace4;
        case 0x30ace8u: goto label_30ace8;
        case 0x30acecu: goto label_30acec;
        case 0x30acf0u: goto label_30acf0;
        case 0x30acf4u: goto label_30acf4;
        case 0x30acf8u: goto label_30acf8;
        case 0x30acfcu: goto label_30acfc;
        case 0x30ad00u: goto label_30ad00;
        case 0x30ad04u: goto label_30ad04;
        case 0x30ad08u: goto label_30ad08;
        case 0x30ad0cu: goto label_30ad0c;
        case 0x30ad10u: goto label_30ad10;
        case 0x30ad14u: goto label_30ad14;
        case 0x30ad18u: goto label_30ad18;
        case 0x30ad1cu: goto label_30ad1c;
        case 0x30ad20u: goto label_30ad20;
        case 0x30ad24u: goto label_30ad24;
        case 0x30ad28u: goto label_30ad28;
        case 0x30ad2cu: goto label_30ad2c;
        case 0x30ad30u: goto label_30ad30;
        case 0x30ad34u: goto label_30ad34;
        case 0x30ad38u: goto label_30ad38;
        case 0x30ad3cu: goto label_30ad3c;
        case 0x30ad40u: goto label_30ad40;
        case 0x30ad44u: goto label_30ad44;
        case 0x30ad48u: goto label_30ad48;
        case 0x30ad4cu: goto label_30ad4c;
        case 0x30ad50u: goto label_30ad50;
        case 0x30ad54u: goto label_30ad54;
        case 0x30ad58u: goto label_30ad58;
        case 0x30ad5cu: goto label_30ad5c;
        case 0x30ad60u: goto label_30ad60;
        case 0x30ad64u: goto label_30ad64;
        case 0x30ad68u: goto label_30ad68;
        case 0x30ad6cu: goto label_30ad6c;
        case 0x30ad70u: goto label_30ad70;
        case 0x30ad74u: goto label_30ad74;
        case 0x30ad78u: goto label_30ad78;
        case 0x30ad7cu: goto label_30ad7c;
        case 0x30ad80u: goto label_30ad80;
        case 0x30ad84u: goto label_30ad84;
        case 0x30ad88u: goto label_30ad88;
        case 0x30ad8cu: goto label_30ad8c;
        case 0x30ad90u: goto label_30ad90;
        case 0x30ad94u: goto label_30ad94;
        case 0x30ad98u: goto label_30ad98;
        case 0x30ad9cu: goto label_30ad9c;
        case 0x30ada0u: goto label_30ada0;
        case 0x30ada4u: goto label_30ada4;
        case 0x30ada8u: goto label_30ada8;
        case 0x30adacu: goto label_30adac;
        case 0x30adb0u: goto label_30adb0;
        case 0x30adb4u: goto label_30adb4;
        case 0x30adb8u: goto label_30adb8;
        case 0x30adbcu: goto label_30adbc;
        case 0x30adc0u: goto label_30adc0;
        case 0x30adc4u: goto label_30adc4;
        case 0x30adc8u: goto label_30adc8;
        case 0x30adccu: goto label_30adcc;
        case 0x30add0u: goto label_30add0;
        case 0x30add4u: goto label_30add4;
        case 0x30add8u: goto label_30add8;
        case 0x30addcu: goto label_30addc;
        case 0x30ade0u: goto label_30ade0;
        case 0x30ade4u: goto label_30ade4;
        case 0x30ade8u: goto label_30ade8;
        case 0x30adecu: goto label_30adec;
        case 0x30adf0u: goto label_30adf0;
        case 0x30adf4u: goto label_30adf4;
        case 0x30adf8u: goto label_30adf8;
        case 0x30adfcu: goto label_30adfc;
        case 0x30ae00u: goto label_30ae00;
        case 0x30ae04u: goto label_30ae04;
        case 0x30ae08u: goto label_30ae08;
        case 0x30ae0cu: goto label_30ae0c;
        case 0x30ae10u: goto label_30ae10;
        case 0x30ae14u: goto label_30ae14;
        case 0x30ae18u: goto label_30ae18;
        case 0x30ae1cu: goto label_30ae1c;
        case 0x30ae20u: goto label_30ae20;
        case 0x30ae24u: goto label_30ae24;
        case 0x30ae28u: goto label_30ae28;
        case 0x30ae2cu: goto label_30ae2c;
        case 0x30ae30u: goto label_30ae30;
        case 0x30ae34u: goto label_30ae34;
        case 0x30ae38u: goto label_30ae38;
        case 0x30ae3cu: goto label_30ae3c;
        case 0x30ae40u: goto label_30ae40;
        case 0x30ae44u: goto label_30ae44;
        case 0x30ae48u: goto label_30ae48;
        case 0x30ae4cu: goto label_30ae4c;
        case 0x30ae50u: goto label_30ae50;
        case 0x30ae54u: goto label_30ae54;
        case 0x30ae58u: goto label_30ae58;
        case 0x30ae5cu: goto label_30ae5c;
        case 0x30ae60u: goto label_30ae60;
        case 0x30ae64u: goto label_30ae64;
        case 0x30ae68u: goto label_30ae68;
        case 0x30ae6cu: goto label_30ae6c;
        case 0x30ae70u: goto label_30ae70;
        case 0x30ae74u: goto label_30ae74;
        case 0x30ae78u: goto label_30ae78;
        case 0x30ae7cu: goto label_30ae7c;
        case 0x30ae80u: goto label_30ae80;
        case 0x30ae84u: goto label_30ae84;
        case 0x30ae88u: goto label_30ae88;
        case 0x30ae8cu: goto label_30ae8c;
        case 0x30ae90u: goto label_30ae90;
        case 0x30ae94u: goto label_30ae94;
        case 0x30ae98u: goto label_30ae98;
        case 0x30ae9cu: goto label_30ae9c;
        case 0x30aea0u: goto label_30aea0;
        case 0x30aea4u: goto label_30aea4;
        case 0x30aea8u: goto label_30aea8;
        case 0x30aeacu: goto label_30aeac;
        case 0x30aeb0u: goto label_30aeb0;
        case 0x30aeb4u: goto label_30aeb4;
        case 0x30aeb8u: goto label_30aeb8;
        case 0x30aebcu: goto label_30aebc;
        case 0x30aec0u: goto label_30aec0;
        case 0x30aec4u: goto label_30aec4;
        case 0x30aec8u: goto label_30aec8;
        case 0x30aeccu: goto label_30aecc;
        case 0x30aed0u: goto label_30aed0;
        case 0x30aed4u: goto label_30aed4;
        case 0x30aed8u: goto label_30aed8;
        case 0x30aedcu: goto label_30aedc;
        case 0x30aee0u: goto label_30aee0;
        case 0x30aee4u: goto label_30aee4;
        case 0x30aee8u: goto label_30aee8;
        case 0x30aeecu: goto label_30aeec;
        case 0x30aef0u: goto label_30aef0;
        case 0x30aef4u: goto label_30aef4;
        case 0x30aef8u: goto label_30aef8;
        case 0x30aefcu: goto label_30aefc;
        case 0x30af00u: goto label_30af00;
        case 0x30af04u: goto label_30af04;
        case 0x30af08u: goto label_30af08;
        case 0x30af0cu: goto label_30af0c;
        case 0x30af10u: goto label_30af10;
        case 0x30af14u: goto label_30af14;
        case 0x30af18u: goto label_30af18;
        case 0x30af1cu: goto label_30af1c;
        case 0x30af20u: goto label_30af20;
        case 0x30af24u: goto label_30af24;
        case 0x30af28u: goto label_30af28;
        case 0x30af2cu: goto label_30af2c;
        case 0x30af30u: goto label_30af30;
        case 0x30af34u: goto label_30af34;
        case 0x30af38u: goto label_30af38;
        case 0x30af3cu: goto label_30af3c;
        case 0x30af40u: goto label_30af40;
        case 0x30af44u: goto label_30af44;
        case 0x30af48u: goto label_30af48;
        case 0x30af4cu: goto label_30af4c;
        case 0x30af50u: goto label_30af50;
        case 0x30af54u: goto label_30af54;
        case 0x30af58u: goto label_30af58;
        case 0x30af5cu: goto label_30af5c;
        case 0x30af60u: goto label_30af60;
        case 0x30af64u: goto label_30af64;
        case 0x30af68u: goto label_30af68;
        case 0x30af6cu: goto label_30af6c;
        case 0x30af70u: goto label_30af70;
        case 0x30af74u: goto label_30af74;
        case 0x30af78u: goto label_30af78;
        case 0x30af7cu: goto label_30af7c;
        case 0x30af80u: goto label_30af80;
        case 0x30af84u: goto label_30af84;
        case 0x30af88u: goto label_30af88;
        case 0x30af8cu: goto label_30af8c;
        case 0x30af90u: goto label_30af90;
        case 0x30af94u: goto label_30af94;
        case 0x30af98u: goto label_30af98;
        case 0x30af9cu: goto label_30af9c;
        case 0x30afa0u: goto label_30afa0;
        case 0x30afa4u: goto label_30afa4;
        case 0x30afa8u: goto label_30afa8;
        case 0x30afacu: goto label_30afac;
        case 0x30afb0u: goto label_30afb0;
        case 0x30afb4u: goto label_30afb4;
        case 0x30afb8u: goto label_30afb8;
        case 0x30afbcu: goto label_30afbc;
        case 0x30afc0u: goto label_30afc0;
        case 0x30afc4u: goto label_30afc4;
        case 0x30afc8u: goto label_30afc8;
        case 0x30afccu: goto label_30afcc;
        case 0x30afd0u: goto label_30afd0;
        case 0x30afd4u: goto label_30afd4;
        case 0x30afd8u: goto label_30afd8;
        case 0x30afdcu: goto label_30afdc;
        case 0x30afe0u: goto label_30afe0;
        case 0x30afe4u: goto label_30afe4;
        case 0x30afe8u: goto label_30afe8;
        case 0x30afecu: goto label_30afec;
        case 0x30aff0u: goto label_30aff0;
        case 0x30aff4u: goto label_30aff4;
        case 0x30aff8u: goto label_30aff8;
        case 0x30affcu: goto label_30affc;
        case 0x30b000u: goto label_30b000;
        case 0x30b004u: goto label_30b004;
        case 0x30b008u: goto label_30b008;
        case 0x30b00cu: goto label_30b00c;
        case 0x30b010u: goto label_30b010;
        case 0x30b014u: goto label_30b014;
        case 0x30b018u: goto label_30b018;
        case 0x30b01cu: goto label_30b01c;
        case 0x30b020u: goto label_30b020;
        case 0x30b024u: goto label_30b024;
        case 0x30b028u: goto label_30b028;
        case 0x30b02cu: goto label_30b02c;
        case 0x30b030u: goto label_30b030;
        case 0x30b034u: goto label_30b034;
        case 0x30b038u: goto label_30b038;
        case 0x30b03cu: goto label_30b03c;
        case 0x30b040u: goto label_30b040;
        case 0x30b044u: goto label_30b044;
        case 0x30b048u: goto label_30b048;
        case 0x30b04cu: goto label_30b04c;
        case 0x30b050u: goto label_30b050;
        case 0x30b054u: goto label_30b054;
        case 0x30b058u: goto label_30b058;
        case 0x30b05cu: goto label_30b05c;
        case 0x30b060u: goto label_30b060;
        case 0x30b064u: goto label_30b064;
        case 0x30b068u: goto label_30b068;
        case 0x30b06cu: goto label_30b06c;
        case 0x30b070u: goto label_30b070;
        case 0x30b074u: goto label_30b074;
        case 0x30b078u: goto label_30b078;
        case 0x30b07cu: goto label_30b07c;
        case 0x30b080u: goto label_30b080;
        case 0x30b084u: goto label_30b084;
        case 0x30b088u: goto label_30b088;
        case 0x30b08cu: goto label_30b08c;
        case 0x30b090u: goto label_30b090;
        case 0x30b094u: goto label_30b094;
        case 0x30b098u: goto label_30b098;
        case 0x30b09cu: goto label_30b09c;
        case 0x30b0a0u: goto label_30b0a0;
        case 0x30b0a4u: goto label_30b0a4;
        case 0x30b0a8u: goto label_30b0a8;
        case 0x30b0acu: goto label_30b0ac;
        case 0x30b0b0u: goto label_30b0b0;
        case 0x30b0b4u: goto label_30b0b4;
        case 0x30b0b8u: goto label_30b0b8;
        case 0x30b0bcu: goto label_30b0bc;
        case 0x30b0c0u: goto label_30b0c0;
        case 0x30b0c4u: goto label_30b0c4;
        case 0x30b0c8u: goto label_30b0c8;
        case 0x30b0ccu: goto label_30b0cc;
        case 0x30b0d0u: goto label_30b0d0;
        case 0x30b0d4u: goto label_30b0d4;
        case 0x30b0d8u: goto label_30b0d8;
        case 0x30b0dcu: goto label_30b0dc;
        case 0x30b0e0u: goto label_30b0e0;
        case 0x30b0e4u: goto label_30b0e4;
        case 0x30b0e8u: goto label_30b0e8;
        case 0x30b0ecu: goto label_30b0ec;
        case 0x30b0f0u: goto label_30b0f0;
        case 0x30b0f4u: goto label_30b0f4;
        case 0x30b0f8u: goto label_30b0f8;
        case 0x30b0fcu: goto label_30b0fc;
        case 0x30b100u: goto label_30b100;
        case 0x30b104u: goto label_30b104;
        case 0x30b108u: goto label_30b108;
        case 0x30b10cu: goto label_30b10c;
        case 0x30b110u: goto label_30b110;
        case 0x30b114u: goto label_30b114;
        case 0x30b118u: goto label_30b118;
        case 0x30b11cu: goto label_30b11c;
        case 0x30b120u: goto label_30b120;
        case 0x30b124u: goto label_30b124;
        case 0x30b128u: goto label_30b128;
        case 0x30b12cu: goto label_30b12c;
        case 0x30b130u: goto label_30b130;
        case 0x30b134u: goto label_30b134;
        case 0x30b138u: goto label_30b138;
        case 0x30b13cu: goto label_30b13c;
        case 0x30b140u: goto label_30b140;
        case 0x30b144u: goto label_30b144;
        case 0x30b148u: goto label_30b148;
        case 0x30b14cu: goto label_30b14c;
        case 0x30b150u: goto label_30b150;
        case 0x30b154u: goto label_30b154;
        case 0x30b158u: goto label_30b158;
        case 0x30b15cu: goto label_30b15c;
        case 0x30b160u: goto label_30b160;
        case 0x30b164u: goto label_30b164;
        case 0x30b168u: goto label_30b168;
        case 0x30b16cu: goto label_30b16c;
        case 0x30b170u: goto label_30b170;
        case 0x30b174u: goto label_30b174;
        case 0x30b178u: goto label_30b178;
        case 0x30b17cu: goto label_30b17c;
        case 0x30b180u: goto label_30b180;
        case 0x30b184u: goto label_30b184;
        case 0x30b188u: goto label_30b188;
        case 0x30b18cu: goto label_30b18c;
        case 0x30b190u: goto label_30b190;
        case 0x30b194u: goto label_30b194;
        case 0x30b198u: goto label_30b198;
        case 0x30b19cu: goto label_30b19c;
        case 0x30b1a0u: goto label_30b1a0;
        case 0x30b1a4u: goto label_30b1a4;
        case 0x30b1a8u: goto label_30b1a8;
        case 0x30b1acu: goto label_30b1ac;
        case 0x30b1b0u: goto label_30b1b0;
        case 0x30b1b4u: goto label_30b1b4;
        case 0x30b1b8u: goto label_30b1b8;
        case 0x30b1bcu: goto label_30b1bc;
        case 0x30b1c0u: goto label_30b1c0;
        case 0x30b1c4u: goto label_30b1c4;
        case 0x30b1c8u: goto label_30b1c8;
        case 0x30b1ccu: goto label_30b1cc;
        case 0x30b1d0u: goto label_30b1d0;
        case 0x30b1d4u: goto label_30b1d4;
        case 0x30b1d8u: goto label_30b1d8;
        case 0x30b1dcu: goto label_30b1dc;
        case 0x30b1e0u: goto label_30b1e0;
        case 0x30b1e4u: goto label_30b1e4;
        case 0x30b1e8u: goto label_30b1e8;
        case 0x30b1ecu: goto label_30b1ec;
        case 0x30b1f0u: goto label_30b1f0;
        case 0x30b1f4u: goto label_30b1f4;
        case 0x30b1f8u: goto label_30b1f8;
        case 0x30b1fcu: goto label_30b1fc;
        case 0x30b200u: goto label_30b200;
        case 0x30b204u: goto label_30b204;
        case 0x30b208u: goto label_30b208;
        case 0x30b20cu: goto label_30b20c;
        case 0x30b210u: goto label_30b210;
        case 0x30b214u: goto label_30b214;
        case 0x30b218u: goto label_30b218;
        case 0x30b21cu: goto label_30b21c;
        case 0x30b220u: goto label_30b220;
        case 0x30b224u: goto label_30b224;
        case 0x30b228u: goto label_30b228;
        case 0x30b22cu: goto label_30b22c;
        case 0x30b230u: goto label_30b230;
        case 0x30b234u: goto label_30b234;
        case 0x30b238u: goto label_30b238;
        case 0x30b23cu: goto label_30b23c;
        case 0x30b240u: goto label_30b240;
        case 0x30b244u: goto label_30b244;
        case 0x30b248u: goto label_30b248;
        case 0x30b24cu: goto label_30b24c;
        case 0x30b250u: goto label_30b250;
        case 0x30b254u: goto label_30b254;
        case 0x30b258u: goto label_30b258;
        case 0x30b25cu: goto label_30b25c;
        case 0x30b260u: goto label_30b260;
        case 0x30b264u: goto label_30b264;
        case 0x30b268u: goto label_30b268;
        case 0x30b26cu: goto label_30b26c;
        case 0x30b270u: goto label_30b270;
        case 0x30b274u: goto label_30b274;
        case 0x30b278u: goto label_30b278;
        case 0x30b27cu: goto label_30b27c;
        case 0x30b280u: goto label_30b280;
        case 0x30b284u: goto label_30b284;
        case 0x30b288u: goto label_30b288;
        case 0x30b28cu: goto label_30b28c;
        case 0x30b290u: goto label_30b290;
        case 0x30b294u: goto label_30b294;
        case 0x30b298u: goto label_30b298;
        case 0x30b29cu: goto label_30b29c;
        case 0x30b2a0u: goto label_30b2a0;
        case 0x30b2a4u: goto label_30b2a4;
        case 0x30b2a8u: goto label_30b2a8;
        case 0x30b2acu: goto label_30b2ac;
        case 0x30b2b0u: goto label_30b2b0;
        case 0x30b2b4u: goto label_30b2b4;
        case 0x30b2b8u: goto label_30b2b8;
        case 0x30b2bcu: goto label_30b2bc;
        case 0x30b2c0u: goto label_30b2c0;
        case 0x30b2c4u: goto label_30b2c4;
        case 0x30b2c8u: goto label_30b2c8;
        case 0x30b2ccu: goto label_30b2cc;
        case 0x30b2d0u: goto label_30b2d0;
        case 0x30b2d4u: goto label_30b2d4;
        case 0x30b2d8u: goto label_30b2d8;
        case 0x30b2dcu: goto label_30b2dc;
        case 0x30b2e0u: goto label_30b2e0;
        case 0x30b2e4u: goto label_30b2e4;
        case 0x30b2e8u: goto label_30b2e8;
        case 0x30b2ecu: goto label_30b2ec;
        case 0x30b2f0u: goto label_30b2f0;
        case 0x30b2f4u: goto label_30b2f4;
        case 0x30b2f8u: goto label_30b2f8;
        case 0x30b2fcu: goto label_30b2fc;
        case 0x30b300u: goto label_30b300;
        case 0x30b304u: goto label_30b304;
        case 0x30b308u: goto label_30b308;
        case 0x30b30cu: goto label_30b30c;
        case 0x30b310u: goto label_30b310;
        case 0x30b314u: goto label_30b314;
        case 0x30b318u: goto label_30b318;
        case 0x30b31cu: goto label_30b31c;
        case 0x30b320u: goto label_30b320;
        case 0x30b324u: goto label_30b324;
        case 0x30b328u: goto label_30b328;
        case 0x30b32cu: goto label_30b32c;
        case 0x30b330u: goto label_30b330;
        case 0x30b334u: goto label_30b334;
        case 0x30b338u: goto label_30b338;
        case 0x30b33cu: goto label_30b33c;
        case 0x30b340u: goto label_30b340;
        case 0x30b344u: goto label_30b344;
        case 0x30b348u: goto label_30b348;
        case 0x30b34cu: goto label_30b34c;
        case 0x30b350u: goto label_30b350;
        case 0x30b354u: goto label_30b354;
        case 0x30b358u: goto label_30b358;
        case 0x30b35cu: goto label_30b35c;
        case 0x30b360u: goto label_30b360;
        case 0x30b364u: goto label_30b364;
        case 0x30b368u: goto label_30b368;
        case 0x30b36cu: goto label_30b36c;
        case 0x30b370u: goto label_30b370;
        case 0x30b374u: goto label_30b374;
        case 0x30b378u: goto label_30b378;
        case 0x30b37cu: goto label_30b37c;
        case 0x30b380u: goto label_30b380;
        case 0x30b384u: goto label_30b384;
        case 0x30b388u: goto label_30b388;
        case 0x30b38cu: goto label_30b38c;
        case 0x30b390u: goto label_30b390;
        case 0x30b394u: goto label_30b394;
        case 0x30b398u: goto label_30b398;
        case 0x30b39cu: goto label_30b39c;
        case 0x30b3a0u: goto label_30b3a0;
        case 0x30b3a4u: goto label_30b3a4;
        case 0x30b3a8u: goto label_30b3a8;
        case 0x30b3acu: goto label_30b3ac;
        case 0x30b3b0u: goto label_30b3b0;
        case 0x30b3b4u: goto label_30b3b4;
        case 0x30b3b8u: goto label_30b3b8;
        case 0x30b3bcu: goto label_30b3bc;
        case 0x30b3c0u: goto label_30b3c0;
        case 0x30b3c4u: goto label_30b3c4;
        case 0x30b3c8u: goto label_30b3c8;
        case 0x30b3ccu: goto label_30b3cc;
        case 0x30b3d0u: goto label_30b3d0;
        case 0x30b3d4u: goto label_30b3d4;
        case 0x30b3d8u: goto label_30b3d8;
        case 0x30b3dcu: goto label_30b3dc;
        case 0x30b3e0u: goto label_30b3e0;
        case 0x30b3e4u: goto label_30b3e4;
        case 0x30b3e8u: goto label_30b3e8;
        case 0x30b3ecu: goto label_30b3ec;
        case 0x30b3f0u: goto label_30b3f0;
        case 0x30b3f4u: goto label_30b3f4;
        case 0x30b3f8u: goto label_30b3f8;
        case 0x30b3fcu: goto label_30b3fc;
        case 0x30b400u: goto label_30b400;
        case 0x30b404u: goto label_30b404;
        case 0x30b408u: goto label_30b408;
        case 0x30b40cu: goto label_30b40c;
        case 0x30b410u: goto label_30b410;
        case 0x30b414u: goto label_30b414;
        case 0x30b418u: goto label_30b418;
        case 0x30b41cu: goto label_30b41c;
        case 0x30b420u: goto label_30b420;
        case 0x30b424u: goto label_30b424;
        case 0x30b428u: goto label_30b428;
        case 0x30b42cu: goto label_30b42c;
        case 0x30b430u: goto label_30b430;
        case 0x30b434u: goto label_30b434;
        case 0x30b438u: goto label_30b438;
        case 0x30b43cu: goto label_30b43c;
        case 0x30b440u: goto label_30b440;
        case 0x30b444u: goto label_30b444;
        case 0x30b448u: goto label_30b448;
        case 0x30b44cu: goto label_30b44c;
        case 0x30b450u: goto label_30b450;
        case 0x30b454u: goto label_30b454;
        case 0x30b458u: goto label_30b458;
        case 0x30b45cu: goto label_30b45c;
        case 0x30b460u: goto label_30b460;
        case 0x30b464u: goto label_30b464;
        case 0x30b468u: goto label_30b468;
        case 0x30b46cu: goto label_30b46c;
        case 0x30b470u: goto label_30b470;
        case 0x30b474u: goto label_30b474;
        case 0x30b478u: goto label_30b478;
        case 0x30b47cu: goto label_30b47c;
        case 0x30b480u: goto label_30b480;
        case 0x30b484u: goto label_30b484;
        case 0x30b488u: goto label_30b488;
        case 0x30b48cu: goto label_30b48c;
        case 0x30b490u: goto label_30b490;
        case 0x30b494u: goto label_30b494;
        case 0x30b498u: goto label_30b498;
        case 0x30b49cu: goto label_30b49c;
        case 0x30b4a0u: goto label_30b4a0;
        case 0x30b4a4u: goto label_30b4a4;
        case 0x30b4a8u: goto label_30b4a8;
        case 0x30b4acu: goto label_30b4ac;
        case 0x30b4b0u: goto label_30b4b0;
        case 0x30b4b4u: goto label_30b4b4;
        case 0x30b4b8u: goto label_30b4b8;
        case 0x30b4bcu: goto label_30b4bc;
        case 0x30b4c0u: goto label_30b4c0;
        case 0x30b4c4u: goto label_30b4c4;
        case 0x30b4c8u: goto label_30b4c8;
        case 0x30b4ccu: goto label_30b4cc;
        case 0x30b4d0u: goto label_30b4d0;
        case 0x30b4d4u: goto label_30b4d4;
        case 0x30b4d8u: goto label_30b4d8;
        case 0x30b4dcu: goto label_30b4dc;
        case 0x30b4e0u: goto label_30b4e0;
        case 0x30b4e4u: goto label_30b4e4;
        case 0x30b4e8u: goto label_30b4e8;
        case 0x30b4ecu: goto label_30b4ec;
        case 0x30b4f0u: goto label_30b4f0;
        case 0x30b4f4u: goto label_30b4f4;
        case 0x30b4f8u: goto label_30b4f8;
        case 0x30b4fcu: goto label_30b4fc;
        case 0x30b500u: goto label_30b500;
        case 0x30b504u: goto label_30b504;
        case 0x30b508u: goto label_30b508;
        case 0x30b50cu: goto label_30b50c;
        case 0x30b510u: goto label_30b510;
        case 0x30b514u: goto label_30b514;
        case 0x30b518u: goto label_30b518;
        case 0x30b51cu: goto label_30b51c;
        case 0x30b520u: goto label_30b520;
        case 0x30b524u: goto label_30b524;
        case 0x30b528u: goto label_30b528;
        case 0x30b52cu: goto label_30b52c;
        case 0x30b530u: goto label_30b530;
        case 0x30b534u: goto label_30b534;
        case 0x30b538u: goto label_30b538;
        case 0x30b53cu: goto label_30b53c;
        case 0x30b540u: goto label_30b540;
        case 0x30b544u: goto label_30b544;
        case 0x30b548u: goto label_30b548;
        case 0x30b54cu: goto label_30b54c;
        case 0x30b550u: goto label_30b550;
        case 0x30b554u: goto label_30b554;
        case 0x30b558u: goto label_30b558;
        case 0x30b55cu: goto label_30b55c;
        case 0x30b560u: goto label_30b560;
        case 0x30b564u: goto label_30b564;
        case 0x30b568u: goto label_30b568;
        case 0x30b56cu: goto label_30b56c;
        case 0x30b570u: goto label_30b570;
        case 0x30b574u: goto label_30b574;
        case 0x30b578u: goto label_30b578;
        case 0x30b57cu: goto label_30b57c;
        case 0x30b580u: goto label_30b580;
        case 0x30b584u: goto label_30b584;
        case 0x30b588u: goto label_30b588;
        case 0x30b58cu: goto label_30b58c;
        case 0x30b590u: goto label_30b590;
        case 0x30b594u: goto label_30b594;
        case 0x30b598u: goto label_30b598;
        case 0x30b59cu: goto label_30b59c;
        case 0x30b5a0u: goto label_30b5a0;
        case 0x30b5a4u: goto label_30b5a4;
        case 0x30b5a8u: goto label_30b5a8;
        case 0x30b5acu: goto label_30b5ac;
        case 0x30b5b0u: goto label_30b5b0;
        case 0x30b5b4u: goto label_30b5b4;
        case 0x30b5b8u: goto label_30b5b8;
        case 0x30b5bcu: goto label_30b5bc;
        case 0x30b5c0u: goto label_30b5c0;
        case 0x30b5c4u: goto label_30b5c4;
        case 0x30b5c8u: goto label_30b5c8;
        case 0x30b5ccu: goto label_30b5cc;
        case 0x30b5d0u: goto label_30b5d0;
        case 0x30b5d4u: goto label_30b5d4;
        case 0x30b5d8u: goto label_30b5d8;
        case 0x30b5dcu: goto label_30b5dc;
        case 0x30b5e0u: goto label_30b5e0;
        case 0x30b5e4u: goto label_30b5e4;
        case 0x30b5e8u: goto label_30b5e8;
        case 0x30b5ecu: goto label_30b5ec;
        case 0x30b5f0u: goto label_30b5f0;
        case 0x30b5f4u: goto label_30b5f4;
        case 0x30b5f8u: goto label_30b5f8;
        case 0x30b5fcu: goto label_30b5fc;
        case 0x30b600u: goto label_30b600;
        case 0x30b604u: goto label_30b604;
        case 0x30b608u: goto label_30b608;
        case 0x30b60cu: goto label_30b60c;
        case 0x30b610u: goto label_30b610;
        case 0x30b614u: goto label_30b614;
        case 0x30b618u: goto label_30b618;
        case 0x30b61cu: goto label_30b61c;
        case 0x30b620u: goto label_30b620;
        case 0x30b624u: goto label_30b624;
        case 0x30b628u: goto label_30b628;
        case 0x30b62cu: goto label_30b62c;
        case 0x30b630u: goto label_30b630;
        case 0x30b634u: goto label_30b634;
        case 0x30b638u: goto label_30b638;
        case 0x30b63cu: goto label_30b63c;
        case 0x30b640u: goto label_30b640;
        case 0x30b644u: goto label_30b644;
        case 0x30b648u: goto label_30b648;
        case 0x30b64cu: goto label_30b64c;
        case 0x30b650u: goto label_30b650;
        case 0x30b654u: goto label_30b654;
        case 0x30b658u: goto label_30b658;
        case 0x30b65cu: goto label_30b65c;
        case 0x30b660u: goto label_30b660;
        case 0x30b664u: goto label_30b664;
        case 0x30b668u: goto label_30b668;
        case 0x30b66cu: goto label_30b66c;
        case 0x30b670u: goto label_30b670;
        case 0x30b674u: goto label_30b674;
        case 0x30b678u: goto label_30b678;
        case 0x30b67cu: goto label_30b67c;
        case 0x30b680u: goto label_30b680;
        case 0x30b684u: goto label_30b684;
        case 0x30b688u: goto label_30b688;
        case 0x30b68cu: goto label_30b68c;
        case 0x30b690u: goto label_30b690;
        case 0x30b694u: goto label_30b694;
        case 0x30b698u: goto label_30b698;
        case 0x30b69cu: goto label_30b69c;
        case 0x30b6a0u: goto label_30b6a0;
        case 0x30b6a4u: goto label_30b6a4;
        case 0x30b6a8u: goto label_30b6a8;
        case 0x30b6acu: goto label_30b6ac;
        case 0x30b6b0u: goto label_30b6b0;
        case 0x30b6b4u: goto label_30b6b4;
        case 0x30b6b8u: goto label_30b6b8;
        case 0x30b6bcu: goto label_30b6bc;
        case 0x30b6c0u: goto label_30b6c0;
        case 0x30b6c4u: goto label_30b6c4;
        case 0x30b6c8u: goto label_30b6c8;
        case 0x30b6ccu: goto label_30b6cc;
        case 0x30b6d0u: goto label_30b6d0;
        case 0x30b6d4u: goto label_30b6d4;
        case 0x30b6d8u: goto label_30b6d8;
        case 0x30b6dcu: goto label_30b6dc;
        case 0x30b6e0u: goto label_30b6e0;
        case 0x30b6e4u: goto label_30b6e4;
        case 0x30b6e8u: goto label_30b6e8;
        case 0x30b6ecu: goto label_30b6ec;
        case 0x30b6f0u: goto label_30b6f0;
        case 0x30b6f4u: goto label_30b6f4;
        case 0x30b6f8u: goto label_30b6f8;
        case 0x30b6fcu: goto label_30b6fc;
        case 0x30b700u: goto label_30b700;
        case 0x30b704u: goto label_30b704;
        case 0x30b708u: goto label_30b708;
        case 0x30b70cu: goto label_30b70c;
        case 0x30b710u: goto label_30b710;
        case 0x30b714u: goto label_30b714;
        case 0x30b718u: goto label_30b718;
        case 0x30b71cu: goto label_30b71c;
        case 0x30b720u: goto label_30b720;
        case 0x30b724u: goto label_30b724;
        case 0x30b728u: goto label_30b728;
        case 0x30b72cu: goto label_30b72c;
        case 0x30b730u: goto label_30b730;
        case 0x30b734u: goto label_30b734;
        case 0x30b738u: goto label_30b738;
        case 0x30b73cu: goto label_30b73c;
        case 0x30b740u: goto label_30b740;
        case 0x30b744u: goto label_30b744;
        case 0x30b748u: goto label_30b748;
        case 0x30b74cu: goto label_30b74c;
        case 0x30b750u: goto label_30b750;
        case 0x30b754u: goto label_30b754;
        case 0x30b758u: goto label_30b758;
        case 0x30b75cu: goto label_30b75c;
        case 0x30b760u: goto label_30b760;
        case 0x30b764u: goto label_30b764;
        case 0x30b768u: goto label_30b768;
        case 0x30b76cu: goto label_30b76c;
        case 0x30b770u: goto label_30b770;
        case 0x30b774u: goto label_30b774;
        case 0x30b778u: goto label_30b778;
        case 0x30b77cu: goto label_30b77c;
        case 0x30b780u: goto label_30b780;
        case 0x30b784u: goto label_30b784;
        case 0x30b788u: goto label_30b788;
        case 0x30b78cu: goto label_30b78c;
        case 0x30b790u: goto label_30b790;
        case 0x30b794u: goto label_30b794;
        case 0x30b798u: goto label_30b798;
        case 0x30b79cu: goto label_30b79c;
        case 0x30b7a0u: goto label_30b7a0;
        case 0x30b7a4u: goto label_30b7a4;
        case 0x30b7a8u: goto label_30b7a8;
        case 0x30b7acu: goto label_30b7ac;
        case 0x30b7b0u: goto label_30b7b0;
        case 0x30b7b4u: goto label_30b7b4;
        case 0x30b7b8u: goto label_30b7b8;
        default: break;
    }

    ctx->pc = 0x30ab68u;

label_30ab68:
    // 0x30ab68: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x30ab68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_30ab6c:
    // 0x30ab6c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x30ab6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_30ab70:
    // 0x30ab70: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x30ab70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_30ab74:
    // 0x30ab74: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x30ab74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_30ab78:
    // 0x30ab78: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_30ab7c:
    if (ctx->pc == 0x30AB7Cu) {
        ctx->pc = 0x30AB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AB78u;
        // 0x30ab7c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30AB80u;
        goto label_30ab80;
    }
    ctx->pc = 0x30AB78u;
    {
        const bool branch_taken_0x30ab78 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x30AB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AB78u;
        // 0x30ab7c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ab78) {
            ctx->pc = 0x30AB98u;
            goto label_30ab98;
        }
    }
    ctx->pc = 0x30AB80u;
label_30ab80:
    // 0x30ab80: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x30ab80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30ab84:
    // 0x30ab84: 0x94850002  lhu         $a1, 0x2($a0)
    ctx->pc = 0x30ab84u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_30ab88:
    // 0x30ab88: 0xc0c2954  jal         func_30A550
label_30ab8c:
    if (ctx->pc == 0x30AB8Cu) {
        ctx->pc = 0x30AB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AB88u;
        // 0x30ab8c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30AB90u;
        goto label_30ab90;
    }
    ctx->pc = 0x30AB88u;
    SET_GPR_U32(ctx, 31, 0x30AB90u);
    ctx->pc = 0x30AB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30AB88u;
    // 0x30ab8c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A550u, 0x30AB88u, 0x30AB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30AB90u;
label_30ab90:
    // 0x30ab90: 0x10000002  b           . + 4 + (0x2 << 2)
label_30ab94:
    if (ctx->pc == 0x30AB94u) {
        ctx->pc = 0x30AB98u;
        goto label_30ab98;
    }
    ctx->pc = 0x30AB90u;
    {
        const bool branch_taken_0x30ab90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x30ab90) {
            ctx->pc = 0x30AB9Cu;
            goto label_30ab9c;
        }
    }
    ctx->pc = 0x30AB98u;
label_30ab98:
    // 0x30ab98: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x30ab98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30ab9c:
    // 0x30ab9c: 0x50400301  beql        $v0, $zero, . + 4 + (0x301 << 2)
label_30aba0:
    if (ctx->pc == 0x30ABA0u) {
        ctx->pc = 0x30ABA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AB9Cu;
        // 0x30aba0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30ABA4u;
        goto label_30aba4;
    }
    ctx->pc = 0x30AB9Cu;
    {
        const bool branch_taken_0x30ab9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30ab9c) {
            ctx->pc = 0x30ABA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30AB9Cu;
            // 0x30aba0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30B7A4u;
            goto label_30b7a4;
        }
    }
    ctx->pc = 0x30ABA4u;
label_30aba4:
    // 0x30aba4: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x30aba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_30aba8:
    // 0x30aba8: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x30aba8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_30abac:
    // 0x30abac: 0x2c830012  sltiu       $v1, $a0, 0x12
    ctx->pc = 0x30abacu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
label_30abb0:
    // 0x30abb0: 0x106002fb  beqz        $v1, . + 4 + (0x2FB << 2)
label_30abb4:
    if (ctx->pc == 0x30ABB4u) {
        ctx->pc = 0x30ABB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30ABB0u;
        // 0x30abb4: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30ABB8u;
        goto label_30abb8;
    }
    ctx->pc = 0x30ABB0u;
    {
        const bool branch_taken_0x30abb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x30ABB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30ABB0u;
        // 0x30abb4: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30abb0) {
            ctx->pc = 0x30B7A0u;
            goto label_30b7a0;
        }
    }
    ctx->pc = 0x30ABB8u;
label_30abb8:
    // 0x30abb8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30abb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30abbc:
    // 0x30abbc: 0x24429db0  addiu       $v0, $v0, -0x6250
    ctx->pc = 0x30abbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942128));
label_30abc0:
    // 0x30abc0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30abc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30abc4:
    // 0x30abc4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x30abc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_30abc8:
    // 0x30abc8: 0x800008  jr          $a0
label_30abcc:
    if (ctx->pc == 0x30ABCCu) {
        ctx->pc = 0x30ABD0u;
        goto label_30abd0;
    }
    ctx->pc = 0x30ABC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x30ABD0u: goto label_30abd0;
            case 0x30AC78u: goto label_30ac78;
            case 0x30AD20u: goto label_30ad20;
            case 0x30ADC8u: goto label_30adc8;
            case 0x30AE70u: goto label_30ae70;
            case 0x30AF18u: goto label_30af18;
            case 0x30AFC0u: goto label_30afc0;
            case 0x30B068u: goto label_30b068;
            case 0x30B110u: goto label_30b110;
            case 0x30B1B8u: goto label_30b1b8;
            case 0x30B260u: goto label_30b260;
            case 0x30B308u: goto label_30b308;
            case 0x30B3B0u: goto label_30b3b0;
            case 0x30B458u: goto label_30b458;
            case 0x30B500u: goto label_30b500;
            case 0x30B5A8u: goto label_30b5a8;
            case 0x30B650u: goto label_30b650;
            case 0x30B6F8u: goto label_30b6f8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30ABC8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x30ABD0u;
label_30abd0:
    // 0x30abd0: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x30abd0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_30abd4:
    // 0x30abd4: 0x8e422150  lw          $v0, 0x2150($s2)
    ctx->pc = 0x30abd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8528)));
label_30abd8:
    // 0x30abd8: 0x144002f3  bnez        $v0, . + 4 + (0x2F3 << 2)
label_30abdc:
    if (ctx->pc == 0x30ABDCu) {
        ctx->pc = 0x30ABDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30ABD8u;
        // 0x30abdc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30ABE0u;
        goto label_30abe0;
    }
    ctx->pc = 0x30ABD8u;
    {
        const bool branch_taken_0x30abd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30ABDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30ABD8u;
        // 0x30abdc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30abd8) {
            ctx->pc = 0x30B7A8u;
            goto label_30b7a8;
        }
    }
    ctx->pc = 0x30ABE0u;
label_30abe0:
    // 0x30abe0: 0xc0b614a  jal         func_2D8528
label_30abe4:
    if (ctx->pc == 0x30ABE4u) {
        ctx->pc = 0x30ABE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30ABE0u;
        // 0x30abe4: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30ABE8u;
        goto label_30abe8;
    }
    ctx->pc = 0x30ABE0u;
    SET_GPR_U32(ctx, 31, 0x30ABE8u);
    ctx->pc = 0x30ABE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30ABE0u;
    // 0x30abe4: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x30ABE0u, 0x30ABE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30ABE8u;
label_30abe8:
    // 0x30abe8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30abe8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30abec:
    // 0x30abec: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x30abecu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_30abf0:
    // 0x30abf0: 0x2631b7c0  addiu       $s1, $s1, -0x4840
    ctx->pc = 0x30abf0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294948800));
label_30abf4:
    // 0x30abf4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30abf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30abf8:
    // 0x30abf8: 0xc0ca318  jal         func_328C60
label_30abfc:
    if (ctx->pc == 0x30ABFCu) {
        ctx->pc = 0x30ABFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30ABF8u;
        // 0x30abfc: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30AC00u;
        goto label_30ac00;
    }
    ctx->pc = 0x30ABF8u;
    SET_GPR_U32(ctx, 31, 0x30AC00u);
    ctx->pc = 0x30ABFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30ABF8u;
    // 0x30abfc: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30ABF8u, 0x30AC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30AC00u;
label_30ac00:
    // 0x30ac00: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30ac00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30ac04:
    // 0x30ac04: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x30ac04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_30ac08:
    // 0x30ac08: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x30ac08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_30ac0c:
    // 0x30ac0c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x30ac0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_30ac10:
    // 0x30ac10: 0xc0c447a  jal         func_3111E8
label_30ac14:
    if (ctx->pc == 0x30AC14u) {
        ctx->pc = 0x30AC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AC10u;
        // 0x30ac14: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30AC18u;
        goto label_30ac18;
    }
    ctx->pc = 0x30AC10u;
    SET_GPR_U32(ctx, 31, 0x30AC18u);
    ctx->pc = 0x30AC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30AC10u;
    // 0x30ac14: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x30AC10u, 0x30AC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30AC18u;
label_30ac18:
    // 0x30ac18: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x30ac18u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_30ac1c:
    // 0x30ac1c: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x30ac1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_30ac20:
    // 0x30ac20: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30ac20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30ac24:
    // 0x30ac24: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x30ac24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_30ac28:
    // 0x30ac28: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x30ac28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_30ac2c:
    // 0x30ac2c: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x30ac2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_30ac30:
    // 0x30ac30: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x30ac30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_30ac34:
    // 0x30ac34: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x30ac34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_30ac38:
    // 0x30ac38: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x30ac38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_30ac3c:
    // 0x30ac3c: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x30ac3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_30ac40:
    // 0x30ac40: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x30ac40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_30ac44:
    // 0x30ac44: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x30ac44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_30ac48:
    // 0x30ac48: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x30ac48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_30ac4c:
    // 0x30ac4c: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x30ac4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_30ac50:
    // 0x30ac50: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x30ac50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_30ac54:
    // 0x30ac54: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x30ac54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_30ac58:
    // 0x30ac58: 0xae502150  sw          $s0, 0x2150($s2)
    ctx->pc = 0x30ac58u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8528), GPR_U32(ctx, 16));
label_30ac5c:
    // 0x30ac5c: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x30ac5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_30ac60:
    // 0x30ac60: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x30ac60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_30ac64:
    // 0x30ac64: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x30ac64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_30ac68:
    // 0x30ac68: 0x40f809  jalr        $v0
label_30ac6c:
    if (ctx->pc == 0x30AC6Cu) {
        ctx->pc = 0x30AC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AC68u;
        // 0x30ac6c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30AC70u;
        goto label_30ac70;
    }
    ctx->pc = 0x30AC68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30AC70u);
        ctx->pc = 0x30AC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AC68u;
        // 0x30ac6c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30AC68u, 0x30AC70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30AC70u;
label_30ac70:
    // 0x30ac70: 0x100002cc  b           . + 4 + (0x2CC << 2)
label_30ac74:
    if (ctx->pc == 0x30AC74u) {
        ctx->pc = 0x30AC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AC70u;
        // 0x30ac74: 0x8e422150  lw          $v0, 0x2150($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8528)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30AC78u;
        goto label_30ac78;
    }
    ctx->pc = 0x30AC70u;
    {
        const bool branch_taken_0x30ac70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30AC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AC70u;
        // 0x30ac74: 0x8e422150  lw          $v0, 0x2150($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8528)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ac70) {
            ctx->pc = 0x30B7A4u;
            goto label_30b7a4;
        }
    }
    ctx->pc = 0x30AC78u;
label_30ac78:
    // 0x30ac78: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x30ac78u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_30ac7c:
    // 0x30ac7c: 0x8e422154  lw          $v0, 0x2154($s2)
    ctx->pc = 0x30ac7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8532)));
label_30ac80:
    // 0x30ac80: 0x144002c9  bnez        $v0, . + 4 + (0x2C9 << 2)
label_30ac84:
    if (ctx->pc == 0x30AC84u) {
        ctx->pc = 0x30AC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AC80u;
        // 0x30ac84: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30AC88u;
        goto label_30ac88;
    }
    ctx->pc = 0x30AC80u;
    {
        const bool branch_taken_0x30ac80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30AC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AC80u;
        // 0x30ac84: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ac80) {
            ctx->pc = 0x30B7A8u;
            goto label_30b7a8;
        }
    }
    ctx->pc = 0x30AC88u;
label_30ac88:
    // 0x30ac88: 0xc0b614a  jal         func_2D8528
label_30ac8c:
    if (ctx->pc == 0x30AC8Cu) {
        ctx->pc = 0x30AC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AC88u;
        // 0x30ac8c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30AC90u;
        goto label_30ac90;
    }
    ctx->pc = 0x30AC88u;
    SET_GPR_U32(ctx, 31, 0x30AC90u);
    ctx->pc = 0x30AC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30AC88u;
    // 0x30ac8c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x30AC88u, 0x30AC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30AC90u;
label_30ac90:
    // 0x30ac90: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30ac90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30ac94:
    // 0x30ac94: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x30ac94u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_30ac98:
    // 0x30ac98: 0x2631b8c8  addiu       $s1, $s1, -0x4738
    ctx->pc = 0x30ac98u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294949064));
label_30ac9c:
    // 0x30ac9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30ac9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30aca0:
    // 0x30aca0: 0xc0ca318  jal         func_328C60
label_30aca4:
    if (ctx->pc == 0x30ACA4u) {
        ctx->pc = 0x30ACA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30ACA0u;
        // 0x30aca4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30ACA8u;
        goto label_30aca8;
    }
    ctx->pc = 0x30ACA0u;
    SET_GPR_U32(ctx, 31, 0x30ACA8u);
    ctx->pc = 0x30ACA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30ACA0u;
    // 0x30aca4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30ACA0u, 0x30ACA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30ACA8u;
label_30aca8:
    // 0x30aca8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30aca8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30acac:
    // 0x30acac: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x30acacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_30acb0:
    // 0x30acb0: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x30acb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_30acb4:
    // 0x30acb4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x30acb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_30acb8:
    // 0x30acb8: 0xc0c447a  jal         func_3111E8
label_30acbc:
    if (ctx->pc == 0x30ACBCu) {
        ctx->pc = 0x30ACBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30ACB8u;
        // 0x30acbc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30ACC0u;
        goto label_30acc0;
    }
    ctx->pc = 0x30ACB8u;
    SET_GPR_U32(ctx, 31, 0x30ACC0u);
    ctx->pc = 0x30ACBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30ACB8u;
    // 0x30acbc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x30ACB8u, 0x30ACC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30ACC0u;
label_30acc0:
    // 0x30acc0: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x30acc0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_30acc4:
    // 0x30acc4: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x30acc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_30acc8:
    // 0x30acc8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30acc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30accc:
    // 0x30accc: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x30acccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_30acd0:
    // 0x30acd0: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x30acd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_30acd4:
    // 0x30acd4: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x30acd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_30acd8:
    // 0x30acd8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x30acd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_30acdc:
    // 0x30acdc: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x30acdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_30ace0:
    // 0x30ace0: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x30ace0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_30ace4:
    // 0x30ace4: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x30ace4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_30ace8:
    // 0x30ace8: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x30ace8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_30acec:
    // 0x30acec: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x30acecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_30acf0:
    // 0x30acf0: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x30acf0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_30acf4:
    // 0x30acf4: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x30acf4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_30acf8:
    // 0x30acf8: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x30acf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_30acfc:
    // 0x30acfc: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x30acfcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_30ad00:
    // 0x30ad00: 0xae502154  sw          $s0, 0x2154($s2)
    ctx->pc = 0x30ad00u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8532), GPR_U32(ctx, 16));
label_30ad04:
    // 0x30ad04: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x30ad04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_30ad08:
    // 0x30ad08: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x30ad08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_30ad0c:
    // 0x30ad0c: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x30ad0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_30ad10:
    // 0x30ad10: 0x40f809  jalr        $v0
label_30ad14:
    if (ctx->pc == 0x30AD14u) {
        ctx->pc = 0x30AD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AD10u;
        // 0x30ad14: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30AD18u;
        goto label_30ad18;
    }
    ctx->pc = 0x30AD10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30AD18u);
        ctx->pc = 0x30AD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AD10u;
        // 0x30ad14: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30AD10u, 0x30AD18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30AD18u;
label_30ad18:
    // 0x30ad18: 0x100002a2  b           . + 4 + (0x2A2 << 2)
label_30ad1c:
    if (ctx->pc == 0x30AD1Cu) {
        ctx->pc = 0x30AD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AD18u;
        // 0x30ad1c: 0x8e422154  lw          $v0, 0x2154($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8532)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30AD20u;
        goto label_30ad20;
    }
    ctx->pc = 0x30AD18u;
    {
        const bool branch_taken_0x30ad18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30AD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AD18u;
        // 0x30ad1c: 0x8e422154  lw          $v0, 0x2154($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8532)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ad18) {
            ctx->pc = 0x30B7A4u;
            goto label_30b7a4;
        }
    }
    ctx->pc = 0x30AD20u;
label_30ad20:
    // 0x30ad20: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x30ad20u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_30ad24:
    // 0x30ad24: 0x8e422158  lw          $v0, 0x2158($s2)
    ctx->pc = 0x30ad24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8536)));
label_30ad28:
    // 0x30ad28: 0x1440029f  bnez        $v0, . + 4 + (0x29F << 2)
label_30ad2c:
    if (ctx->pc == 0x30AD2Cu) {
        ctx->pc = 0x30AD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AD28u;
        // 0x30ad2c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30AD30u;
        goto label_30ad30;
    }
    ctx->pc = 0x30AD28u;
    {
        const bool branch_taken_0x30ad28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30AD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AD28u;
        // 0x30ad2c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ad28) {
            ctx->pc = 0x30B7A8u;
            goto label_30b7a8;
        }
    }
    ctx->pc = 0x30AD30u;
label_30ad30:
    // 0x30ad30: 0xc0b614a  jal         func_2D8528
label_30ad34:
    if (ctx->pc == 0x30AD34u) {
        ctx->pc = 0x30AD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AD30u;
        // 0x30ad34: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30AD38u;
        goto label_30ad38;
    }
    ctx->pc = 0x30AD30u;
    SET_GPR_U32(ctx, 31, 0x30AD38u);
    ctx->pc = 0x30AD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30AD30u;
    // 0x30ad34: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x30AD30u, 0x30AD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30AD38u;
label_30ad38:
    // 0x30ad38: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30ad38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30ad3c:
    // 0x30ad3c: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x30ad3cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_30ad40:
    // 0x30ad40: 0x2631b9d0  addiu       $s1, $s1, -0x4630
    ctx->pc = 0x30ad40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294949328));
label_30ad44:
    // 0x30ad44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30ad44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30ad48:
    // 0x30ad48: 0xc0ca318  jal         func_328C60
label_30ad4c:
    if (ctx->pc == 0x30AD4Cu) {
        ctx->pc = 0x30AD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AD48u;
        // 0x30ad4c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30AD50u;
        goto label_30ad50;
    }
    ctx->pc = 0x30AD48u;
    SET_GPR_U32(ctx, 31, 0x30AD50u);
    ctx->pc = 0x30AD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30AD48u;
    // 0x30ad4c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30AD48u, 0x30AD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30AD50u;
label_30ad50:
    // 0x30ad50: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30ad50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30ad54:
    // 0x30ad54: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x30ad54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_30ad58:
    // 0x30ad58: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x30ad58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_30ad5c:
    // 0x30ad5c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x30ad5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_30ad60:
    // 0x30ad60: 0xc0c447a  jal         func_3111E8
label_30ad64:
    if (ctx->pc == 0x30AD64u) {
        ctx->pc = 0x30AD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AD60u;
        // 0x30ad64: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30AD68u;
        goto label_30ad68;
    }
    ctx->pc = 0x30AD60u;
    SET_GPR_U32(ctx, 31, 0x30AD68u);
    ctx->pc = 0x30AD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30AD60u;
    // 0x30ad64: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x30AD60u, 0x30AD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30AD68u;
label_30ad68:
    // 0x30ad68: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x30ad68u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_30ad6c:
    // 0x30ad6c: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x30ad6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_30ad70:
    // 0x30ad70: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30ad70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30ad74:
    // 0x30ad74: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x30ad74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_30ad78:
    // 0x30ad78: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x30ad78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_30ad7c:
    // 0x30ad7c: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x30ad7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_30ad80:
    // 0x30ad80: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x30ad80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_30ad84:
    // 0x30ad84: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x30ad84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_30ad88:
    // 0x30ad88: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x30ad88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_30ad8c:
    // 0x30ad8c: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x30ad8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_30ad90:
    // 0x30ad90: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x30ad90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_30ad94:
    // 0x30ad94: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x30ad94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_30ad98:
    // 0x30ad98: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x30ad98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_30ad9c:
    // 0x30ad9c: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x30ad9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_30ada0:
    // 0x30ada0: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x30ada0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_30ada4:
    // 0x30ada4: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x30ada4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_30ada8:
    // 0x30ada8: 0xae502158  sw          $s0, 0x2158($s2)
    ctx->pc = 0x30ada8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8536), GPR_U32(ctx, 16));
label_30adac:
    // 0x30adac: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x30adacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_30adb0:
    // 0x30adb0: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x30adb0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_30adb4:
    // 0x30adb4: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x30adb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_30adb8:
    // 0x30adb8: 0x40f809  jalr        $v0
label_30adbc:
    if (ctx->pc == 0x30ADBCu) {
        ctx->pc = 0x30ADBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30ADB8u;
        // 0x30adbc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30ADC0u;
        goto label_30adc0;
    }
    ctx->pc = 0x30ADB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30ADC0u);
        ctx->pc = 0x30ADBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30ADB8u;
        // 0x30adbc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30ADB8u, 0x30ADC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30ADC0u;
label_30adc0:
    // 0x30adc0: 0x10000278  b           . + 4 + (0x278 << 2)
label_30adc4:
    if (ctx->pc == 0x30ADC4u) {
        ctx->pc = 0x30ADC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30ADC0u;
        // 0x30adc4: 0x8e422158  lw          $v0, 0x2158($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8536)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30ADC8u;
        goto label_30adc8;
    }
    ctx->pc = 0x30ADC0u;
    {
        const bool branch_taken_0x30adc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30ADC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30ADC0u;
        // 0x30adc4: 0x8e422158  lw          $v0, 0x2158($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8536)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30adc0) {
            ctx->pc = 0x30B7A4u;
            goto label_30b7a4;
        }
    }
    ctx->pc = 0x30ADC8u;
label_30adc8:
    // 0x30adc8: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x30adc8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_30adcc:
    // 0x30adcc: 0x8e42215c  lw          $v0, 0x215C($s2)
    ctx->pc = 0x30adccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8540)));
label_30add0:
    // 0x30add0: 0x14400275  bnez        $v0, . + 4 + (0x275 << 2)
label_30add4:
    if (ctx->pc == 0x30ADD4u) {
        ctx->pc = 0x30ADD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30ADD0u;
        // 0x30add4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30ADD8u;
        goto label_30add8;
    }
    ctx->pc = 0x30ADD0u;
    {
        const bool branch_taken_0x30add0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30ADD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30ADD0u;
        // 0x30add4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30add0) {
            ctx->pc = 0x30B7A8u;
            goto label_30b7a8;
        }
    }
    ctx->pc = 0x30ADD8u;
label_30add8:
    // 0x30add8: 0xc0b614a  jal         func_2D8528
label_30addc:
    if (ctx->pc == 0x30ADDCu) {
        ctx->pc = 0x30ADDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30ADD8u;
        // 0x30addc: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30ADE0u;
        goto label_30ade0;
    }
    ctx->pc = 0x30ADD8u;
    SET_GPR_U32(ctx, 31, 0x30ADE0u);
    ctx->pc = 0x30ADDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30ADD8u;
    // 0x30addc: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x30ADD8u, 0x30ADE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30ADE0u;
label_30ade0:
    // 0x30ade0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30ade0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30ade4:
    // 0x30ade4: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x30ade4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_30ade8:
    // 0x30ade8: 0x2631bb00  addiu       $s1, $s1, -0x4500
    ctx->pc = 0x30ade8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294949632));
label_30adec:
    // 0x30adec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30adecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30adf0:
    // 0x30adf0: 0xc0ca318  jal         func_328C60
label_30adf4:
    if (ctx->pc == 0x30ADF4u) {
        ctx->pc = 0x30ADF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30ADF0u;
        // 0x30adf4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30ADF8u;
        goto label_30adf8;
    }
    ctx->pc = 0x30ADF0u;
    SET_GPR_U32(ctx, 31, 0x30ADF8u);
    ctx->pc = 0x30ADF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30ADF0u;
    // 0x30adf4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30ADF0u, 0x30ADF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30ADF8u;
label_30adf8:
    // 0x30adf8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30adf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30adfc:
    // 0x30adfc: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x30adfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_30ae00:
    // 0x30ae00: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x30ae00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_30ae04:
    // 0x30ae04: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x30ae04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_30ae08:
    // 0x30ae08: 0xc0c447a  jal         func_3111E8
label_30ae0c:
    if (ctx->pc == 0x30AE0Cu) {
        ctx->pc = 0x30AE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AE08u;
        // 0x30ae0c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30AE10u;
        goto label_30ae10;
    }
    ctx->pc = 0x30AE08u;
    SET_GPR_U32(ctx, 31, 0x30AE10u);
    ctx->pc = 0x30AE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30AE08u;
    // 0x30ae0c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x30AE08u, 0x30AE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30AE10u;
label_30ae10:
    // 0x30ae10: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x30ae10u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_30ae14:
    // 0x30ae14: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x30ae14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_30ae18:
    // 0x30ae18: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30ae18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30ae1c:
    // 0x30ae1c: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x30ae1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_30ae20:
    // 0x30ae20: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x30ae20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_30ae24:
    // 0x30ae24: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x30ae24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_30ae28:
    // 0x30ae28: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x30ae28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_30ae2c:
    // 0x30ae2c: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x30ae2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_30ae30:
    // 0x30ae30: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x30ae30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_30ae34:
    // 0x30ae34: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x30ae34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_30ae38:
    // 0x30ae38: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x30ae38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_30ae3c:
    // 0x30ae3c: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x30ae3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_30ae40:
    // 0x30ae40: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x30ae40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_30ae44:
    // 0x30ae44: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x30ae44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_30ae48:
    // 0x30ae48: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x30ae48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_30ae4c:
    // 0x30ae4c: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x30ae4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_30ae50:
    // 0x30ae50: 0xae50215c  sw          $s0, 0x215C($s2)
    ctx->pc = 0x30ae50u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8540), GPR_U32(ctx, 16));
label_30ae54:
    // 0x30ae54: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x30ae54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_30ae58:
    // 0x30ae58: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x30ae58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_30ae5c:
    // 0x30ae5c: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x30ae5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_30ae60:
    // 0x30ae60: 0x40f809  jalr        $v0
label_30ae64:
    if (ctx->pc == 0x30AE64u) {
        ctx->pc = 0x30AE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AE60u;
        // 0x30ae64: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30AE68u;
        goto label_30ae68;
    }
    ctx->pc = 0x30AE60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30AE68u);
        ctx->pc = 0x30AE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AE60u;
        // 0x30ae64: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30AE60u, 0x30AE68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30AE68u;
label_30ae68:
    // 0x30ae68: 0x1000024e  b           . + 4 + (0x24E << 2)
label_30ae6c:
    if (ctx->pc == 0x30AE6Cu) {
        ctx->pc = 0x30AE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AE68u;
        // 0x30ae6c: 0x8e42215c  lw          $v0, 0x215C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8540)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30AE70u;
        goto label_30ae70;
    }
    ctx->pc = 0x30AE68u;
    {
        const bool branch_taken_0x30ae68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30AE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AE68u;
        // 0x30ae6c: 0x8e42215c  lw          $v0, 0x215C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8540)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ae68) {
            ctx->pc = 0x30B7A4u;
            goto label_30b7a4;
        }
    }
    ctx->pc = 0x30AE70u;
label_30ae70:
    // 0x30ae70: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x30ae70u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_30ae74:
    // 0x30ae74: 0x8e422160  lw          $v0, 0x2160($s2)
    ctx->pc = 0x30ae74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8544)));
label_30ae78:
    // 0x30ae78: 0x1440024b  bnez        $v0, . + 4 + (0x24B << 2)
label_30ae7c:
    if (ctx->pc == 0x30AE7Cu) {
        ctx->pc = 0x30AE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AE78u;
        // 0x30ae7c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30AE80u;
        goto label_30ae80;
    }
    ctx->pc = 0x30AE78u;
    {
        const bool branch_taken_0x30ae78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30AE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AE78u;
        // 0x30ae7c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ae78) {
            ctx->pc = 0x30B7A8u;
            goto label_30b7a8;
        }
    }
    ctx->pc = 0x30AE80u;
label_30ae80:
    // 0x30ae80: 0xc0b614a  jal         func_2D8528
label_30ae84:
    if (ctx->pc == 0x30AE84u) {
        ctx->pc = 0x30AE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AE80u;
        // 0x30ae84: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30AE88u;
        goto label_30ae88;
    }
    ctx->pc = 0x30AE80u;
    SET_GPR_U32(ctx, 31, 0x30AE88u);
    ctx->pc = 0x30AE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30AE80u;
    // 0x30ae84: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x30AE80u, 0x30AE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30AE88u;
label_30ae88:
    // 0x30ae88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30ae88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30ae8c:
    // 0x30ae8c: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x30ae8cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_30ae90:
    // 0x30ae90: 0x2631bc38  addiu       $s1, $s1, -0x43C8
    ctx->pc = 0x30ae90u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294949944));
label_30ae94:
    // 0x30ae94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30ae94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30ae98:
    // 0x30ae98: 0xc0ca318  jal         func_328C60
label_30ae9c:
    if (ctx->pc == 0x30AE9Cu) {
        ctx->pc = 0x30AE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AE98u;
        // 0x30ae9c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30AEA0u;
        goto label_30aea0;
    }
    ctx->pc = 0x30AE98u;
    SET_GPR_U32(ctx, 31, 0x30AEA0u);
    ctx->pc = 0x30AE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30AE98u;
    // 0x30ae9c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30AE98u, 0x30AEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30AEA0u;
label_30aea0:
    // 0x30aea0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30aea0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30aea4:
    // 0x30aea4: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x30aea4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_30aea8:
    // 0x30aea8: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x30aea8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_30aeac:
    // 0x30aeac: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x30aeacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_30aeb0:
    // 0x30aeb0: 0xc0c447a  jal         func_3111E8
label_30aeb4:
    if (ctx->pc == 0x30AEB4u) {
        ctx->pc = 0x30AEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AEB0u;
        // 0x30aeb4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30AEB8u;
        goto label_30aeb8;
    }
    ctx->pc = 0x30AEB0u;
    SET_GPR_U32(ctx, 31, 0x30AEB8u);
    ctx->pc = 0x30AEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30AEB0u;
    // 0x30aeb4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x30AEB0u, 0x30AEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30AEB8u;
label_30aeb8:
    // 0x30aeb8: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x30aeb8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_30aebc:
    // 0x30aebc: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x30aebcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_30aec0:
    // 0x30aec0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30aec0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30aec4:
    // 0x30aec4: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x30aec4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_30aec8:
    // 0x30aec8: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x30aec8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_30aecc:
    // 0x30aecc: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x30aeccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_30aed0:
    // 0x30aed0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x30aed0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_30aed4:
    // 0x30aed4: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x30aed4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_30aed8:
    // 0x30aed8: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x30aed8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_30aedc:
    // 0x30aedc: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x30aedcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_30aee0:
    // 0x30aee0: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x30aee0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_30aee4:
    // 0x30aee4: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x30aee4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_30aee8:
    // 0x30aee8: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x30aee8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_30aeec:
    // 0x30aeec: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x30aeecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_30aef0:
    // 0x30aef0: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x30aef0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_30aef4:
    // 0x30aef4: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x30aef4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_30aef8:
    // 0x30aef8: 0xae502160  sw          $s0, 0x2160($s2)
    ctx->pc = 0x30aef8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8544), GPR_U32(ctx, 16));
label_30aefc:
    // 0x30aefc: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x30aefcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_30af00:
    // 0x30af00: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x30af00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_30af04:
    // 0x30af04: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x30af04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_30af08:
    // 0x30af08: 0x40f809  jalr        $v0
label_30af0c:
    if (ctx->pc == 0x30AF0Cu) {
        ctx->pc = 0x30AF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AF08u;
        // 0x30af0c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30AF10u;
        goto label_30af10;
    }
    ctx->pc = 0x30AF08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30AF10u);
        ctx->pc = 0x30AF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AF08u;
        // 0x30af0c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30AF08u, 0x30AF10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30AF10u;
label_30af10:
    // 0x30af10: 0x10000224  b           . + 4 + (0x224 << 2)
label_30af14:
    if (ctx->pc == 0x30AF14u) {
        ctx->pc = 0x30AF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AF10u;
        // 0x30af14: 0x8e422160  lw          $v0, 0x2160($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8544)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30AF18u;
        goto label_30af18;
    }
    ctx->pc = 0x30AF10u;
    {
        const bool branch_taken_0x30af10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30AF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AF10u;
        // 0x30af14: 0x8e422160  lw          $v0, 0x2160($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8544)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30af10) {
            ctx->pc = 0x30B7A4u;
            goto label_30b7a4;
        }
    }
    ctx->pc = 0x30AF18u;
label_30af18:
    // 0x30af18: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x30af18u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_30af1c:
    // 0x30af1c: 0x8e422164  lw          $v0, 0x2164($s2)
    ctx->pc = 0x30af1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8548)));
label_30af20:
    // 0x30af20: 0x14400221  bnez        $v0, . + 4 + (0x221 << 2)
label_30af24:
    if (ctx->pc == 0x30AF24u) {
        ctx->pc = 0x30AF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AF20u;
        // 0x30af24: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30AF28u;
        goto label_30af28;
    }
    ctx->pc = 0x30AF20u;
    {
        const bool branch_taken_0x30af20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30AF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AF20u;
        // 0x30af24: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30af20) {
            ctx->pc = 0x30B7A8u;
            goto label_30b7a8;
        }
    }
    ctx->pc = 0x30AF28u;
label_30af28:
    // 0x30af28: 0xc0b614a  jal         func_2D8528
label_30af2c:
    if (ctx->pc == 0x30AF2Cu) {
        ctx->pc = 0x30AF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AF28u;
        // 0x30af2c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30AF30u;
        goto label_30af30;
    }
    ctx->pc = 0x30AF28u;
    SET_GPR_U32(ctx, 31, 0x30AF30u);
    ctx->pc = 0x30AF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30AF28u;
    // 0x30af2c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x30AF28u, 0x30AF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30AF30u;
label_30af30:
    // 0x30af30: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30af30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30af34:
    // 0x30af34: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x30af34u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_30af38:
    // 0x30af38: 0x2631bd80  addiu       $s1, $s1, -0x4280
    ctx->pc = 0x30af38u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294950272));
label_30af3c:
    // 0x30af3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30af3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30af40:
    // 0x30af40: 0xc0ca318  jal         func_328C60
label_30af44:
    if (ctx->pc == 0x30AF44u) {
        ctx->pc = 0x30AF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AF40u;
        // 0x30af44: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30AF48u;
        goto label_30af48;
    }
    ctx->pc = 0x30AF40u;
    SET_GPR_U32(ctx, 31, 0x30AF48u);
    ctx->pc = 0x30AF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30AF40u;
    // 0x30af44: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30AF40u, 0x30AF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30AF48u;
label_30af48:
    // 0x30af48: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30af48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30af4c:
    // 0x30af4c: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x30af4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_30af50:
    // 0x30af50: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x30af50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_30af54:
    // 0x30af54: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x30af54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_30af58:
    // 0x30af58: 0xc0c447a  jal         func_3111E8
label_30af5c:
    if (ctx->pc == 0x30AF5Cu) {
        ctx->pc = 0x30AF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AF58u;
        // 0x30af5c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30AF60u;
        goto label_30af60;
    }
    ctx->pc = 0x30AF58u;
    SET_GPR_U32(ctx, 31, 0x30AF60u);
    ctx->pc = 0x30AF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30AF58u;
    // 0x30af5c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x30AF58u, 0x30AF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30AF60u;
label_30af60:
    // 0x30af60: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x30af60u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_30af64:
    // 0x30af64: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x30af64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_30af68:
    // 0x30af68: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30af68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30af6c:
    // 0x30af6c: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x30af6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_30af70:
    // 0x30af70: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x30af70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_30af74:
    // 0x30af74: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x30af74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_30af78:
    // 0x30af78: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x30af78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_30af7c:
    // 0x30af7c: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x30af7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_30af80:
    // 0x30af80: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x30af80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_30af84:
    // 0x30af84: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x30af84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_30af88:
    // 0x30af88: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x30af88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_30af8c:
    // 0x30af8c: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x30af8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_30af90:
    // 0x30af90: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x30af90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_30af94:
    // 0x30af94: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x30af94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_30af98:
    // 0x30af98: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x30af98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_30af9c:
    // 0x30af9c: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x30af9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_30afa0:
    // 0x30afa0: 0xae502164  sw          $s0, 0x2164($s2)
    ctx->pc = 0x30afa0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8548), GPR_U32(ctx, 16));
label_30afa4:
    // 0x30afa4: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x30afa4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_30afa8:
    // 0x30afa8: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x30afa8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_30afac:
    // 0x30afac: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x30afacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_30afb0:
    // 0x30afb0: 0x40f809  jalr        $v0
label_30afb4:
    if (ctx->pc == 0x30AFB4u) {
        ctx->pc = 0x30AFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AFB0u;
        // 0x30afb4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30AFB8u;
        goto label_30afb8;
    }
    ctx->pc = 0x30AFB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30AFB8u);
        ctx->pc = 0x30AFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AFB0u;
        // 0x30afb4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30AFB0u, 0x30AFB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30AFB8u;
label_30afb8:
    // 0x30afb8: 0x100001fa  b           . + 4 + (0x1FA << 2)
label_30afbc:
    if (ctx->pc == 0x30AFBCu) {
        ctx->pc = 0x30AFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AFB8u;
        // 0x30afbc: 0x8e422164  lw          $v0, 0x2164($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8548)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30AFC0u;
        goto label_30afc0;
    }
    ctx->pc = 0x30AFB8u;
    {
        const bool branch_taken_0x30afb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30AFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AFB8u;
        // 0x30afbc: 0x8e422164  lw          $v0, 0x2164($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8548)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30afb8) {
            ctx->pc = 0x30B7A4u;
            goto label_30b7a4;
        }
    }
    ctx->pc = 0x30AFC0u;
label_30afc0:
    // 0x30afc0: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x30afc0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_30afc4:
    // 0x30afc4: 0x8e422168  lw          $v0, 0x2168($s2)
    ctx->pc = 0x30afc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8552)));
label_30afc8:
    // 0x30afc8: 0x144001f7  bnez        $v0, . + 4 + (0x1F7 << 2)
label_30afcc:
    if (ctx->pc == 0x30AFCCu) {
        ctx->pc = 0x30AFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AFC8u;
        // 0x30afcc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30AFD0u;
        goto label_30afd0;
    }
    ctx->pc = 0x30AFC8u;
    {
        const bool branch_taken_0x30afc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30AFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AFC8u;
        // 0x30afcc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30afc8) {
            ctx->pc = 0x30B7A8u;
            goto label_30b7a8;
        }
    }
    ctx->pc = 0x30AFD0u;
label_30afd0:
    // 0x30afd0: 0xc0b614a  jal         func_2D8528
label_30afd4:
    if (ctx->pc == 0x30AFD4u) {
        ctx->pc = 0x30AFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AFD0u;
        // 0x30afd4: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30AFD8u;
        goto label_30afd8;
    }
    ctx->pc = 0x30AFD0u;
    SET_GPR_U32(ctx, 31, 0x30AFD8u);
    ctx->pc = 0x30AFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30AFD0u;
    // 0x30afd4: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x30AFD0u, 0x30AFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30AFD8u;
label_30afd8:
    // 0x30afd8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30afd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30afdc:
    // 0x30afdc: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x30afdcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_30afe0:
    // 0x30afe0: 0x2631bec8  addiu       $s1, $s1, -0x4138
    ctx->pc = 0x30afe0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294950600));
label_30afe4:
    // 0x30afe4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30afe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30afe8:
    // 0x30afe8: 0xc0ca318  jal         func_328C60
label_30afec:
    if (ctx->pc == 0x30AFECu) {
        ctx->pc = 0x30AFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AFE8u;
        // 0x30afec: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30AFF0u;
        goto label_30aff0;
    }
    ctx->pc = 0x30AFE8u;
    SET_GPR_U32(ctx, 31, 0x30AFF0u);
    ctx->pc = 0x30AFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30AFE8u;
    // 0x30afec: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30AFE8u, 0x30AFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30AFF0u;
label_30aff0:
    // 0x30aff0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30aff0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30aff4:
    // 0x30aff4: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x30aff4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_30aff8:
    // 0x30aff8: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x30aff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_30affc:
    // 0x30affc: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x30affcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_30b000:
    // 0x30b000: 0xc0c447a  jal         func_3111E8
label_30b004:
    if (ctx->pc == 0x30B004u) {
        ctx->pc = 0x30B004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B000u;
        // 0x30b004: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B008u;
        goto label_30b008;
    }
    ctx->pc = 0x30B000u;
    SET_GPR_U32(ctx, 31, 0x30B008u);
    ctx->pc = 0x30B004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B000u;
    // 0x30b004: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x30B000u, 0x30B008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B008u;
label_30b008:
    // 0x30b008: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x30b008u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_30b00c:
    // 0x30b00c: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x30b00cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_30b010:
    // 0x30b010: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30b010u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30b014:
    // 0x30b014: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x30b014u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_30b018:
    // 0x30b018: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x30b018u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_30b01c:
    // 0x30b01c: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x30b01cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_30b020:
    // 0x30b020: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x30b020u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_30b024:
    // 0x30b024: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x30b024u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_30b028:
    // 0x30b028: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x30b028u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_30b02c:
    // 0x30b02c: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x30b02cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_30b030:
    // 0x30b030: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x30b030u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_30b034:
    // 0x30b034: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x30b034u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_30b038:
    // 0x30b038: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x30b038u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_30b03c:
    // 0x30b03c: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x30b03cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_30b040:
    // 0x30b040: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x30b040u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_30b044:
    // 0x30b044: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x30b044u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_30b048:
    // 0x30b048: 0xae502168  sw          $s0, 0x2168($s2)
    ctx->pc = 0x30b048u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8552), GPR_U32(ctx, 16));
label_30b04c:
    // 0x30b04c: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x30b04cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_30b050:
    // 0x30b050: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x30b050u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_30b054:
    // 0x30b054: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x30b054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_30b058:
    // 0x30b058: 0x40f809  jalr        $v0
label_30b05c:
    if (ctx->pc == 0x30B05Cu) {
        ctx->pc = 0x30B05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B058u;
        // 0x30b05c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B060u;
        goto label_30b060;
    }
    ctx->pc = 0x30B058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30B060u);
        ctx->pc = 0x30B05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B058u;
        // 0x30b05c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30B058u, 0x30B060u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30B060u;
label_30b060:
    // 0x30b060: 0x100001d0  b           . + 4 + (0x1D0 << 2)
label_30b064:
    if (ctx->pc == 0x30B064u) {
        ctx->pc = 0x30B064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B060u;
        // 0x30b064: 0x8e422168  lw          $v0, 0x2168($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8552)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B068u;
        goto label_30b068;
    }
    ctx->pc = 0x30B060u;
    {
        const bool branch_taken_0x30b060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B060u;
        // 0x30b064: 0x8e422168  lw          $v0, 0x2168($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8552)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b060) {
            ctx->pc = 0x30B7A4u;
            goto label_30b7a4;
        }
    }
    ctx->pc = 0x30B068u;
label_30b068:
    // 0x30b068: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x30b068u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_30b06c:
    // 0x30b06c: 0x8e42216c  lw          $v0, 0x216C($s2)
    ctx->pc = 0x30b06cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8556)));
label_30b070:
    // 0x30b070: 0x144001cd  bnez        $v0, . + 4 + (0x1CD << 2)
label_30b074:
    if (ctx->pc == 0x30B074u) {
        ctx->pc = 0x30B074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B070u;
        // 0x30b074: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B078u;
        goto label_30b078;
    }
    ctx->pc = 0x30B070u;
    {
        const bool branch_taken_0x30b070 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30B074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B070u;
        // 0x30b074: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b070) {
            ctx->pc = 0x30B7A8u;
            goto label_30b7a8;
        }
    }
    ctx->pc = 0x30B078u;
label_30b078:
    // 0x30b078: 0xc0b614a  jal         func_2D8528
label_30b07c:
    if (ctx->pc == 0x30B07Cu) {
        ctx->pc = 0x30B07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B078u;
        // 0x30b07c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B080u;
        goto label_30b080;
    }
    ctx->pc = 0x30B078u;
    SET_GPR_U32(ctx, 31, 0x30B080u);
    ctx->pc = 0x30B07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B078u;
    // 0x30b07c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x30B078u, 0x30B080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B080u;
label_30b080:
    // 0x30b080: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30b080u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30b084:
    // 0x30b084: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x30b084u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_30b088:
    // 0x30b088: 0x2631c0b0  addiu       $s1, $s1, -0x3F50
    ctx->pc = 0x30b088u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294951088));
label_30b08c:
    // 0x30b08c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30b08cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30b090:
    // 0x30b090: 0xc0ca318  jal         func_328C60
label_30b094:
    if (ctx->pc == 0x30B094u) {
        ctx->pc = 0x30B094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B090u;
        // 0x30b094: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B098u;
        goto label_30b098;
    }
    ctx->pc = 0x30B090u;
    SET_GPR_U32(ctx, 31, 0x30B098u);
    ctx->pc = 0x30B094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B090u;
    // 0x30b094: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30B090u, 0x30B098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B098u;
label_30b098:
    // 0x30b098: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30b098u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30b09c:
    // 0x30b09c: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x30b09cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_30b0a0:
    // 0x30b0a0: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x30b0a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_30b0a4:
    // 0x30b0a4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x30b0a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_30b0a8:
    // 0x30b0a8: 0xc0c447a  jal         func_3111E8
label_30b0ac:
    if (ctx->pc == 0x30B0ACu) {
        ctx->pc = 0x30B0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B0A8u;
        // 0x30b0ac: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B0B0u;
        goto label_30b0b0;
    }
    ctx->pc = 0x30B0A8u;
    SET_GPR_U32(ctx, 31, 0x30B0B0u);
    ctx->pc = 0x30B0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B0A8u;
    // 0x30b0ac: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x30B0A8u, 0x30B0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B0B0u;
label_30b0b0:
    // 0x30b0b0: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x30b0b0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_30b0b4:
    // 0x30b0b4: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x30b0b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_30b0b8:
    // 0x30b0b8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30b0b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30b0bc:
    // 0x30b0bc: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x30b0bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_30b0c0:
    // 0x30b0c0: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x30b0c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_30b0c4:
    // 0x30b0c4: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x30b0c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_30b0c8:
    // 0x30b0c8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x30b0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_30b0cc:
    // 0x30b0cc: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x30b0ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_30b0d0:
    // 0x30b0d0: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x30b0d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_30b0d4:
    // 0x30b0d4: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x30b0d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_30b0d8:
    // 0x30b0d8: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x30b0d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_30b0dc:
    // 0x30b0dc: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x30b0dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_30b0e0:
    // 0x30b0e0: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x30b0e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_30b0e4:
    // 0x30b0e4: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x30b0e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_30b0e8:
    // 0x30b0e8: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x30b0e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_30b0ec:
    // 0x30b0ec: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x30b0ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_30b0f0:
    // 0x30b0f0: 0xae50216c  sw          $s0, 0x216C($s2)
    ctx->pc = 0x30b0f0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8556), GPR_U32(ctx, 16));
label_30b0f4:
    // 0x30b0f4: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x30b0f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_30b0f8:
    // 0x30b0f8: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x30b0f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_30b0fc:
    // 0x30b0fc: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x30b0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_30b100:
    // 0x30b100: 0x40f809  jalr        $v0
label_30b104:
    if (ctx->pc == 0x30B104u) {
        ctx->pc = 0x30B104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B100u;
        // 0x30b104: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B108u;
        goto label_30b108;
    }
    ctx->pc = 0x30B100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30B108u);
        ctx->pc = 0x30B104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B100u;
        // 0x30b104: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30B100u, 0x30B108u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30B108u;
label_30b108:
    // 0x30b108: 0x100001a6  b           . + 4 + (0x1A6 << 2)
label_30b10c:
    if (ctx->pc == 0x30B10Cu) {
        ctx->pc = 0x30B10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B108u;
        // 0x30b10c: 0x8e42216c  lw          $v0, 0x216C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8556)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B110u;
        goto label_30b110;
    }
    ctx->pc = 0x30B108u;
    {
        const bool branch_taken_0x30b108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B108u;
        // 0x30b10c: 0x8e42216c  lw          $v0, 0x216C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8556)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b108) {
            ctx->pc = 0x30B7A4u;
            goto label_30b7a4;
        }
    }
    ctx->pc = 0x30B110u;
label_30b110:
    // 0x30b110: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x30b110u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_30b114:
    // 0x30b114: 0x8e422170  lw          $v0, 0x2170($s2)
    ctx->pc = 0x30b114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8560)));
label_30b118:
    // 0x30b118: 0x144001a3  bnez        $v0, . + 4 + (0x1A3 << 2)
label_30b11c:
    if (ctx->pc == 0x30B11Cu) {
        ctx->pc = 0x30B11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B118u;
        // 0x30b11c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B120u;
        goto label_30b120;
    }
    ctx->pc = 0x30B118u;
    {
        const bool branch_taken_0x30b118 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30B11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B118u;
        // 0x30b11c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b118) {
            ctx->pc = 0x30B7A8u;
            goto label_30b7a8;
        }
    }
    ctx->pc = 0x30B120u;
label_30b120:
    // 0x30b120: 0xc0b614a  jal         func_2D8528
label_30b124:
    if (ctx->pc == 0x30B124u) {
        ctx->pc = 0x30B124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B120u;
        // 0x30b124: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B128u;
        goto label_30b128;
    }
    ctx->pc = 0x30B120u;
    SET_GPR_U32(ctx, 31, 0x30B128u);
    ctx->pc = 0x30B124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B120u;
    // 0x30b124: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x30B120u, 0x30B128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B128u;
label_30b128:
    // 0x30b128: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30b128u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30b12c:
    // 0x30b12c: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x30b12cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_30b130:
    // 0x30b130: 0x2631c1b8  addiu       $s1, $s1, -0x3E48
    ctx->pc = 0x30b130u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294951352));
label_30b134:
    // 0x30b134: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30b134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30b138:
    // 0x30b138: 0xc0ca318  jal         func_328C60
label_30b13c:
    if (ctx->pc == 0x30B13Cu) {
        ctx->pc = 0x30B13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B138u;
        // 0x30b13c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B140u;
        goto label_30b140;
    }
    ctx->pc = 0x30B138u;
    SET_GPR_U32(ctx, 31, 0x30B140u);
    ctx->pc = 0x30B13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B138u;
    // 0x30b13c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30B138u, 0x30B140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B140u;
label_30b140:
    // 0x30b140: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30b140u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30b144:
    // 0x30b144: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x30b144u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_30b148:
    // 0x30b148: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x30b148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_30b14c:
    // 0x30b14c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x30b14cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_30b150:
    // 0x30b150: 0xc0c447a  jal         func_3111E8
label_30b154:
    if (ctx->pc == 0x30B154u) {
        ctx->pc = 0x30B154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B150u;
        // 0x30b154: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B158u;
        goto label_30b158;
    }
    ctx->pc = 0x30B150u;
    SET_GPR_U32(ctx, 31, 0x30B158u);
    ctx->pc = 0x30B154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B150u;
    // 0x30b154: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x30B150u, 0x30B158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B158u;
label_30b158:
    // 0x30b158: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x30b158u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_30b15c:
    // 0x30b15c: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x30b15cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_30b160:
    // 0x30b160: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30b160u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30b164:
    // 0x30b164: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x30b164u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_30b168:
    // 0x30b168: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x30b168u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_30b16c:
    // 0x30b16c: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x30b16cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_30b170:
    // 0x30b170: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x30b170u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_30b174:
    // 0x30b174: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x30b174u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_30b178:
    // 0x30b178: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x30b178u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_30b17c:
    // 0x30b17c: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x30b17cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_30b180:
    // 0x30b180: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x30b180u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_30b184:
    // 0x30b184: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x30b184u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_30b188:
    // 0x30b188: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x30b188u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_30b18c:
    // 0x30b18c: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x30b18cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_30b190:
    // 0x30b190: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x30b190u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_30b194:
    // 0x30b194: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x30b194u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_30b198:
    // 0x30b198: 0xae502170  sw          $s0, 0x2170($s2)
    ctx->pc = 0x30b198u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8560), GPR_U32(ctx, 16));
label_30b19c:
    // 0x30b19c: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x30b19cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_30b1a0:
    // 0x30b1a0: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x30b1a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_30b1a4:
    // 0x30b1a4: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x30b1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_30b1a8:
    // 0x30b1a8: 0x40f809  jalr        $v0
label_30b1ac:
    if (ctx->pc == 0x30B1ACu) {
        ctx->pc = 0x30B1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B1A8u;
        // 0x30b1ac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B1B0u;
        goto label_30b1b0;
    }
    ctx->pc = 0x30B1A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30B1B0u);
        ctx->pc = 0x30B1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B1A8u;
        // 0x30b1ac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30B1A8u, 0x30B1B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30B1B0u;
label_30b1b0:
    // 0x30b1b0: 0x1000017c  b           . + 4 + (0x17C << 2)
label_30b1b4:
    if (ctx->pc == 0x30B1B4u) {
        ctx->pc = 0x30B1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B1B0u;
        // 0x30b1b4: 0x8e422170  lw          $v0, 0x2170($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8560)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B1B8u;
        goto label_30b1b8;
    }
    ctx->pc = 0x30B1B0u;
    {
        const bool branch_taken_0x30b1b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B1B0u;
        // 0x30b1b4: 0x8e422170  lw          $v0, 0x2170($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b1b0) {
            ctx->pc = 0x30B7A4u;
            goto label_30b7a4;
        }
    }
    ctx->pc = 0x30B1B8u;
label_30b1b8:
    // 0x30b1b8: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x30b1b8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_30b1bc:
    // 0x30b1bc: 0x8e422174  lw          $v0, 0x2174($s2)
    ctx->pc = 0x30b1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8564)));
label_30b1c0:
    // 0x30b1c0: 0x14400179  bnez        $v0, . + 4 + (0x179 << 2)
label_30b1c4:
    if (ctx->pc == 0x30B1C4u) {
        ctx->pc = 0x30B1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B1C0u;
        // 0x30b1c4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B1C8u;
        goto label_30b1c8;
    }
    ctx->pc = 0x30B1C0u;
    {
        const bool branch_taken_0x30b1c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30B1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B1C0u;
        // 0x30b1c4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b1c0) {
            ctx->pc = 0x30B7A8u;
            goto label_30b7a8;
        }
    }
    ctx->pc = 0x30B1C8u;
label_30b1c8:
    // 0x30b1c8: 0xc0b614a  jal         func_2D8528
label_30b1cc:
    if (ctx->pc == 0x30B1CCu) {
        ctx->pc = 0x30B1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B1C8u;
        // 0x30b1cc: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B1D0u;
        goto label_30b1d0;
    }
    ctx->pc = 0x30B1C8u;
    SET_GPR_U32(ctx, 31, 0x30B1D0u);
    ctx->pc = 0x30B1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B1C8u;
    // 0x30b1cc: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x30B1C8u, 0x30B1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B1D0u;
label_30b1d0:
    // 0x30b1d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30b1d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30b1d4:
    // 0x30b1d4: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x30b1d4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_30b1d8:
    // 0x30b1d8: 0x2631c2c0  addiu       $s1, $s1, -0x3D40
    ctx->pc = 0x30b1d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294951616));
label_30b1dc:
    // 0x30b1dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30b1dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30b1e0:
    // 0x30b1e0: 0xc0ca318  jal         func_328C60
label_30b1e4:
    if (ctx->pc == 0x30B1E4u) {
        ctx->pc = 0x30B1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B1E0u;
        // 0x30b1e4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B1E8u;
        goto label_30b1e8;
    }
    ctx->pc = 0x30B1E0u;
    SET_GPR_U32(ctx, 31, 0x30B1E8u);
    ctx->pc = 0x30B1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B1E0u;
    // 0x30b1e4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30B1E0u, 0x30B1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B1E8u;
label_30b1e8:
    // 0x30b1e8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30b1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30b1ec:
    // 0x30b1ec: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x30b1ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_30b1f0:
    // 0x30b1f0: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x30b1f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_30b1f4:
    // 0x30b1f4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x30b1f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_30b1f8:
    // 0x30b1f8: 0xc0c447a  jal         func_3111E8
label_30b1fc:
    if (ctx->pc == 0x30B1FCu) {
        ctx->pc = 0x30B1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B1F8u;
        // 0x30b1fc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B200u;
        goto label_30b200;
    }
    ctx->pc = 0x30B1F8u;
    SET_GPR_U32(ctx, 31, 0x30B200u);
    ctx->pc = 0x30B1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B1F8u;
    // 0x30b1fc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x30B1F8u, 0x30B200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B200u;
label_30b200:
    // 0x30b200: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x30b200u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_30b204:
    // 0x30b204: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x30b204u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_30b208:
    // 0x30b208: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30b208u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30b20c:
    // 0x30b20c: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x30b20cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_30b210:
    // 0x30b210: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x30b210u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_30b214:
    // 0x30b214: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x30b214u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_30b218:
    // 0x30b218: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x30b218u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_30b21c:
    // 0x30b21c: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x30b21cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_30b220:
    // 0x30b220: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x30b220u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_30b224:
    // 0x30b224: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x30b224u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_30b228:
    // 0x30b228: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x30b228u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_30b22c:
    // 0x30b22c: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x30b22cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_30b230:
    // 0x30b230: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x30b230u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_30b234:
    // 0x30b234: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x30b234u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_30b238:
    // 0x30b238: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x30b238u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_30b23c:
    // 0x30b23c: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x30b23cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_30b240:
    // 0x30b240: 0xae502174  sw          $s0, 0x2174($s2)
    ctx->pc = 0x30b240u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8564), GPR_U32(ctx, 16));
label_30b244:
    // 0x30b244: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x30b244u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_30b248:
    // 0x30b248: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x30b248u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_30b24c:
    // 0x30b24c: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x30b24cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_30b250:
    // 0x30b250: 0x40f809  jalr        $v0
label_30b254:
    if (ctx->pc == 0x30B254u) {
        ctx->pc = 0x30B254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B250u;
        // 0x30b254: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B258u;
        goto label_30b258;
    }
    ctx->pc = 0x30B250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30B258u);
        ctx->pc = 0x30B254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B250u;
        // 0x30b254: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30B250u, 0x30B258u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30B258u;
label_30b258:
    // 0x30b258: 0x10000152  b           . + 4 + (0x152 << 2)
label_30b25c:
    if (ctx->pc == 0x30B25Cu) {
        ctx->pc = 0x30B25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B258u;
        // 0x30b25c: 0x8e422174  lw          $v0, 0x2174($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8564)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B260u;
        goto label_30b260;
    }
    ctx->pc = 0x30B258u;
    {
        const bool branch_taken_0x30b258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B258u;
        // 0x30b25c: 0x8e422174  lw          $v0, 0x2174($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8564)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b258) {
            ctx->pc = 0x30B7A4u;
            goto label_30b7a4;
        }
    }
    ctx->pc = 0x30B260u;
label_30b260:
    // 0x30b260: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x30b260u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_30b264:
    // 0x30b264: 0x8e422178  lw          $v0, 0x2178($s2)
    ctx->pc = 0x30b264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8568)));
label_30b268:
    // 0x30b268: 0x1440014f  bnez        $v0, . + 4 + (0x14F << 2)
label_30b26c:
    if (ctx->pc == 0x30B26Cu) {
        ctx->pc = 0x30B26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B268u;
        // 0x30b26c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B270u;
        goto label_30b270;
    }
    ctx->pc = 0x30B268u;
    {
        const bool branch_taken_0x30b268 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30B26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B268u;
        // 0x30b26c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b268) {
            ctx->pc = 0x30B7A8u;
            goto label_30b7a8;
        }
    }
    ctx->pc = 0x30B270u;
label_30b270:
    // 0x30b270: 0xc0b614a  jal         func_2D8528
label_30b274:
    if (ctx->pc == 0x30B274u) {
        ctx->pc = 0x30B274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B270u;
        // 0x30b274: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B278u;
        goto label_30b278;
    }
    ctx->pc = 0x30B270u;
    SET_GPR_U32(ctx, 31, 0x30B278u);
    ctx->pc = 0x30B274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B270u;
    // 0x30b274: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x30B270u, 0x30B278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B278u;
label_30b278:
    // 0x30b278: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30b278u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30b27c:
    // 0x30b27c: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x30b27cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_30b280:
    // 0x30b280: 0x2631c3c8  addiu       $s1, $s1, -0x3C38
    ctx->pc = 0x30b280u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294951880));
label_30b284:
    // 0x30b284: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30b284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30b288:
    // 0x30b288: 0xc0ca318  jal         func_328C60
label_30b28c:
    if (ctx->pc == 0x30B28Cu) {
        ctx->pc = 0x30B28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B288u;
        // 0x30b28c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B290u;
        goto label_30b290;
    }
    ctx->pc = 0x30B288u;
    SET_GPR_U32(ctx, 31, 0x30B290u);
    ctx->pc = 0x30B28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B288u;
    // 0x30b28c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30B288u, 0x30B290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B290u;
label_30b290:
    // 0x30b290: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30b290u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30b294:
    // 0x30b294: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x30b294u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_30b298:
    // 0x30b298: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x30b298u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_30b29c:
    // 0x30b29c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x30b29cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_30b2a0:
    // 0x30b2a0: 0xc0c447a  jal         func_3111E8
label_30b2a4:
    if (ctx->pc == 0x30B2A4u) {
        ctx->pc = 0x30B2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B2A0u;
        // 0x30b2a4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B2A8u;
        goto label_30b2a8;
    }
    ctx->pc = 0x30B2A0u;
    SET_GPR_U32(ctx, 31, 0x30B2A8u);
    ctx->pc = 0x30B2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B2A0u;
    // 0x30b2a4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x30B2A0u, 0x30B2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B2A8u;
label_30b2a8:
    // 0x30b2a8: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x30b2a8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_30b2ac:
    // 0x30b2ac: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x30b2acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_30b2b0:
    // 0x30b2b0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30b2b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30b2b4:
    // 0x30b2b4: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x30b2b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_30b2b8:
    // 0x30b2b8: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x30b2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_30b2bc:
    // 0x30b2bc: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x30b2bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_30b2c0:
    // 0x30b2c0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x30b2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_30b2c4:
    // 0x30b2c4: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x30b2c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_30b2c8:
    // 0x30b2c8: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x30b2c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_30b2cc:
    // 0x30b2cc: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x30b2ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_30b2d0:
    // 0x30b2d0: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x30b2d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_30b2d4:
    // 0x30b2d4: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x30b2d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_30b2d8:
    // 0x30b2d8: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x30b2d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_30b2dc:
    // 0x30b2dc: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x30b2dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_30b2e0:
    // 0x30b2e0: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x30b2e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_30b2e4:
    // 0x30b2e4: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x30b2e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_30b2e8:
    // 0x30b2e8: 0xae502178  sw          $s0, 0x2178($s2)
    ctx->pc = 0x30b2e8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8568), GPR_U32(ctx, 16));
label_30b2ec:
    // 0x30b2ec: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x30b2ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_30b2f0:
    // 0x30b2f0: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x30b2f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_30b2f4:
    // 0x30b2f4: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x30b2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_30b2f8:
    // 0x30b2f8: 0x40f809  jalr        $v0
label_30b2fc:
    if (ctx->pc == 0x30B2FCu) {
        ctx->pc = 0x30B2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B2F8u;
        // 0x30b2fc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B300u;
        goto label_30b300;
    }
    ctx->pc = 0x30B2F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30B300u);
        ctx->pc = 0x30B2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B2F8u;
        // 0x30b2fc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30B2F8u, 0x30B300u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30B300u;
label_30b300:
    // 0x30b300: 0x10000128  b           . + 4 + (0x128 << 2)
label_30b304:
    if (ctx->pc == 0x30B304u) {
        ctx->pc = 0x30B304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B300u;
        // 0x30b304: 0x8e422178  lw          $v0, 0x2178($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8568)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B308u;
        goto label_30b308;
    }
    ctx->pc = 0x30B300u;
    {
        const bool branch_taken_0x30b300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B300u;
        // 0x30b304: 0x8e422178  lw          $v0, 0x2178($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8568)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b300) {
            ctx->pc = 0x30B7A4u;
            goto label_30b7a4;
        }
    }
    ctx->pc = 0x30B308u;
label_30b308:
    // 0x30b308: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x30b308u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_30b30c:
    // 0x30b30c: 0x8e42217c  lw          $v0, 0x217C($s2)
    ctx->pc = 0x30b30cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8572)));
label_30b310:
    // 0x30b310: 0x14400125  bnez        $v0, . + 4 + (0x125 << 2)
label_30b314:
    if (ctx->pc == 0x30B314u) {
        ctx->pc = 0x30B314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B310u;
        // 0x30b314: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B318u;
        goto label_30b318;
    }
    ctx->pc = 0x30B310u;
    {
        const bool branch_taken_0x30b310 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30B314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B310u;
        // 0x30b314: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b310) {
            ctx->pc = 0x30B7A8u;
            goto label_30b7a8;
        }
    }
    ctx->pc = 0x30B318u;
label_30b318:
    // 0x30b318: 0xc0b614a  jal         func_2D8528
label_30b31c:
    if (ctx->pc == 0x30B31Cu) {
        ctx->pc = 0x30B31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B318u;
        // 0x30b31c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B320u;
        goto label_30b320;
    }
    ctx->pc = 0x30B318u;
    SET_GPR_U32(ctx, 31, 0x30B320u);
    ctx->pc = 0x30B31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B318u;
    // 0x30b31c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x30B318u, 0x30B320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B320u;
label_30b320:
    // 0x30b320: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30b320u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30b324:
    // 0x30b324: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x30b324u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_30b328:
    // 0x30b328: 0x2631c4d0  addiu       $s1, $s1, -0x3B30
    ctx->pc = 0x30b328u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294952144));
label_30b32c:
    // 0x30b32c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30b32cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30b330:
    // 0x30b330: 0xc0ca318  jal         func_328C60
label_30b334:
    if (ctx->pc == 0x30B334u) {
        ctx->pc = 0x30B334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B330u;
        // 0x30b334: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B338u;
        goto label_30b338;
    }
    ctx->pc = 0x30B330u;
    SET_GPR_U32(ctx, 31, 0x30B338u);
    ctx->pc = 0x30B334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B330u;
    // 0x30b334: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30B330u, 0x30B338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B338u;
label_30b338:
    // 0x30b338: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30b338u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30b33c:
    // 0x30b33c: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x30b33cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_30b340:
    // 0x30b340: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x30b340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_30b344:
    // 0x30b344: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x30b344u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_30b348:
    // 0x30b348: 0xc0c447a  jal         func_3111E8
label_30b34c:
    if (ctx->pc == 0x30B34Cu) {
        ctx->pc = 0x30B34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B348u;
        // 0x30b34c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B350u;
        goto label_30b350;
    }
    ctx->pc = 0x30B348u;
    SET_GPR_U32(ctx, 31, 0x30B350u);
    ctx->pc = 0x30B34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B348u;
    // 0x30b34c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x30B348u, 0x30B350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B350u;
label_30b350:
    // 0x30b350: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x30b350u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_30b354:
    // 0x30b354: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x30b354u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_30b358:
    // 0x30b358: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30b358u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30b35c:
    // 0x30b35c: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x30b35cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_30b360:
    // 0x30b360: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x30b360u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_30b364:
    // 0x30b364: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x30b364u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_30b368:
    // 0x30b368: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x30b368u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_30b36c:
    // 0x30b36c: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x30b36cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_30b370:
    // 0x30b370: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x30b370u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_30b374:
    // 0x30b374: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x30b374u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_30b378:
    // 0x30b378: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x30b378u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_30b37c:
    // 0x30b37c: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x30b37cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_30b380:
    // 0x30b380: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x30b380u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_30b384:
    // 0x30b384: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x30b384u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_30b388:
    // 0x30b388: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x30b388u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_30b38c:
    // 0x30b38c: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x30b38cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_30b390:
    // 0x30b390: 0xae50217c  sw          $s0, 0x217C($s2)
    ctx->pc = 0x30b390u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8572), GPR_U32(ctx, 16));
label_30b394:
    // 0x30b394: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x30b394u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_30b398:
    // 0x30b398: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x30b398u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_30b39c:
    // 0x30b39c: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x30b39cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_30b3a0:
    // 0x30b3a0: 0x40f809  jalr        $v0
label_30b3a4:
    if (ctx->pc == 0x30B3A4u) {
        ctx->pc = 0x30B3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B3A0u;
        // 0x30b3a4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B3A8u;
        goto label_30b3a8;
    }
    ctx->pc = 0x30B3A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30B3A8u);
        ctx->pc = 0x30B3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B3A0u;
        // 0x30b3a4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30B3A0u, 0x30B3A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30B3A8u;
label_30b3a8:
    // 0x30b3a8: 0x100000fe  b           . + 4 + (0xFE << 2)
label_30b3ac:
    if (ctx->pc == 0x30B3ACu) {
        ctx->pc = 0x30B3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B3A8u;
        // 0x30b3ac: 0x8e42217c  lw          $v0, 0x217C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8572)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B3B0u;
        goto label_30b3b0;
    }
    ctx->pc = 0x30B3A8u;
    {
        const bool branch_taken_0x30b3a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B3A8u;
        // 0x30b3ac: 0x8e42217c  lw          $v0, 0x217C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8572)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b3a8) {
            ctx->pc = 0x30B7A4u;
            goto label_30b7a4;
        }
    }
    ctx->pc = 0x30B3B0u;
label_30b3b0:
    // 0x30b3b0: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x30b3b0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_30b3b4:
    // 0x30b3b4: 0x8e422180  lw          $v0, 0x2180($s2)
    ctx->pc = 0x30b3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8576)));
label_30b3b8:
    // 0x30b3b8: 0x144000fb  bnez        $v0, . + 4 + (0xFB << 2)
label_30b3bc:
    if (ctx->pc == 0x30B3BCu) {
        ctx->pc = 0x30B3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B3B8u;
        // 0x30b3bc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B3C0u;
        goto label_30b3c0;
    }
    ctx->pc = 0x30B3B8u;
    {
        const bool branch_taken_0x30b3b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30B3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B3B8u;
        // 0x30b3bc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b3b8) {
            ctx->pc = 0x30B7A8u;
            goto label_30b7a8;
        }
    }
    ctx->pc = 0x30B3C0u;
label_30b3c0:
    // 0x30b3c0: 0xc0b614a  jal         func_2D8528
label_30b3c4:
    if (ctx->pc == 0x30B3C4u) {
        ctx->pc = 0x30B3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B3C0u;
        // 0x30b3c4: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B3C8u;
        goto label_30b3c8;
    }
    ctx->pc = 0x30B3C0u;
    SET_GPR_U32(ctx, 31, 0x30B3C8u);
    ctx->pc = 0x30B3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B3C0u;
    // 0x30b3c4: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x30B3C0u, 0x30B3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B3C8u;
label_30b3c8:
    // 0x30b3c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30b3c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30b3cc:
    // 0x30b3cc: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x30b3ccu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_30b3d0:
    // 0x30b3d0: 0x2631c5d8  addiu       $s1, $s1, -0x3A28
    ctx->pc = 0x30b3d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294952408));
label_30b3d4:
    // 0x30b3d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30b3d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30b3d8:
    // 0x30b3d8: 0xc0ca318  jal         func_328C60
label_30b3dc:
    if (ctx->pc == 0x30B3DCu) {
        ctx->pc = 0x30B3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B3D8u;
        // 0x30b3dc: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B3E0u;
        goto label_30b3e0;
    }
    ctx->pc = 0x30B3D8u;
    SET_GPR_U32(ctx, 31, 0x30B3E0u);
    ctx->pc = 0x30B3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B3D8u;
    // 0x30b3dc: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30B3D8u, 0x30B3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B3E0u;
label_30b3e0:
    // 0x30b3e0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30b3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30b3e4:
    // 0x30b3e4: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x30b3e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_30b3e8:
    // 0x30b3e8: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x30b3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_30b3ec:
    // 0x30b3ec: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x30b3ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_30b3f0:
    // 0x30b3f0: 0xc0c447a  jal         func_3111E8
label_30b3f4:
    if (ctx->pc == 0x30B3F4u) {
        ctx->pc = 0x30B3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B3F0u;
        // 0x30b3f4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B3F8u;
        goto label_30b3f8;
    }
    ctx->pc = 0x30B3F0u;
    SET_GPR_U32(ctx, 31, 0x30B3F8u);
    ctx->pc = 0x30B3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B3F0u;
    // 0x30b3f4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x30B3F0u, 0x30B3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B3F8u;
label_30b3f8:
    // 0x30b3f8: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x30b3f8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_30b3fc:
    // 0x30b3fc: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x30b3fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_30b400:
    // 0x30b400: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30b400u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30b404:
    // 0x30b404: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x30b404u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_30b408:
    // 0x30b408: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x30b408u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_30b40c:
    // 0x30b40c: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x30b40cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_30b410:
    // 0x30b410: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x30b410u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_30b414:
    // 0x30b414: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x30b414u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_30b418:
    // 0x30b418: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x30b418u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_30b41c:
    // 0x30b41c: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x30b41cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_30b420:
    // 0x30b420: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x30b420u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_30b424:
    // 0x30b424: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x30b424u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_30b428:
    // 0x30b428: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x30b428u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_30b42c:
    // 0x30b42c: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x30b42cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_30b430:
    // 0x30b430: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x30b430u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_30b434:
    // 0x30b434: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x30b434u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_30b438:
    // 0x30b438: 0xae502180  sw          $s0, 0x2180($s2)
    ctx->pc = 0x30b438u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8576), GPR_U32(ctx, 16));
label_30b43c:
    // 0x30b43c: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x30b43cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_30b440:
    // 0x30b440: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x30b440u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_30b444:
    // 0x30b444: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x30b444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_30b448:
    // 0x30b448: 0x40f809  jalr        $v0
label_30b44c:
    if (ctx->pc == 0x30B44Cu) {
        ctx->pc = 0x30B44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B448u;
        // 0x30b44c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B450u;
        goto label_30b450;
    }
    ctx->pc = 0x30B448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30B450u);
        ctx->pc = 0x30B44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B448u;
        // 0x30b44c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30B448u, 0x30B450u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30B450u;
label_30b450:
    // 0x30b450: 0x100000d4  b           . + 4 + (0xD4 << 2)
label_30b454:
    if (ctx->pc == 0x30B454u) {
        ctx->pc = 0x30B454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B450u;
        // 0x30b454: 0x8e422180  lw          $v0, 0x2180($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8576)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B458u;
        goto label_30b458;
    }
    ctx->pc = 0x30B450u;
    {
        const bool branch_taken_0x30b450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B450u;
        // 0x30b454: 0x8e422180  lw          $v0, 0x2180($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b450) {
            ctx->pc = 0x30B7A4u;
            goto label_30b7a4;
        }
    }
    ctx->pc = 0x30B458u;
label_30b458:
    // 0x30b458: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x30b458u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_30b45c:
    // 0x30b45c: 0x8e422184  lw          $v0, 0x2184($s2)
    ctx->pc = 0x30b45cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8580)));
label_30b460:
    // 0x30b460: 0x144000d1  bnez        $v0, . + 4 + (0xD1 << 2)
label_30b464:
    if (ctx->pc == 0x30B464u) {
        ctx->pc = 0x30B464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B460u;
        // 0x30b464: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B468u;
        goto label_30b468;
    }
    ctx->pc = 0x30B460u;
    {
        const bool branch_taken_0x30b460 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30B464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B460u;
        // 0x30b464: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b460) {
            ctx->pc = 0x30B7A8u;
            goto label_30b7a8;
        }
    }
    ctx->pc = 0x30B468u;
label_30b468:
    // 0x30b468: 0xc0b614a  jal         func_2D8528
label_30b46c:
    if (ctx->pc == 0x30B46Cu) {
        ctx->pc = 0x30B46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B468u;
        // 0x30b46c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B470u;
        goto label_30b470;
    }
    ctx->pc = 0x30B468u;
    SET_GPR_U32(ctx, 31, 0x30B470u);
    ctx->pc = 0x30B46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B468u;
    // 0x30b46c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x30B468u, 0x30B470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B470u;
label_30b470:
    // 0x30b470: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30b470u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30b474:
    // 0x30b474: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x30b474u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_30b478:
    // 0x30b478: 0x2631c6e0  addiu       $s1, $s1, -0x3920
    ctx->pc = 0x30b478u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294952672));
label_30b47c:
    // 0x30b47c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30b47cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30b480:
    // 0x30b480: 0xc0ca318  jal         func_328C60
label_30b484:
    if (ctx->pc == 0x30B484u) {
        ctx->pc = 0x30B484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B480u;
        // 0x30b484: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B488u;
        goto label_30b488;
    }
    ctx->pc = 0x30B480u;
    SET_GPR_U32(ctx, 31, 0x30B488u);
    ctx->pc = 0x30B484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B480u;
    // 0x30b484: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30B480u, 0x30B488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B488u;
label_30b488:
    // 0x30b488: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30b488u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30b48c:
    // 0x30b48c: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x30b48cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_30b490:
    // 0x30b490: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x30b490u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_30b494:
    // 0x30b494: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x30b494u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_30b498:
    // 0x30b498: 0xc0c447a  jal         func_3111E8
label_30b49c:
    if (ctx->pc == 0x30B49Cu) {
        ctx->pc = 0x30B49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B498u;
        // 0x30b49c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B4A0u;
        goto label_30b4a0;
    }
    ctx->pc = 0x30B498u;
    SET_GPR_U32(ctx, 31, 0x30B4A0u);
    ctx->pc = 0x30B49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B498u;
    // 0x30b49c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x30B498u, 0x30B4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B4A0u;
label_30b4a0:
    // 0x30b4a0: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x30b4a0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_30b4a4:
    // 0x30b4a4: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x30b4a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_30b4a8:
    // 0x30b4a8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30b4a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30b4ac:
    // 0x30b4ac: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x30b4acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_30b4b0:
    // 0x30b4b0: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x30b4b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_30b4b4:
    // 0x30b4b4: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x30b4b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_30b4b8:
    // 0x30b4b8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x30b4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_30b4bc:
    // 0x30b4bc: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x30b4bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_30b4c0:
    // 0x30b4c0: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x30b4c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_30b4c4:
    // 0x30b4c4: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x30b4c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_30b4c8:
    // 0x30b4c8: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x30b4c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_30b4cc:
    // 0x30b4cc: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x30b4ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_30b4d0:
    // 0x30b4d0: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x30b4d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_30b4d4:
    // 0x30b4d4: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x30b4d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_30b4d8:
    // 0x30b4d8: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x30b4d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_30b4dc:
    // 0x30b4dc: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x30b4dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_30b4e0:
    // 0x30b4e0: 0xae502184  sw          $s0, 0x2184($s2)
    ctx->pc = 0x30b4e0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8580), GPR_U32(ctx, 16));
label_30b4e4:
    // 0x30b4e4: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x30b4e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_30b4e8:
    // 0x30b4e8: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x30b4e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_30b4ec:
    // 0x30b4ec: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x30b4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_30b4f0:
    // 0x30b4f0: 0x40f809  jalr        $v0
label_30b4f4:
    if (ctx->pc == 0x30B4F4u) {
        ctx->pc = 0x30B4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B4F0u;
        // 0x30b4f4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B4F8u;
        goto label_30b4f8;
    }
    ctx->pc = 0x30B4F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30B4F8u);
        ctx->pc = 0x30B4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B4F0u;
        // 0x30b4f4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30B4F0u, 0x30B4F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30B4F8u;
label_30b4f8:
    // 0x30b4f8: 0x100000aa  b           . + 4 + (0xAA << 2)
label_30b4fc:
    if (ctx->pc == 0x30B4FCu) {
        ctx->pc = 0x30B4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B4F8u;
        // 0x30b4fc: 0x8e422184  lw          $v0, 0x2184($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8580)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B500u;
        goto label_30b500;
    }
    ctx->pc = 0x30B4F8u;
    {
        const bool branch_taken_0x30b4f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B4F8u;
        // 0x30b4fc: 0x8e422184  lw          $v0, 0x2184($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8580)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b4f8) {
            ctx->pc = 0x30B7A4u;
            goto label_30b7a4;
        }
    }
    ctx->pc = 0x30B500u;
label_30b500:
    // 0x30b500: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x30b500u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_30b504:
    // 0x30b504: 0x8e422188  lw          $v0, 0x2188($s2)
    ctx->pc = 0x30b504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8584)));
label_30b508:
    // 0x30b508: 0x144000a7  bnez        $v0, . + 4 + (0xA7 << 2)
label_30b50c:
    if (ctx->pc == 0x30B50Cu) {
        ctx->pc = 0x30B50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B508u;
        // 0x30b50c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B510u;
        goto label_30b510;
    }
    ctx->pc = 0x30B508u;
    {
        const bool branch_taken_0x30b508 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30B50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B508u;
        // 0x30b50c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b508) {
            ctx->pc = 0x30B7A8u;
            goto label_30b7a8;
        }
    }
    ctx->pc = 0x30B510u;
label_30b510:
    // 0x30b510: 0xc0b614a  jal         func_2D8528
label_30b514:
    if (ctx->pc == 0x30B514u) {
        ctx->pc = 0x30B514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B510u;
        // 0x30b514: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B518u;
        goto label_30b518;
    }
    ctx->pc = 0x30B510u;
    SET_GPR_U32(ctx, 31, 0x30B518u);
    ctx->pc = 0x30B514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B510u;
    // 0x30b514: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x30B510u, 0x30B518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B518u;
label_30b518:
    // 0x30b518: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30b518u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30b51c:
    // 0x30b51c: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x30b51cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_30b520:
    // 0x30b520: 0x2631c7e8  addiu       $s1, $s1, -0x3818
    ctx->pc = 0x30b520u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294952936));
label_30b524:
    // 0x30b524: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30b524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30b528:
    // 0x30b528: 0xc0ca318  jal         func_328C60
label_30b52c:
    if (ctx->pc == 0x30B52Cu) {
        ctx->pc = 0x30B52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B528u;
        // 0x30b52c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B530u;
        goto label_30b530;
    }
    ctx->pc = 0x30B528u;
    SET_GPR_U32(ctx, 31, 0x30B530u);
    ctx->pc = 0x30B52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B528u;
    // 0x30b52c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30B528u, 0x30B530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B530u;
label_30b530:
    // 0x30b530: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30b530u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30b534:
    // 0x30b534: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x30b534u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_30b538:
    // 0x30b538: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x30b538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_30b53c:
    // 0x30b53c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x30b53cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_30b540:
    // 0x30b540: 0xc0c447a  jal         func_3111E8
label_30b544:
    if (ctx->pc == 0x30B544u) {
        ctx->pc = 0x30B544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B540u;
        // 0x30b544: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B548u;
        goto label_30b548;
    }
    ctx->pc = 0x30B540u;
    SET_GPR_U32(ctx, 31, 0x30B548u);
    ctx->pc = 0x30B544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B540u;
    // 0x30b544: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x30B540u, 0x30B548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B548u;
label_30b548:
    // 0x30b548: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x30b548u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_30b54c:
    // 0x30b54c: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x30b54cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_30b550:
    // 0x30b550: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30b550u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30b554:
    // 0x30b554: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x30b554u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_30b558:
    // 0x30b558: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x30b558u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_30b55c:
    // 0x30b55c: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x30b55cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_30b560:
    // 0x30b560: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x30b560u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_30b564:
    // 0x30b564: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x30b564u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_30b568:
    // 0x30b568: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x30b568u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_30b56c:
    // 0x30b56c: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x30b56cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_30b570:
    // 0x30b570: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x30b570u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_30b574:
    // 0x30b574: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x30b574u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_30b578:
    // 0x30b578: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x30b578u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_30b57c:
    // 0x30b57c: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x30b57cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_30b580:
    // 0x30b580: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x30b580u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_30b584:
    // 0x30b584: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x30b584u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_30b588:
    // 0x30b588: 0xae502188  sw          $s0, 0x2188($s2)
    ctx->pc = 0x30b588u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8584), GPR_U32(ctx, 16));
label_30b58c:
    // 0x30b58c: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x30b58cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_30b590:
    // 0x30b590: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x30b590u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_30b594:
    // 0x30b594: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x30b594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_30b598:
    // 0x30b598: 0x40f809  jalr        $v0
label_30b59c:
    if (ctx->pc == 0x30B59Cu) {
        ctx->pc = 0x30B59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B598u;
        // 0x30b59c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B5A0u;
        goto label_30b5a0;
    }
    ctx->pc = 0x30B598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30B5A0u);
        ctx->pc = 0x30B59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B598u;
        // 0x30b59c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30B598u, 0x30B5A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30B5A0u;
label_30b5a0:
    // 0x30b5a0: 0x10000080  b           . + 4 + (0x80 << 2)
label_30b5a4:
    if (ctx->pc == 0x30B5A4u) {
        ctx->pc = 0x30B5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B5A0u;
        // 0x30b5a4: 0x8e422188  lw          $v0, 0x2188($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8584)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B5A8u;
        goto label_30b5a8;
    }
    ctx->pc = 0x30B5A0u;
    {
        const bool branch_taken_0x30b5a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B5A0u;
        // 0x30b5a4: 0x8e422188  lw          $v0, 0x2188($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8584)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b5a0) {
            ctx->pc = 0x30B7A4u;
            goto label_30b7a4;
        }
    }
    ctx->pc = 0x30B5A8u;
label_30b5a8:
    // 0x30b5a8: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x30b5a8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_30b5ac:
    // 0x30b5ac: 0x8e42218c  lw          $v0, 0x218C($s2)
    ctx->pc = 0x30b5acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8588)));
label_30b5b0:
    // 0x30b5b0: 0x1440007d  bnez        $v0, . + 4 + (0x7D << 2)
label_30b5b4:
    if (ctx->pc == 0x30B5B4u) {
        ctx->pc = 0x30B5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B5B0u;
        // 0x30b5b4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B5B8u;
        goto label_30b5b8;
    }
    ctx->pc = 0x30B5B0u;
    {
        const bool branch_taken_0x30b5b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30B5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B5B0u;
        // 0x30b5b4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b5b0) {
            ctx->pc = 0x30B7A8u;
            goto label_30b7a8;
        }
    }
    ctx->pc = 0x30B5B8u;
label_30b5b8:
    // 0x30b5b8: 0xc0b614a  jal         func_2D8528
label_30b5bc:
    if (ctx->pc == 0x30B5BCu) {
        ctx->pc = 0x30B5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B5B8u;
        // 0x30b5bc: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B5C0u;
        goto label_30b5c0;
    }
    ctx->pc = 0x30B5B8u;
    SET_GPR_U32(ctx, 31, 0x30B5C0u);
    ctx->pc = 0x30B5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B5B8u;
    // 0x30b5bc: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x30B5B8u, 0x30B5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B5C0u;
label_30b5c0:
    // 0x30b5c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30b5c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30b5c4:
    // 0x30b5c4: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x30b5c4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_30b5c8:
    // 0x30b5c8: 0x2631c918  addiu       $s1, $s1, -0x36E8
    ctx->pc = 0x30b5c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294953240));
label_30b5cc:
    // 0x30b5cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30b5ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30b5d0:
    // 0x30b5d0: 0xc0ca318  jal         func_328C60
label_30b5d4:
    if (ctx->pc == 0x30B5D4u) {
        ctx->pc = 0x30B5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B5D0u;
        // 0x30b5d4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B5D8u;
        goto label_30b5d8;
    }
    ctx->pc = 0x30B5D0u;
    SET_GPR_U32(ctx, 31, 0x30B5D8u);
    ctx->pc = 0x30B5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B5D0u;
    // 0x30b5d4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30B5D0u, 0x30B5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B5D8u;
label_30b5d8:
    // 0x30b5d8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30b5d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30b5dc:
    // 0x30b5dc: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x30b5dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_30b5e0:
    // 0x30b5e0: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x30b5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_30b5e4:
    // 0x30b5e4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x30b5e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_30b5e8:
    // 0x30b5e8: 0xc0c447a  jal         func_3111E8
label_30b5ec:
    if (ctx->pc == 0x30B5ECu) {
        ctx->pc = 0x30B5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B5E8u;
        // 0x30b5ec: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B5F0u;
        goto label_30b5f0;
    }
    ctx->pc = 0x30B5E8u;
    SET_GPR_U32(ctx, 31, 0x30B5F0u);
    ctx->pc = 0x30B5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B5E8u;
    // 0x30b5ec: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x30B5E8u, 0x30B5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B5F0u;
label_30b5f0:
    // 0x30b5f0: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x30b5f0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_30b5f4:
    // 0x30b5f4: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x30b5f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_30b5f8:
    // 0x30b5f8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30b5f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30b5fc:
    // 0x30b5fc: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x30b5fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_30b600:
    // 0x30b600: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x30b600u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_30b604:
    // 0x30b604: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x30b604u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_30b608:
    // 0x30b608: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x30b608u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_30b60c:
    // 0x30b60c: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x30b60cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_30b610:
    // 0x30b610: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x30b610u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_30b614:
    // 0x30b614: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x30b614u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_30b618:
    // 0x30b618: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x30b618u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_30b61c:
    // 0x30b61c: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x30b61cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_30b620:
    // 0x30b620: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x30b620u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_30b624:
    // 0x30b624: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x30b624u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_30b628:
    // 0x30b628: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x30b628u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_30b62c:
    // 0x30b62c: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x30b62cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_30b630:
    // 0x30b630: 0xae50218c  sw          $s0, 0x218C($s2)
    ctx->pc = 0x30b630u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8588), GPR_U32(ctx, 16));
label_30b634:
    // 0x30b634: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x30b634u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_30b638:
    // 0x30b638: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x30b638u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_30b63c:
    // 0x30b63c: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x30b63cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_30b640:
    // 0x30b640: 0x40f809  jalr        $v0
label_30b644:
    if (ctx->pc == 0x30B644u) {
        ctx->pc = 0x30B644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B640u;
        // 0x30b644: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B648u;
        goto label_30b648;
    }
    ctx->pc = 0x30B640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30B648u);
        ctx->pc = 0x30B644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B640u;
        // 0x30b644: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30B640u, 0x30B648u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30B648u;
label_30b648:
    // 0x30b648: 0x10000056  b           . + 4 + (0x56 << 2)
label_30b64c:
    if (ctx->pc == 0x30B64Cu) {
        ctx->pc = 0x30B64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B648u;
        // 0x30b64c: 0x8e42218c  lw          $v0, 0x218C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8588)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B650u;
        goto label_30b650;
    }
    ctx->pc = 0x30B648u;
    {
        const bool branch_taken_0x30b648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B648u;
        // 0x30b64c: 0x8e42218c  lw          $v0, 0x218C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8588)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b648) {
            ctx->pc = 0x30B7A4u;
            goto label_30b7a4;
        }
    }
    ctx->pc = 0x30B650u;
label_30b650:
    // 0x30b650: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x30b650u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_30b654:
    // 0x30b654: 0x8e422190  lw          $v0, 0x2190($s2)
    ctx->pc = 0x30b654u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8592)));
label_30b658:
    // 0x30b658: 0x14400053  bnez        $v0, . + 4 + (0x53 << 2)
label_30b65c:
    if (ctx->pc == 0x30B65Cu) {
        ctx->pc = 0x30B65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B658u;
        // 0x30b65c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B660u;
        goto label_30b660;
    }
    ctx->pc = 0x30B658u;
    {
        const bool branch_taken_0x30b658 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30B65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B658u;
        // 0x30b65c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b658) {
            ctx->pc = 0x30B7A8u;
            goto label_30b7a8;
        }
    }
    ctx->pc = 0x30B660u;
label_30b660:
    // 0x30b660: 0xc0b614a  jal         func_2D8528
label_30b664:
    if (ctx->pc == 0x30B664u) {
        ctx->pc = 0x30B664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B660u;
        // 0x30b664: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B668u;
        goto label_30b668;
    }
    ctx->pc = 0x30B660u;
    SET_GPR_U32(ctx, 31, 0x30B668u);
    ctx->pc = 0x30B664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B660u;
    // 0x30b664: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x30B660u, 0x30B668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B668u;
label_30b668:
    // 0x30b668: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30b668u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30b66c:
    // 0x30b66c: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x30b66cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_30b670:
    // 0x30b670: 0x2631ca20  addiu       $s1, $s1, -0x35E0
    ctx->pc = 0x30b670u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294953504));
label_30b674:
    // 0x30b674: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30b674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30b678:
    // 0x30b678: 0xc0ca318  jal         func_328C60
label_30b67c:
    if (ctx->pc == 0x30B67Cu) {
        ctx->pc = 0x30B67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B678u;
        // 0x30b67c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B680u;
        goto label_30b680;
    }
    ctx->pc = 0x30B678u;
    SET_GPR_U32(ctx, 31, 0x30B680u);
    ctx->pc = 0x30B67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B678u;
    // 0x30b67c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30B678u, 0x30B680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B680u;
label_30b680:
    // 0x30b680: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30b680u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30b684:
    // 0x30b684: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x30b684u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_30b688:
    // 0x30b688: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x30b688u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_30b68c:
    // 0x30b68c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x30b68cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_30b690:
    // 0x30b690: 0xc0c447a  jal         func_3111E8
label_30b694:
    if (ctx->pc == 0x30B694u) {
        ctx->pc = 0x30B694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B690u;
        // 0x30b694: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B698u;
        goto label_30b698;
    }
    ctx->pc = 0x30B690u;
    SET_GPR_U32(ctx, 31, 0x30B698u);
    ctx->pc = 0x30B694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B690u;
    // 0x30b694: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x30B690u, 0x30B698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B698u;
label_30b698:
    // 0x30b698: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x30b698u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_30b69c:
    // 0x30b69c: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x30b69cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_30b6a0:
    // 0x30b6a0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30b6a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30b6a4:
    // 0x30b6a4: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x30b6a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_30b6a8:
    // 0x30b6a8: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x30b6a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_30b6ac:
    // 0x30b6ac: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x30b6acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_30b6b0:
    // 0x30b6b0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x30b6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_30b6b4:
    // 0x30b6b4: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x30b6b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_30b6b8:
    // 0x30b6b8: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x30b6b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_30b6bc:
    // 0x30b6bc: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x30b6bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_30b6c0:
    // 0x30b6c0: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x30b6c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_30b6c4:
    // 0x30b6c4: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x30b6c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_30b6c8:
    // 0x30b6c8: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x30b6c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_30b6cc:
    // 0x30b6cc: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x30b6ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_30b6d0:
    // 0x30b6d0: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x30b6d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_30b6d4:
    // 0x30b6d4: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x30b6d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_30b6d8:
    // 0x30b6d8: 0xae502190  sw          $s0, 0x2190($s2)
    ctx->pc = 0x30b6d8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8592), GPR_U32(ctx, 16));
label_30b6dc:
    // 0x30b6dc: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x30b6dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_30b6e0:
    // 0x30b6e0: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x30b6e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_30b6e4:
    // 0x30b6e4: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x30b6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_30b6e8:
    // 0x30b6e8: 0x40f809  jalr        $v0
label_30b6ec:
    if (ctx->pc == 0x30B6ECu) {
        ctx->pc = 0x30B6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B6E8u;
        // 0x30b6ec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B6F0u;
        goto label_30b6f0;
    }
    ctx->pc = 0x30B6E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30B6F0u);
        ctx->pc = 0x30B6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B6E8u;
        // 0x30b6ec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30B6E8u, 0x30B6F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30B6F0u;
label_30b6f0:
    // 0x30b6f0: 0x1000002c  b           . + 4 + (0x2C << 2)
label_30b6f4:
    if (ctx->pc == 0x30B6F4u) {
        ctx->pc = 0x30B6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B6F0u;
        // 0x30b6f4: 0x8e422190  lw          $v0, 0x2190($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8592)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B6F8u;
        goto label_30b6f8;
    }
    ctx->pc = 0x30B6F0u;
    {
        const bool branch_taken_0x30b6f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B6F0u;
        // 0x30b6f4: 0x8e422190  lw          $v0, 0x2190($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8592)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b6f0) {
            ctx->pc = 0x30B7A4u;
            goto label_30b7a4;
        }
    }
    ctx->pc = 0x30B6F8u;
label_30b6f8:
    // 0x30b6f8: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x30b6f8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_30b6fc:
    // 0x30b6fc: 0x8e422194  lw          $v0, 0x2194($s2)
    ctx->pc = 0x30b6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8596)));
label_30b700:
    // 0x30b700: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
label_30b704:
    if (ctx->pc == 0x30B704u) {
        ctx->pc = 0x30B704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B700u;
        // 0x30b704: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B708u;
        goto label_30b708;
    }
    ctx->pc = 0x30B700u;
    {
        const bool branch_taken_0x30b700 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30B704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B700u;
        // 0x30b704: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b700) {
            ctx->pc = 0x30B7A8u;
            goto label_30b7a8;
        }
    }
    ctx->pc = 0x30B708u;
label_30b708:
    // 0x30b708: 0xc0b614a  jal         func_2D8528
label_30b70c:
    if (ctx->pc == 0x30B70Cu) {
        ctx->pc = 0x30B70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B708u;
        // 0x30b70c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B710u;
        goto label_30b710;
    }
    ctx->pc = 0x30B708u;
    SET_GPR_U32(ctx, 31, 0x30B710u);
    ctx->pc = 0x30B70Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B708u;
    // 0x30b70c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x30B708u, 0x30B710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B710u;
label_30b710:
    // 0x30b710: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30b710u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30b714:
    // 0x30b714: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x30b714u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_30b718:
    // 0x30b718: 0x2631cb20  addiu       $s1, $s1, -0x34E0
    ctx->pc = 0x30b718u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294953760));
label_30b71c:
    // 0x30b71c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30b71cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30b720:
    // 0x30b720: 0xc0ca318  jal         func_328C60
label_30b724:
    if (ctx->pc == 0x30B724u) {
        ctx->pc = 0x30B724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B720u;
        // 0x30b724: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B728u;
        goto label_30b728;
    }
    ctx->pc = 0x30B720u;
    SET_GPR_U32(ctx, 31, 0x30B728u);
    ctx->pc = 0x30B724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B720u;
    // 0x30b724: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30B720u, 0x30B728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B728u;
label_30b728:
    // 0x30b728: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30b728u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30b72c:
    // 0x30b72c: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x30b72cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_30b730:
    // 0x30b730: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x30b730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_30b734:
    // 0x30b734: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x30b734u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_30b738:
    // 0x30b738: 0xc0c447a  jal         func_3111E8
label_30b73c:
    if (ctx->pc == 0x30B73Cu) {
        ctx->pc = 0x30B73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B738u;
        // 0x30b73c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B740u;
        goto label_30b740;
    }
    ctx->pc = 0x30B738u;
    SET_GPR_U32(ctx, 31, 0x30B740u);
    ctx->pc = 0x30B73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B738u;
    // 0x30b73c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x30B738u, 0x30B740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B740u;
label_30b740:
    // 0x30b740: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x30b740u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_30b744:
    // 0x30b744: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x30b744u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_30b748:
    // 0x30b748: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30b748u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30b74c:
    // 0x30b74c: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x30b74cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_30b750:
    // 0x30b750: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x30b750u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_30b754:
    // 0x30b754: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x30b754u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_30b758:
    // 0x30b758: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x30b758u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_30b75c:
    // 0x30b75c: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x30b75cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_30b760:
    // 0x30b760: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x30b760u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_30b764:
    // 0x30b764: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x30b764u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_30b768:
    // 0x30b768: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x30b768u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_30b76c:
    // 0x30b76c: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x30b76cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_30b770:
    // 0x30b770: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x30b770u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_30b774:
    // 0x30b774: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x30b774u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_30b778:
    // 0x30b778: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x30b778u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_30b77c:
    // 0x30b77c: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x30b77cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_30b780:
    // 0x30b780: 0xae502194  sw          $s0, 0x2194($s2)
    ctx->pc = 0x30b780u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8596), GPR_U32(ctx, 16));
label_30b784:
    // 0x30b784: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x30b784u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_30b788:
    // 0x30b788: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x30b788u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_30b78c:
    // 0x30b78c: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x30b78cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_30b790:
    // 0x30b790: 0x40f809  jalr        $v0
label_30b794:
    if (ctx->pc == 0x30B794u) {
        ctx->pc = 0x30B794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B790u;
        // 0x30b794: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B798u;
        goto label_30b798;
    }
    ctx->pc = 0x30B790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30B798u);
        ctx->pc = 0x30B794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B790u;
        // 0x30b794: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30B790u, 0x30B798u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30B798u;
label_30b798:
    // 0x30b798: 0x10000002  b           . + 4 + (0x2 << 2)
label_30b79c:
    if (ctx->pc == 0x30B79Cu) {
        ctx->pc = 0x30B79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B798u;
        // 0x30b79c: 0x8e422194  lw          $v0, 0x2194($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8596)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B7A0u;
        goto label_30b7a0;
    }
    ctx->pc = 0x30B798u;
    {
        const bool branch_taken_0x30b798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B798u;
        // 0x30b79c: 0x8e422194  lw          $v0, 0x2194($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8596)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b798) {
            ctx->pc = 0x30B7A4u;
            goto label_30b7a4;
        }
    }
    ctx->pc = 0x30B7A0u;
label_30b7a0:
    // 0x30b7a0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x30b7a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30b7a4:
    // 0x30b7a4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x30b7a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_30b7a8:
    // 0x30b7a8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x30b7a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_30b7ac:
    // 0x30b7ac: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x30b7acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30b7b0:
    // 0x30b7b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30b7b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30b7b4:
    // 0x30b7b4: 0x3e00008  jr          $ra
label_30b7b8:
    if (ctx->pc == 0x30B7B8u) {
        ctx->pc = 0x30B7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B7B4u;
        // 0x30b7b8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B7BCu;
        goto label_fallthrough_0x30b7b4;
    }
    ctx->pc = 0x30B7B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30B7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B7B4u;
        // 0x30b7b8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30B7B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x30b7b4:
    ctx->pc = 0x30B7BCu;
}
