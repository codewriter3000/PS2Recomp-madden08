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

// Function: sub_0031AA58
// Address: 0x31aa58 - 0x31bae0
void sub_0031AA58_0x31aa58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031AA58_0x31aa58");
#endif

    switch (ctx->pc) {
        case 0x31aa58u: goto label_31aa58;
        case 0x31aa5cu: goto label_31aa5c;
        case 0x31aa60u: goto label_31aa60;
        case 0x31aa64u: goto label_31aa64;
        case 0x31aa68u: goto label_31aa68;
        case 0x31aa6cu: goto label_31aa6c;
        case 0x31aa70u: goto label_31aa70;
        case 0x31aa74u: goto label_31aa74;
        case 0x31aa78u: goto label_31aa78;
        case 0x31aa7cu: goto label_31aa7c;
        case 0x31aa80u: goto label_31aa80;
        case 0x31aa84u: goto label_31aa84;
        case 0x31aa88u: goto label_31aa88;
        case 0x31aa8cu: goto label_31aa8c;
        case 0x31aa90u: goto label_31aa90;
        case 0x31aa94u: goto label_31aa94;
        case 0x31aa98u: goto label_31aa98;
        case 0x31aa9cu: goto label_31aa9c;
        case 0x31aaa0u: goto label_31aaa0;
        case 0x31aaa4u: goto label_31aaa4;
        case 0x31aaa8u: goto label_31aaa8;
        case 0x31aaacu: goto label_31aaac;
        case 0x31aab0u: goto label_31aab0;
        case 0x31aab4u: goto label_31aab4;
        case 0x31aab8u: goto label_31aab8;
        case 0x31aabcu: goto label_31aabc;
        case 0x31aac0u: goto label_31aac0;
        case 0x31aac4u: goto label_31aac4;
        case 0x31aac8u: goto label_31aac8;
        case 0x31aaccu: goto label_31aacc;
        case 0x31aad0u: goto label_31aad0;
        case 0x31aad4u: goto label_31aad4;
        case 0x31aad8u: goto label_31aad8;
        case 0x31aadcu: goto label_31aadc;
        case 0x31aae0u: goto label_31aae0;
        case 0x31aae4u: goto label_31aae4;
        case 0x31aae8u: goto label_31aae8;
        case 0x31aaecu: goto label_31aaec;
        case 0x31aaf0u: goto label_31aaf0;
        case 0x31aaf4u: goto label_31aaf4;
        case 0x31aaf8u: goto label_31aaf8;
        case 0x31aafcu: goto label_31aafc;
        case 0x31ab00u: goto label_31ab00;
        case 0x31ab04u: goto label_31ab04;
        case 0x31ab08u: goto label_31ab08;
        case 0x31ab0cu: goto label_31ab0c;
        case 0x31ab10u: goto label_31ab10;
        case 0x31ab14u: goto label_31ab14;
        case 0x31ab18u: goto label_31ab18;
        case 0x31ab1cu: goto label_31ab1c;
        case 0x31ab20u: goto label_31ab20;
        case 0x31ab24u: goto label_31ab24;
        case 0x31ab28u: goto label_31ab28;
        case 0x31ab2cu: goto label_31ab2c;
        case 0x31ab30u: goto label_31ab30;
        case 0x31ab34u: goto label_31ab34;
        case 0x31ab38u: goto label_31ab38;
        case 0x31ab3cu: goto label_31ab3c;
        case 0x31ab40u: goto label_31ab40;
        case 0x31ab44u: goto label_31ab44;
        case 0x31ab48u: goto label_31ab48;
        case 0x31ab4cu: goto label_31ab4c;
        case 0x31ab50u: goto label_31ab50;
        case 0x31ab54u: goto label_31ab54;
        case 0x31ab58u: goto label_31ab58;
        case 0x31ab5cu: goto label_31ab5c;
        case 0x31ab60u: goto label_31ab60;
        case 0x31ab64u: goto label_31ab64;
        case 0x31ab68u: goto label_31ab68;
        case 0x31ab6cu: goto label_31ab6c;
        case 0x31ab70u: goto label_31ab70;
        case 0x31ab74u: goto label_31ab74;
        case 0x31ab78u: goto label_31ab78;
        case 0x31ab7cu: goto label_31ab7c;
        case 0x31ab80u: goto label_31ab80;
        case 0x31ab84u: goto label_31ab84;
        case 0x31ab88u: goto label_31ab88;
        case 0x31ab8cu: goto label_31ab8c;
        case 0x31ab90u: goto label_31ab90;
        case 0x31ab94u: goto label_31ab94;
        case 0x31ab98u: goto label_31ab98;
        case 0x31ab9cu: goto label_31ab9c;
        case 0x31aba0u: goto label_31aba0;
        case 0x31aba4u: goto label_31aba4;
        case 0x31aba8u: goto label_31aba8;
        case 0x31abacu: goto label_31abac;
        case 0x31abb0u: goto label_31abb0;
        case 0x31abb4u: goto label_31abb4;
        case 0x31abb8u: goto label_31abb8;
        case 0x31abbcu: goto label_31abbc;
        case 0x31abc0u: goto label_31abc0;
        case 0x31abc4u: goto label_31abc4;
        case 0x31abc8u: goto label_31abc8;
        case 0x31abccu: goto label_31abcc;
        case 0x31abd0u: goto label_31abd0;
        case 0x31abd4u: goto label_31abd4;
        case 0x31abd8u: goto label_31abd8;
        case 0x31abdcu: goto label_31abdc;
        case 0x31abe0u: goto label_31abe0;
        case 0x31abe4u: goto label_31abe4;
        case 0x31abe8u: goto label_31abe8;
        case 0x31abecu: goto label_31abec;
        case 0x31abf0u: goto label_31abf0;
        case 0x31abf4u: goto label_31abf4;
        case 0x31abf8u: goto label_31abf8;
        case 0x31abfcu: goto label_31abfc;
        case 0x31ac00u: goto label_31ac00;
        case 0x31ac04u: goto label_31ac04;
        case 0x31ac08u: goto label_31ac08;
        case 0x31ac0cu: goto label_31ac0c;
        case 0x31ac10u: goto label_31ac10;
        case 0x31ac14u: goto label_31ac14;
        case 0x31ac18u: goto label_31ac18;
        case 0x31ac1cu: goto label_31ac1c;
        case 0x31ac20u: goto label_31ac20;
        case 0x31ac24u: goto label_31ac24;
        case 0x31ac28u: goto label_31ac28;
        case 0x31ac2cu: goto label_31ac2c;
        case 0x31ac30u: goto label_31ac30;
        case 0x31ac34u: goto label_31ac34;
        case 0x31ac38u: goto label_31ac38;
        case 0x31ac3cu: goto label_31ac3c;
        case 0x31ac40u: goto label_31ac40;
        case 0x31ac44u: goto label_31ac44;
        case 0x31ac48u: goto label_31ac48;
        case 0x31ac4cu: goto label_31ac4c;
        case 0x31ac50u: goto label_31ac50;
        case 0x31ac54u: goto label_31ac54;
        case 0x31ac58u: goto label_31ac58;
        case 0x31ac5cu: goto label_31ac5c;
        case 0x31ac60u: goto label_31ac60;
        case 0x31ac64u: goto label_31ac64;
        case 0x31ac68u: goto label_31ac68;
        case 0x31ac6cu: goto label_31ac6c;
        case 0x31ac70u: goto label_31ac70;
        case 0x31ac74u: goto label_31ac74;
        case 0x31ac78u: goto label_31ac78;
        case 0x31ac7cu: goto label_31ac7c;
        case 0x31ac80u: goto label_31ac80;
        case 0x31ac84u: goto label_31ac84;
        case 0x31ac88u: goto label_31ac88;
        case 0x31ac8cu: goto label_31ac8c;
        case 0x31ac90u: goto label_31ac90;
        case 0x31ac94u: goto label_31ac94;
        case 0x31ac98u: goto label_31ac98;
        case 0x31ac9cu: goto label_31ac9c;
        case 0x31aca0u: goto label_31aca0;
        case 0x31aca4u: goto label_31aca4;
        case 0x31aca8u: goto label_31aca8;
        case 0x31acacu: goto label_31acac;
        case 0x31acb0u: goto label_31acb0;
        case 0x31acb4u: goto label_31acb4;
        case 0x31acb8u: goto label_31acb8;
        case 0x31acbcu: goto label_31acbc;
        case 0x31acc0u: goto label_31acc0;
        case 0x31acc4u: goto label_31acc4;
        case 0x31acc8u: goto label_31acc8;
        case 0x31acccu: goto label_31accc;
        case 0x31acd0u: goto label_31acd0;
        case 0x31acd4u: goto label_31acd4;
        case 0x31acd8u: goto label_31acd8;
        case 0x31acdcu: goto label_31acdc;
        case 0x31ace0u: goto label_31ace0;
        case 0x31ace4u: goto label_31ace4;
        case 0x31ace8u: goto label_31ace8;
        case 0x31acecu: goto label_31acec;
        case 0x31acf0u: goto label_31acf0;
        case 0x31acf4u: goto label_31acf4;
        case 0x31acf8u: goto label_31acf8;
        case 0x31acfcu: goto label_31acfc;
        case 0x31ad00u: goto label_31ad00;
        case 0x31ad04u: goto label_31ad04;
        case 0x31ad08u: goto label_31ad08;
        case 0x31ad0cu: goto label_31ad0c;
        case 0x31ad10u: goto label_31ad10;
        case 0x31ad14u: goto label_31ad14;
        case 0x31ad18u: goto label_31ad18;
        case 0x31ad1cu: goto label_31ad1c;
        case 0x31ad20u: goto label_31ad20;
        case 0x31ad24u: goto label_31ad24;
        case 0x31ad28u: goto label_31ad28;
        case 0x31ad2cu: goto label_31ad2c;
        case 0x31ad30u: goto label_31ad30;
        case 0x31ad34u: goto label_31ad34;
        case 0x31ad38u: goto label_31ad38;
        case 0x31ad3cu: goto label_31ad3c;
        case 0x31ad40u: goto label_31ad40;
        case 0x31ad44u: goto label_31ad44;
        case 0x31ad48u: goto label_31ad48;
        case 0x31ad4cu: goto label_31ad4c;
        case 0x31ad50u: goto label_31ad50;
        case 0x31ad54u: goto label_31ad54;
        case 0x31ad58u: goto label_31ad58;
        case 0x31ad5cu: goto label_31ad5c;
        case 0x31ad60u: goto label_31ad60;
        case 0x31ad64u: goto label_31ad64;
        case 0x31ad68u: goto label_31ad68;
        case 0x31ad6cu: goto label_31ad6c;
        case 0x31ad70u: goto label_31ad70;
        case 0x31ad74u: goto label_31ad74;
        case 0x31ad78u: goto label_31ad78;
        case 0x31ad7cu: goto label_31ad7c;
        case 0x31ad80u: goto label_31ad80;
        case 0x31ad84u: goto label_31ad84;
        case 0x31ad88u: goto label_31ad88;
        case 0x31ad8cu: goto label_31ad8c;
        case 0x31ad90u: goto label_31ad90;
        case 0x31ad94u: goto label_31ad94;
        case 0x31ad98u: goto label_31ad98;
        case 0x31ad9cu: goto label_31ad9c;
        case 0x31ada0u: goto label_31ada0;
        case 0x31ada4u: goto label_31ada4;
        case 0x31ada8u: goto label_31ada8;
        case 0x31adacu: goto label_31adac;
        case 0x31adb0u: goto label_31adb0;
        case 0x31adb4u: goto label_31adb4;
        case 0x31adb8u: goto label_31adb8;
        case 0x31adbcu: goto label_31adbc;
        case 0x31adc0u: goto label_31adc0;
        case 0x31adc4u: goto label_31adc4;
        case 0x31adc8u: goto label_31adc8;
        case 0x31adccu: goto label_31adcc;
        case 0x31add0u: goto label_31add0;
        case 0x31add4u: goto label_31add4;
        case 0x31add8u: goto label_31add8;
        case 0x31addcu: goto label_31addc;
        case 0x31ade0u: goto label_31ade0;
        case 0x31ade4u: goto label_31ade4;
        case 0x31ade8u: goto label_31ade8;
        case 0x31adecu: goto label_31adec;
        case 0x31adf0u: goto label_31adf0;
        case 0x31adf4u: goto label_31adf4;
        case 0x31adf8u: goto label_31adf8;
        case 0x31adfcu: goto label_31adfc;
        case 0x31ae00u: goto label_31ae00;
        case 0x31ae04u: goto label_31ae04;
        case 0x31ae08u: goto label_31ae08;
        case 0x31ae0cu: goto label_31ae0c;
        case 0x31ae10u: goto label_31ae10;
        case 0x31ae14u: goto label_31ae14;
        case 0x31ae18u: goto label_31ae18;
        case 0x31ae1cu: goto label_31ae1c;
        case 0x31ae20u: goto label_31ae20;
        case 0x31ae24u: goto label_31ae24;
        case 0x31ae28u: goto label_31ae28;
        case 0x31ae2cu: goto label_31ae2c;
        case 0x31ae30u: goto label_31ae30;
        case 0x31ae34u: goto label_31ae34;
        case 0x31ae38u: goto label_31ae38;
        case 0x31ae3cu: goto label_31ae3c;
        case 0x31ae40u: goto label_31ae40;
        case 0x31ae44u: goto label_31ae44;
        case 0x31ae48u: goto label_31ae48;
        case 0x31ae4cu: goto label_31ae4c;
        case 0x31ae50u: goto label_31ae50;
        case 0x31ae54u: goto label_31ae54;
        case 0x31ae58u: goto label_31ae58;
        case 0x31ae5cu: goto label_31ae5c;
        case 0x31ae60u: goto label_31ae60;
        case 0x31ae64u: goto label_31ae64;
        case 0x31ae68u: goto label_31ae68;
        case 0x31ae6cu: goto label_31ae6c;
        case 0x31ae70u: goto label_31ae70;
        case 0x31ae74u: goto label_31ae74;
        case 0x31ae78u: goto label_31ae78;
        case 0x31ae7cu: goto label_31ae7c;
        case 0x31ae80u: goto label_31ae80;
        case 0x31ae84u: goto label_31ae84;
        case 0x31ae88u: goto label_31ae88;
        case 0x31ae8cu: goto label_31ae8c;
        case 0x31ae90u: goto label_31ae90;
        case 0x31ae94u: goto label_31ae94;
        case 0x31ae98u: goto label_31ae98;
        case 0x31ae9cu: goto label_31ae9c;
        case 0x31aea0u: goto label_31aea0;
        case 0x31aea4u: goto label_31aea4;
        case 0x31aea8u: goto label_31aea8;
        case 0x31aeacu: goto label_31aeac;
        case 0x31aeb0u: goto label_31aeb0;
        case 0x31aeb4u: goto label_31aeb4;
        case 0x31aeb8u: goto label_31aeb8;
        case 0x31aebcu: goto label_31aebc;
        case 0x31aec0u: goto label_31aec0;
        case 0x31aec4u: goto label_31aec4;
        case 0x31aec8u: goto label_31aec8;
        case 0x31aeccu: goto label_31aecc;
        case 0x31aed0u: goto label_31aed0;
        case 0x31aed4u: goto label_31aed4;
        case 0x31aed8u: goto label_31aed8;
        case 0x31aedcu: goto label_31aedc;
        case 0x31aee0u: goto label_31aee0;
        case 0x31aee4u: goto label_31aee4;
        case 0x31aee8u: goto label_31aee8;
        case 0x31aeecu: goto label_31aeec;
        case 0x31aef0u: goto label_31aef0;
        case 0x31aef4u: goto label_31aef4;
        case 0x31aef8u: goto label_31aef8;
        case 0x31aefcu: goto label_31aefc;
        case 0x31af00u: goto label_31af00;
        case 0x31af04u: goto label_31af04;
        case 0x31af08u: goto label_31af08;
        case 0x31af0cu: goto label_31af0c;
        case 0x31af10u: goto label_31af10;
        case 0x31af14u: goto label_31af14;
        case 0x31af18u: goto label_31af18;
        case 0x31af1cu: goto label_31af1c;
        case 0x31af20u: goto label_31af20;
        case 0x31af24u: goto label_31af24;
        case 0x31af28u: goto label_31af28;
        case 0x31af2cu: goto label_31af2c;
        case 0x31af30u: goto label_31af30;
        case 0x31af34u: goto label_31af34;
        case 0x31af38u: goto label_31af38;
        case 0x31af3cu: goto label_31af3c;
        case 0x31af40u: goto label_31af40;
        case 0x31af44u: goto label_31af44;
        case 0x31af48u: goto label_31af48;
        case 0x31af4cu: goto label_31af4c;
        case 0x31af50u: goto label_31af50;
        case 0x31af54u: goto label_31af54;
        case 0x31af58u: goto label_31af58;
        case 0x31af5cu: goto label_31af5c;
        case 0x31af60u: goto label_31af60;
        case 0x31af64u: goto label_31af64;
        case 0x31af68u: goto label_31af68;
        case 0x31af6cu: goto label_31af6c;
        case 0x31af70u: goto label_31af70;
        case 0x31af74u: goto label_31af74;
        case 0x31af78u: goto label_31af78;
        case 0x31af7cu: goto label_31af7c;
        case 0x31af80u: goto label_31af80;
        case 0x31af84u: goto label_31af84;
        case 0x31af88u: goto label_31af88;
        case 0x31af8cu: goto label_31af8c;
        case 0x31af90u: goto label_31af90;
        case 0x31af94u: goto label_31af94;
        case 0x31af98u: goto label_31af98;
        case 0x31af9cu: goto label_31af9c;
        case 0x31afa0u: goto label_31afa0;
        case 0x31afa4u: goto label_31afa4;
        case 0x31afa8u: goto label_31afa8;
        case 0x31afacu: goto label_31afac;
        case 0x31afb0u: goto label_31afb0;
        case 0x31afb4u: goto label_31afb4;
        case 0x31afb8u: goto label_31afb8;
        case 0x31afbcu: goto label_31afbc;
        case 0x31afc0u: goto label_31afc0;
        case 0x31afc4u: goto label_31afc4;
        case 0x31afc8u: goto label_31afc8;
        case 0x31afccu: goto label_31afcc;
        case 0x31afd0u: goto label_31afd0;
        case 0x31afd4u: goto label_31afd4;
        case 0x31afd8u: goto label_31afd8;
        case 0x31afdcu: goto label_31afdc;
        case 0x31afe0u: goto label_31afe0;
        case 0x31afe4u: goto label_31afe4;
        case 0x31afe8u: goto label_31afe8;
        case 0x31afecu: goto label_31afec;
        case 0x31aff0u: goto label_31aff0;
        case 0x31aff4u: goto label_31aff4;
        case 0x31aff8u: goto label_31aff8;
        case 0x31affcu: goto label_31affc;
        case 0x31b000u: goto label_31b000;
        case 0x31b004u: goto label_31b004;
        case 0x31b008u: goto label_31b008;
        case 0x31b00cu: goto label_31b00c;
        case 0x31b010u: goto label_31b010;
        case 0x31b014u: goto label_31b014;
        case 0x31b018u: goto label_31b018;
        case 0x31b01cu: goto label_31b01c;
        case 0x31b020u: goto label_31b020;
        case 0x31b024u: goto label_31b024;
        case 0x31b028u: goto label_31b028;
        case 0x31b02cu: goto label_31b02c;
        case 0x31b030u: goto label_31b030;
        case 0x31b034u: goto label_31b034;
        case 0x31b038u: goto label_31b038;
        case 0x31b03cu: goto label_31b03c;
        case 0x31b040u: goto label_31b040;
        case 0x31b044u: goto label_31b044;
        case 0x31b048u: goto label_31b048;
        case 0x31b04cu: goto label_31b04c;
        case 0x31b050u: goto label_31b050;
        case 0x31b054u: goto label_31b054;
        case 0x31b058u: goto label_31b058;
        case 0x31b05cu: goto label_31b05c;
        case 0x31b060u: goto label_31b060;
        case 0x31b064u: goto label_31b064;
        case 0x31b068u: goto label_31b068;
        case 0x31b06cu: goto label_31b06c;
        case 0x31b070u: goto label_31b070;
        case 0x31b074u: goto label_31b074;
        case 0x31b078u: goto label_31b078;
        case 0x31b07cu: goto label_31b07c;
        case 0x31b080u: goto label_31b080;
        case 0x31b084u: goto label_31b084;
        case 0x31b088u: goto label_31b088;
        case 0x31b08cu: goto label_31b08c;
        case 0x31b090u: goto label_31b090;
        case 0x31b094u: goto label_31b094;
        case 0x31b098u: goto label_31b098;
        case 0x31b09cu: goto label_31b09c;
        case 0x31b0a0u: goto label_31b0a0;
        case 0x31b0a4u: goto label_31b0a4;
        case 0x31b0a8u: goto label_31b0a8;
        case 0x31b0acu: goto label_31b0ac;
        case 0x31b0b0u: goto label_31b0b0;
        case 0x31b0b4u: goto label_31b0b4;
        case 0x31b0b8u: goto label_31b0b8;
        case 0x31b0bcu: goto label_31b0bc;
        case 0x31b0c0u: goto label_31b0c0;
        case 0x31b0c4u: goto label_31b0c4;
        case 0x31b0c8u: goto label_31b0c8;
        case 0x31b0ccu: goto label_31b0cc;
        case 0x31b0d0u: goto label_31b0d0;
        case 0x31b0d4u: goto label_31b0d4;
        case 0x31b0d8u: goto label_31b0d8;
        case 0x31b0dcu: goto label_31b0dc;
        case 0x31b0e0u: goto label_31b0e0;
        case 0x31b0e4u: goto label_31b0e4;
        case 0x31b0e8u: goto label_31b0e8;
        case 0x31b0ecu: goto label_31b0ec;
        case 0x31b0f0u: goto label_31b0f0;
        case 0x31b0f4u: goto label_31b0f4;
        case 0x31b0f8u: goto label_31b0f8;
        case 0x31b0fcu: goto label_31b0fc;
        case 0x31b100u: goto label_31b100;
        case 0x31b104u: goto label_31b104;
        case 0x31b108u: goto label_31b108;
        case 0x31b10cu: goto label_31b10c;
        case 0x31b110u: goto label_31b110;
        case 0x31b114u: goto label_31b114;
        case 0x31b118u: goto label_31b118;
        case 0x31b11cu: goto label_31b11c;
        case 0x31b120u: goto label_31b120;
        case 0x31b124u: goto label_31b124;
        case 0x31b128u: goto label_31b128;
        case 0x31b12cu: goto label_31b12c;
        case 0x31b130u: goto label_31b130;
        case 0x31b134u: goto label_31b134;
        case 0x31b138u: goto label_31b138;
        case 0x31b13cu: goto label_31b13c;
        case 0x31b140u: goto label_31b140;
        case 0x31b144u: goto label_31b144;
        case 0x31b148u: goto label_31b148;
        case 0x31b14cu: goto label_31b14c;
        case 0x31b150u: goto label_31b150;
        case 0x31b154u: goto label_31b154;
        case 0x31b158u: goto label_31b158;
        case 0x31b15cu: goto label_31b15c;
        case 0x31b160u: goto label_31b160;
        case 0x31b164u: goto label_31b164;
        case 0x31b168u: goto label_31b168;
        case 0x31b16cu: goto label_31b16c;
        case 0x31b170u: goto label_31b170;
        case 0x31b174u: goto label_31b174;
        case 0x31b178u: goto label_31b178;
        case 0x31b17cu: goto label_31b17c;
        case 0x31b180u: goto label_31b180;
        case 0x31b184u: goto label_31b184;
        case 0x31b188u: goto label_31b188;
        case 0x31b18cu: goto label_31b18c;
        case 0x31b190u: goto label_31b190;
        case 0x31b194u: goto label_31b194;
        case 0x31b198u: goto label_31b198;
        case 0x31b19cu: goto label_31b19c;
        case 0x31b1a0u: goto label_31b1a0;
        case 0x31b1a4u: goto label_31b1a4;
        case 0x31b1a8u: goto label_31b1a8;
        case 0x31b1acu: goto label_31b1ac;
        case 0x31b1b0u: goto label_31b1b0;
        case 0x31b1b4u: goto label_31b1b4;
        case 0x31b1b8u: goto label_31b1b8;
        case 0x31b1bcu: goto label_31b1bc;
        case 0x31b1c0u: goto label_31b1c0;
        case 0x31b1c4u: goto label_31b1c4;
        case 0x31b1c8u: goto label_31b1c8;
        case 0x31b1ccu: goto label_31b1cc;
        case 0x31b1d0u: goto label_31b1d0;
        case 0x31b1d4u: goto label_31b1d4;
        case 0x31b1d8u: goto label_31b1d8;
        case 0x31b1dcu: goto label_31b1dc;
        case 0x31b1e0u: goto label_31b1e0;
        case 0x31b1e4u: goto label_31b1e4;
        case 0x31b1e8u: goto label_31b1e8;
        case 0x31b1ecu: goto label_31b1ec;
        case 0x31b1f0u: goto label_31b1f0;
        case 0x31b1f4u: goto label_31b1f4;
        case 0x31b1f8u: goto label_31b1f8;
        case 0x31b1fcu: goto label_31b1fc;
        case 0x31b200u: goto label_31b200;
        case 0x31b204u: goto label_31b204;
        case 0x31b208u: goto label_31b208;
        case 0x31b20cu: goto label_31b20c;
        case 0x31b210u: goto label_31b210;
        case 0x31b214u: goto label_31b214;
        case 0x31b218u: goto label_31b218;
        case 0x31b21cu: goto label_31b21c;
        case 0x31b220u: goto label_31b220;
        case 0x31b224u: goto label_31b224;
        case 0x31b228u: goto label_31b228;
        case 0x31b22cu: goto label_31b22c;
        case 0x31b230u: goto label_31b230;
        case 0x31b234u: goto label_31b234;
        case 0x31b238u: goto label_31b238;
        case 0x31b23cu: goto label_31b23c;
        case 0x31b240u: goto label_31b240;
        case 0x31b244u: goto label_31b244;
        case 0x31b248u: goto label_31b248;
        case 0x31b24cu: goto label_31b24c;
        case 0x31b250u: goto label_31b250;
        case 0x31b254u: goto label_31b254;
        case 0x31b258u: goto label_31b258;
        case 0x31b25cu: goto label_31b25c;
        case 0x31b260u: goto label_31b260;
        case 0x31b264u: goto label_31b264;
        case 0x31b268u: goto label_31b268;
        case 0x31b26cu: goto label_31b26c;
        case 0x31b270u: goto label_31b270;
        case 0x31b274u: goto label_31b274;
        case 0x31b278u: goto label_31b278;
        case 0x31b27cu: goto label_31b27c;
        case 0x31b280u: goto label_31b280;
        case 0x31b284u: goto label_31b284;
        case 0x31b288u: goto label_31b288;
        case 0x31b28cu: goto label_31b28c;
        case 0x31b290u: goto label_31b290;
        case 0x31b294u: goto label_31b294;
        case 0x31b298u: goto label_31b298;
        case 0x31b29cu: goto label_31b29c;
        case 0x31b2a0u: goto label_31b2a0;
        case 0x31b2a4u: goto label_31b2a4;
        case 0x31b2a8u: goto label_31b2a8;
        case 0x31b2acu: goto label_31b2ac;
        case 0x31b2b0u: goto label_31b2b0;
        case 0x31b2b4u: goto label_31b2b4;
        case 0x31b2b8u: goto label_31b2b8;
        case 0x31b2bcu: goto label_31b2bc;
        case 0x31b2c0u: goto label_31b2c0;
        case 0x31b2c4u: goto label_31b2c4;
        case 0x31b2c8u: goto label_31b2c8;
        case 0x31b2ccu: goto label_31b2cc;
        case 0x31b2d0u: goto label_31b2d0;
        case 0x31b2d4u: goto label_31b2d4;
        case 0x31b2d8u: goto label_31b2d8;
        case 0x31b2dcu: goto label_31b2dc;
        case 0x31b2e0u: goto label_31b2e0;
        case 0x31b2e4u: goto label_31b2e4;
        case 0x31b2e8u: goto label_31b2e8;
        case 0x31b2ecu: goto label_31b2ec;
        case 0x31b2f0u: goto label_31b2f0;
        case 0x31b2f4u: goto label_31b2f4;
        case 0x31b2f8u: goto label_31b2f8;
        case 0x31b2fcu: goto label_31b2fc;
        case 0x31b300u: goto label_31b300;
        case 0x31b304u: goto label_31b304;
        case 0x31b308u: goto label_31b308;
        case 0x31b30cu: goto label_31b30c;
        case 0x31b310u: goto label_31b310;
        case 0x31b314u: goto label_31b314;
        case 0x31b318u: goto label_31b318;
        case 0x31b31cu: goto label_31b31c;
        case 0x31b320u: goto label_31b320;
        case 0x31b324u: goto label_31b324;
        case 0x31b328u: goto label_31b328;
        case 0x31b32cu: goto label_31b32c;
        case 0x31b330u: goto label_31b330;
        case 0x31b334u: goto label_31b334;
        case 0x31b338u: goto label_31b338;
        case 0x31b33cu: goto label_31b33c;
        case 0x31b340u: goto label_31b340;
        case 0x31b344u: goto label_31b344;
        case 0x31b348u: goto label_31b348;
        case 0x31b34cu: goto label_31b34c;
        case 0x31b350u: goto label_31b350;
        case 0x31b354u: goto label_31b354;
        case 0x31b358u: goto label_31b358;
        case 0x31b35cu: goto label_31b35c;
        case 0x31b360u: goto label_31b360;
        case 0x31b364u: goto label_31b364;
        case 0x31b368u: goto label_31b368;
        case 0x31b36cu: goto label_31b36c;
        case 0x31b370u: goto label_31b370;
        case 0x31b374u: goto label_31b374;
        case 0x31b378u: goto label_31b378;
        case 0x31b37cu: goto label_31b37c;
        case 0x31b380u: goto label_31b380;
        case 0x31b384u: goto label_31b384;
        case 0x31b388u: goto label_31b388;
        case 0x31b38cu: goto label_31b38c;
        case 0x31b390u: goto label_31b390;
        case 0x31b394u: goto label_31b394;
        case 0x31b398u: goto label_31b398;
        case 0x31b39cu: goto label_31b39c;
        case 0x31b3a0u: goto label_31b3a0;
        case 0x31b3a4u: goto label_31b3a4;
        case 0x31b3a8u: goto label_31b3a8;
        case 0x31b3acu: goto label_31b3ac;
        case 0x31b3b0u: goto label_31b3b0;
        case 0x31b3b4u: goto label_31b3b4;
        case 0x31b3b8u: goto label_31b3b8;
        case 0x31b3bcu: goto label_31b3bc;
        case 0x31b3c0u: goto label_31b3c0;
        case 0x31b3c4u: goto label_31b3c4;
        case 0x31b3c8u: goto label_31b3c8;
        case 0x31b3ccu: goto label_31b3cc;
        case 0x31b3d0u: goto label_31b3d0;
        case 0x31b3d4u: goto label_31b3d4;
        case 0x31b3d8u: goto label_31b3d8;
        case 0x31b3dcu: goto label_31b3dc;
        case 0x31b3e0u: goto label_31b3e0;
        case 0x31b3e4u: goto label_31b3e4;
        case 0x31b3e8u: goto label_31b3e8;
        case 0x31b3ecu: goto label_31b3ec;
        case 0x31b3f0u: goto label_31b3f0;
        case 0x31b3f4u: goto label_31b3f4;
        case 0x31b3f8u: goto label_31b3f8;
        case 0x31b3fcu: goto label_31b3fc;
        case 0x31b400u: goto label_31b400;
        case 0x31b404u: goto label_31b404;
        case 0x31b408u: goto label_31b408;
        case 0x31b40cu: goto label_31b40c;
        case 0x31b410u: goto label_31b410;
        case 0x31b414u: goto label_31b414;
        case 0x31b418u: goto label_31b418;
        case 0x31b41cu: goto label_31b41c;
        case 0x31b420u: goto label_31b420;
        case 0x31b424u: goto label_31b424;
        case 0x31b428u: goto label_31b428;
        case 0x31b42cu: goto label_31b42c;
        case 0x31b430u: goto label_31b430;
        case 0x31b434u: goto label_31b434;
        case 0x31b438u: goto label_31b438;
        case 0x31b43cu: goto label_31b43c;
        case 0x31b440u: goto label_31b440;
        case 0x31b444u: goto label_31b444;
        case 0x31b448u: goto label_31b448;
        case 0x31b44cu: goto label_31b44c;
        case 0x31b450u: goto label_31b450;
        case 0x31b454u: goto label_31b454;
        case 0x31b458u: goto label_31b458;
        case 0x31b45cu: goto label_31b45c;
        case 0x31b460u: goto label_31b460;
        case 0x31b464u: goto label_31b464;
        case 0x31b468u: goto label_31b468;
        case 0x31b46cu: goto label_31b46c;
        case 0x31b470u: goto label_31b470;
        case 0x31b474u: goto label_31b474;
        case 0x31b478u: goto label_31b478;
        case 0x31b47cu: goto label_31b47c;
        case 0x31b480u: goto label_31b480;
        case 0x31b484u: goto label_31b484;
        case 0x31b488u: goto label_31b488;
        case 0x31b48cu: goto label_31b48c;
        case 0x31b490u: goto label_31b490;
        case 0x31b494u: goto label_31b494;
        case 0x31b498u: goto label_31b498;
        case 0x31b49cu: goto label_31b49c;
        case 0x31b4a0u: goto label_31b4a0;
        case 0x31b4a4u: goto label_31b4a4;
        case 0x31b4a8u: goto label_31b4a8;
        case 0x31b4acu: goto label_31b4ac;
        case 0x31b4b0u: goto label_31b4b0;
        case 0x31b4b4u: goto label_31b4b4;
        case 0x31b4b8u: goto label_31b4b8;
        case 0x31b4bcu: goto label_31b4bc;
        case 0x31b4c0u: goto label_31b4c0;
        case 0x31b4c4u: goto label_31b4c4;
        case 0x31b4c8u: goto label_31b4c8;
        case 0x31b4ccu: goto label_31b4cc;
        case 0x31b4d0u: goto label_31b4d0;
        case 0x31b4d4u: goto label_31b4d4;
        case 0x31b4d8u: goto label_31b4d8;
        case 0x31b4dcu: goto label_31b4dc;
        case 0x31b4e0u: goto label_31b4e0;
        case 0x31b4e4u: goto label_31b4e4;
        case 0x31b4e8u: goto label_31b4e8;
        case 0x31b4ecu: goto label_31b4ec;
        case 0x31b4f0u: goto label_31b4f0;
        case 0x31b4f4u: goto label_31b4f4;
        case 0x31b4f8u: goto label_31b4f8;
        case 0x31b4fcu: goto label_31b4fc;
        case 0x31b500u: goto label_31b500;
        case 0x31b504u: goto label_31b504;
        case 0x31b508u: goto label_31b508;
        case 0x31b50cu: goto label_31b50c;
        case 0x31b510u: goto label_31b510;
        case 0x31b514u: goto label_31b514;
        case 0x31b518u: goto label_31b518;
        case 0x31b51cu: goto label_31b51c;
        case 0x31b520u: goto label_31b520;
        case 0x31b524u: goto label_31b524;
        case 0x31b528u: goto label_31b528;
        case 0x31b52cu: goto label_31b52c;
        case 0x31b530u: goto label_31b530;
        case 0x31b534u: goto label_31b534;
        case 0x31b538u: goto label_31b538;
        case 0x31b53cu: goto label_31b53c;
        case 0x31b540u: goto label_31b540;
        case 0x31b544u: goto label_31b544;
        case 0x31b548u: goto label_31b548;
        case 0x31b54cu: goto label_31b54c;
        case 0x31b550u: goto label_31b550;
        case 0x31b554u: goto label_31b554;
        case 0x31b558u: goto label_31b558;
        case 0x31b55cu: goto label_31b55c;
        case 0x31b560u: goto label_31b560;
        case 0x31b564u: goto label_31b564;
        case 0x31b568u: goto label_31b568;
        case 0x31b56cu: goto label_31b56c;
        case 0x31b570u: goto label_31b570;
        case 0x31b574u: goto label_31b574;
        case 0x31b578u: goto label_31b578;
        case 0x31b57cu: goto label_31b57c;
        case 0x31b580u: goto label_31b580;
        case 0x31b584u: goto label_31b584;
        case 0x31b588u: goto label_31b588;
        case 0x31b58cu: goto label_31b58c;
        case 0x31b590u: goto label_31b590;
        case 0x31b594u: goto label_31b594;
        case 0x31b598u: goto label_31b598;
        case 0x31b59cu: goto label_31b59c;
        case 0x31b5a0u: goto label_31b5a0;
        case 0x31b5a4u: goto label_31b5a4;
        case 0x31b5a8u: goto label_31b5a8;
        case 0x31b5acu: goto label_31b5ac;
        case 0x31b5b0u: goto label_31b5b0;
        case 0x31b5b4u: goto label_31b5b4;
        case 0x31b5b8u: goto label_31b5b8;
        case 0x31b5bcu: goto label_31b5bc;
        case 0x31b5c0u: goto label_31b5c0;
        case 0x31b5c4u: goto label_31b5c4;
        case 0x31b5c8u: goto label_31b5c8;
        case 0x31b5ccu: goto label_31b5cc;
        case 0x31b5d0u: goto label_31b5d0;
        case 0x31b5d4u: goto label_31b5d4;
        case 0x31b5d8u: goto label_31b5d8;
        case 0x31b5dcu: goto label_31b5dc;
        case 0x31b5e0u: goto label_31b5e0;
        case 0x31b5e4u: goto label_31b5e4;
        case 0x31b5e8u: goto label_31b5e8;
        case 0x31b5ecu: goto label_31b5ec;
        case 0x31b5f0u: goto label_31b5f0;
        case 0x31b5f4u: goto label_31b5f4;
        case 0x31b5f8u: goto label_31b5f8;
        case 0x31b5fcu: goto label_31b5fc;
        case 0x31b600u: goto label_31b600;
        case 0x31b604u: goto label_31b604;
        case 0x31b608u: goto label_31b608;
        case 0x31b60cu: goto label_31b60c;
        case 0x31b610u: goto label_31b610;
        case 0x31b614u: goto label_31b614;
        case 0x31b618u: goto label_31b618;
        case 0x31b61cu: goto label_31b61c;
        case 0x31b620u: goto label_31b620;
        case 0x31b624u: goto label_31b624;
        case 0x31b628u: goto label_31b628;
        case 0x31b62cu: goto label_31b62c;
        case 0x31b630u: goto label_31b630;
        case 0x31b634u: goto label_31b634;
        case 0x31b638u: goto label_31b638;
        case 0x31b63cu: goto label_31b63c;
        case 0x31b640u: goto label_31b640;
        case 0x31b644u: goto label_31b644;
        case 0x31b648u: goto label_31b648;
        case 0x31b64cu: goto label_31b64c;
        case 0x31b650u: goto label_31b650;
        case 0x31b654u: goto label_31b654;
        case 0x31b658u: goto label_31b658;
        case 0x31b65cu: goto label_31b65c;
        case 0x31b660u: goto label_31b660;
        case 0x31b664u: goto label_31b664;
        case 0x31b668u: goto label_31b668;
        case 0x31b66cu: goto label_31b66c;
        case 0x31b670u: goto label_31b670;
        case 0x31b674u: goto label_31b674;
        case 0x31b678u: goto label_31b678;
        case 0x31b67cu: goto label_31b67c;
        case 0x31b680u: goto label_31b680;
        case 0x31b684u: goto label_31b684;
        case 0x31b688u: goto label_31b688;
        case 0x31b68cu: goto label_31b68c;
        case 0x31b690u: goto label_31b690;
        case 0x31b694u: goto label_31b694;
        case 0x31b698u: goto label_31b698;
        case 0x31b69cu: goto label_31b69c;
        case 0x31b6a0u: goto label_31b6a0;
        case 0x31b6a4u: goto label_31b6a4;
        case 0x31b6a8u: goto label_31b6a8;
        case 0x31b6acu: goto label_31b6ac;
        case 0x31b6b0u: goto label_31b6b0;
        case 0x31b6b4u: goto label_31b6b4;
        case 0x31b6b8u: goto label_31b6b8;
        case 0x31b6bcu: goto label_31b6bc;
        case 0x31b6c0u: goto label_31b6c0;
        case 0x31b6c4u: goto label_31b6c4;
        case 0x31b6c8u: goto label_31b6c8;
        case 0x31b6ccu: goto label_31b6cc;
        case 0x31b6d0u: goto label_31b6d0;
        case 0x31b6d4u: goto label_31b6d4;
        case 0x31b6d8u: goto label_31b6d8;
        case 0x31b6dcu: goto label_31b6dc;
        case 0x31b6e0u: goto label_31b6e0;
        case 0x31b6e4u: goto label_31b6e4;
        case 0x31b6e8u: goto label_31b6e8;
        case 0x31b6ecu: goto label_31b6ec;
        case 0x31b6f0u: goto label_31b6f0;
        case 0x31b6f4u: goto label_31b6f4;
        case 0x31b6f8u: goto label_31b6f8;
        case 0x31b6fcu: goto label_31b6fc;
        case 0x31b700u: goto label_31b700;
        case 0x31b704u: goto label_31b704;
        case 0x31b708u: goto label_31b708;
        case 0x31b70cu: goto label_31b70c;
        case 0x31b710u: goto label_31b710;
        case 0x31b714u: goto label_31b714;
        case 0x31b718u: goto label_31b718;
        case 0x31b71cu: goto label_31b71c;
        case 0x31b720u: goto label_31b720;
        case 0x31b724u: goto label_31b724;
        case 0x31b728u: goto label_31b728;
        case 0x31b72cu: goto label_31b72c;
        case 0x31b730u: goto label_31b730;
        case 0x31b734u: goto label_31b734;
        case 0x31b738u: goto label_31b738;
        case 0x31b73cu: goto label_31b73c;
        case 0x31b740u: goto label_31b740;
        case 0x31b744u: goto label_31b744;
        case 0x31b748u: goto label_31b748;
        case 0x31b74cu: goto label_31b74c;
        case 0x31b750u: goto label_31b750;
        case 0x31b754u: goto label_31b754;
        case 0x31b758u: goto label_31b758;
        case 0x31b75cu: goto label_31b75c;
        case 0x31b760u: goto label_31b760;
        case 0x31b764u: goto label_31b764;
        case 0x31b768u: goto label_31b768;
        case 0x31b76cu: goto label_31b76c;
        case 0x31b770u: goto label_31b770;
        case 0x31b774u: goto label_31b774;
        case 0x31b778u: goto label_31b778;
        case 0x31b77cu: goto label_31b77c;
        case 0x31b780u: goto label_31b780;
        case 0x31b784u: goto label_31b784;
        case 0x31b788u: goto label_31b788;
        case 0x31b78cu: goto label_31b78c;
        case 0x31b790u: goto label_31b790;
        case 0x31b794u: goto label_31b794;
        case 0x31b798u: goto label_31b798;
        case 0x31b79cu: goto label_31b79c;
        case 0x31b7a0u: goto label_31b7a0;
        case 0x31b7a4u: goto label_31b7a4;
        case 0x31b7a8u: goto label_31b7a8;
        case 0x31b7acu: goto label_31b7ac;
        case 0x31b7b0u: goto label_31b7b0;
        case 0x31b7b4u: goto label_31b7b4;
        case 0x31b7b8u: goto label_31b7b8;
        case 0x31b7bcu: goto label_31b7bc;
        case 0x31b7c0u: goto label_31b7c0;
        case 0x31b7c4u: goto label_31b7c4;
        case 0x31b7c8u: goto label_31b7c8;
        case 0x31b7ccu: goto label_31b7cc;
        case 0x31b7d0u: goto label_31b7d0;
        case 0x31b7d4u: goto label_31b7d4;
        case 0x31b7d8u: goto label_31b7d8;
        case 0x31b7dcu: goto label_31b7dc;
        case 0x31b7e0u: goto label_31b7e0;
        case 0x31b7e4u: goto label_31b7e4;
        case 0x31b7e8u: goto label_31b7e8;
        case 0x31b7ecu: goto label_31b7ec;
        case 0x31b7f0u: goto label_31b7f0;
        case 0x31b7f4u: goto label_31b7f4;
        case 0x31b7f8u: goto label_31b7f8;
        case 0x31b7fcu: goto label_31b7fc;
        case 0x31b800u: goto label_31b800;
        case 0x31b804u: goto label_31b804;
        case 0x31b808u: goto label_31b808;
        case 0x31b80cu: goto label_31b80c;
        case 0x31b810u: goto label_31b810;
        case 0x31b814u: goto label_31b814;
        case 0x31b818u: goto label_31b818;
        case 0x31b81cu: goto label_31b81c;
        case 0x31b820u: goto label_31b820;
        case 0x31b824u: goto label_31b824;
        case 0x31b828u: goto label_31b828;
        case 0x31b82cu: goto label_31b82c;
        case 0x31b830u: goto label_31b830;
        case 0x31b834u: goto label_31b834;
        case 0x31b838u: goto label_31b838;
        case 0x31b83cu: goto label_31b83c;
        case 0x31b840u: goto label_31b840;
        case 0x31b844u: goto label_31b844;
        case 0x31b848u: goto label_31b848;
        case 0x31b84cu: goto label_31b84c;
        case 0x31b850u: goto label_31b850;
        case 0x31b854u: goto label_31b854;
        case 0x31b858u: goto label_31b858;
        case 0x31b85cu: goto label_31b85c;
        case 0x31b860u: goto label_31b860;
        case 0x31b864u: goto label_31b864;
        case 0x31b868u: goto label_31b868;
        case 0x31b86cu: goto label_31b86c;
        case 0x31b870u: goto label_31b870;
        case 0x31b874u: goto label_31b874;
        case 0x31b878u: goto label_31b878;
        case 0x31b87cu: goto label_31b87c;
        case 0x31b880u: goto label_31b880;
        case 0x31b884u: goto label_31b884;
        case 0x31b888u: goto label_31b888;
        case 0x31b88cu: goto label_31b88c;
        case 0x31b890u: goto label_31b890;
        case 0x31b894u: goto label_31b894;
        case 0x31b898u: goto label_31b898;
        case 0x31b89cu: goto label_31b89c;
        case 0x31b8a0u: goto label_31b8a0;
        case 0x31b8a4u: goto label_31b8a4;
        case 0x31b8a8u: goto label_31b8a8;
        case 0x31b8acu: goto label_31b8ac;
        case 0x31b8b0u: goto label_31b8b0;
        case 0x31b8b4u: goto label_31b8b4;
        case 0x31b8b8u: goto label_31b8b8;
        case 0x31b8bcu: goto label_31b8bc;
        case 0x31b8c0u: goto label_31b8c0;
        case 0x31b8c4u: goto label_31b8c4;
        case 0x31b8c8u: goto label_31b8c8;
        case 0x31b8ccu: goto label_31b8cc;
        case 0x31b8d0u: goto label_31b8d0;
        case 0x31b8d4u: goto label_31b8d4;
        case 0x31b8d8u: goto label_31b8d8;
        case 0x31b8dcu: goto label_31b8dc;
        case 0x31b8e0u: goto label_31b8e0;
        case 0x31b8e4u: goto label_31b8e4;
        case 0x31b8e8u: goto label_31b8e8;
        case 0x31b8ecu: goto label_31b8ec;
        case 0x31b8f0u: goto label_31b8f0;
        case 0x31b8f4u: goto label_31b8f4;
        case 0x31b8f8u: goto label_31b8f8;
        case 0x31b8fcu: goto label_31b8fc;
        case 0x31b900u: goto label_31b900;
        case 0x31b904u: goto label_31b904;
        case 0x31b908u: goto label_31b908;
        case 0x31b90cu: goto label_31b90c;
        case 0x31b910u: goto label_31b910;
        case 0x31b914u: goto label_31b914;
        case 0x31b918u: goto label_31b918;
        case 0x31b91cu: goto label_31b91c;
        case 0x31b920u: goto label_31b920;
        case 0x31b924u: goto label_31b924;
        case 0x31b928u: goto label_31b928;
        case 0x31b92cu: goto label_31b92c;
        case 0x31b930u: goto label_31b930;
        case 0x31b934u: goto label_31b934;
        case 0x31b938u: goto label_31b938;
        case 0x31b93cu: goto label_31b93c;
        case 0x31b940u: goto label_31b940;
        case 0x31b944u: goto label_31b944;
        case 0x31b948u: goto label_31b948;
        case 0x31b94cu: goto label_31b94c;
        case 0x31b950u: goto label_31b950;
        case 0x31b954u: goto label_31b954;
        case 0x31b958u: goto label_31b958;
        case 0x31b95cu: goto label_31b95c;
        case 0x31b960u: goto label_31b960;
        case 0x31b964u: goto label_31b964;
        case 0x31b968u: goto label_31b968;
        case 0x31b96cu: goto label_31b96c;
        case 0x31b970u: goto label_31b970;
        case 0x31b974u: goto label_31b974;
        case 0x31b978u: goto label_31b978;
        case 0x31b97cu: goto label_31b97c;
        case 0x31b980u: goto label_31b980;
        case 0x31b984u: goto label_31b984;
        case 0x31b988u: goto label_31b988;
        case 0x31b98cu: goto label_31b98c;
        case 0x31b990u: goto label_31b990;
        case 0x31b994u: goto label_31b994;
        case 0x31b998u: goto label_31b998;
        case 0x31b99cu: goto label_31b99c;
        case 0x31b9a0u: goto label_31b9a0;
        case 0x31b9a4u: goto label_31b9a4;
        case 0x31b9a8u: goto label_31b9a8;
        case 0x31b9acu: goto label_31b9ac;
        case 0x31b9b0u: goto label_31b9b0;
        case 0x31b9b4u: goto label_31b9b4;
        case 0x31b9b8u: goto label_31b9b8;
        case 0x31b9bcu: goto label_31b9bc;
        case 0x31b9c0u: goto label_31b9c0;
        case 0x31b9c4u: goto label_31b9c4;
        case 0x31b9c8u: goto label_31b9c8;
        case 0x31b9ccu: goto label_31b9cc;
        case 0x31b9d0u: goto label_31b9d0;
        case 0x31b9d4u: goto label_31b9d4;
        case 0x31b9d8u: goto label_31b9d8;
        case 0x31b9dcu: goto label_31b9dc;
        case 0x31b9e0u: goto label_31b9e0;
        case 0x31b9e4u: goto label_31b9e4;
        case 0x31b9e8u: goto label_31b9e8;
        case 0x31b9ecu: goto label_31b9ec;
        case 0x31b9f0u: goto label_31b9f0;
        case 0x31b9f4u: goto label_31b9f4;
        case 0x31b9f8u: goto label_31b9f8;
        case 0x31b9fcu: goto label_31b9fc;
        case 0x31ba00u: goto label_31ba00;
        case 0x31ba04u: goto label_31ba04;
        case 0x31ba08u: goto label_31ba08;
        case 0x31ba0cu: goto label_31ba0c;
        case 0x31ba10u: goto label_31ba10;
        case 0x31ba14u: goto label_31ba14;
        case 0x31ba18u: goto label_31ba18;
        case 0x31ba1cu: goto label_31ba1c;
        case 0x31ba20u: goto label_31ba20;
        case 0x31ba24u: goto label_31ba24;
        case 0x31ba28u: goto label_31ba28;
        case 0x31ba2cu: goto label_31ba2c;
        case 0x31ba30u: goto label_31ba30;
        case 0x31ba34u: goto label_31ba34;
        case 0x31ba38u: goto label_31ba38;
        case 0x31ba3cu: goto label_31ba3c;
        case 0x31ba40u: goto label_31ba40;
        case 0x31ba44u: goto label_31ba44;
        case 0x31ba48u: goto label_31ba48;
        case 0x31ba4cu: goto label_31ba4c;
        case 0x31ba50u: goto label_31ba50;
        case 0x31ba54u: goto label_31ba54;
        case 0x31ba58u: goto label_31ba58;
        case 0x31ba5cu: goto label_31ba5c;
        case 0x31ba60u: goto label_31ba60;
        case 0x31ba64u: goto label_31ba64;
        case 0x31ba68u: goto label_31ba68;
        case 0x31ba6cu: goto label_31ba6c;
        case 0x31ba70u: goto label_31ba70;
        case 0x31ba74u: goto label_31ba74;
        case 0x31ba78u: goto label_31ba78;
        case 0x31ba7cu: goto label_31ba7c;
        case 0x31ba80u: goto label_31ba80;
        case 0x31ba84u: goto label_31ba84;
        case 0x31ba88u: goto label_31ba88;
        case 0x31ba8cu: goto label_31ba8c;
        case 0x31ba90u: goto label_31ba90;
        case 0x31ba94u: goto label_31ba94;
        case 0x31ba98u: goto label_31ba98;
        case 0x31ba9cu: goto label_31ba9c;
        case 0x31baa0u: goto label_31baa0;
        case 0x31baa4u: goto label_31baa4;
        case 0x31baa8u: goto label_31baa8;
        case 0x31baacu: goto label_31baac;
        case 0x31bab0u: goto label_31bab0;
        case 0x31bab4u: goto label_31bab4;
        case 0x31bab8u: goto label_31bab8;
        case 0x31babcu: goto label_31babc;
        case 0x31bac0u: goto label_31bac0;
        case 0x31bac4u: goto label_31bac4;
        case 0x31bac8u: goto label_31bac8;
        case 0x31baccu: goto label_31bacc;
        case 0x31bad0u: goto label_31bad0;
        case 0x31bad4u: goto label_31bad4;
        case 0x31bad8u: goto label_31bad8;
        case 0x31badcu: goto label_31badc;
        default: break;
    }

    ctx->pc = 0x31aa58u;

label_31aa58:
    // 0x31aa58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x31aa58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_31aa5c:
    // 0x31aa5c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x31aa5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_31aa60:
    // 0x31aa60: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x31aa60u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_31aa64:
    // 0x31aa64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31aa64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_31aa68:
    // 0x31aa68: 0x8e052c70  lw          $a1, 0x2C70($s0)
    ctx->pc = 0x31aa68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 11376)));
label_31aa6c:
    // 0x31aa6c: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_31aa70:
    if (ctx->pc == 0x31AA70u) {
        ctx->pc = 0x31AA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AA6Cu;
        // 0x31aa70: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AA74u;
        goto label_31aa74;
    }
    ctx->pc = 0x31AA6Cu;
    {
        const bool branch_taken_0x31aa6c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x31aa6c) {
            ctx->pc = 0x31AA70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31AA6Cu;
            // 0x31aa70: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31AA90u;
            goto label_31aa90;
        }
    }
    ctx->pc = 0x31AA74u;
label_31aa74:
    // 0x31aa74: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x31aa74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_31aa78:
    // 0x31aa78: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x31aa78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_31aa7c:
    // 0x31aa7c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x31aa7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_31aa80:
    // 0x31aa80: 0x60f809  jalr        $v1
label_31aa84:
    if (ctx->pc == 0x31AA84u) {
        ctx->pc = 0x31AA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AA80u;
        // 0x31aa84: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AA88u;
        goto label_31aa88;
    }
    ctx->pc = 0x31AA80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31AA88u);
        ctx->pc = 0x31AA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AA80u;
        // 0x31aa84: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31AA80u, 0x31AA88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31AA88u;
label_31aa88:
    // 0x31aa88: 0xae002c70  sw          $zero, 0x2C70($s0)
    ctx->pc = 0x31aa88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 11376), GPR_U32(ctx, 0));
label_31aa8c:
    // 0x31aa8c: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x31aa8cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_31aa90:
    // 0x31aa90: 0x8e052c74  lw          $a1, 0x2C74($s0)
    ctx->pc = 0x31aa90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 11380)));
label_31aa94:
    // 0x31aa94: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_31aa98:
    if (ctx->pc == 0x31AA98u) {
        ctx->pc = 0x31AA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AA94u;
        // 0x31aa98: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AA9Cu;
        goto label_31aa9c;
    }
    ctx->pc = 0x31AA94u;
    {
        const bool branch_taken_0x31aa94 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x31aa94) {
            ctx->pc = 0x31AA98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31AA94u;
            // 0x31aa98: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31AAB8u;
            goto label_31aab8;
        }
    }
    ctx->pc = 0x31AA9Cu;
label_31aa9c:
    // 0x31aa9c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x31aa9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_31aaa0:
    // 0x31aaa0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x31aaa0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_31aaa4:
    // 0x31aaa4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x31aaa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_31aaa8:
    // 0x31aaa8: 0x60f809  jalr        $v1
label_31aaac:
    if (ctx->pc == 0x31AAACu) {
        ctx->pc = 0x31AAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AAA8u;
        // 0x31aaac: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AAB0u;
        goto label_31aab0;
    }
    ctx->pc = 0x31AAA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31AAB0u);
        ctx->pc = 0x31AAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AAA8u;
        // 0x31aaac: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31AAA8u, 0x31AAB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31AAB0u;
label_31aab0:
    // 0x31aab0: 0xae002c74  sw          $zero, 0x2C74($s0)
    ctx->pc = 0x31aab0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 11380), GPR_U32(ctx, 0));
label_31aab4:
    // 0x31aab4: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x31aab4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_31aab8:
    // 0x31aab8: 0x8e052c78  lw          $a1, 0x2C78($s0)
    ctx->pc = 0x31aab8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 11384)));
label_31aabc:
    // 0x31aabc: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_31aac0:
    if (ctx->pc == 0x31AAC0u) {
        ctx->pc = 0x31AAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AABCu;
        // 0x31aac0: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AAC4u;
        goto label_31aac4;
    }
    ctx->pc = 0x31AABCu;
    {
        const bool branch_taken_0x31aabc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x31aabc) {
            ctx->pc = 0x31AAC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31AABCu;
            // 0x31aac0: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31AAE0u;
            goto label_31aae0;
        }
    }
    ctx->pc = 0x31AAC4u;
label_31aac4:
    // 0x31aac4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x31aac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_31aac8:
    // 0x31aac8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x31aac8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_31aacc:
    // 0x31aacc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x31aaccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_31aad0:
    // 0x31aad0: 0x60f809  jalr        $v1
label_31aad4:
    if (ctx->pc == 0x31AAD4u) {
        ctx->pc = 0x31AAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AAD0u;
        // 0x31aad4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AAD8u;
        goto label_31aad8;
    }
    ctx->pc = 0x31AAD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31AAD8u);
        ctx->pc = 0x31AAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AAD0u;
        // 0x31aad4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31AAD0u, 0x31AAD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31AAD8u;
label_31aad8:
    // 0x31aad8: 0xae002c78  sw          $zero, 0x2C78($s0)
    ctx->pc = 0x31aad8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 11384), GPR_U32(ctx, 0));
label_31aadc:
    // 0x31aadc: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x31aadcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_31aae0:
    // 0x31aae0: 0x8e052c7c  lw          $a1, 0x2C7C($s0)
    ctx->pc = 0x31aae0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 11388)));
label_31aae4:
    // 0x31aae4: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_31aae8:
    if (ctx->pc == 0x31AAE8u) {
        ctx->pc = 0x31AAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AAE4u;
        // 0x31aae8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AAECu;
        goto label_31aaec;
    }
    ctx->pc = 0x31AAE4u;
    {
        const bool branch_taken_0x31aae4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x31aae4) {
            ctx->pc = 0x31AAE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31AAE4u;
            // 0x31aae8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31AB08u;
            goto label_31ab08;
        }
    }
    ctx->pc = 0x31AAECu;
label_31aaec:
    // 0x31aaec: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x31aaecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_31aaf0:
    // 0x31aaf0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x31aaf0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_31aaf4:
    // 0x31aaf4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x31aaf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_31aaf8:
    // 0x31aaf8: 0x60f809  jalr        $v1
label_31aafc:
    if (ctx->pc == 0x31AAFCu) {
        ctx->pc = 0x31AAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AAF8u;
        // 0x31aafc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AB00u;
        goto label_31ab00;
    }
    ctx->pc = 0x31AAF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31AB00u);
        ctx->pc = 0x31AAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AAF8u;
        // 0x31aafc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31AAF8u, 0x31AB00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31AB00u;
label_31ab00:
    // 0x31ab00: 0xae002c7c  sw          $zero, 0x2C7C($s0)
    ctx->pc = 0x31ab00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 11388), GPR_U32(ctx, 0));
label_31ab04:
    // 0x31ab04: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x31ab04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31ab08:
    // 0x31ab08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31ab08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31ab0c:
    // 0x31ab0c: 0x3e00008  jr          $ra
label_31ab10:
    if (ctx->pc == 0x31AB10u) {
        ctx->pc = 0x31AB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AB0Cu;
        // 0x31ab10: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AB14u;
        goto label_31ab14;
    }
    ctx->pc = 0x31AB0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31AB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AB0Cu;
        // 0x31ab10: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31AB0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31AB14u;
label_31ab14:
    // 0x31ab14: 0x0  nop
    ctx->pc = 0x31ab14u;
    // NOP
label_31ab18:
    // 0x31ab18: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x31ab18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_31ab1c:
    // 0x31ab1c: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x31ab1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_31ab20:
    // 0x31ab20: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x31ab20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_31ab24:
    // 0x31ab24: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x31ab24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_31ab28:
    // 0x31ab28: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x31ab28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31ab2c:
    // 0x31ab2c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x31ab2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_31ab30:
    // 0x31ab30: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x31ab30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_31ab34:
    // 0x31ab34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31ab34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_31ab38:
    // 0x31ab38: 0x24424408  addiu       $v0, $v0, 0x4408
    ctx->pc = 0x31ab38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17416));
label_31ab3c:
    // 0x31ab3c: 0x8c450220  lw          $a1, 0x220($v0)
    ctx->pc = 0x31ab3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 544)));
label_31ab40:
    // 0x31ab40: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31ab40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31ab44:
    // 0x31ab44: 0x14850003  bne         $a0, $a1, . + 4 + (0x3 << 2)
label_31ab48:
    if (ctx->pc == 0x31AB48u) {
        ctx->pc = 0x31AB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AB44u;
        // 0x31ab48: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AB4Cu;
        goto label_31ab4c;
    }
    ctx->pc = 0x31AB44u;
    {
        const bool branch_taken_0x31ab44 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x31AB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AB44u;
        // 0x31ab48: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ab44) {
            ctx->pc = 0x31AB54u;
            goto label_31ab54;
        }
    }
    ctx->pc = 0x31AB4Cu;
label_31ab4c:
    // 0x31ab4c: 0x10000003  b           . + 4 + (0x3 << 2)
label_31ab50:
    if (ctx->pc == 0x31AB50u) {
        ctx->pc = 0x31AB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AB4Cu;
        // 0x31ab50: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AB54u;
        goto label_31ab54;
    }
    ctx->pc = 0x31AB4Cu;
    {
        const bool branch_taken_0x31ab4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31AB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AB4Cu;
        // 0x31ab50: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ab4c) {
            ctx->pc = 0x31AB5Cu;
            goto label_31ab5c;
        }
    }
    ctx->pc = 0x31AB54u;
label_31ab54:
    // 0x31ab54: 0xc1eba04  jal         func_7AE810
label_31ab58:
    if (ctx->pc == 0x31AB58u) {
        ctx->pc = 0x31AB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AB54u;
        // 0x31ab58: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AB5Cu;
        goto label_31ab5c;
    }
    ctx->pc = 0x31AB54u;
    SET_GPR_U32(ctx, 31, 0x31AB5Cu);
    ctx->pc = 0x31AB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AB54u;
    // 0x31ab58: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x31AB54u, 0x31AB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AB5Cu;
label_31ab5c:
    // 0x31ab5c: 0x1440002b  bnez        $v0, . + 4 + (0x2B << 2)
label_31ab60:
    if (ctx->pc == 0x31AB60u) {
        ctx->pc = 0x31AB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AB5Cu;
        // 0x31ab60: 0x26224408  addiu       $v0, $s1, 0x4408 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 17416));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AB64u;
        goto label_31ab64;
    }
    ctx->pc = 0x31AB5Cu;
    {
        const bool branch_taken_0x31ab5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31AB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AB5Cu;
        // 0x31ab60: 0x26224408  addiu       $v0, $s1, 0x4408 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 17416));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ab5c) {
            ctx->pc = 0x31AC0Cu;
            goto label_31ac0c;
        }
    }
    ctx->pc = 0x31AB64u;
label_31ab64:
    // 0x31ab64: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x31ab64u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_31ab68:
    // 0x31ab68: 0x8e422c70  lw          $v0, 0x2C70($s2)
    ctx->pc = 0x31ab68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11376)));
label_31ab6c:
    // 0x31ab6c: 0x144000c3  bnez        $v0, . + 4 + (0xC3 << 2)
label_31ab70:
    if (ctx->pc == 0x31AB70u) {
        ctx->pc = 0x31AB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AB6Cu;
        // 0x31ab70: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AB74u;
        goto label_31ab74;
    }
    ctx->pc = 0x31AB6Cu;
    {
        const bool branch_taken_0x31ab6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31AB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AB6Cu;
        // 0x31ab70: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ab6c) {
            ctx->pc = 0x31AE7Cu;
            goto label_31ae7c;
        }
    }
    ctx->pc = 0x31AB74u;
label_31ab74:
    // 0x31ab74: 0xc0b614a  jal         func_2D8528
label_31ab78:
    if (ctx->pc == 0x31AB78u) {
        ctx->pc = 0x31AB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AB74u;
        // 0x31ab78: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AB7Cu;
        goto label_31ab7c;
    }
    ctx->pc = 0x31AB74u;
    SET_GPR_U32(ctx, 31, 0x31AB7Cu);
    ctx->pc = 0x31AB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AB74u;
    // 0x31ab78: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x31AB74u, 0x31AB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AB7Cu;
label_31ab7c:
    // 0x31ab7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31ab7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31ab80:
    // 0x31ab80: 0x3c110032  lui         $s1, 0x32
    ctx->pc = 0x31ab80u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)50 << 16));
label_31ab84:
    // 0x31ab84: 0x2631ae90  addiu       $s1, $s1, -0x5170
    ctx->pc = 0x31ab84u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294946448));
label_31ab88:
    // 0x31ab88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31ab88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31ab8c:
    // 0x31ab8c: 0xc0ca318  jal         func_328C60
label_31ab90:
    if (ctx->pc == 0x31AB90u) {
        ctx->pc = 0x31AB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AB8Cu;
        // 0x31ab90: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AB94u;
        goto label_31ab94;
    }
    ctx->pc = 0x31AB8Cu;
    SET_GPR_U32(ctx, 31, 0x31AB94u);
    ctx->pc = 0x31AB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AB8Cu;
    // 0x31ab90: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31AB8Cu, 0x31AB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AB94u;
label_31ab94:
    // 0x31ab94: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31ab94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31ab98:
    // 0x31ab98: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x31ab98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_31ab9c:
    // 0x31ab9c: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x31ab9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_31aba0:
    // 0x31aba0: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x31aba0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_31aba4:
    // 0x31aba4: 0xc0c447a  jal         func_3111E8
label_31aba8:
    if (ctx->pc == 0x31ABA8u) {
        ctx->pc = 0x31ABA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ABA4u;
        // 0x31aba8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31ABACu;
        goto label_31abac;
    }
    ctx->pc = 0x31ABA4u;
    SET_GPR_U32(ctx, 31, 0x31ABACu);
    ctx->pc = 0x31ABA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31ABA4u;
    // 0x31aba8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x31ABA4u, 0x31ABACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31ABACu;
label_31abac:
    // 0x31abac: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x31abacu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_31abb0:
    // 0x31abb0: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x31abb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_31abb4:
    // 0x31abb4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31abb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31abb8:
    // 0x31abb8: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x31abb8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_31abbc:
    // 0x31abbc: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x31abbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_31abc0:
    // 0x31abc0: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x31abc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_31abc4:
    // 0x31abc4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x31abc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_31abc8:
    // 0x31abc8: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x31abc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_31abcc:
    // 0x31abcc: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x31abccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_31abd0:
    // 0x31abd0: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x31abd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_31abd4:
    // 0x31abd4: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x31abd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_31abd8:
    // 0x31abd8: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x31abd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_31abdc:
    // 0x31abdc: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x31abdcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_31abe0:
    // 0x31abe0: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x31abe0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_31abe4:
    // 0x31abe4: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x31abe4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_31abe8:
    // 0x31abe8: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x31abe8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_31abec:
    // 0x31abec: 0xae502c70  sw          $s0, 0x2C70($s2)
    ctx->pc = 0x31abecu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 11376), GPR_U32(ctx, 16));
label_31abf0:
    // 0x31abf0: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x31abf0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_31abf4:
    // 0x31abf4: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x31abf4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_31abf8:
    // 0x31abf8: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x31abf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_31abfc:
    // 0x31abfc: 0x40f809  jalr        $v0
label_31ac00:
    if (ctx->pc == 0x31AC00u) {
        ctx->pc = 0x31AC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ABFCu;
        // 0x31ac00: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AC04u;
        goto label_31ac04;
    }
    ctx->pc = 0x31ABFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31AC04u);
        ctx->pc = 0x31AC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ABFCu;
        // 0x31ac00: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31ABFCu, 0x31AC04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31AC04u;
label_31ac04:
    // 0x31ac04: 0x1000009c  b           . + 4 + (0x9C << 2)
label_31ac08:
    if (ctx->pc == 0x31AC08u) {
        ctx->pc = 0x31AC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AC04u;
        // 0x31ac08: 0x8e422c70  lw          $v0, 0x2C70($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11376)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AC0Cu;
        goto label_31ac0c;
    }
    ctx->pc = 0x31AC04u;
    {
        const bool branch_taken_0x31ac04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31AC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AC04u;
        // 0x31ac08: 0x8e422c70  lw          $v0, 0x2C70($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11376)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ac04) {
            ctx->pc = 0x31AE78u;
            goto label_31ae78;
        }
    }
    ctx->pc = 0x31AC0Cu;
label_31ac0c:
    // 0x31ac0c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31ac0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31ac10:
    // 0x31ac10: 0x8c450114  lw          $a1, 0x114($v0)
    ctx->pc = 0x31ac10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 276)));
label_31ac14:
    // 0x31ac14: 0x14850003  bne         $a0, $a1, . + 4 + (0x3 << 2)
label_31ac18:
    if (ctx->pc == 0x31AC18u) {
        ctx->pc = 0x31AC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AC14u;
        // 0x31ac18: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AC1Cu;
        goto label_31ac1c;
    }
    ctx->pc = 0x31AC14u;
    {
        const bool branch_taken_0x31ac14 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x31AC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AC14u;
        // 0x31ac18: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ac14) {
            ctx->pc = 0x31AC24u;
            goto label_31ac24;
        }
    }
    ctx->pc = 0x31AC1Cu;
label_31ac1c:
    // 0x31ac1c: 0x10000003  b           . + 4 + (0x3 << 2)
label_31ac20:
    if (ctx->pc == 0x31AC20u) {
        ctx->pc = 0x31AC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AC1Cu;
        // 0x31ac20: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AC24u;
        goto label_31ac24;
    }
    ctx->pc = 0x31AC1Cu;
    {
        const bool branch_taken_0x31ac1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31AC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AC1Cu;
        // 0x31ac20: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ac1c) {
            ctx->pc = 0x31AC2Cu;
            goto label_31ac2c;
        }
    }
    ctx->pc = 0x31AC24u;
label_31ac24:
    // 0x31ac24: 0xc1eba04  jal         func_7AE810
label_31ac28:
    if (ctx->pc == 0x31AC28u) {
        ctx->pc = 0x31AC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AC24u;
        // 0x31ac28: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AC2Cu;
        goto label_31ac2c;
    }
    ctx->pc = 0x31AC24u;
    SET_GPR_U32(ctx, 31, 0x31AC2Cu);
    ctx->pc = 0x31AC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AC24u;
    // 0x31ac28: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x31AC24u, 0x31AC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AC2Cu;
label_31ac2c:
    // 0x31ac2c: 0x1440002b  bnez        $v0, . + 4 + (0x2B << 2)
label_31ac30:
    if (ctx->pc == 0x31AC30u) {
        ctx->pc = 0x31AC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AC2Cu;
        // 0x31ac30: 0x26224408  addiu       $v0, $s1, 0x4408 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 17416));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AC34u;
        goto label_31ac34;
    }
    ctx->pc = 0x31AC2Cu;
    {
        const bool branch_taken_0x31ac2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31AC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AC2Cu;
        // 0x31ac30: 0x26224408  addiu       $v0, $s1, 0x4408 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 17416));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ac2c) {
            ctx->pc = 0x31ACDCu;
            goto label_31acdc;
        }
    }
    ctx->pc = 0x31AC34u;
label_31ac34:
    // 0x31ac34: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x31ac34u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_31ac38:
    // 0x31ac38: 0x8e422c74  lw          $v0, 0x2C74($s2)
    ctx->pc = 0x31ac38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11380)));
label_31ac3c:
    // 0x31ac3c: 0x1440008f  bnez        $v0, . + 4 + (0x8F << 2)
label_31ac40:
    if (ctx->pc == 0x31AC40u) {
        ctx->pc = 0x31AC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AC3Cu;
        // 0x31ac40: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AC44u;
        goto label_31ac44;
    }
    ctx->pc = 0x31AC3Cu;
    {
        const bool branch_taken_0x31ac3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31AC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AC3Cu;
        // 0x31ac40: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ac3c) {
            ctx->pc = 0x31AE7Cu;
            goto label_31ae7c;
        }
    }
    ctx->pc = 0x31AC44u;
label_31ac44:
    // 0x31ac44: 0xc0b614a  jal         func_2D8528
label_31ac48:
    if (ctx->pc == 0x31AC48u) {
        ctx->pc = 0x31AC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AC44u;
        // 0x31ac48: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AC4Cu;
        goto label_31ac4c;
    }
    ctx->pc = 0x31AC44u;
    SET_GPR_U32(ctx, 31, 0x31AC4Cu);
    ctx->pc = 0x31AC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AC44u;
    // 0x31ac48: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x31AC44u, 0x31AC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AC4Cu;
label_31ac4c:
    // 0x31ac4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31ac4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31ac50:
    // 0x31ac50: 0x3c110032  lui         $s1, 0x32
    ctx->pc = 0x31ac50u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)50 << 16));
label_31ac54:
    // 0x31ac54: 0x2631af80  addiu       $s1, $s1, -0x5080
    ctx->pc = 0x31ac54u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294946688));
label_31ac58:
    // 0x31ac58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31ac58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31ac5c:
    // 0x31ac5c: 0xc0ca318  jal         func_328C60
label_31ac60:
    if (ctx->pc == 0x31AC60u) {
        ctx->pc = 0x31AC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AC5Cu;
        // 0x31ac60: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AC64u;
        goto label_31ac64;
    }
    ctx->pc = 0x31AC5Cu;
    SET_GPR_U32(ctx, 31, 0x31AC64u);
    ctx->pc = 0x31AC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AC5Cu;
    // 0x31ac60: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31AC5Cu, 0x31AC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AC64u;
label_31ac64:
    // 0x31ac64: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31ac64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31ac68:
    // 0x31ac68: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x31ac68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_31ac6c:
    // 0x31ac6c: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x31ac6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_31ac70:
    // 0x31ac70: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x31ac70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_31ac74:
    // 0x31ac74: 0xc0c447a  jal         func_3111E8
label_31ac78:
    if (ctx->pc == 0x31AC78u) {
        ctx->pc = 0x31AC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AC74u;
        // 0x31ac78: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AC7Cu;
        goto label_31ac7c;
    }
    ctx->pc = 0x31AC74u;
    SET_GPR_U32(ctx, 31, 0x31AC7Cu);
    ctx->pc = 0x31AC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AC74u;
    // 0x31ac78: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x31AC74u, 0x31AC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AC7Cu;
label_31ac7c:
    // 0x31ac7c: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x31ac7cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_31ac80:
    // 0x31ac80: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x31ac80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_31ac84:
    // 0x31ac84: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31ac84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31ac88:
    // 0x31ac88: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x31ac88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_31ac8c:
    // 0x31ac8c: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x31ac8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_31ac90:
    // 0x31ac90: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x31ac90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_31ac94:
    // 0x31ac94: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x31ac94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_31ac98:
    // 0x31ac98: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x31ac98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_31ac9c:
    // 0x31ac9c: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x31ac9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_31aca0:
    // 0x31aca0: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x31aca0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_31aca4:
    // 0x31aca4: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x31aca4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_31aca8:
    // 0x31aca8: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x31aca8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_31acac:
    // 0x31acac: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x31acacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_31acb0:
    // 0x31acb0: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x31acb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_31acb4:
    // 0x31acb4: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x31acb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_31acb8:
    // 0x31acb8: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x31acb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_31acbc:
    // 0x31acbc: 0xae502c74  sw          $s0, 0x2C74($s2)
    ctx->pc = 0x31acbcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 11380), GPR_U32(ctx, 16));
label_31acc0:
    // 0x31acc0: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x31acc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_31acc4:
    // 0x31acc4: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x31acc4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_31acc8:
    // 0x31acc8: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x31acc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_31accc:
    // 0x31accc: 0x40f809  jalr        $v0
label_31acd0:
    if (ctx->pc == 0x31ACD0u) {
        ctx->pc = 0x31ACD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ACCCu;
        // 0x31acd0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31ACD4u;
        goto label_31acd4;
    }
    ctx->pc = 0x31ACCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31ACD4u);
        ctx->pc = 0x31ACD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ACCCu;
        // 0x31acd0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31ACCCu, 0x31ACD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31ACD4u;
label_31acd4:
    // 0x31acd4: 0x10000068  b           . + 4 + (0x68 << 2)
label_31acd8:
    if (ctx->pc == 0x31ACD8u) {
        ctx->pc = 0x31ACD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ACD4u;
        // 0x31acd8: 0x8e422c74  lw          $v0, 0x2C74($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11380)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31ACDCu;
        goto label_31acdc;
    }
    ctx->pc = 0x31ACD4u;
    {
        const bool branch_taken_0x31acd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31ACD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ACD4u;
        // 0x31acd8: 0x8e422c74  lw          $v0, 0x2C74($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11380)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31acd4) {
            ctx->pc = 0x31AE78u;
            goto label_31ae78;
        }
    }
    ctx->pc = 0x31ACDCu;
label_31acdc:
    // 0x31acdc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31acdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31ace0:
    // 0x31ace0: 0x8c450124  lw          $a1, 0x124($v0)
    ctx->pc = 0x31ace0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 292)));
label_31ace4:
    // 0x31ace4: 0x14850003  bne         $a0, $a1, . + 4 + (0x3 << 2)
label_31ace8:
    if (ctx->pc == 0x31ACE8u) {
        ctx->pc = 0x31ACE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ACE4u;
        // 0x31ace8: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31ACECu;
        goto label_31acec;
    }
    ctx->pc = 0x31ACE4u;
    {
        const bool branch_taken_0x31ace4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x31ACE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ACE4u;
        // 0x31ace8: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ace4) {
            ctx->pc = 0x31ACF4u;
            goto label_31acf4;
        }
    }
    ctx->pc = 0x31ACECu;
label_31acec:
    // 0x31acec: 0x10000003  b           . + 4 + (0x3 << 2)
label_31acf0:
    if (ctx->pc == 0x31ACF0u) {
        ctx->pc = 0x31ACF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ACECu;
        // 0x31acf0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31ACF4u;
        goto label_31acf4;
    }
    ctx->pc = 0x31ACECu;
    {
        const bool branch_taken_0x31acec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31ACF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ACECu;
        // 0x31acf0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31acec) {
            ctx->pc = 0x31ACFCu;
            goto label_31acfc;
        }
    }
    ctx->pc = 0x31ACF4u;
label_31acf4:
    // 0x31acf4: 0xc1eba04  jal         func_7AE810
label_31acf8:
    if (ctx->pc == 0x31ACF8u) {
        ctx->pc = 0x31ACF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ACF4u;
        // 0x31acf8: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31ACFCu;
        goto label_31acfc;
    }
    ctx->pc = 0x31ACF4u;
    SET_GPR_U32(ctx, 31, 0x31ACFCu);
    ctx->pc = 0x31ACF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31ACF4u;
    // 0x31acf8: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x31ACF4u, 0x31ACFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31ACFCu;
label_31acfc:
    // 0x31acfc: 0x1440002b  bnez        $v0, . + 4 + (0x2B << 2)
label_31ad00:
    if (ctx->pc == 0x31AD00u) {
        ctx->pc = 0x31AD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ACFCu;
        // 0x31ad00: 0x26224408  addiu       $v0, $s1, 0x4408 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 17416));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AD04u;
        goto label_31ad04;
    }
    ctx->pc = 0x31ACFCu;
    {
        const bool branch_taken_0x31acfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31AD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ACFCu;
        // 0x31ad00: 0x26224408  addiu       $v0, $s1, 0x4408 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 17416));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31acfc) {
            ctx->pc = 0x31ADACu;
            goto label_31adac;
        }
    }
    ctx->pc = 0x31AD04u;
label_31ad04:
    // 0x31ad04: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x31ad04u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_31ad08:
    // 0x31ad08: 0x8e422c78  lw          $v0, 0x2C78($s2)
    ctx->pc = 0x31ad08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11384)));
label_31ad0c:
    // 0x31ad0c: 0x1440005b  bnez        $v0, . + 4 + (0x5B << 2)
label_31ad10:
    if (ctx->pc == 0x31AD10u) {
        ctx->pc = 0x31AD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AD0Cu;
        // 0x31ad10: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AD14u;
        goto label_31ad14;
    }
    ctx->pc = 0x31AD0Cu;
    {
        const bool branch_taken_0x31ad0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31AD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AD0Cu;
        // 0x31ad10: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ad0c) {
            ctx->pc = 0x31AE7Cu;
            goto label_31ae7c;
        }
    }
    ctx->pc = 0x31AD14u;
label_31ad14:
    // 0x31ad14: 0xc0b614a  jal         func_2D8528
label_31ad18:
    if (ctx->pc == 0x31AD18u) {
        ctx->pc = 0x31AD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AD14u;
        // 0x31ad18: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AD1Cu;
        goto label_31ad1c;
    }
    ctx->pc = 0x31AD14u;
    SET_GPR_U32(ctx, 31, 0x31AD1Cu);
    ctx->pc = 0x31AD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AD14u;
    // 0x31ad18: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x31AD14u, 0x31AD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AD1Cu;
label_31ad1c:
    // 0x31ad1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31ad1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31ad20:
    // 0x31ad20: 0x3c110032  lui         $s1, 0x32
    ctx->pc = 0x31ad20u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)50 << 16));
label_31ad24:
    // 0x31ad24: 0x2631b0b0  addiu       $s1, $s1, -0x4F50
    ctx->pc = 0x31ad24u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294946992));
label_31ad28:
    // 0x31ad28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31ad28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31ad2c:
    // 0x31ad2c: 0xc0ca318  jal         func_328C60
label_31ad30:
    if (ctx->pc == 0x31AD30u) {
        ctx->pc = 0x31AD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AD2Cu;
        // 0x31ad30: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AD34u;
        goto label_31ad34;
    }
    ctx->pc = 0x31AD2Cu;
    SET_GPR_U32(ctx, 31, 0x31AD34u);
    ctx->pc = 0x31AD30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AD2Cu;
    // 0x31ad30: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31AD2Cu, 0x31AD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AD34u;
label_31ad34:
    // 0x31ad34: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31ad34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31ad38:
    // 0x31ad38: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x31ad38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_31ad3c:
    // 0x31ad3c: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x31ad3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_31ad40:
    // 0x31ad40: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x31ad40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_31ad44:
    // 0x31ad44: 0xc0c447a  jal         func_3111E8
label_31ad48:
    if (ctx->pc == 0x31AD48u) {
        ctx->pc = 0x31AD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AD44u;
        // 0x31ad48: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AD4Cu;
        goto label_31ad4c;
    }
    ctx->pc = 0x31AD44u;
    SET_GPR_U32(ctx, 31, 0x31AD4Cu);
    ctx->pc = 0x31AD48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AD44u;
    // 0x31ad48: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x31AD44u, 0x31AD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AD4Cu;
label_31ad4c:
    // 0x31ad4c: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x31ad4cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_31ad50:
    // 0x31ad50: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x31ad50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_31ad54:
    // 0x31ad54: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31ad54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31ad58:
    // 0x31ad58: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x31ad58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_31ad5c:
    // 0x31ad5c: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x31ad5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_31ad60:
    // 0x31ad60: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x31ad60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_31ad64:
    // 0x31ad64: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x31ad64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_31ad68:
    // 0x31ad68: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x31ad68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_31ad6c:
    // 0x31ad6c: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x31ad6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_31ad70:
    // 0x31ad70: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x31ad70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_31ad74:
    // 0x31ad74: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x31ad74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_31ad78:
    // 0x31ad78: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x31ad78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_31ad7c:
    // 0x31ad7c: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x31ad7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_31ad80:
    // 0x31ad80: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x31ad80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_31ad84:
    // 0x31ad84: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x31ad84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_31ad88:
    // 0x31ad88: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x31ad88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_31ad8c:
    // 0x31ad8c: 0xae502c78  sw          $s0, 0x2C78($s2)
    ctx->pc = 0x31ad8cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 11384), GPR_U32(ctx, 16));
label_31ad90:
    // 0x31ad90: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x31ad90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_31ad94:
    // 0x31ad94: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x31ad94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_31ad98:
    // 0x31ad98: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x31ad98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_31ad9c:
    // 0x31ad9c: 0x40f809  jalr        $v0
label_31ada0:
    if (ctx->pc == 0x31ADA0u) {
        ctx->pc = 0x31ADA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AD9Cu;
        // 0x31ada0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31ADA4u;
        goto label_31ada4;
    }
    ctx->pc = 0x31AD9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31ADA4u);
        ctx->pc = 0x31ADA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AD9Cu;
        // 0x31ada0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31AD9Cu, 0x31ADA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31ADA4u;
label_31ada4:
    // 0x31ada4: 0x10000034  b           . + 4 + (0x34 << 2)
label_31ada8:
    if (ctx->pc == 0x31ADA8u) {
        ctx->pc = 0x31ADA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ADA4u;
        // 0x31ada8: 0x8e422c78  lw          $v0, 0x2C78($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11384)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31ADACu;
        goto label_31adac;
    }
    ctx->pc = 0x31ADA4u;
    {
        const bool branch_taken_0x31ada4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31ADA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ADA4u;
        // 0x31ada8: 0x8e422c78  lw          $v0, 0x2C78($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11384)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ada4) {
            ctx->pc = 0x31AE78u;
            goto label_31ae78;
        }
    }
    ctx->pc = 0x31ADACu;
label_31adac:
    // 0x31adac: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31adacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31adb0:
    // 0x31adb0: 0x8c42022c  lw          $v0, 0x22C($v0)
    ctx->pc = 0x31adb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 556)));
label_31adb4:
    // 0x31adb4: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
label_31adb8:
    if (ctx->pc == 0x31ADB8u) {
        ctx->pc = 0x31ADB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ADB4u;
        // 0x31adb8: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31ADBCu;
        goto label_31adbc;
    }
    ctx->pc = 0x31ADB4u;
    {
        const bool branch_taken_0x31adb4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x31ADB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ADB4u;
        // 0x31adb8: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31adb4) {
            ctx->pc = 0x31ADC4u;
            goto label_31adc4;
        }
    }
    ctx->pc = 0x31ADBCu;
label_31adbc:
    // 0x31adbc: 0x10000003  b           . + 4 + (0x3 << 2)
label_31adc0:
    if (ctx->pc == 0x31ADC0u) {
        ctx->pc = 0x31ADC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ADBCu;
        // 0x31adc0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31ADC4u;
        goto label_31adc4;
    }
    ctx->pc = 0x31ADBCu;
    {
        const bool branch_taken_0x31adbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31ADC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ADBCu;
        // 0x31adc0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31adbc) {
            ctx->pc = 0x31ADCCu;
            goto label_31adcc;
        }
    }
    ctx->pc = 0x31ADC4u;
label_31adc4:
    // 0x31adc4: 0xc1eba04  jal         func_7AE810
label_31adc8:
    if (ctx->pc == 0x31ADC8u) {
        ctx->pc = 0x31ADC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ADC4u;
        // 0x31adc8: 0x24450008  addiu       $a1, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31ADCCu;
        goto label_31adcc;
    }
    ctx->pc = 0x31ADC4u;
    SET_GPR_U32(ctx, 31, 0x31ADCCu);
    ctx->pc = 0x31ADC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31ADC4u;
    // 0x31adc8: 0x24450008  addiu       $a1, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x31ADC4u, 0x31ADCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31ADCCu;
label_31adcc:
    // 0x31adcc: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
label_31add0:
    if (ctx->pc == 0x31ADD0u) {
        ctx->pc = 0x31ADD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ADCCu;
        // 0x31add0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31ADD4u;
        goto label_31add4;
    }
    ctx->pc = 0x31ADCCu;
    {
        const bool branch_taken_0x31adcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31ADD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ADCCu;
        // 0x31add0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31adcc) {
            ctx->pc = 0x31AE78u;
            goto label_31ae78;
        }
    }
    ctx->pc = 0x31ADD4u;
label_31add4:
    // 0x31add4: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x31add4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_31add8:
    // 0x31add8: 0x8e422c7c  lw          $v0, 0x2C7C($s2)
    ctx->pc = 0x31add8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11388)));
label_31addc:
    // 0x31addc: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
label_31ade0:
    if (ctx->pc == 0x31ADE0u) {
        ctx->pc = 0x31ADE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ADDCu;
        // 0x31ade0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31ADE4u;
        goto label_31ade4;
    }
    ctx->pc = 0x31ADDCu;
    {
        const bool branch_taken_0x31addc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31ADE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ADDCu;
        // 0x31ade0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31addc) {
            ctx->pc = 0x31AE7Cu;
            goto label_31ae7c;
        }
    }
    ctx->pc = 0x31ADE4u;
label_31ade4:
    // 0x31ade4: 0xc0b614a  jal         func_2D8528
label_31ade8:
    if (ctx->pc == 0x31ADE8u) {
        ctx->pc = 0x31ADE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ADE4u;
        // 0x31ade8: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31ADECu;
        goto label_31adec;
    }
    ctx->pc = 0x31ADE4u;
    SET_GPR_U32(ctx, 31, 0x31ADECu);
    ctx->pc = 0x31ADE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31ADE4u;
    // 0x31ade8: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x31ADE4u, 0x31ADECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31ADECu;
label_31adec:
    // 0x31adec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31adecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31adf0:
    // 0x31adf0: 0x3c110032  lui         $s1, 0x32
    ctx->pc = 0x31adf0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)50 << 16));
label_31adf4:
    // 0x31adf4: 0x2631b7d0  addiu       $s1, $s1, -0x4830
    ctx->pc = 0x31adf4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294948816));
label_31adf8:
    // 0x31adf8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31adf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31adfc:
    // 0x31adfc: 0xc0ca318  jal         func_328C60
label_31ae00:
    if (ctx->pc == 0x31AE00u) {
        ctx->pc = 0x31AE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ADFCu;
        // 0x31ae00: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AE04u;
        goto label_31ae04;
    }
    ctx->pc = 0x31ADFCu;
    SET_GPR_U32(ctx, 31, 0x31AE04u);
    ctx->pc = 0x31AE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31ADFCu;
    // 0x31ae00: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31ADFCu, 0x31AE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AE04u;
label_31ae04:
    // 0x31ae04: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31ae04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31ae08:
    // 0x31ae08: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x31ae08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_31ae0c:
    // 0x31ae0c: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x31ae0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_31ae10:
    // 0x31ae10: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x31ae10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_31ae14:
    // 0x31ae14: 0xc0c447a  jal         func_3111E8
label_31ae18:
    if (ctx->pc == 0x31AE18u) {
        ctx->pc = 0x31AE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AE14u;
        // 0x31ae18: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AE1Cu;
        goto label_31ae1c;
    }
    ctx->pc = 0x31AE14u;
    SET_GPR_U32(ctx, 31, 0x31AE1Cu);
    ctx->pc = 0x31AE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AE14u;
    // 0x31ae18: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x31AE14u, 0x31AE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AE1Cu;
label_31ae1c:
    // 0x31ae1c: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x31ae1cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_31ae20:
    // 0x31ae20: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x31ae20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_31ae24:
    // 0x31ae24: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31ae24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31ae28:
    // 0x31ae28: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x31ae28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_31ae2c:
    // 0x31ae2c: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x31ae2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_31ae30:
    // 0x31ae30: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x31ae30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_31ae34:
    // 0x31ae34: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x31ae34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_31ae38:
    // 0x31ae38: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x31ae38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_31ae3c:
    // 0x31ae3c: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x31ae3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_31ae40:
    // 0x31ae40: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x31ae40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_31ae44:
    // 0x31ae44: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x31ae44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_31ae48:
    // 0x31ae48: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x31ae48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_31ae4c:
    // 0x31ae4c: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x31ae4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_31ae50:
    // 0x31ae50: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x31ae50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_31ae54:
    // 0x31ae54: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x31ae54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_31ae58:
    // 0x31ae58: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x31ae58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_31ae5c:
    // 0x31ae5c: 0xae502c7c  sw          $s0, 0x2C7C($s2)
    ctx->pc = 0x31ae5cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 11388), GPR_U32(ctx, 16));
label_31ae60:
    // 0x31ae60: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x31ae60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_31ae64:
    // 0x31ae64: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x31ae64u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_31ae68:
    // 0x31ae68: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x31ae68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_31ae6c:
    // 0x31ae6c: 0x40f809  jalr        $v0
label_31ae70:
    if (ctx->pc == 0x31AE70u) {
        ctx->pc = 0x31AE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AE6Cu;
        // 0x31ae70: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AE74u;
        goto label_31ae74;
    }
    ctx->pc = 0x31AE6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31AE74u);
        ctx->pc = 0x31AE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AE6Cu;
        // 0x31ae70: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31AE6Cu, 0x31AE74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31AE74u;
label_31ae74:
    // 0x31ae74: 0x8e422c7c  lw          $v0, 0x2C7C($s2)
    ctx->pc = 0x31ae74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11388)));
label_31ae78:
    // 0x31ae78: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x31ae78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_31ae7c:
    // 0x31ae7c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x31ae7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31ae80:
    // 0x31ae80: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x31ae80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31ae84:
    // 0x31ae84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31ae84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31ae88:
    // 0x31ae88: 0x3e00008  jr          $ra
label_31ae8c:
    if (ctx->pc == 0x31AE8Cu) {
        ctx->pc = 0x31AE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AE88u;
        // 0x31ae8c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AE90u;
        goto label_31ae90;
    }
    ctx->pc = 0x31AE88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31AE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AE88u;
        // 0x31ae8c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31AE88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31AE90u;
label_31ae90:
    // 0x31ae90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x31ae90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_31ae94:
    // 0x31ae94: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x31ae94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_31ae98:
    // 0x31ae98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31ae98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_31ae9c:
    // 0x31ae9c: 0xe7b50028  swc1        $f21, 0x28($sp)
    ctx->pc = 0x31ae9cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
label_31aea0:
    // 0x31aea0: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x31aea0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_31aea4:
    // 0x31aea4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x31aea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_31aea8:
    // 0x31aea8: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x31aea8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_31aeac:
    // 0x31aeac: 0x8c90001c  lw          $s0, 0x1C($a0)
    ctx->pc = 0x31aeacu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_31aeb0:
    // 0x31aeb0: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x31aeb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_31aeb4:
    // 0x31aeb4: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x31aeb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_31aeb8:
    // 0x31aeb8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x31aeb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_31aebc:
    // 0x31aebc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x31aebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_31aec0:
    // 0x31aec0: 0x12000026  beqz        $s0, . + 4 + (0x26 << 2)
label_31aec4:
    if (ctx->pc == 0x31AEC4u) {
        ctx->pc = 0x31AEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AEC0u;
        // 0x31aec4: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AEC8u;
        goto label_31aec8;
    }
    ctx->pc = 0x31AEC0u;
    {
        const bool branch_taken_0x31aec0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x31AEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AEC0u;
        // 0x31aec4: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31aec0) {
            ctx->pc = 0x31AF5Cu;
            goto label_31af5c;
        }
    }
    ctx->pc = 0x31AEC8u;
label_31aec8:
    // 0x31aec8: 0xc0c5b7a  jal         func_316DE8
label_31aecc:
    if (ctx->pc == 0x31AECCu) {
        ctx->pc = 0x31AED0u;
        goto label_31aed0;
    }
    ctx->pc = 0x31AEC8u;
    SET_GPR_U32(ctx, 31, 0x31AED0u);
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x31AEC8u, 0x31AED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AED0u;
label_31aed0:
    // 0x31aed0: 0x21c02  srl         $v1, $v0, 16
    ctx->pc = 0x31aed0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
label_31aed4:
    // 0x31aed4: 0x3045ff00  andi        $a1, $v0, 0xFF00
    ctx->pc = 0x31aed4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65280);
label_31aed8:
    // 0x31aed8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x31aed8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_31aedc:
    // 0x31aedc: 0x52a03  sra         $a1, $a1, 8
    ctx->pc = 0x31aedcu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 8));
label_31aee0:
    // 0x31aee0: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x31aee0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_31aee4:
    // 0x31aee4: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x31aee4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_31aee8:
    // 0x31aee8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x31aee8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_31aeec:
    // 0x31aeec: 0x4485a000  mtc1        $a1, $f20
    ctx->pc = 0x31aeecu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_31aef0:
    // 0x31aef0: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x31aef0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
label_31aef4:
    // 0x31aef4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31aef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31aef8:
    // 0x31aef8: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x31aef8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_31aefc:
    // 0x31aefc: 0x4680ad60  cvt.s.w     $f21, $f21
    ctx->pc = 0x31aefcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[21], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
label_31af00:
    // 0x31af00: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x31af00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_31af04:
    // 0x31af04: 0xc0bf168  jal         func_2FC5A0
label_31af08:
    if (ctx->pc == 0x31AF08u) {
        ctx->pc = 0x31AF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AF04u;
        // 0x31af08: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AF0Cu;
        goto label_31af0c;
    }
    ctx->pc = 0x31AF04u;
    SET_GPR_U32(ctx, 31, 0x31AF0Cu);
    ctx->pc = 0x31AF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AF04u;
    // 0x31af08: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FC5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FC5A0u, 0x31AF04u, 0x31AF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AF0Cu;
label_31af0c:
    // 0x31af0c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x31af0cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_31af10:
    // 0x31af10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31af10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31af14:
    // 0x31af14: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x31af14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_31af18:
    // 0x31af18: 0xc0bf168  jal         func_2FC5A0
label_31af1c:
    if (ctx->pc == 0x31AF1Cu) {
        ctx->pc = 0x31AF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AF18u;
        // 0x31af1c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AF20u;
        goto label_31af20;
    }
    ctx->pc = 0x31AF18u;
    SET_GPR_U32(ctx, 31, 0x31AF20u);
    ctx->pc = 0x31AF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AF18u;
    // 0x31af1c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FC5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FC5A0u, 0x31AF18u, 0x31AF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AF20u;
label_31af20:
    // 0x31af20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31af20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31af24:
    // 0x31af24: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x31af24u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
label_31af28:
    // 0x31af28: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x31af28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_31af2c:
    // 0x31af2c: 0xc0bf168  jal         func_2FC5A0
label_31af30:
    if (ctx->pc == 0x31AF30u) {
        ctx->pc = 0x31AF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AF2Cu;
        // 0x31af30: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AF34u;
        goto label_31af34;
    }
    ctx->pc = 0x31AF2Cu;
    SET_GPR_U32(ctx, 31, 0x31AF34u);
    ctx->pc = 0x31AF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AF2Cu;
    // 0x31af30: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FC5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FC5A0u, 0x31AF2Cu, 0x31AF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AF34u;
label_31af34:
    // 0x31af34: 0x8e030058  lw          $v1, 0x58($s0)
    ctx->pc = 0x31af34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
label_31af38:
    // 0x31af38: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x31af38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
label_31af3c:
    // 0x31af3c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x31af3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_31af40:
    // 0x31af40: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x31af40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
label_31af44:
    // 0x31af44: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x31af44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_31af48:
    // 0x31af48: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x31af48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_31af4c:
    // 0x31af4c: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x31af4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
label_31af50:
    // 0x31af50: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x31af50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
label_31af54:
    // 0x31af54: 0xae030058  sw          $v1, 0x58($s0)
    ctx->pc = 0x31af54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 3));
label_31af58:
    // 0x31af58: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x31af58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
label_31af5c:
    // 0x31af5c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31af5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31af60:
    // 0x31af60: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x31af60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31af64:
    // 0x31af64: 0x8c6243dc  lw          $v0, 0x43DC($v1)
    ctx->pc = 0x31af64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
label_31af68:
    // 0x31af68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31af68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31af6c:
    // 0x31af6c: 0xc7b50028  lwc1        $f21, 0x28($sp)
    ctx->pc = 0x31af6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_31af70:
    // 0x31af70: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x31af70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_31af74:
    // 0x31af74: 0x3e00008  jr          $ra
label_31af78:
    if (ctx->pc == 0x31AF78u) {
        ctx->pc = 0x31AF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AF74u;
        // 0x31af78: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AF7Cu;
        goto label_31af7c;
    }
    ctx->pc = 0x31AF74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31AF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AF74u;
        // 0x31af78: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31AF74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31AF7Cu;
label_31af7c:
    // 0x31af7c: 0x0  nop
    ctx->pc = 0x31af7cu;
    // NOP
label_31af80:
    // 0x31af80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x31af80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_31af84:
    // 0x31af84: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x31af84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_31af88:
    // 0x31af88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31af88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_31af8c:
    // 0x31af8c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x31af8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_31af90:
    // 0x31af90: 0x8c90001c  lw          $s0, 0x1C($a0)
    ctx->pc = 0x31af90u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_31af94:
    // 0x31af94: 0x1200003e  beqz        $s0, . + 4 + (0x3E << 2)
label_31af98:
    if (ctx->pc == 0x31AF98u) {
        ctx->pc = 0x31AF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AF94u;
        // 0x31af98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AF9Cu;
        goto label_31af9c;
    }
    ctx->pc = 0x31AF94u;
    {
        const bool branch_taken_0x31af94 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x31AF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AF94u;
        // 0x31af98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31af94) {
            ctx->pc = 0x31B090u;
            goto label_31b090;
        }
    }
    ctx->pc = 0x31AF9Cu;
label_31af9c:
    // 0x31af9c: 0xc0bf082  jal         func_2FC208
label_31afa0:
    if (ctx->pc == 0x31AFA0u) {
        ctx->pc = 0x31AFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AF9Cu;
        // 0x31afa0: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AFA4u;
        goto label_31afa4;
    }
    ctx->pc = 0x31AF9Cu;
    SET_GPR_U32(ctx, 31, 0x31AFA4u);
    ctx->pc = 0x31AFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AF9Cu;
    // 0x31afa0: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FC208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FC208u, 0x31AF9Cu, 0x31AFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AFA4u;
label_31afa4:
    // 0x31afa4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x31afa4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_31afa8:
    // 0x31afa8: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x31afa8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_31afac:
    // 0x31afac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31afacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31afb0:
    // 0x31afb0: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x31afb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_31afb4:
    // 0x31afb4: 0xc0bf082  jal         func_2FC208
label_31afb8:
    if (ctx->pc == 0x31AFB8u) {
        ctx->pc = 0x31AFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AFB4u;
        // 0x31afb8: 0x28c00  sll         $s1, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AFBCu;
        goto label_31afbc;
    }
    ctx->pc = 0x31AFB4u;
    SET_GPR_U32(ctx, 31, 0x31AFBCu);
    ctx->pc = 0x31AFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AFB4u;
    // 0x31afb8: 0x28c00  sll         $s1, $v0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FC208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FC208u, 0x31AFB4u, 0x31AFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AFBCu;
label_31afbc:
    // 0x31afbc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x31afbcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_31afc0:
    // 0x31afc0: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x31afc0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_31afc4:
    // 0x31afc4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31afc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31afc8:
    // 0x31afc8: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x31afc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_31afcc:
    // 0x31afcc: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x31afccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_31afd0:
    // 0x31afd0: 0xc0bf082  jal         func_2FC208
label_31afd4:
    if (ctx->pc == 0x31AFD4u) {
        ctx->pc = 0x31AFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AFD0u;
        // 0x31afd4: 0x2228825  or          $s1, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AFD8u;
        goto label_31afd8;
    }
    ctx->pc = 0x31AFD0u;
    SET_GPR_U32(ctx, 31, 0x31AFD8u);
    ctx->pc = 0x31AFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AFD0u;
    // 0x31afd4: 0x2228825  or          $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FC208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FC208u, 0x31AFD0u, 0x31AFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AFD8u;
label_31afd8:
    // 0x31afd8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x31afd8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_31afdc:
    // 0x31afdc: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x31afdcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_31afe0:
    // 0x31afe0: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x31afe0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_31afe4:
    // 0x31afe4: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x31afe4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_31afe8:
    // 0x31afe8: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_31afec:
    if (ctx->pc == 0x31AFECu) {
        ctx->pc = 0x31AFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AFE8u;
        // 0x31afec: 0x2228825  or          $s1, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AFF0u;
        goto label_31aff0;
    }
    ctx->pc = 0x31AFE8u;
    {
        const bool branch_taken_0x31afe8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x31AFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AFE8u;
        // 0x31afec: 0x2228825  or          $s1, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31afe8) {
            ctx->pc = 0x31B058u;
            goto label_31b058;
        }
    }
    ctx->pc = 0x31AFF0u;
label_31aff0:
    // 0x31aff0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31aff0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31aff4:
    // 0x31aff4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31aff4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31aff8:
    // 0x31aff8: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x31aff8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_31affc:
    // 0x31affc: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x31affcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_31b000:
    // 0x31b000: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x31b000u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_31b004:
    // 0x31b004: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x31b004u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_31b008:
    // 0x31b008: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x31b008u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_31b00c:
    // 0x31b00c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x31b00cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_31b010:
    // 0x31b010: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x31b010u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_31b014:
    // 0x31b014: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x31b014u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_31b018:
    // 0x31b018: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x31b018u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_31b01c:
    // 0x31b01c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_31b020:
    if (ctx->pc == 0x31B020u) {
        ctx->pc = 0x31B020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B01Cu;
        // 0x31b020: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B024u;
        goto label_31b024;
    }
    ctx->pc = 0x31B01Cu;
    {
        const bool branch_taken_0x31b01c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31b01c) {
            ctx->pc = 0x31B020u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31B01Cu;
            // 0x31b020: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31B038u;
            goto label_31b038;
        }
    }
    ctx->pc = 0x31B024u;
label_31b024:
    // 0x31b024: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x31b024u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_31b028:
    // 0x31b028: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x31b028u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_31b02c:
    // 0x31b02c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x31b02cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_31b030:
    // 0x31b030: 0x10000006  b           . + 4 + (0x6 << 2)
label_31b034:
    if (ctx->pc == 0x31B034u) {
        ctx->pc = 0x31B034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B030u;
        // 0x31b034: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B038u;
        goto label_31b038;
    }
    ctx->pc = 0x31B030u;
    {
        const bool branch_taken_0x31b030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B030u;
        // 0x31b034: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b030) {
            ctx->pc = 0x31B04Cu;
            goto label_31b04c;
        }
    }
    ctx->pc = 0x31B038u;
label_31b038:
    // 0x31b038: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x31b038u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_31b03c:
    // 0x31b03c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x31b03cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_31b040:
    // 0x31b040: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x31b040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_31b044:
    // 0x31b044: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x31b044u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_31b048:
    // 0x31b048: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x31b048u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_31b04c:
    // 0x31b04c: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x31b04cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_31b050:
    // 0x31b050: 0x10000011  b           . + 4 + (0x11 << 2)
label_31b054:
    if (ctx->pc == 0x31B054u) {
        ctx->pc = 0x31B054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B050u;
        // 0x31b054: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B058u;
        goto label_31b058;
    }
    ctx->pc = 0x31B050u;
    {
        const bool branch_taken_0x31b050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B050u;
        // 0x31b054: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b050) {
            ctx->pc = 0x31B098u;
            goto label_31b098;
        }
    }
    ctx->pc = 0x31B058u;
label_31b058:
    // 0x31b058: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31b058u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31b05c:
    // 0x31b05c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x31b05cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_31b060:
    // 0x31b060: 0x40f809  jalr        $v0
label_31b064:
    if (ctx->pc == 0x31B064u) {
        ctx->pc = 0x31B064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B060u;
        // 0x31b064: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B068u;
        goto label_31b068;
    }
    ctx->pc = 0x31B060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31B068u);
        ctx->pc = 0x31B064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B060u;
        // 0x31b064: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31B060u, 0x31B068u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31B068u;
label_31b068:
    // 0x31b068: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31b068u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31b06c:
    // 0x31b06c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x31b06cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_31b070:
    // 0x31b070: 0xc0ca318  jal         func_328C60
label_31b074:
    if (ctx->pc == 0x31B074u) {
        ctx->pc = 0x31B074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B070u;
        // 0x31b074: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B078u;
        goto label_31b078;
    }
    ctx->pc = 0x31B070u;
    SET_GPR_U32(ctx, 31, 0x31B078u);
    ctx->pc = 0x31B074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B070u;
    // 0x31b074: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31B070u, 0x31B078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B078u;
label_31b078:
    // 0x31b078: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31b078u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31b07c:
    // 0x31b07c: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x31b07cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_31b080:
    // 0x31b080: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x31b080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_31b084:
    // 0x31b084: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x31b084u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31b088:
    // 0x31b088: 0x10000003  b           . + 4 + (0x3 << 2)
label_31b08c:
    if (ctx->pc == 0x31B08Cu) {
        ctx->pc = 0x31B08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B088u;
        // 0x31b08c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B090u;
        goto label_31b090;
    }
    ctx->pc = 0x31B088u;
    {
        const bool branch_taken_0x31b088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B088u;
        // 0x31b08c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b088) {
            ctx->pc = 0x31B098u;
            goto label_31b098;
        }
    }
    ctx->pc = 0x31B090u;
label_31b090:
    // 0x31b090: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31b090u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31b094:
    // 0x31b094: 0x8c6243dc  lw          $v0, 0x43DC($v1)
    ctx->pc = 0x31b094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
label_31b098:
    // 0x31b098: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x31b098u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31b09c:
    // 0x31b09c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x31b09cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31b0a0:
    // 0x31b0a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31b0a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31b0a4:
    // 0x31b0a4: 0x3e00008  jr          $ra
label_31b0a8:
    if (ctx->pc == 0x31B0A8u) {
        ctx->pc = 0x31B0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B0A4u;
        // 0x31b0a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B0ACu;
        goto label_31b0ac;
    }
    ctx->pc = 0x31B0A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31B0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B0A4u;
        // 0x31b0a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31B0A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31B0ACu;
label_31b0ac:
    // 0x31b0ac: 0x0  nop
    ctx->pc = 0x31b0acu;
    // NOP
label_31b0b0:
    // 0x31b0b0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x31b0b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_31b0b4:
    // 0x31b0b4: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x31b0b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_31b0b8:
    // 0x31b0b8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x31b0b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_31b0bc:
    // 0x31b0bc: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x31b0bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_31b0c0:
    // 0x31b0c0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x31b0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_31b0c4:
    // 0x31b0c4: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x31b0c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_31b0c8:
    // 0x31b0c8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x31b0c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_31b0cc:
    // 0x31b0cc: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x31b0ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_31b0d0:
    // 0x31b0d0: 0x1ca001b3  bgtz        $a1, . + 4 + (0x1B3 << 2)
label_31b0d4:
    if (ctx->pc == 0x31B0D4u) {
        ctx->pc = 0x31B0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B0D0u;
        // 0x31b0d4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B0D8u;
        goto label_31b0d8;
    }
    ctx->pc = 0x31B0D0u;
    {
        const bool branch_taken_0x31b0d0 = (GPR_S32(ctx, 5) > 0);
        ctx->pc = 0x31B0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B0D0u;
        // 0x31b0d4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b0d0) {
            ctx->pc = 0x31B7A0u;
            goto label_31b7a0;
        }
    }
    ctx->pc = 0x31B0D8u;
label_31b0d8:
    // 0x31b0d8: 0x8c93001c  lw          $s3, 0x1C($a0)
    ctx->pc = 0x31b0d8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_31b0dc:
    // 0x31b0dc: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x31b0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_31b0e0:
    // 0x31b0e0: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x31b0e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_31b0e4:
    // 0x31b0e4: 0x104001af  beqz        $v0, . + 4 + (0x1AF << 2)
label_31b0e8:
    if (ctx->pc == 0x31B0E8u) {
        ctx->pc = 0x31B0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B0E4u;
        // 0x31b0e8: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B0ECu;
        goto label_31b0ec;
    }
    ctx->pc = 0x31B0E4u;
    {
        const bool branch_taken_0x31b0e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B0E4u;
        // 0x31b0e8: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b0e4) {
            ctx->pc = 0x31B7A4u;
            goto label_31b7a4;
        }
    }
    ctx->pc = 0x31B0ECu;
label_31b0ec:
    // 0x31b0ec: 0xc0b614a  jal         func_2D8528
label_31b0f0:
    if (ctx->pc == 0x31B0F0u) {
        ctx->pc = 0x31B0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B0ECu;
        // 0x31b0f0: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B0F4u;
        goto label_31b0f4;
    }
    ctx->pc = 0x31B0ECu;
    SET_GPR_U32(ctx, 31, 0x31B0F4u);
    ctx->pc = 0x31B0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B0ECu;
    // 0x31b0f0: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x31B0ECu, 0x31B0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B0F4u;
label_31b0f4:
    // 0x31b0f4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x31b0f4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31b0f8:
    // 0x31b0f8: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x31b0f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_31b0fc:
    // 0x31b0fc: 0xc0ca318  jal         func_328C60
label_31b100:
    if (ctx->pc == 0x31B100u) {
        ctx->pc = 0x31B100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B0FCu;
        // 0x31b100: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B104u;
        goto label_31b104;
    }
    ctx->pc = 0x31B0FCu;
    SET_GPR_U32(ctx, 31, 0x31B104u);
    ctx->pc = 0x31B100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B0FCu;
    // 0x31b100: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31B0FCu, 0x31B104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B104u;
label_31b104:
    // 0x31b104: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31b104u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31b108:
    // 0x31b108: 0x26840008  addiu       $a0, $s4, 0x8
    ctx->pc = 0x31b108u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
label_31b10c:
    // 0x31b10c: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x31b10cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_31b110:
    // 0x31b110: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x31b110u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_31b114:
    // 0x31b114: 0xc0c447a  jal         func_3111E8
label_31b118:
    if (ctx->pc == 0x31B118u) {
        ctx->pc = 0x31B118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B114u;
        // 0x31b118: 0xae830004  sw          $v1, 0x4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B11Cu;
        goto label_31b11c;
    }
    ctx->pc = 0x31B114u;
    SET_GPR_U32(ctx, 31, 0x31B11Cu);
    ctx->pc = 0x31B118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B114u;
    // 0x31b118: 0xae830004  sw          $v1, 0x4($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x31B114u, 0x31B11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B11Cu;
label_31b11c:
    // 0x31b11c: 0xa2800018  sb          $zero, 0x18($s4)
    ctx->pc = 0x31b11cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 24), (uint8_t)GPR_U32(ctx, 0));
label_31b120:
    // 0x31b120: 0x2405feff  addiu       $a1, $zero, -0x101
    ctx->pc = 0x31b120u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_31b124:
    // 0x31b124: 0x2406fdff  addiu       $a2, $zero, -0x201
    ctx->pc = 0x31b124u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_31b128:
    // 0x31b128: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31b128u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31b12c:
    // 0x31b12c: 0x8e830018  lw          $v1, 0x18($s4)
    ctx->pc = 0x31b12cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
label_31b130:
    // 0x31b130: 0x244276f8  addiu       $v0, $v0, 0x76F8
    ctx->pc = 0x31b130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30456));
label_31b134:
    // 0x31b134: 0xae820004  sw          $v0, 0x4($s4)
    ctx->pc = 0x31b134u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
label_31b138:
    // 0x31b138: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x31b138u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_31b13c:
    // 0x31b13c: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x31b13cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
label_31b140:
    // 0x31b140: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x31b140u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
label_31b144:
    // 0x31b144: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x31b144u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_31b148:
    // 0x31b148: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x31b148u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_31b14c:
    // 0x31b14c: 0xae830018  sw          $v1, 0x18($s4)
    ctx->pc = 0x31b14cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 3));
label_31b150:
    // 0x31b150: 0x8c862cc4  lw          $a2, 0x2CC4($a0)
    ctx->pc = 0x31b150u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 11460)));
label_31b154:
    // 0x31b154: 0xc6600028  lwc1        $f0, 0x28($s3)
    ctx->pc = 0x31b154u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_31b158:
    // 0x31b158: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x31b158u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_31b15c:
    // 0x31b15c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x31b15cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_31b160:
    // 0x31b160: 0x44120800  mfc1        $s2, $f1
    ctx->pc = 0x31b160u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 18, bits); }
label_31b164:
    // 0x31b164: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
label_31b168:
    if (ctx->pc == 0x31B168u) {
        ctx->pc = 0x31B168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B164u;
        // 0x31b168: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B16Cu;
        goto label_31b16c;
    }
    ctx->pc = 0x31B164u;
    {
        const bool branch_taken_0x31b164 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B164u;
        // 0x31b168: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b164) {
            ctx->pc = 0x31B1D0u;
            goto label_31b1d0;
        }
    }
    ctx->pc = 0x31B16Cu;
label_31b16c:
    // 0x31b16c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x31b16cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_31b170:
    // 0x31b170: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31b170u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31b174:
    // 0x31b174: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x31b174u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_31b178:
    // 0x31b178: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x31b178u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_31b17c:
    // 0x31b17c: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x31b17cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_31b180:
    // 0x31b180: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x31b180u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_31b184:
    // 0x31b184: 0xae252cc4  sw          $a1, 0x2CC4($s1)
    ctx->pc = 0x31b184u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 11460), GPR_U32(ctx, 5));
label_31b188:
    // 0x31b188: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x31b188u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_31b18c:
    // 0x31b18c: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x31b18cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_31b190:
    // 0x31b190: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x31b190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_31b194:
    // 0x31b194: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x31b194u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_31b198:
    // 0x31b198: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_31b19c:
    if (ctx->pc == 0x31B19Cu) {
        ctx->pc = 0x31B19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B198u;
        // 0x31b19c: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B1A0u;
        goto label_31b1a0;
    }
    ctx->pc = 0x31B198u;
    {
        const bool branch_taken_0x31b198 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31b198) {
            ctx->pc = 0x31B19Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31B198u;
            // 0x31b19c: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31B1B4u;
            goto label_31b1b4;
        }
    }
    ctx->pc = 0x31B1A0u;
label_31b1a0:
    // 0x31b1a0: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x31b1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_31b1a4:
    // 0x31b1a4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x31b1a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_31b1a8:
    // 0x31b1a8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x31b1a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_31b1ac:
    // 0x31b1ac: 0x10000006  b           . + 4 + (0x6 << 2)
label_31b1b0:
    if (ctx->pc == 0x31B1B0u) {
        ctx->pc = 0x31B1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B1ACu;
        // 0x31b1b0: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B1B4u;
        goto label_31b1b4;
    }
    ctx->pc = 0x31B1ACu;
    {
        const bool branch_taken_0x31b1ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B1ACu;
        // 0x31b1b0: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b1ac) {
            ctx->pc = 0x31B1C8u;
            goto label_31b1c8;
        }
    }
    ctx->pc = 0x31B1B4u;
label_31b1b4:
    // 0x31b1b4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x31b1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_31b1b8:
    // 0x31b1b8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x31b1b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_31b1bc:
    // 0x31b1bc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x31b1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_31b1c0:
    // 0x31b1c0: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x31b1c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_31b1c4:
    // 0x31b1c4: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x31b1c4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_31b1c8:
    // 0x31b1c8: 0x1000000e  b           . + 4 + (0xE << 2)
label_31b1cc:
    if (ctx->pc == 0x31B1CCu) {
        ctx->pc = 0x31B1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B1C8u;
        // 0x31b1cc: 0xacd20008  sw          $s2, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B1D0u;
        goto label_31b1d0;
    }
    ctx->pc = 0x31B1C8u;
    {
        const bool branch_taken_0x31b1c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B1C8u;
        // 0x31b1cc: 0xacd20008  sw          $s2, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b1c8) {
            ctx->pc = 0x31B204u;
            goto label_31b204;
        }
    }
    ctx->pc = 0x31B1D0u;
label_31b1d0:
    // 0x31b1d0: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31b1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31b1d4:
    // 0x31b1d4: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x31b1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_31b1d8:
    // 0x31b1d8: 0x40f809  jalr        $v0
label_31b1dc:
    if (ctx->pc == 0x31B1DCu) {
        ctx->pc = 0x31B1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B1D8u;
        // 0x31b1dc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B1E0u;
        goto label_31b1e0;
    }
    ctx->pc = 0x31B1D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31B1E0u);
        ctx->pc = 0x31B1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B1D8u;
        // 0x31b1dc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31B1D8u, 0x31B1E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31B1E0u;
label_31b1e0:
    // 0x31b1e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31b1e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31b1e4:
    // 0x31b1e4: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x31b1e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_31b1e8:
    // 0x31b1e8: 0xc0ca318  jal         func_328C60
label_31b1ec:
    if (ctx->pc == 0x31B1ECu) {
        ctx->pc = 0x31B1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B1E8u;
        // 0x31b1ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B1F0u;
        goto label_31b1f0;
    }
    ctx->pc = 0x31B1E8u;
    SET_GPR_U32(ctx, 31, 0x31B1F0u);
    ctx->pc = 0x31B1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B1E8u;
    // 0x31b1ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31B1E8u, 0x31B1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B1F0u;
label_31b1f0:
    // 0x31b1f0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31b1f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31b1f4:
    // 0x31b1f4: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x31b1f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_31b1f8:
    // 0x31b1f8: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x31b1f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_31b1fc:
    // 0x31b1fc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x31b1fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31b200:
    // 0x31b200: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x31b200u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_31b204:
    // 0x31b204: 0x3c050097  lui         $a1, 0x97
    ctx->pc = 0x31b204u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)151 << 16));
label_31b208:
    // 0x31b208: 0x26840008  addiu       $a0, $s4, 0x8
    ctx->pc = 0x31b208u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
label_31b20c:
    // 0x31b20c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x31b20cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_31b210:
    // 0x31b210: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x31b210u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_31b214:
    // 0x31b214: 0x24a54408  addiu       $a1, $a1, 0x4408
    ctx->pc = 0x31b214u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17416));
label_31b218:
    // 0x31b218: 0xc0c450e  jal         func_311438
label_31b21c:
    if (ctx->pc == 0x31B21Cu) {
        ctx->pc = 0x31B21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B218u;
        // 0x31b21c: 0x24a501e8  addiu       $a1, $a1, 0x1E8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 488));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B220u;
        goto label_31b220;
    }
    ctx->pc = 0x31B218u;
    SET_GPR_U32(ctx, 31, 0x31B220u);
    ctx->pc = 0x31B21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B218u;
    // 0x31b21c: 0x24a501e8  addiu       $a1, $a1, 0x1E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x31B218u, 0x31B220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B220u;
label_31b220:
    // 0x31b220: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x31b220u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
label_31b224:
    // 0x31b224: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x31b224u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_31b228:
    // 0x31b228: 0xc660002c  lwc1        $f0, 0x2C($s3)
    ctx->pc = 0x31b228u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_31b22c:
    // 0x31b22c: 0x8e262cc4  lw          $a2, 0x2CC4($s1)
    ctx->pc = 0x31b22cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 11460)));
label_31b230:
    // 0x31b230: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x31b230u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_31b234:
    // 0x31b234: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x31b234u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_31b238:
    // 0x31b238: 0x44120800  mfc1        $s2, $f1
    ctx->pc = 0x31b238u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 18, bits); }
label_31b23c:
    // 0x31b23c: 0x10c00019  beqz        $a2, . + 4 + (0x19 << 2)
label_31b240:
    if (ctx->pc == 0x31B240u) {
        ctx->pc = 0x31B240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B23Cu;
        // 0x31b240: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B244u;
        goto label_31b244;
    }
    ctx->pc = 0x31B23Cu;
    {
        const bool branch_taken_0x31b23c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B23Cu;
        // 0x31b240: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b23c) {
            ctx->pc = 0x31B2A4u;
            goto label_31b2a4;
        }
    }
    ctx->pc = 0x31B244u;
label_31b244:
    // 0x31b244: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x31b244u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_31b248:
    // 0x31b248: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x31b248u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_31b24c:
    // 0x31b24c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x31b24cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_31b250:
    // 0x31b250: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x31b250u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_31b254:
    // 0x31b254: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x31b254u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_31b258:
    // 0x31b258: 0xae252cc4  sw          $a1, 0x2CC4($s1)
    ctx->pc = 0x31b258u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 11460), GPR_U32(ctx, 5));
label_31b25c:
    // 0x31b25c: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x31b25cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_31b260:
    // 0x31b260: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x31b260u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_31b264:
    // 0x31b264: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x31b264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_31b268:
    // 0x31b268: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x31b268u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_31b26c:
    // 0x31b26c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_31b270:
    if (ctx->pc == 0x31B270u) {
        ctx->pc = 0x31B270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B26Cu;
        // 0x31b270: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B274u;
        goto label_31b274;
    }
    ctx->pc = 0x31B26Cu;
    {
        const bool branch_taken_0x31b26c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31b26c) {
            ctx->pc = 0x31B270u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31B26Cu;
            // 0x31b270: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31B288u;
            goto label_31b288;
        }
    }
    ctx->pc = 0x31B274u;
label_31b274:
    // 0x31b274: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x31b274u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_31b278:
    // 0x31b278: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x31b278u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_31b27c:
    // 0x31b27c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x31b27cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_31b280:
    // 0x31b280: 0x10000006  b           . + 4 + (0x6 << 2)
label_31b284:
    if (ctx->pc == 0x31B284u) {
        ctx->pc = 0x31B284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B280u;
        // 0x31b284: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B288u;
        goto label_31b288;
    }
    ctx->pc = 0x31B280u;
    {
        const bool branch_taken_0x31b280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B280u;
        // 0x31b284: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b280) {
            ctx->pc = 0x31B29Cu;
            goto label_31b29c;
        }
    }
    ctx->pc = 0x31B288u;
label_31b288:
    // 0x31b288: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x31b288u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_31b28c:
    // 0x31b28c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x31b28cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_31b290:
    // 0x31b290: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x31b290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_31b294:
    // 0x31b294: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x31b294u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_31b298:
    // 0x31b298: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x31b298u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_31b29c:
    // 0x31b29c: 0x1000000e  b           . + 4 + (0xE << 2)
label_31b2a0:
    if (ctx->pc == 0x31B2A0u) {
        ctx->pc = 0x31B2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B29Cu;
        // 0x31b2a0: 0xacd20008  sw          $s2, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B2A4u;
        goto label_31b2a4;
    }
    ctx->pc = 0x31B29Cu;
    {
        const bool branch_taken_0x31b29c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B29Cu;
        // 0x31b2a0: 0xacd20008  sw          $s2, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b29c) {
            ctx->pc = 0x31B2D8u;
            goto label_31b2d8;
        }
    }
    ctx->pc = 0x31B2A4u;
label_31b2a4:
    // 0x31b2a4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31b2a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31b2a8:
    // 0x31b2a8: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x31b2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_31b2ac:
    // 0x31b2ac: 0x40f809  jalr        $v0
label_31b2b0:
    if (ctx->pc == 0x31B2B0u) {
        ctx->pc = 0x31B2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B2ACu;
        // 0x31b2b0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B2B4u;
        goto label_31b2b4;
    }
    ctx->pc = 0x31B2ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31B2B4u);
        ctx->pc = 0x31B2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B2ACu;
        // 0x31b2b0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31B2ACu, 0x31B2B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31B2B4u;
label_31b2b4:
    // 0x31b2b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31b2b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31b2b8:
    // 0x31b2b8: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x31b2b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_31b2bc:
    // 0x31b2bc: 0xc0ca318  jal         func_328C60
label_31b2c0:
    if (ctx->pc == 0x31B2C0u) {
        ctx->pc = 0x31B2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B2BCu;
        // 0x31b2c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B2C4u;
        goto label_31b2c4;
    }
    ctx->pc = 0x31B2BCu;
    SET_GPR_U32(ctx, 31, 0x31B2C4u);
    ctx->pc = 0x31B2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B2BCu;
    // 0x31b2c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31B2BCu, 0x31B2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B2C4u;
label_31b2c4:
    // 0x31b2c4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31b2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31b2c8:
    // 0x31b2c8: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x31b2c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_31b2cc:
    // 0x31b2cc: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x31b2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_31b2d0:
    // 0x31b2d0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x31b2d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31b2d4:
    // 0x31b2d4: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x31b2d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_31b2d8:
    // 0x31b2d8: 0x26c54408  addiu       $a1, $s6, 0x4408
    ctx->pc = 0x31b2d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 17416));
label_31b2dc:
    // 0x31b2dc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31b2dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_31b2e0:
    // 0x31b2e0: 0xc0c450e  jal         func_311438
label_31b2e4:
    if (ctx->pc == 0x31B2E4u) {
        ctx->pc = 0x31B2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B2E0u;
        // 0x31b2e4: 0x24a500e8  addiu       $a1, $a1, 0xE8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 232));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B2E8u;
        goto label_31b2e8;
    }
    ctx->pc = 0x31B2E0u;
    SET_GPR_U32(ctx, 31, 0x31B2E8u);
    ctx->pc = 0x31B2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B2E0u;
    // 0x31b2e4: 0x24a500e8  addiu       $a1, $a1, 0xE8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x31B2E0u, 0x31B2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B2E8u;
label_31b2e8:
    // 0x31b2e8: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x31b2e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
label_31b2ec:
    // 0x31b2ec: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x31b2ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_31b2f0:
    // 0x31b2f0: 0xc6600030  lwc1        $f0, 0x30($s3)
    ctx->pc = 0x31b2f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_31b2f4:
    // 0x31b2f4: 0x8e262cc4  lw          $a2, 0x2CC4($s1)
    ctx->pc = 0x31b2f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 11460)));
label_31b2f8:
    // 0x31b2f8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x31b2f8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_31b2fc:
    // 0x31b2fc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x31b2fcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_31b300:
    // 0x31b300: 0x44120800  mfc1        $s2, $f1
    ctx->pc = 0x31b300u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 18, bits); }
label_31b304:
    // 0x31b304: 0x10c00019  beqz        $a2, . + 4 + (0x19 << 2)
label_31b308:
    if (ctx->pc == 0x31B308u) {
        ctx->pc = 0x31B308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B304u;
        // 0x31b308: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B30Cu;
        goto label_31b30c;
    }
    ctx->pc = 0x31B304u;
    {
        const bool branch_taken_0x31b304 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B304u;
        // 0x31b308: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b304) {
            ctx->pc = 0x31B36Cu;
            goto label_31b36c;
        }
    }
    ctx->pc = 0x31B30Cu;
label_31b30c:
    // 0x31b30c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x31b30cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_31b310:
    // 0x31b310: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x31b310u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_31b314:
    // 0x31b314: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x31b314u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_31b318:
    // 0x31b318: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x31b318u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_31b31c:
    // 0x31b31c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x31b31cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_31b320:
    // 0x31b320: 0xae252cc4  sw          $a1, 0x2CC4($s1)
    ctx->pc = 0x31b320u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 11460), GPR_U32(ctx, 5));
label_31b324:
    // 0x31b324: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x31b324u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_31b328:
    // 0x31b328: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x31b328u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_31b32c:
    // 0x31b32c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x31b32cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_31b330:
    // 0x31b330: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x31b330u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_31b334:
    // 0x31b334: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_31b338:
    if (ctx->pc == 0x31B338u) {
        ctx->pc = 0x31B338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B334u;
        // 0x31b338: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B33Cu;
        goto label_31b33c;
    }
    ctx->pc = 0x31B334u;
    {
        const bool branch_taken_0x31b334 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31b334) {
            ctx->pc = 0x31B338u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31B334u;
            // 0x31b338: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31B350u;
            goto label_31b350;
        }
    }
    ctx->pc = 0x31B33Cu;
label_31b33c:
    // 0x31b33c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x31b33cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_31b340:
    // 0x31b340: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x31b340u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_31b344:
    // 0x31b344: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x31b344u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_31b348:
    // 0x31b348: 0x10000006  b           . + 4 + (0x6 << 2)
label_31b34c:
    if (ctx->pc == 0x31B34Cu) {
        ctx->pc = 0x31B34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B348u;
        // 0x31b34c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B350u;
        goto label_31b350;
    }
    ctx->pc = 0x31B348u;
    {
        const bool branch_taken_0x31b348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B348u;
        // 0x31b34c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b348) {
            ctx->pc = 0x31B364u;
            goto label_31b364;
        }
    }
    ctx->pc = 0x31B350u;
label_31b350:
    // 0x31b350: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x31b350u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_31b354:
    // 0x31b354: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x31b354u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_31b358:
    // 0x31b358: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x31b358u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_31b35c:
    // 0x31b35c: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x31b35cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_31b360:
    // 0x31b360: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x31b360u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_31b364:
    // 0x31b364: 0x1000000e  b           . + 4 + (0xE << 2)
label_31b368:
    if (ctx->pc == 0x31B368u) {
        ctx->pc = 0x31B368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B364u;
        // 0x31b368: 0xacd20008  sw          $s2, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B36Cu;
        goto label_31b36c;
    }
    ctx->pc = 0x31B364u;
    {
        const bool branch_taken_0x31b364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B364u;
        // 0x31b368: 0xacd20008  sw          $s2, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b364) {
            ctx->pc = 0x31B3A0u;
            goto label_31b3a0;
        }
    }
    ctx->pc = 0x31B36Cu;
label_31b36c:
    // 0x31b36c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31b36cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31b370:
    // 0x31b370: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x31b370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_31b374:
    // 0x31b374: 0x40f809  jalr        $v0
label_31b378:
    if (ctx->pc == 0x31B378u) {
        ctx->pc = 0x31B378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B374u;
        // 0x31b378: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B37Cu;
        goto label_31b37c;
    }
    ctx->pc = 0x31B374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31B37Cu);
        ctx->pc = 0x31B378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B374u;
        // 0x31b378: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31B374u, 0x31B37Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31B37Cu;
label_31b37c:
    // 0x31b37c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31b37cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31b380:
    // 0x31b380: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x31b380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_31b384:
    // 0x31b384: 0xc0ca318  jal         func_328C60
label_31b388:
    if (ctx->pc == 0x31B388u) {
        ctx->pc = 0x31B388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B384u;
        // 0x31b388: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B38Cu;
        goto label_31b38c;
    }
    ctx->pc = 0x31B384u;
    SET_GPR_U32(ctx, 31, 0x31B38Cu);
    ctx->pc = 0x31B388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B384u;
    // 0x31b388: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31B384u, 0x31B38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B38Cu;
label_31b38c:
    // 0x31b38c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31b38cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31b390:
    // 0x31b390: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x31b390u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_31b394:
    // 0x31b394: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x31b394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_31b398:
    // 0x31b398: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x31b398u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31b39c:
    // 0x31b39c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x31b39cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_31b3a0:
    // 0x31b3a0: 0x26c54408  addiu       $a1, $s6, 0x4408
    ctx->pc = 0x31b3a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 17416));
label_31b3a4:
    // 0x31b3a4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31b3a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_31b3a8:
    // 0x31b3a8: 0xc0c450e  jal         func_311438
label_31b3ac:
    if (ctx->pc == 0x31B3ACu) {
        ctx->pc = 0x31B3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B3A8u;
        // 0x31b3ac: 0x24a50094  addiu       $a1, $a1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 148));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B3B0u;
        goto label_31b3b0;
    }
    ctx->pc = 0x31B3A8u;
    SET_GPR_U32(ctx, 31, 0x31B3B0u);
    ctx->pc = 0x31B3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B3A8u;
    // 0x31b3ac: 0x24a50094  addiu       $a1, $a1, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 148));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x31B3A8u, 0x31B3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B3B0u;
label_31b3b0:
    // 0x31b3b0: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x31b3b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
label_31b3b4:
    // 0x31b3b4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x31b3b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_31b3b8:
    // 0x31b3b8: 0xc6600024  lwc1        $f0, 0x24($s3)
    ctx->pc = 0x31b3b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_31b3bc:
    // 0x31b3bc: 0x8e262cc4  lw          $a2, 0x2CC4($s1)
    ctx->pc = 0x31b3bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 11460)));
label_31b3c0:
    // 0x31b3c0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x31b3c0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_31b3c4:
    // 0x31b3c4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x31b3c4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_31b3c8:
    // 0x31b3c8: 0x44120800  mfc1        $s2, $f1
    ctx->pc = 0x31b3c8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 18, bits); }
label_31b3cc:
    // 0x31b3cc: 0x10c00019  beqz        $a2, . + 4 + (0x19 << 2)
label_31b3d0:
    if (ctx->pc == 0x31B3D0u) {
        ctx->pc = 0x31B3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B3CCu;
        // 0x31b3d0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B3D4u;
        goto label_31b3d4;
    }
    ctx->pc = 0x31B3CCu;
    {
        const bool branch_taken_0x31b3cc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B3CCu;
        // 0x31b3d0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b3cc) {
            ctx->pc = 0x31B434u;
            goto label_31b434;
        }
    }
    ctx->pc = 0x31B3D4u;
label_31b3d4:
    // 0x31b3d4: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x31b3d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_31b3d8:
    // 0x31b3d8: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x31b3d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_31b3dc:
    // 0x31b3dc: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x31b3dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_31b3e0:
    // 0x31b3e0: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x31b3e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_31b3e4:
    // 0x31b3e4: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x31b3e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_31b3e8:
    // 0x31b3e8: 0xae252cc4  sw          $a1, 0x2CC4($s1)
    ctx->pc = 0x31b3e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 11460), GPR_U32(ctx, 5));
label_31b3ec:
    // 0x31b3ec: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x31b3ecu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_31b3f0:
    // 0x31b3f0: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x31b3f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_31b3f4:
    // 0x31b3f4: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x31b3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_31b3f8:
    // 0x31b3f8: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x31b3f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_31b3fc:
    // 0x31b3fc: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_31b400:
    if (ctx->pc == 0x31B400u) {
        ctx->pc = 0x31B400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B3FCu;
        // 0x31b400: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B404u;
        goto label_31b404;
    }
    ctx->pc = 0x31B3FCu;
    {
        const bool branch_taken_0x31b3fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31b3fc) {
            ctx->pc = 0x31B400u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31B3FCu;
            // 0x31b400: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31B418u;
            goto label_31b418;
        }
    }
    ctx->pc = 0x31B404u;
label_31b404:
    // 0x31b404: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x31b404u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_31b408:
    // 0x31b408: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x31b408u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_31b40c:
    // 0x31b40c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x31b40cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_31b410:
    // 0x31b410: 0x10000006  b           . + 4 + (0x6 << 2)
label_31b414:
    if (ctx->pc == 0x31B414u) {
        ctx->pc = 0x31B414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B410u;
        // 0x31b414: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B418u;
        goto label_31b418;
    }
    ctx->pc = 0x31B410u;
    {
        const bool branch_taken_0x31b410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B410u;
        // 0x31b414: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b410) {
            ctx->pc = 0x31B42Cu;
            goto label_31b42c;
        }
    }
    ctx->pc = 0x31B418u;
label_31b418:
    // 0x31b418: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x31b418u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_31b41c:
    // 0x31b41c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x31b41cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_31b420:
    // 0x31b420: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x31b420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_31b424:
    // 0x31b424: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x31b424u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_31b428:
    // 0x31b428: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x31b428u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_31b42c:
    // 0x31b42c: 0x1000000e  b           . + 4 + (0xE << 2)
label_31b430:
    if (ctx->pc == 0x31B430u) {
        ctx->pc = 0x31B430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B42Cu;
        // 0x31b430: 0xacd20008  sw          $s2, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B434u;
        goto label_31b434;
    }
    ctx->pc = 0x31B42Cu;
    {
        const bool branch_taken_0x31b42c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B42Cu;
        // 0x31b430: 0xacd20008  sw          $s2, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b42c) {
            ctx->pc = 0x31B468u;
            goto label_31b468;
        }
    }
    ctx->pc = 0x31B434u;
label_31b434:
    // 0x31b434: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31b434u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31b438:
    // 0x31b438: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x31b438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_31b43c:
    // 0x31b43c: 0x40f809  jalr        $v0
label_31b440:
    if (ctx->pc == 0x31B440u) {
        ctx->pc = 0x31B440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B43Cu;
        // 0x31b440: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B444u;
        goto label_31b444;
    }
    ctx->pc = 0x31B43Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31B444u);
        ctx->pc = 0x31B440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B43Cu;
        // 0x31b440: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31B43Cu, 0x31B444u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31B444u;
label_31b444:
    // 0x31b444: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31b444u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31b448:
    // 0x31b448: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x31b448u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_31b44c:
    // 0x31b44c: 0xc0ca318  jal         func_328C60
label_31b450:
    if (ctx->pc == 0x31B450u) {
        ctx->pc = 0x31B450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B44Cu;
        // 0x31b450: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B454u;
        goto label_31b454;
    }
    ctx->pc = 0x31B44Cu;
    SET_GPR_U32(ctx, 31, 0x31B454u);
    ctx->pc = 0x31B450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B44Cu;
    // 0x31b450: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31B44Cu, 0x31B454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B454u;
label_31b454:
    // 0x31b454: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31b454u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31b458:
    // 0x31b458: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x31b458u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_31b45c:
    // 0x31b45c: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x31b45cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_31b460:
    // 0x31b460: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x31b460u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31b464:
    // 0x31b464: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x31b464u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_31b468:
    // 0x31b468: 0x26c54408  addiu       $a1, $s6, 0x4408
    ctx->pc = 0x31b468u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 17416));
label_31b46c:
    // 0x31b46c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31b46cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_31b470:
    // 0x31b470: 0xc0c450e  jal         func_311438
label_31b474:
    if (ctx->pc == 0x31B474u) {
        ctx->pc = 0x31B474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B470u;
        // 0x31b474: 0x24a50074  addiu       $a1, $a1, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B478u;
        goto label_31b478;
    }
    ctx->pc = 0x31B470u;
    SET_GPR_U32(ctx, 31, 0x31B478u);
    ctx->pc = 0x31B474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B470u;
    // 0x31b474: 0x24a50074  addiu       $a1, $a1, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x31B470u, 0x31B478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B478u;
label_31b478:
    // 0x31b478: 0x3c01437f  lui         $at, 0x437F
    ctx->pc = 0x31b478u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17279 << 16));
label_31b47c:
    // 0x31b47c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x31b47cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_31b480:
    // 0x31b480: 0xc6600038  lwc1        $f0, 0x38($s3)
    ctx->pc = 0x31b480u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_31b484:
    // 0x31b484: 0x8e262cc4  lw          $a2, 0x2CC4($s1)
    ctx->pc = 0x31b484u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 11460)));
label_31b488:
    // 0x31b488: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x31b488u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_31b48c:
    // 0x31b48c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x31b48cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_31b490:
    // 0x31b490: 0x44120800  mfc1        $s2, $f1
    ctx->pc = 0x31b490u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 18, bits); }
label_31b494:
    // 0x31b494: 0x10c00019  beqz        $a2, . + 4 + (0x19 << 2)
label_31b498:
    if (ctx->pc == 0x31B498u) {
        ctx->pc = 0x31B498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B494u;
        // 0x31b498: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B49Cu;
        goto label_31b49c;
    }
    ctx->pc = 0x31B494u;
    {
        const bool branch_taken_0x31b494 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B494u;
        // 0x31b498: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b494) {
            ctx->pc = 0x31B4FCu;
            goto label_31b4fc;
        }
    }
    ctx->pc = 0x31B49Cu;
label_31b49c:
    // 0x31b49c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x31b49cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_31b4a0:
    // 0x31b4a0: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x31b4a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_31b4a4:
    // 0x31b4a4: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x31b4a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_31b4a8:
    // 0x31b4a8: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x31b4a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_31b4ac:
    // 0x31b4ac: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x31b4acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_31b4b0:
    // 0x31b4b0: 0xae252cc4  sw          $a1, 0x2CC4($s1)
    ctx->pc = 0x31b4b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 11460), GPR_U32(ctx, 5));
label_31b4b4:
    // 0x31b4b4: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x31b4b4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_31b4b8:
    // 0x31b4b8: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x31b4b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_31b4bc:
    // 0x31b4bc: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x31b4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_31b4c0:
    // 0x31b4c0: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x31b4c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_31b4c4:
    // 0x31b4c4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_31b4c8:
    if (ctx->pc == 0x31B4C8u) {
        ctx->pc = 0x31B4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B4C4u;
        // 0x31b4c8: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B4CCu;
        goto label_31b4cc;
    }
    ctx->pc = 0x31B4C4u;
    {
        const bool branch_taken_0x31b4c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31b4c4) {
            ctx->pc = 0x31B4C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31B4C4u;
            // 0x31b4c8: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31B4E0u;
            goto label_31b4e0;
        }
    }
    ctx->pc = 0x31B4CCu;
label_31b4cc:
    // 0x31b4cc: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x31b4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_31b4d0:
    // 0x31b4d0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x31b4d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_31b4d4:
    // 0x31b4d4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x31b4d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_31b4d8:
    // 0x31b4d8: 0x10000006  b           . + 4 + (0x6 << 2)
label_31b4dc:
    if (ctx->pc == 0x31B4DCu) {
        ctx->pc = 0x31B4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B4D8u;
        // 0x31b4dc: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B4E0u;
        goto label_31b4e0;
    }
    ctx->pc = 0x31B4D8u;
    {
        const bool branch_taken_0x31b4d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B4D8u;
        // 0x31b4dc: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b4d8) {
            ctx->pc = 0x31B4F4u;
            goto label_31b4f4;
        }
    }
    ctx->pc = 0x31B4E0u;
label_31b4e0:
    // 0x31b4e0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x31b4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_31b4e4:
    // 0x31b4e4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x31b4e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_31b4e8:
    // 0x31b4e8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x31b4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_31b4ec:
    // 0x31b4ec: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x31b4ecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_31b4f0:
    // 0x31b4f0: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x31b4f0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_31b4f4:
    // 0x31b4f4: 0x1000000e  b           . + 4 + (0xE << 2)
label_31b4f8:
    if (ctx->pc == 0x31B4F8u) {
        ctx->pc = 0x31B4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B4F4u;
        // 0x31b4f8: 0xacd20008  sw          $s2, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B4FCu;
        goto label_31b4fc;
    }
    ctx->pc = 0x31B4F4u;
    {
        const bool branch_taken_0x31b4f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B4F4u;
        // 0x31b4f8: 0xacd20008  sw          $s2, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b4f4) {
            ctx->pc = 0x31B530u;
            goto label_31b530;
        }
    }
    ctx->pc = 0x31B4FCu;
label_31b4fc:
    // 0x31b4fc: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31b4fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31b500:
    // 0x31b500: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x31b500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_31b504:
    // 0x31b504: 0x40f809  jalr        $v0
label_31b508:
    if (ctx->pc == 0x31B508u) {
        ctx->pc = 0x31B508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B504u;
        // 0x31b508: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B50Cu;
        goto label_31b50c;
    }
    ctx->pc = 0x31B504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31B50Cu);
        ctx->pc = 0x31B508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B504u;
        // 0x31b508: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31B504u, 0x31B50Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31B50Cu;
label_31b50c:
    // 0x31b50c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31b50cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31b510:
    // 0x31b510: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x31b510u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_31b514:
    // 0x31b514: 0xc0ca318  jal         func_328C60
label_31b518:
    if (ctx->pc == 0x31B518u) {
        ctx->pc = 0x31B518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B514u;
        // 0x31b518: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B51Cu;
        goto label_31b51c;
    }
    ctx->pc = 0x31B514u;
    SET_GPR_U32(ctx, 31, 0x31B51Cu);
    ctx->pc = 0x31B518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B514u;
    // 0x31b518: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31B514u, 0x31B51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B51Cu;
label_31b51c:
    // 0x31b51c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31b51cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31b520:
    // 0x31b520: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x31b520u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_31b524:
    // 0x31b524: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x31b524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_31b528:
    // 0x31b528: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x31b528u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31b52c:
    // 0x31b52c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x31b52cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_31b530:
    // 0x31b530: 0x26c54408  addiu       $a1, $s6, 0x4408
    ctx->pc = 0x31b530u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 17416));
label_31b534:
    // 0x31b534: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31b534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_31b538:
    // 0x31b538: 0xc0c450e  jal         func_311438
label_31b53c:
    if (ctx->pc == 0x31B53Cu) {
        ctx->pc = 0x31B53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B538u;
        // 0x31b53c: 0x24a501f0  addiu       $a1, $a1, 0x1F0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 496));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B540u;
        goto label_31b540;
    }
    ctx->pc = 0x31B538u;
    SET_GPR_U32(ctx, 31, 0x31B540u);
    ctx->pc = 0x31B53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B538u;
    // 0x31b53c: 0x24a501f0  addiu       $a1, $a1, 0x1F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x31B538u, 0x31B540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B540u;
label_31b540:
    // 0x31b540: 0x3c01437f  lui         $at, 0x437F
    ctx->pc = 0x31b540u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17279 << 16));
label_31b544:
    // 0x31b544: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x31b544u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_31b548:
    // 0x31b548: 0xc660003c  lwc1        $f0, 0x3C($s3)
    ctx->pc = 0x31b548u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_31b54c:
    // 0x31b54c: 0x8e262cc4  lw          $a2, 0x2CC4($s1)
    ctx->pc = 0x31b54cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 11460)));
label_31b550:
    // 0x31b550: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x31b550u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_31b554:
    // 0x31b554: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x31b554u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_31b558:
    // 0x31b558: 0x44120800  mfc1        $s2, $f1
    ctx->pc = 0x31b558u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 18, bits); }
label_31b55c:
    // 0x31b55c: 0x10c00019  beqz        $a2, . + 4 + (0x19 << 2)
label_31b560:
    if (ctx->pc == 0x31B560u) {
        ctx->pc = 0x31B560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B55Cu;
        // 0x31b560: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B564u;
        goto label_31b564;
    }
    ctx->pc = 0x31B55Cu;
    {
        const bool branch_taken_0x31b55c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B55Cu;
        // 0x31b560: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b55c) {
            ctx->pc = 0x31B5C4u;
            goto label_31b5c4;
        }
    }
    ctx->pc = 0x31B564u;
label_31b564:
    // 0x31b564: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x31b564u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_31b568:
    // 0x31b568: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x31b568u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_31b56c:
    // 0x31b56c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x31b56cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_31b570:
    // 0x31b570: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x31b570u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_31b574:
    // 0x31b574: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x31b574u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_31b578:
    // 0x31b578: 0xae252cc4  sw          $a1, 0x2CC4($s1)
    ctx->pc = 0x31b578u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 11460), GPR_U32(ctx, 5));
label_31b57c:
    // 0x31b57c: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x31b57cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_31b580:
    // 0x31b580: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x31b580u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_31b584:
    // 0x31b584: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x31b584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_31b588:
    // 0x31b588: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x31b588u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_31b58c:
    // 0x31b58c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_31b590:
    if (ctx->pc == 0x31B590u) {
        ctx->pc = 0x31B590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B58Cu;
        // 0x31b590: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B594u;
        goto label_31b594;
    }
    ctx->pc = 0x31B58Cu;
    {
        const bool branch_taken_0x31b58c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31b58c) {
            ctx->pc = 0x31B590u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31B58Cu;
            // 0x31b590: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31B5A8u;
            goto label_31b5a8;
        }
    }
    ctx->pc = 0x31B594u;
label_31b594:
    // 0x31b594: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x31b594u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_31b598:
    // 0x31b598: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x31b598u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_31b59c:
    // 0x31b59c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x31b59cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_31b5a0:
    // 0x31b5a0: 0x10000006  b           . + 4 + (0x6 << 2)
label_31b5a4:
    if (ctx->pc == 0x31B5A4u) {
        ctx->pc = 0x31B5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B5A0u;
        // 0x31b5a4: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B5A8u;
        goto label_31b5a8;
    }
    ctx->pc = 0x31B5A0u;
    {
        const bool branch_taken_0x31b5a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B5A0u;
        // 0x31b5a4: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b5a0) {
            ctx->pc = 0x31B5BCu;
            goto label_31b5bc;
        }
    }
    ctx->pc = 0x31B5A8u;
label_31b5a8:
    // 0x31b5a8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x31b5a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_31b5ac:
    // 0x31b5ac: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x31b5acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_31b5b0:
    // 0x31b5b0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x31b5b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_31b5b4:
    // 0x31b5b4: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x31b5b4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_31b5b8:
    // 0x31b5b8: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x31b5b8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_31b5bc:
    // 0x31b5bc: 0x1000000e  b           . + 4 + (0xE << 2)
label_31b5c0:
    if (ctx->pc == 0x31B5C0u) {
        ctx->pc = 0x31B5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B5BCu;
        // 0x31b5c0: 0xacd20008  sw          $s2, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B5C4u;
        goto label_31b5c4;
    }
    ctx->pc = 0x31B5BCu;
    {
        const bool branch_taken_0x31b5bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B5BCu;
        // 0x31b5c0: 0xacd20008  sw          $s2, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b5bc) {
            ctx->pc = 0x31B5F8u;
            goto label_31b5f8;
        }
    }
    ctx->pc = 0x31B5C4u;
label_31b5c4:
    // 0x31b5c4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31b5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31b5c8:
    // 0x31b5c8: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x31b5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_31b5cc:
    // 0x31b5cc: 0x40f809  jalr        $v0
label_31b5d0:
    if (ctx->pc == 0x31B5D0u) {
        ctx->pc = 0x31B5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B5CCu;
        // 0x31b5d0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B5D4u;
        goto label_31b5d4;
    }
    ctx->pc = 0x31B5CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31B5D4u);
        ctx->pc = 0x31B5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B5CCu;
        // 0x31b5d0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31B5CCu, 0x31B5D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31B5D4u;
label_31b5d4:
    // 0x31b5d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31b5d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31b5d8:
    // 0x31b5d8: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x31b5d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_31b5dc:
    // 0x31b5dc: 0xc0ca318  jal         func_328C60
label_31b5e0:
    if (ctx->pc == 0x31B5E0u) {
        ctx->pc = 0x31B5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B5DCu;
        // 0x31b5e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B5E4u;
        goto label_31b5e4;
    }
    ctx->pc = 0x31B5DCu;
    SET_GPR_U32(ctx, 31, 0x31B5E4u);
    ctx->pc = 0x31B5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B5DCu;
    // 0x31b5e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31B5DCu, 0x31B5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B5E4u;
label_31b5e4:
    // 0x31b5e4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31b5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31b5e8:
    // 0x31b5e8: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x31b5e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_31b5ec:
    // 0x31b5ec: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x31b5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_31b5f0:
    // 0x31b5f0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x31b5f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31b5f4:
    // 0x31b5f4: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x31b5f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_31b5f8:
    // 0x31b5f8: 0x26c54408  addiu       $a1, $s6, 0x4408
    ctx->pc = 0x31b5f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 17416));
label_31b5fc:
    // 0x31b5fc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31b5fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_31b600:
    // 0x31b600: 0xc0c450e  jal         func_311438
label_31b604:
    if (ctx->pc == 0x31B604u) {
        ctx->pc = 0x31B604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B600u;
        // 0x31b604: 0x24a500ec  addiu       $a1, $a1, 0xEC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 236));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B608u;
        goto label_31b608;
    }
    ctx->pc = 0x31B600u;
    SET_GPR_U32(ctx, 31, 0x31B608u);
    ctx->pc = 0x31B604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B600u;
    // 0x31b604: 0x24a500ec  addiu       $a1, $a1, 0xEC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 236));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x31B600u, 0x31B608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B608u;
label_31b608:
    // 0x31b608: 0x3c01437f  lui         $at, 0x437F
    ctx->pc = 0x31b608u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17279 << 16));
label_31b60c:
    // 0x31b60c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x31b60cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_31b610:
    // 0x31b610: 0xc6600040  lwc1        $f0, 0x40($s3)
    ctx->pc = 0x31b610u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_31b614:
    // 0x31b614: 0x8e262cc4  lw          $a2, 0x2CC4($s1)
    ctx->pc = 0x31b614u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 11460)));
label_31b618:
    // 0x31b618: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x31b618u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_31b61c:
    // 0x31b61c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x31b61cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_31b620:
    // 0x31b620: 0x44120800  mfc1        $s2, $f1
    ctx->pc = 0x31b620u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 18, bits); }
label_31b624:
    // 0x31b624: 0x10c00019  beqz        $a2, . + 4 + (0x19 << 2)
label_31b628:
    if (ctx->pc == 0x31B628u) {
        ctx->pc = 0x31B628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B624u;
        // 0x31b628: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B62Cu;
        goto label_31b62c;
    }
    ctx->pc = 0x31B624u;
    {
        const bool branch_taken_0x31b624 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B624u;
        // 0x31b628: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b624) {
            ctx->pc = 0x31B68Cu;
            goto label_31b68c;
        }
    }
    ctx->pc = 0x31B62Cu;
label_31b62c:
    // 0x31b62c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x31b62cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_31b630:
    // 0x31b630: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x31b630u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_31b634:
    // 0x31b634: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x31b634u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_31b638:
    // 0x31b638: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x31b638u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_31b63c:
    // 0x31b63c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x31b63cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_31b640:
    // 0x31b640: 0xae252cc4  sw          $a1, 0x2CC4($s1)
    ctx->pc = 0x31b640u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 11460), GPR_U32(ctx, 5));
label_31b644:
    // 0x31b644: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x31b644u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_31b648:
    // 0x31b648: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x31b648u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_31b64c:
    // 0x31b64c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x31b64cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_31b650:
    // 0x31b650: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x31b650u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_31b654:
    // 0x31b654: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_31b658:
    if (ctx->pc == 0x31B658u) {
        ctx->pc = 0x31B658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B654u;
        // 0x31b658: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B65Cu;
        goto label_31b65c;
    }
    ctx->pc = 0x31B654u;
    {
        const bool branch_taken_0x31b654 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31b654) {
            ctx->pc = 0x31B658u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31B654u;
            // 0x31b658: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31B670u;
            goto label_31b670;
        }
    }
    ctx->pc = 0x31B65Cu;
label_31b65c:
    // 0x31b65c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x31b65cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_31b660:
    // 0x31b660: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x31b660u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_31b664:
    // 0x31b664: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x31b664u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_31b668:
    // 0x31b668: 0x10000006  b           . + 4 + (0x6 << 2)
label_31b66c:
    if (ctx->pc == 0x31B66Cu) {
        ctx->pc = 0x31B66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B668u;
        // 0x31b66c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B670u;
        goto label_31b670;
    }
    ctx->pc = 0x31B668u;
    {
        const bool branch_taken_0x31b668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B668u;
        // 0x31b66c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b668) {
            ctx->pc = 0x31B684u;
            goto label_31b684;
        }
    }
    ctx->pc = 0x31B670u;
label_31b670:
    // 0x31b670: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x31b670u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_31b674:
    // 0x31b674: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x31b674u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_31b678:
    // 0x31b678: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x31b678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_31b67c:
    // 0x31b67c: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x31b67cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_31b680:
    // 0x31b680: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x31b680u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_31b684:
    // 0x31b684: 0x1000000e  b           . + 4 + (0xE << 2)
label_31b688:
    if (ctx->pc == 0x31B688u) {
        ctx->pc = 0x31B688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B684u;
        // 0x31b688: 0xacd20008  sw          $s2, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B68Cu;
        goto label_31b68c;
    }
    ctx->pc = 0x31B684u;
    {
        const bool branch_taken_0x31b684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B684u;
        // 0x31b688: 0xacd20008  sw          $s2, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b684) {
            ctx->pc = 0x31B6C0u;
            goto label_31b6c0;
        }
    }
    ctx->pc = 0x31B68Cu;
label_31b68c:
    // 0x31b68c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31b68cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31b690:
    // 0x31b690: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x31b690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_31b694:
    // 0x31b694: 0x40f809  jalr        $v0
label_31b698:
    if (ctx->pc == 0x31B698u) {
        ctx->pc = 0x31B698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B694u;
        // 0x31b698: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B69Cu;
        goto label_31b69c;
    }
    ctx->pc = 0x31B694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31B69Cu);
        ctx->pc = 0x31B698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B694u;
        // 0x31b698: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31B694u, 0x31B69Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31B69Cu;
label_31b69c:
    // 0x31b69c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31b69cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31b6a0:
    // 0x31b6a0: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x31b6a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_31b6a4:
    // 0x31b6a4: 0xc0ca318  jal         func_328C60
label_31b6a8:
    if (ctx->pc == 0x31B6A8u) {
        ctx->pc = 0x31B6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B6A4u;
        // 0x31b6a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B6ACu;
        goto label_31b6ac;
    }
    ctx->pc = 0x31B6A4u;
    SET_GPR_U32(ctx, 31, 0x31B6ACu);
    ctx->pc = 0x31B6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B6A4u;
    // 0x31b6a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31B6A4u, 0x31B6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B6ACu;
label_31b6ac:
    // 0x31b6ac: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31b6acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31b6b0:
    // 0x31b6b0: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x31b6b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_31b6b4:
    // 0x31b6b4: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x31b6b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_31b6b8:
    // 0x31b6b8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x31b6b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31b6bc:
    // 0x31b6bc: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x31b6bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_31b6c0:
    // 0x31b6c0: 0x26c54408  addiu       $a1, $s6, 0x4408
    ctx->pc = 0x31b6c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 17416));
label_31b6c4:
    // 0x31b6c4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31b6c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_31b6c8:
    // 0x31b6c8: 0xc0c450e  jal         func_311438
label_31b6cc:
    if (ctx->pc == 0x31B6CCu) {
        ctx->pc = 0x31B6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B6C8u;
        // 0x31b6cc: 0x24a50098  addiu       $a1, $a1, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 152));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B6D0u;
        goto label_31b6d0;
    }
    ctx->pc = 0x31B6C8u;
    SET_GPR_U32(ctx, 31, 0x31B6D0u);
    ctx->pc = 0x31B6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B6C8u;
    // 0x31b6cc: 0x24a50098  addiu       $a1, $a1, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x31B6C8u, 0x31B6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B6D0u;
label_31b6d0:
    // 0x31b6d0: 0x3c01437f  lui         $at, 0x437F
    ctx->pc = 0x31b6d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17279 << 16));
label_31b6d4:
    // 0x31b6d4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x31b6d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_31b6d8:
    // 0x31b6d8: 0xc6600034  lwc1        $f0, 0x34($s3)
    ctx->pc = 0x31b6d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_31b6dc:
    // 0x31b6dc: 0x8e262cc4  lw          $a2, 0x2CC4($s1)
    ctx->pc = 0x31b6dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 11460)));
label_31b6e0:
    // 0x31b6e0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x31b6e0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_31b6e4:
    // 0x31b6e4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x31b6e4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_31b6e8:
    // 0x31b6e8: 0x44120800  mfc1        $s2, $f1
    ctx->pc = 0x31b6e8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 18, bits); }
label_31b6ec:
    // 0x31b6ec: 0x10c00019  beqz        $a2, . + 4 + (0x19 << 2)
label_31b6f0:
    if (ctx->pc == 0x31B6F0u) {
        ctx->pc = 0x31B6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B6ECu;
        // 0x31b6f0: 0x3c034000  lui         $v1, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B6F4u;
        goto label_31b6f4;
    }
    ctx->pc = 0x31B6ECu;
    {
        const bool branch_taken_0x31b6ec = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B6ECu;
        // 0x31b6f0: 0x3c034000  lui         $v1, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b6ec) {
            ctx->pc = 0x31B754u;
            goto label_31b754;
        }
    }
    ctx->pc = 0x31B6F4u;
label_31b6f4:
    // 0x31b6f4: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x31b6f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_31b6f8:
    // 0x31b6f8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31b6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31b6fc:
    // 0x31b6fc: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x31b6fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_31b700:
    // 0x31b700: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x31b700u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_31b704:
    // 0x31b704: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x31b704u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_31b708:
    // 0x31b708: 0xae252cc4  sw          $a1, 0x2CC4($s1)
    ctx->pc = 0x31b708u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 11460), GPR_U32(ctx, 5));
label_31b70c:
    // 0x31b70c: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x31b70cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_31b710:
    // 0x31b710: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x31b710u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_31b714:
    // 0x31b714: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x31b714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_31b718:
    // 0x31b718: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x31b718u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_31b71c:
    // 0x31b71c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_31b720:
    if (ctx->pc == 0x31B720u) {
        ctx->pc = 0x31B720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B71Cu;
        // 0x31b720: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B724u;
        goto label_31b724;
    }
    ctx->pc = 0x31B71Cu;
    {
        const bool branch_taken_0x31b71c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31b71c) {
            ctx->pc = 0x31B720u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31B71Cu;
            // 0x31b720: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31B738u;
            goto label_31b738;
        }
    }
    ctx->pc = 0x31B724u;
label_31b724:
    // 0x31b724: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x31b724u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_31b728:
    // 0x31b728: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x31b728u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_31b72c:
    // 0x31b72c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x31b72cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_31b730:
    // 0x31b730: 0x10000006  b           . + 4 + (0x6 << 2)
label_31b734:
    if (ctx->pc == 0x31B734u) {
        ctx->pc = 0x31B734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B730u;
        // 0x31b734: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B738u;
        goto label_31b738;
    }
    ctx->pc = 0x31B730u;
    {
        const bool branch_taken_0x31b730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B730u;
        // 0x31b734: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b730) {
            ctx->pc = 0x31B74Cu;
            goto label_31b74c;
        }
    }
    ctx->pc = 0x31B738u;
label_31b738:
    // 0x31b738: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x31b738u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_31b73c:
    // 0x31b73c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x31b73cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_31b740:
    // 0x31b740: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x31b740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_31b744:
    // 0x31b744: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x31b744u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_31b748:
    // 0x31b748: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x31b748u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_31b74c:
    // 0x31b74c: 0x1000000e  b           . + 4 + (0xE << 2)
label_31b750:
    if (ctx->pc == 0x31B750u) {
        ctx->pc = 0x31B750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B74Cu;
        // 0x31b750: 0xacd20008  sw          $s2, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B754u;
        goto label_31b754;
    }
    ctx->pc = 0x31B74Cu;
    {
        const bool branch_taken_0x31b74c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B74Cu;
        // 0x31b750: 0xacd20008  sw          $s2, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b74c) {
            ctx->pc = 0x31B788u;
            goto label_31b788;
        }
    }
    ctx->pc = 0x31B754u;
label_31b754:
    // 0x31b754: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31b754u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31b758:
    // 0x31b758: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x31b758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_31b75c:
    // 0x31b75c: 0x40f809  jalr        $v0
label_31b760:
    if (ctx->pc == 0x31B760u) {
        ctx->pc = 0x31B760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B75Cu;
        // 0x31b760: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B764u;
        goto label_31b764;
    }
    ctx->pc = 0x31B75Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31B764u);
        ctx->pc = 0x31B760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B75Cu;
        // 0x31b760: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31B75Cu, 0x31B764u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31B764u;
label_31b764:
    // 0x31b764: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31b764u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31b768:
    // 0x31b768: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x31b768u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_31b76c:
    // 0x31b76c: 0xc0ca318  jal         func_328C60
label_31b770:
    if (ctx->pc == 0x31B770u) {
        ctx->pc = 0x31B770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B76Cu;
        // 0x31b770: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B774u;
        goto label_31b774;
    }
    ctx->pc = 0x31B76Cu;
    SET_GPR_U32(ctx, 31, 0x31B774u);
    ctx->pc = 0x31B770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B76Cu;
    // 0x31b770: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31B76Cu, 0x31B774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B774u;
label_31b774:
    // 0x31b774: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31b774u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31b778:
    // 0x31b778: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x31b778u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_31b77c:
    // 0x31b77c: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x31b77cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_31b780:
    // 0x31b780: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x31b780u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31b784:
    // 0x31b784: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x31b784u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_31b788:
    // 0x31b788: 0x26c54408  addiu       $a1, $s6, 0x4408
    ctx->pc = 0x31b788u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 17416));
label_31b78c:
    // 0x31b78c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31b78cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_31b790:
    // 0x31b790: 0xc0c450e  jal         func_311438
label_31b794:
    if (ctx->pc == 0x31B794u) {
        ctx->pc = 0x31B794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B790u;
        // 0x31b794: 0x24a50078  addiu       $a1, $a1, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B798u;
        goto label_31b798;
    }
    ctx->pc = 0x31B790u;
    SET_GPR_U32(ctx, 31, 0x31B798u);
    ctx->pc = 0x31B794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B790u;
    // 0x31b794: 0x24a50078  addiu       $a1, $a1, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x31B790u, 0x31B798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B798u;
label_31b798:
    // 0x31b798: 0x10000003  b           . + 4 + (0x3 << 2)
label_31b79c:
    if (ctx->pc == 0x31B79Cu) {
        ctx->pc = 0x31B79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B798u;
        // 0x31b79c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B7A0u;
        goto label_31b7a0;
    }
    ctx->pc = 0x31B798u;
    {
        const bool branch_taken_0x31b798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B798u;
        // 0x31b79c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b798) {
            ctx->pc = 0x31B7A8u;
            goto label_31b7a8;
        }
    }
    ctx->pc = 0x31B7A0u;
label_31b7a0:
    // 0x31b7a0: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31b7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31b7a4:
    // 0x31b7a4: 0x8c6243dc  lw          $v0, 0x43DC($v1)
    ctx->pc = 0x31b7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
label_31b7a8:
    // 0x31b7a8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x31b7a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_31b7ac:
    // 0x31b7ac: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x31b7acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_31b7b0:
    // 0x31b7b0: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x31b7b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_31b7b4:
    // 0x31b7b4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x31b7b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_31b7b8:
    // 0x31b7b8: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x31b7b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_31b7bc:
    // 0x31b7bc: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x31b7bcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31b7c0:
    // 0x31b7c0: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x31b7c0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31b7c4:
    // 0x31b7c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31b7c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31b7c8:
    // 0x31b7c8: 0x3e00008  jr          $ra
label_31b7cc:
    if (ctx->pc == 0x31B7CCu) {
        ctx->pc = 0x31B7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B7C8u;
        // 0x31b7cc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B7D0u;
        goto label_31b7d0;
    }
    ctx->pc = 0x31B7C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31B7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B7C8u;
        // 0x31b7cc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31B7C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31B7D0u;
label_31b7d0:
    // 0x31b7d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x31b7d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_31b7d4:
    // 0x31b7d4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x31b7d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_31b7d8:
    // 0x31b7d8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x31b7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_31b7dc:
    // 0x31b7dc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x31b7dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_31b7e0:
    // 0x31b7e0: 0x18a00088  blez        $a1, . + 4 + (0x88 << 2)
label_31b7e4:
    if (ctx->pc == 0x31B7E4u) {
        ctx->pc = 0x31B7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B7E0u;
        // 0x31b7e4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B7E8u;
        goto label_31b7e8;
    }
    ctx->pc = 0x31B7E0u;
    {
        const bool branch_taken_0x31b7e0 = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x31B7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B7E0u;
        // 0x31b7e4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b7e0) {
            ctx->pc = 0x31BA04u;
            goto label_31ba04;
        }
    }
    ctx->pc = 0x31B7E8u;
label_31b7e8:
    // 0x31b7e8: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x31b7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_31b7ec:
    // 0x31b7ec: 0x8c91001c  lw          $s1, 0x1C($a0)
    ctx->pc = 0x31b7ecu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_31b7f0:
    // 0x31b7f0: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x31b7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_31b7f4:
    // 0x31b7f4: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x31b7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_31b7f8:
    // 0x31b7f8: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x31b7f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_31b7fc:
    // 0x31b7fc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x31b7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_31b800:
    // 0x31b800: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x31b800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_31b804:
    // 0x31b804: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x31b804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_31b808:
    // 0x31b808: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x31b808u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_31b80c:
    // 0x31b80c: 0x1040007d  beqz        $v0, . + 4 + (0x7D << 2)
label_31b810:
    if (ctx->pc == 0x31B810u) {
        ctx->pc = 0x31B810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B80Cu;
        // 0x31b810: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B814u;
        goto label_31b814;
    }
    ctx->pc = 0x31B80Cu;
    {
        const bool branch_taken_0x31b80c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B80Cu;
        // 0x31b810: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b80c) {
            ctx->pc = 0x31BA04u;
            goto label_31ba04;
        }
    }
    ctx->pc = 0x31B814u;
label_31b814:
    // 0x31b814: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x31b814u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_31b818:
    // 0x31b818: 0x30658000  andi        $a1, $v1, 0x8000
    ctx->pc = 0x31b818u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_31b81c:
    // 0x31b81c: 0x10a00079  beqz        $a1, . + 4 + (0x79 << 2)
label_31b820:
    if (ctx->pc == 0x31B820u) {
        ctx->pc = 0x31B820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B81Cu;
        // 0x31b820: 0x3063003f  andi        $v1, $v1, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B824u;
        goto label_31b824;
    }
    ctx->pc = 0x31B81Cu;
    {
        const bool branch_taken_0x31b81c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B81Cu;
        // 0x31b820: 0x3063003f  andi        $v1, $v1, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b81c) {
            ctx->pc = 0x31BA04u;
            goto label_31ba04;
        }
    }
    ctx->pc = 0x31B824u;
label_31b824:
    // 0x31b824: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x31b824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_31b828:
    // 0x31b828: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
label_31b82c:
    if (ctx->pc == 0x31B82Cu) {
        ctx->pc = 0x31B82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B828u;
        // 0x31b82c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B830u;
        goto label_31b830;
    }
    ctx->pc = 0x31B828u;
    {
        const bool branch_taken_0x31b828 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x31B82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B828u;
        // 0x31b82c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b828) {
            ctx->pc = 0x31B834u;
            goto label_31b834;
        }
    }
    ctx->pc = 0x31B830u;
label_31b830:
    // 0x31b830: 0x5302b  sltu        $a2, $zero, $a1
    ctx->pc = 0x31b830u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_31b834:
    // 0x31b834: 0x10c00073  beqz        $a2, . + 4 + (0x73 << 2)
label_31b838:
    if (ctx->pc == 0x31B838u) {
        ctx->pc = 0x31B838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B834u;
        // 0x31b838: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B83Cu;
        goto label_31b83c;
    }
    ctx->pc = 0x31B834u;
    {
        const bool branch_taken_0x31b834 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B834u;
        // 0x31b838: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b834) {
            ctx->pc = 0x31BA04u;
            goto label_31ba04;
        }
    }
    ctx->pc = 0x31B83Cu;
label_31b83c:
    // 0x31b83c: 0x24900008  addiu       $s0, $a0, 0x8
    ctx->pc = 0x31b83cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_31b840:
    // 0x31b840: 0x24524408  addiu       $s2, $v0, 0x4408
    ctx->pc = 0x31b840u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 17416));
label_31b844:
    // 0x31b844: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31b844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31b848:
    // 0x31b848: 0xc0c45ce  jal         func_311738
label_31b84c:
    if (ctx->pc == 0x31B84Cu) {
        ctx->pc = 0x31B84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B848u;
        // 0x31b84c: 0x264501e8  addiu       $a1, $s2, 0x1E8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 488));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B850u;
        goto label_31b850;
    }
    ctx->pc = 0x31B848u;
    SET_GPR_U32(ctx, 31, 0x31B850u);
    ctx->pc = 0x31B84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B848u;
    // 0x31b84c: 0x264501e8  addiu       $a1, $s2, 0x1E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x31B848u, 0x31B850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B850u;
label_31b850:
    // 0x31b850: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_31b854:
    if (ctx->pc == 0x31B854u) {
        ctx->pc = 0x31B854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B850u;
        // 0x31b854: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B858u;
        goto label_31b858;
    }
    ctx->pc = 0x31B850u;
    {
        const bool branch_taken_0x31b850 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B850u;
        // 0x31b854: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b850) {
            ctx->pc = 0x31B880u;
            goto label_31b880;
        }
    }
    ctx->pc = 0x31B858u;
label_31b858:
    // 0x31b858: 0xc0c5b7a  jal         func_316DE8
label_31b85c:
    if (ctx->pc == 0x31B85Cu) {
        ctx->pc = 0x31B85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B858u;
        // 0x31b85c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B860u;
        goto label_31b860;
    }
    ctx->pc = 0x31B858u;
    SET_GPR_U32(ctx, 31, 0x31B860u);
    ctx->pc = 0x31B85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B858u;
    // 0x31b85c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x31B858u, 0x31B860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B860u;
label_31b860:
    // 0x31b860: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x31b860u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_31b864:
    // 0x31b864: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x31b864u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_31b868:
    // 0x31b868: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x31b868u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
label_31b86c:
    // 0x31b86c: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x31b86cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
label_31b870:
    // 0x31b870: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x31b870u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_31b874:
    // 0x31b874: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x31b874u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_31b878:
    // 0x31b878: 0xe6200028  swc1        $f0, 0x28($s1)
    ctx->pc = 0x31b878u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 40), bits); }
label_31b87c:
    // 0x31b87c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31b87cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31b880:
    // 0x31b880: 0xc0c45ce  jal         func_311738
label_31b884:
    if (ctx->pc == 0x31B884u) {
        ctx->pc = 0x31B884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B880u;
        // 0x31b884: 0x264501f0  addiu       $a1, $s2, 0x1F0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 496));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B888u;
        goto label_31b888;
    }
    ctx->pc = 0x31B880u;
    SET_GPR_U32(ctx, 31, 0x31B888u);
    ctx->pc = 0x31B884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B880u;
    // 0x31b884: 0x264501f0  addiu       $a1, $s2, 0x1F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x31B880u, 0x31B888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B888u;
label_31b888:
    // 0x31b888: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_31b88c:
    if (ctx->pc == 0x31B88Cu) {
        ctx->pc = 0x31B88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B888u;
        // 0x31b88c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B890u;
        goto label_31b890;
    }
    ctx->pc = 0x31B888u;
    {
        const bool branch_taken_0x31b888 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B888u;
        // 0x31b88c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b888) {
            ctx->pc = 0x31B8B8u;
            goto label_31b8b8;
        }
    }
    ctx->pc = 0x31B890u;
label_31b890:
    // 0x31b890: 0xc0c5b7a  jal         func_316DE8
label_31b894:
    if (ctx->pc == 0x31B894u) {
        ctx->pc = 0x31B894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B890u;
        // 0x31b894: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B898u;
        goto label_31b898;
    }
    ctx->pc = 0x31B890u;
    SET_GPR_U32(ctx, 31, 0x31B898u);
    ctx->pc = 0x31B894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B890u;
    // 0x31b894: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x31B890u, 0x31B898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B898u;
label_31b898:
    // 0x31b898: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x31b898u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_31b89c:
    // 0x31b89c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x31b89cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_31b8a0:
    // 0x31b8a0: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x31b8a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
label_31b8a4:
    // 0x31b8a4: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x31b8a4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
label_31b8a8:
    // 0x31b8a8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x31b8a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_31b8ac:
    // 0x31b8ac: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x31b8acu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_31b8b0:
    // 0x31b8b0: 0xe6200038  swc1        $f0, 0x38($s1)
    ctx->pc = 0x31b8b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 56), bits); }
label_31b8b4:
    // 0x31b8b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31b8b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31b8b8:
    // 0x31b8b8: 0xc0c45ce  jal         func_311738
label_31b8bc:
    if (ctx->pc == 0x31B8BCu) {
        ctx->pc = 0x31B8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B8B8u;
        // 0x31b8bc: 0x264500e8  addiu       $a1, $s2, 0xE8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 232));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B8C0u;
        goto label_31b8c0;
    }
    ctx->pc = 0x31B8B8u;
    SET_GPR_U32(ctx, 31, 0x31B8C0u);
    ctx->pc = 0x31B8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B8B8u;
    // 0x31b8bc: 0x264500e8  addiu       $a1, $s2, 0xE8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x31B8B8u, 0x31B8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B8C0u;
label_31b8c0:
    // 0x31b8c0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_31b8c4:
    if (ctx->pc == 0x31B8C4u) {
        ctx->pc = 0x31B8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B8C0u;
        // 0x31b8c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B8C8u;
        goto label_31b8c8;
    }
    ctx->pc = 0x31B8C0u;
    {
        const bool branch_taken_0x31b8c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B8C0u;
        // 0x31b8c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b8c0) {
            ctx->pc = 0x31B8F0u;
            goto label_31b8f0;
        }
    }
    ctx->pc = 0x31B8C8u;
label_31b8c8:
    // 0x31b8c8: 0xc0c5b7a  jal         func_316DE8
label_31b8cc:
    if (ctx->pc == 0x31B8CCu) {
        ctx->pc = 0x31B8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B8C8u;
        // 0x31b8cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B8D0u;
        goto label_31b8d0;
    }
    ctx->pc = 0x31B8C8u;
    SET_GPR_U32(ctx, 31, 0x31B8D0u);
    ctx->pc = 0x31B8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B8C8u;
    // 0x31b8cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x31B8C8u, 0x31B8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B8D0u;
label_31b8d0:
    // 0x31b8d0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x31b8d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_31b8d4:
    // 0x31b8d4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x31b8d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_31b8d8:
    // 0x31b8d8: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x31b8d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
label_31b8dc:
    // 0x31b8dc: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x31b8dcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
label_31b8e0:
    // 0x31b8e0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x31b8e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_31b8e4:
    // 0x31b8e4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x31b8e4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_31b8e8:
    // 0x31b8e8: 0xe620002c  swc1        $f0, 0x2C($s1)
    ctx->pc = 0x31b8e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 44), bits); }
label_31b8ec:
    // 0x31b8ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31b8ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31b8f0:
    // 0x31b8f0: 0xc0c45ce  jal         func_311738
label_31b8f4:
    if (ctx->pc == 0x31B8F4u) {
        ctx->pc = 0x31B8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B8F0u;
        // 0x31b8f4: 0x264500ec  addiu       $a1, $s2, 0xEC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 236));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B8F8u;
        goto label_31b8f8;
    }
    ctx->pc = 0x31B8F0u;
    SET_GPR_U32(ctx, 31, 0x31B8F8u);
    ctx->pc = 0x31B8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B8F0u;
    // 0x31b8f4: 0x264500ec  addiu       $a1, $s2, 0xEC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 236));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x31B8F0u, 0x31B8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B8F8u;
label_31b8f8:
    // 0x31b8f8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_31b8fc:
    if (ctx->pc == 0x31B8FCu) {
        ctx->pc = 0x31B8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B8F8u;
        // 0x31b8fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B900u;
        goto label_31b900;
    }
    ctx->pc = 0x31B8F8u;
    {
        const bool branch_taken_0x31b8f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B8F8u;
        // 0x31b8fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b8f8) {
            ctx->pc = 0x31B928u;
            goto label_31b928;
        }
    }
    ctx->pc = 0x31B900u;
label_31b900:
    // 0x31b900: 0xc0c5b7a  jal         func_316DE8
label_31b904:
    if (ctx->pc == 0x31B904u) {
        ctx->pc = 0x31B904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B900u;
        // 0x31b904: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B908u;
        goto label_31b908;
    }
    ctx->pc = 0x31B900u;
    SET_GPR_U32(ctx, 31, 0x31B908u);
    ctx->pc = 0x31B904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B900u;
    // 0x31b904: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x31B900u, 0x31B908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B908u;
label_31b908:
    // 0x31b908: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x31b908u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_31b90c:
    // 0x31b90c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x31b90cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_31b910:
    // 0x31b910: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x31b910u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
label_31b914:
    // 0x31b914: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x31b914u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
label_31b918:
    // 0x31b918: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x31b918u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_31b91c:
    // 0x31b91c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x31b91cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_31b920:
    // 0x31b920: 0xe620003c  swc1        $f0, 0x3C($s1)
    ctx->pc = 0x31b920u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 60), bits); }
label_31b924:
    // 0x31b924: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31b924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31b928:
    // 0x31b928: 0xc0c45ce  jal         func_311738
label_31b92c:
    if (ctx->pc == 0x31B92Cu) {
        ctx->pc = 0x31B92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B928u;
        // 0x31b92c: 0x26450094  addiu       $a1, $s2, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 148));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B930u;
        goto label_31b930;
    }
    ctx->pc = 0x31B928u;
    SET_GPR_U32(ctx, 31, 0x31B930u);
    ctx->pc = 0x31B92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B928u;
    // 0x31b92c: 0x26450094  addiu       $a1, $s2, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 148));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x31B928u, 0x31B930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B930u;
label_31b930:
    // 0x31b930: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_31b934:
    if (ctx->pc == 0x31B934u) {
        ctx->pc = 0x31B934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B930u;
        // 0x31b934: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B938u;
        goto label_31b938;
    }
    ctx->pc = 0x31B930u;
    {
        const bool branch_taken_0x31b930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B930u;
        // 0x31b934: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b930) {
            ctx->pc = 0x31B960u;
            goto label_31b960;
        }
    }
    ctx->pc = 0x31B938u;
label_31b938:
    // 0x31b938: 0xc0c5b7a  jal         func_316DE8
label_31b93c:
    if (ctx->pc == 0x31B93Cu) {
        ctx->pc = 0x31B93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B938u;
        // 0x31b93c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B940u;
        goto label_31b940;
    }
    ctx->pc = 0x31B938u;
    SET_GPR_U32(ctx, 31, 0x31B940u);
    ctx->pc = 0x31B93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B938u;
    // 0x31b93c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x31B938u, 0x31B940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B940u;
label_31b940:
    // 0x31b940: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x31b940u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_31b944:
    // 0x31b944: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x31b944u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_31b948:
    // 0x31b948: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x31b948u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
label_31b94c:
    // 0x31b94c: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x31b94cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
label_31b950:
    // 0x31b950: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x31b950u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_31b954:
    // 0x31b954: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x31b954u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_31b958:
    // 0x31b958: 0xe6200030  swc1        $f0, 0x30($s1)
    ctx->pc = 0x31b958u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 48), bits); }
label_31b95c:
    // 0x31b95c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31b95cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31b960:
    // 0x31b960: 0xc0c45ce  jal         func_311738
label_31b964:
    if (ctx->pc == 0x31B964u) {
        ctx->pc = 0x31B964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B960u;
        // 0x31b964: 0x26450098  addiu       $a1, $s2, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 152));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B968u;
        goto label_31b968;
    }
    ctx->pc = 0x31B960u;
    SET_GPR_U32(ctx, 31, 0x31B968u);
    ctx->pc = 0x31B964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B960u;
    // 0x31b964: 0x26450098  addiu       $a1, $s2, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x31B960u, 0x31B968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B968u;
label_31b968:
    // 0x31b968: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_31b96c:
    if (ctx->pc == 0x31B96Cu) {
        ctx->pc = 0x31B96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B968u;
        // 0x31b96c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B970u;
        goto label_31b970;
    }
    ctx->pc = 0x31B968u;
    {
        const bool branch_taken_0x31b968 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B968u;
        // 0x31b96c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b968) {
            ctx->pc = 0x31B998u;
            goto label_31b998;
        }
    }
    ctx->pc = 0x31B970u;
label_31b970:
    // 0x31b970: 0xc0c5b7a  jal         func_316DE8
label_31b974:
    if (ctx->pc == 0x31B974u) {
        ctx->pc = 0x31B974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B970u;
        // 0x31b974: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B978u;
        goto label_31b978;
    }
    ctx->pc = 0x31B970u;
    SET_GPR_U32(ctx, 31, 0x31B978u);
    ctx->pc = 0x31B974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B970u;
    // 0x31b974: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x31B970u, 0x31B978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B978u;
label_31b978:
    // 0x31b978: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x31b978u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_31b97c:
    // 0x31b97c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x31b97cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_31b980:
    // 0x31b980: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x31b980u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
label_31b984:
    // 0x31b984: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x31b984u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
label_31b988:
    // 0x31b988: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x31b988u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_31b98c:
    // 0x31b98c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x31b98cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_31b990:
    // 0x31b990: 0xe6200040  swc1        $f0, 0x40($s1)
    ctx->pc = 0x31b990u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 64), bits); }
label_31b994:
    // 0x31b994: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31b994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31b998:
    // 0x31b998: 0xc0c45ce  jal         func_311738
label_31b99c:
    if (ctx->pc == 0x31B99Cu) {
        ctx->pc = 0x31B99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B998u;
        // 0x31b99c: 0x26450074  addiu       $a1, $s2, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B9A0u;
        goto label_31b9a0;
    }
    ctx->pc = 0x31B998u;
    SET_GPR_U32(ctx, 31, 0x31B9A0u);
    ctx->pc = 0x31B99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B998u;
    // 0x31b99c: 0x26450074  addiu       $a1, $s2, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x31B998u, 0x31B9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B9A0u;
label_31b9a0:
    // 0x31b9a0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_31b9a4:
    if (ctx->pc == 0x31B9A4u) {
        ctx->pc = 0x31B9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B9A0u;
        // 0x31b9a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B9A8u;
        goto label_31b9a8;
    }
    ctx->pc = 0x31B9A0u;
    {
        const bool branch_taken_0x31b9a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B9A0u;
        // 0x31b9a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b9a0) {
            ctx->pc = 0x31B9D0u;
            goto label_31b9d0;
        }
    }
    ctx->pc = 0x31B9A8u;
label_31b9a8:
    // 0x31b9a8: 0xc0c5b7a  jal         func_316DE8
label_31b9ac:
    if (ctx->pc == 0x31B9ACu) {
        ctx->pc = 0x31B9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B9A8u;
        // 0x31b9ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B9B0u;
        goto label_31b9b0;
    }
    ctx->pc = 0x31B9A8u;
    SET_GPR_U32(ctx, 31, 0x31B9B0u);
    ctx->pc = 0x31B9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B9A8u;
    // 0x31b9ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x31B9A8u, 0x31B9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B9B0u;
label_31b9b0:
    // 0x31b9b0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x31b9b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_31b9b4:
    // 0x31b9b4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x31b9b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_31b9b8:
    // 0x31b9b8: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x31b9b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
label_31b9bc:
    // 0x31b9bc: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x31b9bcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
label_31b9c0:
    // 0x31b9c0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x31b9c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_31b9c4:
    // 0x31b9c4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x31b9c4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_31b9c8:
    // 0x31b9c8: 0xe6200024  swc1        $f0, 0x24($s1)
    ctx->pc = 0x31b9c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 36), bits); }
label_31b9cc:
    // 0x31b9cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31b9ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31b9d0:
    // 0x31b9d0: 0xc0c45ce  jal         func_311738
label_31b9d4:
    if (ctx->pc == 0x31B9D4u) {
        ctx->pc = 0x31B9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B9D0u;
        // 0x31b9d4: 0x26450078  addiu       $a1, $s2, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B9D8u;
        goto label_31b9d8;
    }
    ctx->pc = 0x31B9D0u;
    SET_GPR_U32(ctx, 31, 0x31B9D8u);
    ctx->pc = 0x31B9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B9D0u;
    // 0x31b9d4: 0x26450078  addiu       $a1, $s2, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x31B9D0u, 0x31B9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B9D8u;
label_31b9d8:
    // 0x31b9d8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_31b9dc:
    if (ctx->pc == 0x31B9DCu) {
        ctx->pc = 0x31B9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B9D8u;
        // 0x31b9dc: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B9E0u;
        goto label_31b9e0;
    }
    ctx->pc = 0x31B9D8u;
    {
        const bool branch_taken_0x31b9d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B9D8u;
        // 0x31b9dc: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b9d8) {
            ctx->pc = 0x31BA08u;
            goto label_31ba08;
        }
    }
    ctx->pc = 0x31B9E0u;
label_31b9e0:
    // 0x31b9e0: 0xc0c5b7a  jal         func_316DE8
label_31b9e4:
    if (ctx->pc == 0x31B9E4u) {
        ctx->pc = 0x31B9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B9E0u;
        // 0x31b9e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B9E8u;
        goto label_31b9e8;
    }
    ctx->pc = 0x31B9E0u;
    SET_GPR_U32(ctx, 31, 0x31B9E8u);
    ctx->pc = 0x31B9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B9E0u;
    // 0x31b9e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x31B9E0u, 0x31B9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B9E8u;
label_31b9e8:
    // 0x31b9e8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x31b9e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_31b9ec:
    // 0x31b9ec: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x31b9ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_31b9f0:
    // 0x31b9f0: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x31b9f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
label_31b9f4:
    // 0x31b9f4: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x31b9f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
label_31b9f8:
    // 0x31b9f8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x31b9f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_31b9fc:
    // 0x31b9fc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x31b9fcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_31ba00:
    // 0x31ba00: 0xe6200034  swc1        $f0, 0x34($s1)
    ctx->pc = 0x31ba00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 52), bits); }
label_31ba04:
    // 0x31ba04: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31ba04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31ba08:
    // 0x31ba08: 0x8c6243dc  lw          $v0, 0x43DC($v1)
    ctx->pc = 0x31ba08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
label_31ba0c:
    // 0x31ba0c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x31ba0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_31ba10:
    // 0x31ba10: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x31ba10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31ba14:
    // 0x31ba14: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x31ba14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31ba18:
    // 0x31ba18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31ba18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31ba1c:
    // 0x31ba1c: 0x3e00008  jr          $ra
label_31ba20:
    if (ctx->pc == 0x31BA20u) {
        ctx->pc = 0x31BA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BA1Cu;
        // 0x31ba20: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31BA24u;
        goto label_31ba24;
    }
    ctx->pc = 0x31BA1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31BA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BA1Cu;
        // 0x31ba20: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31BA1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31BA24u;
label_31ba24:
    // 0x31ba24: 0x0  nop
    ctx->pc = 0x31ba24u;
    // NOP
label_31ba28:
    // 0x31ba28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x31ba28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_31ba2c:
    // 0x31ba2c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x31ba2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_31ba30:
    // 0x31ba30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31ba30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_31ba34:
    // 0x31ba34: 0xc0c6978  jal         func_31A5E0
label_31ba38:
    if (ctx->pc == 0x31BA38u) {
        ctx->pc = 0x31BA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BA34u;
        // 0x31ba38: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31BA3Cu;
        goto label_31ba3c;
    }
    ctx->pc = 0x31BA34u;
    SET_GPR_U32(ctx, 31, 0x31BA3Cu);
    ctx->pc = 0x31BA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31BA34u;
    // 0x31ba38: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31A5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31A5E0u, 0x31BA34u, 0x31BA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31BA3Cu;
label_31ba3c:
    // 0x31ba3c: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x31ba3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_31ba40:
    // 0x31ba40: 0x5060000f  beql        $v1, $zero, . + 4 + (0xF << 2)
label_31ba44:
    if (ctx->pc == 0x31BA44u) {
        ctx->pc = 0x31BA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BA40u;
        // 0x31ba44: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31BA48u;
        goto label_31ba48;
    }
    ctx->pc = 0x31BA40u;
    {
        const bool branch_taken_0x31ba40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x31ba40) {
            ctx->pc = 0x31BA44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31BA40u;
            // 0x31ba44: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31BA80u;
            goto label_31ba80;
        }
    }
    ctx->pc = 0x31BA48u;
label_31ba48:
    // 0x31ba48: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x31ba48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_31ba4c:
    // 0x31ba4c: 0x41383  sra         $v0, $a0, 14
    ctx->pc = 0x31ba4cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), 14));
label_31ba50:
    // 0x31ba50: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x31ba50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_31ba54:
    // 0x31ba54: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_31ba58:
    if (ctx->pc == 0x31BA58u) {
        ctx->pc = 0x31BA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BA54u;
        // 0x31ba58: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31BA5Cu;
        goto label_31ba5c;
    }
    ctx->pc = 0x31BA54u;
    {
        const bool branch_taken_0x31ba54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31ba54) {
            ctx->pc = 0x31BA58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31BA54u;
            // 0x31ba58: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31BA80u;
            goto label_31ba80;
        }
    }
    ctx->pc = 0x31BA5Cu;
label_31ba5c:
    // 0x31ba5c: 0x34824000  ori         $v0, $a0, 0x4000
    ctx->pc = 0x31ba5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16384);
label_31ba60:
    // 0x31ba60: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x31ba60u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_31ba64:
    // 0x31ba64: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x31ba64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_31ba68:
    // 0x31ba68: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x31ba68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_31ba6c:
    // 0x31ba6c: 0x84440070  lh          $a0, 0x70($v0)
    ctx->pc = 0x31ba6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
label_31ba70:
    // 0x31ba70: 0x8c430074  lw          $v1, 0x74($v0)
    ctx->pc = 0x31ba70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
label_31ba74:
    // 0x31ba74: 0x60f809  jalr        $v1
label_31ba78:
    if (ctx->pc == 0x31BA78u) {
        ctx->pc = 0x31BA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BA74u;
        // 0x31ba78: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31BA7Cu;
        goto label_31ba7c;
    }
    ctx->pc = 0x31BA74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31BA7Cu);
        ctx->pc = 0x31BA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BA74u;
        // 0x31ba78: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31BA74u, 0x31BA7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31BA7Cu;
label_31ba7c:
    // 0x31ba7c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x31ba7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31ba80:
    // 0x31ba80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31ba80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31ba84:
    // 0x31ba84: 0x3e00008  jr          $ra
label_31ba88:
    if (ctx->pc == 0x31BA88u) {
        ctx->pc = 0x31BA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BA84u;
        // 0x31ba88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31BA8Cu;
        goto label_31ba8c;
    }
    ctx->pc = 0x31BA84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31BA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BA84u;
        // 0x31ba88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31BA84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31BA8Cu;
label_31ba8c:
    // 0x31ba8c: 0x0  nop
    ctx->pc = 0x31ba8cu;
    // NOP
label_31ba90:
    // 0x31ba90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x31ba90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_31ba94:
    // 0x31ba94: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x31ba94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_31ba98:
    // 0x31ba98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31ba98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_31ba9c:
    // 0x31ba9c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x31ba9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_31baa0:
    // 0x31baa0: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x31baa0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_31baa4:
    // 0x31baa4: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_31baa8:
    if (ctx->pc == 0x31BAA8u) {
        ctx->pc = 0x31BAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BAA4u;
        // 0x31baa8: 0xae00001c  sw          $zero, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31BAACu;
        goto label_31baac;
    }
    ctx->pc = 0x31BAA4u;
    {
        const bool branch_taken_0x31baa4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x31baa4) {
            ctx->pc = 0x31BAA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31BAA4u;
            // 0x31baa8: 0xae00001c  sw          $zero, 0x1C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31BAC4u;
            goto label_31bac4;
        }
    }
    ctx->pc = 0x31BAACu;
label_31baac:
    // 0x31baac: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x31baacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_31bab0:
    // 0x31bab0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x31bab0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_31bab4:
    // 0x31bab4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x31bab4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_31bab8:
    // 0x31bab8: 0x60f809  jalr        $v1
label_31babc:
    if (ctx->pc == 0x31BABCu) {
        ctx->pc = 0x31BABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BAB8u;
        // 0x31babc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31BAC0u;
        goto label_31bac0;
    }
    ctx->pc = 0x31BAB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31BAC0u);
        ctx->pc = 0x31BABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BAB8u;
        // 0x31babc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31BAB8u, 0x31BAC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31BAC0u;
label_31bac0:
    // 0x31bac0: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x31bac0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_31bac4:
    // 0x31bac4: 0xc0c6980  jal         func_31A600
label_31bac8:
    if (ctx->pc == 0x31BAC8u) {
        ctx->pc = 0x31BAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BAC4u;
        // 0x31bac8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31BACCu;
        goto label_31bacc;
    }
    ctx->pc = 0x31BAC4u;
    SET_GPR_U32(ctx, 31, 0x31BACCu);
    ctx->pc = 0x31BAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31BAC4u;
    // 0x31bac8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31A600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31A600u, 0x31BAC4u, 0x31BACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31BACCu;
label_31bacc:
    // 0x31bacc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x31baccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31bad0:
    // 0x31bad0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31bad0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31bad4:
    // 0x31bad4: 0x3e00008  jr          $ra
label_31bad8:
    if (ctx->pc == 0x31BAD8u) {
        ctx->pc = 0x31BAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BAD4u;
        // 0x31bad8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31BADCu;
        goto label_31badc;
    }
    ctx->pc = 0x31BAD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31BAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BAD4u;
        // 0x31bad8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31BAD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31BADCu;
label_31badc:
    // 0x31badc: 0x0  nop
    ctx->pc = 0x31badcu;
    // NOP
}
