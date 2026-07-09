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

// Function: sub_0080A948
// Address: 0x80a948 - 0x80b5e8
void sub_0080A948_0x80a948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0080A948_0x80a948");
#endif

    switch (ctx->pc) {
        case 0x80a948u: goto label_80a948;
        case 0x80a94cu: goto label_80a94c;
        case 0x80a950u: goto label_80a950;
        case 0x80a954u: goto label_80a954;
        case 0x80a958u: goto label_80a958;
        case 0x80a95cu: goto label_80a95c;
        case 0x80a960u: goto label_80a960;
        case 0x80a964u: goto label_80a964;
        case 0x80a968u: goto label_80a968;
        case 0x80a96cu: goto label_80a96c;
        case 0x80a970u: goto label_80a970;
        case 0x80a974u: goto label_80a974;
        case 0x80a978u: goto label_80a978;
        case 0x80a97cu: goto label_80a97c;
        case 0x80a980u: goto label_80a980;
        case 0x80a984u: goto label_80a984;
        case 0x80a988u: goto label_80a988;
        case 0x80a98cu: goto label_80a98c;
        case 0x80a990u: goto label_80a990;
        case 0x80a994u: goto label_80a994;
        case 0x80a998u: goto label_80a998;
        case 0x80a99cu: goto label_80a99c;
        case 0x80a9a0u: goto label_80a9a0;
        case 0x80a9a4u: goto label_80a9a4;
        case 0x80a9a8u: goto label_80a9a8;
        case 0x80a9acu: goto label_80a9ac;
        case 0x80a9b0u: goto label_80a9b0;
        case 0x80a9b4u: goto label_80a9b4;
        case 0x80a9b8u: goto label_80a9b8;
        case 0x80a9bcu: goto label_80a9bc;
        case 0x80a9c0u: goto label_80a9c0;
        case 0x80a9c4u: goto label_80a9c4;
        case 0x80a9c8u: goto label_80a9c8;
        case 0x80a9ccu: goto label_80a9cc;
        case 0x80a9d0u: goto label_80a9d0;
        case 0x80a9d4u: goto label_80a9d4;
        case 0x80a9d8u: goto label_80a9d8;
        case 0x80a9dcu: goto label_80a9dc;
        case 0x80a9e0u: goto label_80a9e0;
        case 0x80a9e4u: goto label_80a9e4;
        case 0x80a9e8u: goto label_80a9e8;
        case 0x80a9ecu: goto label_80a9ec;
        case 0x80a9f0u: goto label_80a9f0;
        case 0x80a9f4u: goto label_80a9f4;
        case 0x80a9f8u: goto label_80a9f8;
        case 0x80a9fcu: goto label_80a9fc;
        case 0x80aa00u: goto label_80aa00;
        case 0x80aa04u: goto label_80aa04;
        case 0x80aa08u: goto label_80aa08;
        case 0x80aa0cu: goto label_80aa0c;
        case 0x80aa10u: goto label_80aa10;
        case 0x80aa14u: goto label_80aa14;
        case 0x80aa18u: goto label_80aa18;
        case 0x80aa1cu: goto label_80aa1c;
        case 0x80aa20u: goto label_80aa20;
        case 0x80aa24u: goto label_80aa24;
        case 0x80aa28u: goto label_80aa28;
        case 0x80aa2cu: goto label_80aa2c;
        case 0x80aa30u: goto label_80aa30;
        case 0x80aa34u: goto label_80aa34;
        case 0x80aa38u: goto label_80aa38;
        case 0x80aa3cu: goto label_80aa3c;
        case 0x80aa40u: goto label_80aa40;
        case 0x80aa44u: goto label_80aa44;
        case 0x80aa48u: goto label_80aa48;
        case 0x80aa4cu: goto label_80aa4c;
        case 0x80aa50u: goto label_80aa50;
        case 0x80aa54u: goto label_80aa54;
        case 0x80aa58u: goto label_80aa58;
        case 0x80aa5cu: goto label_80aa5c;
        case 0x80aa60u: goto label_80aa60;
        case 0x80aa64u: goto label_80aa64;
        case 0x80aa68u: goto label_80aa68;
        case 0x80aa6cu: goto label_80aa6c;
        case 0x80aa70u: goto label_80aa70;
        case 0x80aa74u: goto label_80aa74;
        case 0x80aa78u: goto label_80aa78;
        case 0x80aa7cu: goto label_80aa7c;
        case 0x80aa80u: goto label_80aa80;
        case 0x80aa84u: goto label_80aa84;
        case 0x80aa88u: goto label_80aa88;
        case 0x80aa8cu: goto label_80aa8c;
        case 0x80aa90u: goto label_80aa90;
        case 0x80aa94u: goto label_80aa94;
        case 0x80aa98u: goto label_80aa98;
        case 0x80aa9cu: goto label_80aa9c;
        case 0x80aaa0u: goto label_80aaa0;
        case 0x80aaa4u: goto label_80aaa4;
        case 0x80aaa8u: goto label_80aaa8;
        case 0x80aaacu: goto label_80aaac;
        case 0x80aab0u: goto label_80aab0;
        case 0x80aab4u: goto label_80aab4;
        case 0x80aab8u: goto label_80aab8;
        case 0x80aabcu: goto label_80aabc;
        case 0x80aac0u: goto label_80aac0;
        case 0x80aac4u: goto label_80aac4;
        case 0x80aac8u: goto label_80aac8;
        case 0x80aaccu: goto label_80aacc;
        case 0x80aad0u: goto label_80aad0;
        case 0x80aad4u: goto label_80aad4;
        case 0x80aad8u: goto label_80aad8;
        case 0x80aadcu: goto label_80aadc;
        case 0x80aae0u: goto label_80aae0;
        case 0x80aae4u: goto label_80aae4;
        case 0x80aae8u: goto label_80aae8;
        case 0x80aaecu: goto label_80aaec;
        case 0x80aaf0u: goto label_80aaf0;
        case 0x80aaf4u: goto label_80aaf4;
        case 0x80aaf8u: goto label_80aaf8;
        case 0x80aafcu: goto label_80aafc;
        case 0x80ab00u: goto label_80ab00;
        case 0x80ab04u: goto label_80ab04;
        case 0x80ab08u: goto label_80ab08;
        case 0x80ab0cu: goto label_80ab0c;
        case 0x80ab10u: goto label_80ab10;
        case 0x80ab14u: goto label_80ab14;
        case 0x80ab18u: goto label_80ab18;
        case 0x80ab1cu: goto label_80ab1c;
        case 0x80ab20u: goto label_80ab20;
        case 0x80ab24u: goto label_80ab24;
        case 0x80ab28u: goto label_80ab28;
        case 0x80ab2cu: goto label_80ab2c;
        case 0x80ab30u: goto label_80ab30;
        case 0x80ab34u: goto label_80ab34;
        case 0x80ab38u: goto label_80ab38;
        case 0x80ab3cu: goto label_80ab3c;
        case 0x80ab40u: goto label_80ab40;
        case 0x80ab44u: goto label_80ab44;
        case 0x80ab48u: goto label_80ab48;
        case 0x80ab4cu: goto label_80ab4c;
        case 0x80ab50u: goto label_80ab50;
        case 0x80ab54u: goto label_80ab54;
        case 0x80ab58u: goto label_80ab58;
        case 0x80ab5cu: goto label_80ab5c;
        case 0x80ab60u: goto label_80ab60;
        case 0x80ab64u: goto label_80ab64;
        case 0x80ab68u: goto label_80ab68;
        case 0x80ab6cu: goto label_80ab6c;
        case 0x80ab70u: goto label_80ab70;
        case 0x80ab74u: goto label_80ab74;
        case 0x80ab78u: goto label_80ab78;
        case 0x80ab7cu: goto label_80ab7c;
        case 0x80ab80u: goto label_80ab80;
        case 0x80ab84u: goto label_80ab84;
        case 0x80ab88u: goto label_80ab88;
        case 0x80ab8cu: goto label_80ab8c;
        case 0x80ab90u: goto label_80ab90;
        case 0x80ab94u: goto label_80ab94;
        case 0x80ab98u: goto label_80ab98;
        case 0x80ab9cu: goto label_80ab9c;
        case 0x80aba0u: goto label_80aba0;
        case 0x80aba4u: goto label_80aba4;
        case 0x80aba8u: goto label_80aba8;
        case 0x80abacu: goto label_80abac;
        case 0x80abb0u: goto label_80abb0;
        case 0x80abb4u: goto label_80abb4;
        case 0x80abb8u: goto label_80abb8;
        case 0x80abbcu: goto label_80abbc;
        case 0x80abc0u: goto label_80abc0;
        case 0x80abc4u: goto label_80abc4;
        case 0x80abc8u: goto label_80abc8;
        case 0x80abccu: goto label_80abcc;
        case 0x80abd0u: goto label_80abd0;
        case 0x80abd4u: goto label_80abd4;
        case 0x80abd8u: goto label_80abd8;
        case 0x80abdcu: goto label_80abdc;
        case 0x80abe0u: goto label_80abe0;
        case 0x80abe4u: goto label_80abe4;
        case 0x80abe8u: goto label_80abe8;
        case 0x80abecu: goto label_80abec;
        case 0x80abf0u: goto label_80abf0;
        case 0x80abf4u: goto label_80abf4;
        case 0x80abf8u: goto label_80abf8;
        case 0x80abfcu: goto label_80abfc;
        case 0x80ac00u: goto label_80ac00;
        case 0x80ac04u: goto label_80ac04;
        case 0x80ac08u: goto label_80ac08;
        case 0x80ac0cu: goto label_80ac0c;
        case 0x80ac10u: goto label_80ac10;
        case 0x80ac14u: goto label_80ac14;
        case 0x80ac18u: goto label_80ac18;
        case 0x80ac1cu: goto label_80ac1c;
        case 0x80ac20u: goto label_80ac20;
        case 0x80ac24u: goto label_80ac24;
        case 0x80ac28u: goto label_80ac28;
        case 0x80ac2cu: goto label_80ac2c;
        case 0x80ac30u: goto label_80ac30;
        case 0x80ac34u: goto label_80ac34;
        case 0x80ac38u: goto label_80ac38;
        case 0x80ac3cu: goto label_80ac3c;
        case 0x80ac40u: goto label_80ac40;
        case 0x80ac44u: goto label_80ac44;
        case 0x80ac48u: goto label_80ac48;
        case 0x80ac4cu: goto label_80ac4c;
        case 0x80ac50u: goto label_80ac50;
        case 0x80ac54u: goto label_80ac54;
        case 0x80ac58u: goto label_80ac58;
        case 0x80ac5cu: goto label_80ac5c;
        case 0x80ac60u: goto label_80ac60;
        case 0x80ac64u: goto label_80ac64;
        case 0x80ac68u: goto label_80ac68;
        case 0x80ac6cu: goto label_80ac6c;
        case 0x80ac70u: goto label_80ac70;
        case 0x80ac74u: goto label_80ac74;
        case 0x80ac78u: goto label_80ac78;
        case 0x80ac7cu: goto label_80ac7c;
        case 0x80ac80u: goto label_80ac80;
        case 0x80ac84u: goto label_80ac84;
        case 0x80ac88u: goto label_80ac88;
        case 0x80ac8cu: goto label_80ac8c;
        case 0x80ac90u: goto label_80ac90;
        case 0x80ac94u: goto label_80ac94;
        case 0x80ac98u: goto label_80ac98;
        case 0x80ac9cu: goto label_80ac9c;
        case 0x80aca0u: goto label_80aca0;
        case 0x80aca4u: goto label_80aca4;
        case 0x80aca8u: goto label_80aca8;
        case 0x80acacu: goto label_80acac;
        case 0x80acb0u: goto label_80acb0;
        case 0x80acb4u: goto label_80acb4;
        case 0x80acb8u: goto label_80acb8;
        case 0x80acbcu: goto label_80acbc;
        case 0x80acc0u: goto label_80acc0;
        case 0x80acc4u: goto label_80acc4;
        case 0x80acc8u: goto label_80acc8;
        case 0x80acccu: goto label_80accc;
        case 0x80acd0u: goto label_80acd0;
        case 0x80acd4u: goto label_80acd4;
        case 0x80acd8u: goto label_80acd8;
        case 0x80acdcu: goto label_80acdc;
        case 0x80ace0u: goto label_80ace0;
        case 0x80ace4u: goto label_80ace4;
        case 0x80ace8u: goto label_80ace8;
        case 0x80acecu: goto label_80acec;
        case 0x80acf0u: goto label_80acf0;
        case 0x80acf4u: goto label_80acf4;
        case 0x80acf8u: goto label_80acf8;
        case 0x80acfcu: goto label_80acfc;
        case 0x80ad00u: goto label_80ad00;
        case 0x80ad04u: goto label_80ad04;
        case 0x80ad08u: goto label_80ad08;
        case 0x80ad0cu: goto label_80ad0c;
        case 0x80ad10u: goto label_80ad10;
        case 0x80ad14u: goto label_80ad14;
        case 0x80ad18u: goto label_80ad18;
        case 0x80ad1cu: goto label_80ad1c;
        case 0x80ad20u: goto label_80ad20;
        case 0x80ad24u: goto label_80ad24;
        case 0x80ad28u: goto label_80ad28;
        case 0x80ad2cu: goto label_80ad2c;
        case 0x80ad30u: goto label_80ad30;
        case 0x80ad34u: goto label_80ad34;
        case 0x80ad38u: goto label_80ad38;
        case 0x80ad3cu: goto label_80ad3c;
        case 0x80ad40u: goto label_80ad40;
        case 0x80ad44u: goto label_80ad44;
        case 0x80ad48u: goto label_80ad48;
        case 0x80ad4cu: goto label_80ad4c;
        case 0x80ad50u: goto label_80ad50;
        case 0x80ad54u: goto label_80ad54;
        case 0x80ad58u: goto label_80ad58;
        case 0x80ad5cu: goto label_80ad5c;
        case 0x80ad60u: goto label_80ad60;
        case 0x80ad64u: goto label_80ad64;
        case 0x80ad68u: goto label_80ad68;
        case 0x80ad6cu: goto label_80ad6c;
        case 0x80ad70u: goto label_80ad70;
        case 0x80ad74u: goto label_80ad74;
        case 0x80ad78u: goto label_80ad78;
        case 0x80ad7cu: goto label_80ad7c;
        case 0x80ad80u: goto label_80ad80;
        case 0x80ad84u: goto label_80ad84;
        case 0x80ad88u: goto label_80ad88;
        case 0x80ad8cu: goto label_80ad8c;
        case 0x80ad90u: goto label_80ad90;
        case 0x80ad94u: goto label_80ad94;
        case 0x80ad98u: goto label_80ad98;
        case 0x80ad9cu: goto label_80ad9c;
        case 0x80ada0u: goto label_80ada0;
        case 0x80ada4u: goto label_80ada4;
        case 0x80ada8u: goto label_80ada8;
        case 0x80adacu: goto label_80adac;
        case 0x80adb0u: goto label_80adb0;
        case 0x80adb4u: goto label_80adb4;
        case 0x80adb8u: goto label_80adb8;
        case 0x80adbcu: goto label_80adbc;
        case 0x80adc0u: goto label_80adc0;
        case 0x80adc4u: goto label_80adc4;
        case 0x80adc8u: goto label_80adc8;
        case 0x80adccu: goto label_80adcc;
        case 0x80add0u: goto label_80add0;
        case 0x80add4u: goto label_80add4;
        case 0x80add8u: goto label_80add8;
        case 0x80addcu: goto label_80addc;
        case 0x80ade0u: goto label_80ade0;
        case 0x80ade4u: goto label_80ade4;
        case 0x80ade8u: goto label_80ade8;
        case 0x80adecu: goto label_80adec;
        case 0x80adf0u: goto label_80adf0;
        case 0x80adf4u: goto label_80adf4;
        case 0x80adf8u: goto label_80adf8;
        case 0x80adfcu: goto label_80adfc;
        case 0x80ae00u: goto label_80ae00;
        case 0x80ae04u: goto label_80ae04;
        case 0x80ae08u: goto label_80ae08;
        case 0x80ae0cu: goto label_80ae0c;
        case 0x80ae10u: goto label_80ae10;
        case 0x80ae14u: goto label_80ae14;
        case 0x80ae18u: goto label_80ae18;
        case 0x80ae1cu: goto label_80ae1c;
        case 0x80ae20u: goto label_80ae20;
        case 0x80ae24u: goto label_80ae24;
        case 0x80ae28u: goto label_80ae28;
        case 0x80ae2cu: goto label_80ae2c;
        case 0x80ae30u: goto label_80ae30;
        case 0x80ae34u: goto label_80ae34;
        case 0x80ae38u: goto label_80ae38;
        case 0x80ae3cu: goto label_80ae3c;
        case 0x80ae40u: goto label_80ae40;
        case 0x80ae44u: goto label_80ae44;
        case 0x80ae48u: goto label_80ae48;
        case 0x80ae4cu: goto label_80ae4c;
        case 0x80ae50u: goto label_80ae50;
        case 0x80ae54u: goto label_80ae54;
        case 0x80ae58u: goto label_80ae58;
        case 0x80ae5cu: goto label_80ae5c;
        case 0x80ae60u: goto label_80ae60;
        case 0x80ae64u: goto label_80ae64;
        case 0x80ae68u: goto label_80ae68;
        case 0x80ae6cu: goto label_80ae6c;
        case 0x80ae70u: goto label_80ae70;
        case 0x80ae74u: goto label_80ae74;
        case 0x80ae78u: goto label_80ae78;
        case 0x80ae7cu: goto label_80ae7c;
        case 0x80ae80u: goto label_80ae80;
        case 0x80ae84u: goto label_80ae84;
        case 0x80ae88u: goto label_80ae88;
        case 0x80ae8cu: goto label_80ae8c;
        case 0x80ae90u: goto label_80ae90;
        case 0x80ae94u: goto label_80ae94;
        case 0x80ae98u: goto label_80ae98;
        case 0x80ae9cu: goto label_80ae9c;
        case 0x80aea0u: goto label_80aea0;
        case 0x80aea4u: goto label_80aea4;
        case 0x80aea8u: goto label_80aea8;
        case 0x80aeacu: goto label_80aeac;
        case 0x80aeb0u: goto label_80aeb0;
        case 0x80aeb4u: goto label_80aeb4;
        case 0x80aeb8u: goto label_80aeb8;
        case 0x80aebcu: goto label_80aebc;
        case 0x80aec0u: goto label_80aec0;
        case 0x80aec4u: goto label_80aec4;
        case 0x80aec8u: goto label_80aec8;
        case 0x80aeccu: goto label_80aecc;
        case 0x80aed0u: goto label_80aed0;
        case 0x80aed4u: goto label_80aed4;
        case 0x80aed8u: goto label_80aed8;
        case 0x80aedcu: goto label_80aedc;
        case 0x80aee0u: goto label_80aee0;
        case 0x80aee4u: goto label_80aee4;
        case 0x80aee8u: goto label_80aee8;
        case 0x80aeecu: goto label_80aeec;
        case 0x80aef0u: goto label_80aef0;
        case 0x80aef4u: goto label_80aef4;
        case 0x80aef8u: goto label_80aef8;
        case 0x80aefcu: goto label_80aefc;
        case 0x80af00u: goto label_80af00;
        case 0x80af04u: goto label_80af04;
        case 0x80af08u: goto label_80af08;
        case 0x80af0cu: goto label_80af0c;
        case 0x80af10u: goto label_80af10;
        case 0x80af14u: goto label_80af14;
        case 0x80af18u: goto label_80af18;
        case 0x80af1cu: goto label_80af1c;
        case 0x80af20u: goto label_80af20;
        case 0x80af24u: goto label_80af24;
        case 0x80af28u: goto label_80af28;
        case 0x80af2cu: goto label_80af2c;
        case 0x80af30u: goto label_80af30;
        case 0x80af34u: goto label_80af34;
        case 0x80af38u: goto label_80af38;
        case 0x80af3cu: goto label_80af3c;
        case 0x80af40u: goto label_80af40;
        case 0x80af44u: goto label_80af44;
        case 0x80af48u: goto label_80af48;
        case 0x80af4cu: goto label_80af4c;
        case 0x80af50u: goto label_80af50;
        case 0x80af54u: goto label_80af54;
        case 0x80af58u: goto label_80af58;
        case 0x80af5cu: goto label_80af5c;
        case 0x80af60u: goto label_80af60;
        case 0x80af64u: goto label_80af64;
        case 0x80af68u: goto label_80af68;
        case 0x80af6cu: goto label_80af6c;
        case 0x80af70u: goto label_80af70;
        case 0x80af74u: goto label_80af74;
        case 0x80af78u: goto label_80af78;
        case 0x80af7cu: goto label_80af7c;
        case 0x80af80u: goto label_80af80;
        case 0x80af84u: goto label_80af84;
        case 0x80af88u: goto label_80af88;
        case 0x80af8cu: goto label_80af8c;
        case 0x80af90u: goto label_80af90;
        case 0x80af94u: goto label_80af94;
        case 0x80af98u: goto label_80af98;
        case 0x80af9cu: goto label_80af9c;
        case 0x80afa0u: goto label_80afa0;
        case 0x80afa4u: goto label_80afa4;
        case 0x80afa8u: goto label_80afa8;
        case 0x80afacu: goto label_80afac;
        case 0x80afb0u: goto label_80afb0;
        case 0x80afb4u: goto label_80afb4;
        case 0x80afb8u: goto label_80afb8;
        case 0x80afbcu: goto label_80afbc;
        case 0x80afc0u: goto label_80afc0;
        case 0x80afc4u: goto label_80afc4;
        case 0x80afc8u: goto label_80afc8;
        case 0x80afccu: goto label_80afcc;
        case 0x80afd0u: goto label_80afd0;
        case 0x80afd4u: goto label_80afd4;
        case 0x80afd8u: goto label_80afd8;
        case 0x80afdcu: goto label_80afdc;
        case 0x80afe0u: goto label_80afe0;
        case 0x80afe4u: goto label_80afe4;
        case 0x80afe8u: goto label_80afe8;
        case 0x80afecu: goto label_80afec;
        case 0x80aff0u: goto label_80aff0;
        case 0x80aff4u: goto label_80aff4;
        case 0x80aff8u: goto label_80aff8;
        case 0x80affcu: goto label_80affc;
        case 0x80b000u: goto label_80b000;
        case 0x80b004u: goto label_80b004;
        case 0x80b008u: goto label_80b008;
        case 0x80b00cu: goto label_80b00c;
        case 0x80b010u: goto label_80b010;
        case 0x80b014u: goto label_80b014;
        case 0x80b018u: goto label_80b018;
        case 0x80b01cu: goto label_80b01c;
        case 0x80b020u: goto label_80b020;
        case 0x80b024u: goto label_80b024;
        case 0x80b028u: goto label_80b028;
        case 0x80b02cu: goto label_80b02c;
        case 0x80b030u: goto label_80b030;
        case 0x80b034u: goto label_80b034;
        case 0x80b038u: goto label_80b038;
        case 0x80b03cu: goto label_80b03c;
        case 0x80b040u: goto label_80b040;
        case 0x80b044u: goto label_80b044;
        case 0x80b048u: goto label_80b048;
        case 0x80b04cu: goto label_80b04c;
        case 0x80b050u: goto label_80b050;
        case 0x80b054u: goto label_80b054;
        case 0x80b058u: goto label_80b058;
        case 0x80b05cu: goto label_80b05c;
        case 0x80b060u: goto label_80b060;
        case 0x80b064u: goto label_80b064;
        case 0x80b068u: goto label_80b068;
        case 0x80b06cu: goto label_80b06c;
        case 0x80b070u: goto label_80b070;
        case 0x80b074u: goto label_80b074;
        case 0x80b078u: goto label_80b078;
        case 0x80b07cu: goto label_80b07c;
        case 0x80b080u: goto label_80b080;
        case 0x80b084u: goto label_80b084;
        case 0x80b088u: goto label_80b088;
        case 0x80b08cu: goto label_80b08c;
        case 0x80b090u: goto label_80b090;
        case 0x80b094u: goto label_80b094;
        case 0x80b098u: goto label_80b098;
        case 0x80b09cu: goto label_80b09c;
        case 0x80b0a0u: goto label_80b0a0;
        case 0x80b0a4u: goto label_80b0a4;
        case 0x80b0a8u: goto label_80b0a8;
        case 0x80b0acu: goto label_80b0ac;
        case 0x80b0b0u: goto label_80b0b0;
        case 0x80b0b4u: goto label_80b0b4;
        case 0x80b0b8u: goto label_80b0b8;
        case 0x80b0bcu: goto label_80b0bc;
        case 0x80b0c0u: goto label_80b0c0;
        case 0x80b0c4u: goto label_80b0c4;
        case 0x80b0c8u: goto label_80b0c8;
        case 0x80b0ccu: goto label_80b0cc;
        case 0x80b0d0u: goto label_80b0d0;
        case 0x80b0d4u: goto label_80b0d4;
        case 0x80b0d8u: goto label_80b0d8;
        case 0x80b0dcu: goto label_80b0dc;
        case 0x80b0e0u: goto label_80b0e0;
        case 0x80b0e4u: goto label_80b0e4;
        case 0x80b0e8u: goto label_80b0e8;
        case 0x80b0ecu: goto label_80b0ec;
        case 0x80b0f0u: goto label_80b0f0;
        case 0x80b0f4u: goto label_80b0f4;
        case 0x80b0f8u: goto label_80b0f8;
        case 0x80b0fcu: goto label_80b0fc;
        case 0x80b100u: goto label_80b100;
        case 0x80b104u: goto label_80b104;
        case 0x80b108u: goto label_80b108;
        case 0x80b10cu: goto label_80b10c;
        case 0x80b110u: goto label_80b110;
        case 0x80b114u: goto label_80b114;
        case 0x80b118u: goto label_80b118;
        case 0x80b11cu: goto label_80b11c;
        case 0x80b120u: goto label_80b120;
        case 0x80b124u: goto label_80b124;
        case 0x80b128u: goto label_80b128;
        case 0x80b12cu: goto label_80b12c;
        case 0x80b130u: goto label_80b130;
        case 0x80b134u: goto label_80b134;
        case 0x80b138u: goto label_80b138;
        case 0x80b13cu: goto label_80b13c;
        case 0x80b140u: goto label_80b140;
        case 0x80b144u: goto label_80b144;
        case 0x80b148u: goto label_80b148;
        case 0x80b14cu: goto label_80b14c;
        case 0x80b150u: goto label_80b150;
        case 0x80b154u: goto label_80b154;
        case 0x80b158u: goto label_80b158;
        case 0x80b15cu: goto label_80b15c;
        case 0x80b160u: goto label_80b160;
        case 0x80b164u: goto label_80b164;
        case 0x80b168u: goto label_80b168;
        case 0x80b16cu: goto label_80b16c;
        case 0x80b170u: goto label_80b170;
        case 0x80b174u: goto label_80b174;
        case 0x80b178u: goto label_80b178;
        case 0x80b17cu: goto label_80b17c;
        case 0x80b180u: goto label_80b180;
        case 0x80b184u: goto label_80b184;
        case 0x80b188u: goto label_80b188;
        case 0x80b18cu: goto label_80b18c;
        case 0x80b190u: goto label_80b190;
        case 0x80b194u: goto label_80b194;
        case 0x80b198u: goto label_80b198;
        case 0x80b19cu: goto label_80b19c;
        case 0x80b1a0u: goto label_80b1a0;
        case 0x80b1a4u: goto label_80b1a4;
        case 0x80b1a8u: goto label_80b1a8;
        case 0x80b1acu: goto label_80b1ac;
        case 0x80b1b0u: goto label_80b1b0;
        case 0x80b1b4u: goto label_80b1b4;
        case 0x80b1b8u: goto label_80b1b8;
        case 0x80b1bcu: goto label_80b1bc;
        case 0x80b1c0u: goto label_80b1c0;
        case 0x80b1c4u: goto label_80b1c4;
        case 0x80b1c8u: goto label_80b1c8;
        case 0x80b1ccu: goto label_80b1cc;
        case 0x80b1d0u: goto label_80b1d0;
        case 0x80b1d4u: goto label_80b1d4;
        case 0x80b1d8u: goto label_80b1d8;
        case 0x80b1dcu: goto label_80b1dc;
        case 0x80b1e0u: goto label_80b1e0;
        case 0x80b1e4u: goto label_80b1e4;
        case 0x80b1e8u: goto label_80b1e8;
        case 0x80b1ecu: goto label_80b1ec;
        case 0x80b1f0u: goto label_80b1f0;
        case 0x80b1f4u: goto label_80b1f4;
        case 0x80b1f8u: goto label_80b1f8;
        case 0x80b1fcu: goto label_80b1fc;
        case 0x80b200u: goto label_80b200;
        case 0x80b204u: goto label_80b204;
        case 0x80b208u: goto label_80b208;
        case 0x80b20cu: goto label_80b20c;
        case 0x80b210u: goto label_80b210;
        case 0x80b214u: goto label_80b214;
        case 0x80b218u: goto label_80b218;
        case 0x80b21cu: goto label_80b21c;
        case 0x80b220u: goto label_80b220;
        case 0x80b224u: goto label_80b224;
        case 0x80b228u: goto label_80b228;
        case 0x80b22cu: goto label_80b22c;
        case 0x80b230u: goto label_80b230;
        case 0x80b234u: goto label_80b234;
        case 0x80b238u: goto label_80b238;
        case 0x80b23cu: goto label_80b23c;
        case 0x80b240u: goto label_80b240;
        case 0x80b244u: goto label_80b244;
        case 0x80b248u: goto label_80b248;
        case 0x80b24cu: goto label_80b24c;
        case 0x80b250u: goto label_80b250;
        case 0x80b254u: goto label_80b254;
        case 0x80b258u: goto label_80b258;
        case 0x80b25cu: goto label_80b25c;
        case 0x80b260u: goto label_80b260;
        case 0x80b264u: goto label_80b264;
        case 0x80b268u: goto label_80b268;
        case 0x80b26cu: goto label_80b26c;
        case 0x80b270u: goto label_80b270;
        case 0x80b274u: goto label_80b274;
        case 0x80b278u: goto label_80b278;
        case 0x80b27cu: goto label_80b27c;
        case 0x80b280u: goto label_80b280;
        case 0x80b284u: goto label_80b284;
        case 0x80b288u: goto label_80b288;
        case 0x80b28cu: goto label_80b28c;
        case 0x80b290u: goto label_80b290;
        case 0x80b294u: goto label_80b294;
        case 0x80b298u: goto label_80b298;
        case 0x80b29cu: goto label_80b29c;
        case 0x80b2a0u: goto label_80b2a0;
        case 0x80b2a4u: goto label_80b2a4;
        case 0x80b2a8u: goto label_80b2a8;
        case 0x80b2acu: goto label_80b2ac;
        case 0x80b2b0u: goto label_80b2b0;
        case 0x80b2b4u: goto label_80b2b4;
        case 0x80b2b8u: goto label_80b2b8;
        case 0x80b2bcu: goto label_80b2bc;
        case 0x80b2c0u: goto label_80b2c0;
        case 0x80b2c4u: goto label_80b2c4;
        case 0x80b2c8u: goto label_80b2c8;
        case 0x80b2ccu: goto label_80b2cc;
        case 0x80b2d0u: goto label_80b2d0;
        case 0x80b2d4u: goto label_80b2d4;
        case 0x80b2d8u: goto label_80b2d8;
        case 0x80b2dcu: goto label_80b2dc;
        case 0x80b2e0u: goto label_80b2e0;
        case 0x80b2e4u: goto label_80b2e4;
        case 0x80b2e8u: goto label_80b2e8;
        case 0x80b2ecu: goto label_80b2ec;
        case 0x80b2f0u: goto label_80b2f0;
        case 0x80b2f4u: goto label_80b2f4;
        case 0x80b2f8u: goto label_80b2f8;
        case 0x80b2fcu: goto label_80b2fc;
        case 0x80b300u: goto label_80b300;
        case 0x80b304u: goto label_80b304;
        case 0x80b308u: goto label_80b308;
        case 0x80b30cu: goto label_80b30c;
        case 0x80b310u: goto label_80b310;
        case 0x80b314u: goto label_80b314;
        case 0x80b318u: goto label_80b318;
        case 0x80b31cu: goto label_80b31c;
        case 0x80b320u: goto label_80b320;
        case 0x80b324u: goto label_80b324;
        case 0x80b328u: goto label_80b328;
        case 0x80b32cu: goto label_80b32c;
        case 0x80b330u: goto label_80b330;
        case 0x80b334u: goto label_80b334;
        case 0x80b338u: goto label_80b338;
        case 0x80b33cu: goto label_80b33c;
        case 0x80b340u: goto label_80b340;
        case 0x80b344u: goto label_80b344;
        case 0x80b348u: goto label_80b348;
        case 0x80b34cu: goto label_80b34c;
        case 0x80b350u: goto label_80b350;
        case 0x80b354u: goto label_80b354;
        case 0x80b358u: goto label_80b358;
        case 0x80b35cu: goto label_80b35c;
        case 0x80b360u: goto label_80b360;
        case 0x80b364u: goto label_80b364;
        case 0x80b368u: goto label_80b368;
        case 0x80b36cu: goto label_80b36c;
        case 0x80b370u: goto label_80b370;
        case 0x80b374u: goto label_80b374;
        case 0x80b378u: goto label_80b378;
        case 0x80b37cu: goto label_80b37c;
        case 0x80b380u: goto label_80b380;
        case 0x80b384u: goto label_80b384;
        case 0x80b388u: goto label_80b388;
        case 0x80b38cu: goto label_80b38c;
        case 0x80b390u: goto label_80b390;
        case 0x80b394u: goto label_80b394;
        case 0x80b398u: goto label_80b398;
        case 0x80b39cu: goto label_80b39c;
        case 0x80b3a0u: goto label_80b3a0;
        case 0x80b3a4u: goto label_80b3a4;
        case 0x80b3a8u: goto label_80b3a8;
        case 0x80b3acu: goto label_80b3ac;
        case 0x80b3b0u: goto label_80b3b0;
        case 0x80b3b4u: goto label_80b3b4;
        case 0x80b3b8u: goto label_80b3b8;
        case 0x80b3bcu: goto label_80b3bc;
        case 0x80b3c0u: goto label_80b3c0;
        case 0x80b3c4u: goto label_80b3c4;
        case 0x80b3c8u: goto label_80b3c8;
        case 0x80b3ccu: goto label_80b3cc;
        case 0x80b3d0u: goto label_80b3d0;
        case 0x80b3d4u: goto label_80b3d4;
        case 0x80b3d8u: goto label_80b3d8;
        case 0x80b3dcu: goto label_80b3dc;
        case 0x80b3e0u: goto label_80b3e0;
        case 0x80b3e4u: goto label_80b3e4;
        case 0x80b3e8u: goto label_80b3e8;
        case 0x80b3ecu: goto label_80b3ec;
        case 0x80b3f0u: goto label_80b3f0;
        case 0x80b3f4u: goto label_80b3f4;
        case 0x80b3f8u: goto label_80b3f8;
        case 0x80b3fcu: goto label_80b3fc;
        case 0x80b400u: goto label_80b400;
        case 0x80b404u: goto label_80b404;
        case 0x80b408u: goto label_80b408;
        case 0x80b40cu: goto label_80b40c;
        case 0x80b410u: goto label_80b410;
        case 0x80b414u: goto label_80b414;
        case 0x80b418u: goto label_80b418;
        case 0x80b41cu: goto label_80b41c;
        case 0x80b420u: goto label_80b420;
        case 0x80b424u: goto label_80b424;
        case 0x80b428u: goto label_80b428;
        case 0x80b42cu: goto label_80b42c;
        case 0x80b430u: goto label_80b430;
        case 0x80b434u: goto label_80b434;
        case 0x80b438u: goto label_80b438;
        case 0x80b43cu: goto label_80b43c;
        case 0x80b440u: goto label_80b440;
        case 0x80b444u: goto label_80b444;
        case 0x80b448u: goto label_80b448;
        case 0x80b44cu: goto label_80b44c;
        case 0x80b450u: goto label_80b450;
        case 0x80b454u: goto label_80b454;
        case 0x80b458u: goto label_80b458;
        case 0x80b45cu: goto label_80b45c;
        case 0x80b460u: goto label_80b460;
        case 0x80b464u: goto label_80b464;
        case 0x80b468u: goto label_80b468;
        case 0x80b46cu: goto label_80b46c;
        case 0x80b470u: goto label_80b470;
        case 0x80b474u: goto label_80b474;
        case 0x80b478u: goto label_80b478;
        case 0x80b47cu: goto label_80b47c;
        case 0x80b480u: goto label_80b480;
        case 0x80b484u: goto label_80b484;
        case 0x80b488u: goto label_80b488;
        case 0x80b48cu: goto label_80b48c;
        case 0x80b490u: goto label_80b490;
        case 0x80b494u: goto label_80b494;
        case 0x80b498u: goto label_80b498;
        case 0x80b49cu: goto label_80b49c;
        case 0x80b4a0u: goto label_80b4a0;
        case 0x80b4a4u: goto label_80b4a4;
        case 0x80b4a8u: goto label_80b4a8;
        case 0x80b4acu: goto label_80b4ac;
        case 0x80b4b0u: goto label_80b4b0;
        case 0x80b4b4u: goto label_80b4b4;
        case 0x80b4b8u: goto label_80b4b8;
        case 0x80b4bcu: goto label_80b4bc;
        case 0x80b4c0u: goto label_80b4c0;
        case 0x80b4c4u: goto label_80b4c4;
        case 0x80b4c8u: goto label_80b4c8;
        case 0x80b4ccu: goto label_80b4cc;
        case 0x80b4d0u: goto label_80b4d0;
        case 0x80b4d4u: goto label_80b4d4;
        case 0x80b4d8u: goto label_80b4d8;
        case 0x80b4dcu: goto label_80b4dc;
        case 0x80b4e0u: goto label_80b4e0;
        case 0x80b4e4u: goto label_80b4e4;
        case 0x80b4e8u: goto label_80b4e8;
        case 0x80b4ecu: goto label_80b4ec;
        case 0x80b4f0u: goto label_80b4f0;
        case 0x80b4f4u: goto label_80b4f4;
        case 0x80b4f8u: goto label_80b4f8;
        case 0x80b4fcu: goto label_80b4fc;
        case 0x80b500u: goto label_80b500;
        case 0x80b504u: goto label_80b504;
        case 0x80b508u: goto label_80b508;
        case 0x80b50cu: goto label_80b50c;
        case 0x80b510u: goto label_80b510;
        case 0x80b514u: goto label_80b514;
        case 0x80b518u: goto label_80b518;
        case 0x80b51cu: goto label_80b51c;
        case 0x80b520u: goto label_80b520;
        case 0x80b524u: goto label_80b524;
        case 0x80b528u: goto label_80b528;
        case 0x80b52cu: goto label_80b52c;
        case 0x80b530u: goto label_80b530;
        case 0x80b534u: goto label_80b534;
        case 0x80b538u: goto label_80b538;
        case 0x80b53cu: goto label_80b53c;
        case 0x80b540u: goto label_80b540;
        case 0x80b544u: goto label_80b544;
        case 0x80b548u: goto label_80b548;
        case 0x80b54cu: goto label_80b54c;
        case 0x80b550u: goto label_80b550;
        case 0x80b554u: goto label_80b554;
        case 0x80b558u: goto label_80b558;
        case 0x80b55cu: goto label_80b55c;
        case 0x80b560u: goto label_80b560;
        case 0x80b564u: goto label_80b564;
        case 0x80b568u: goto label_80b568;
        case 0x80b56cu: goto label_80b56c;
        case 0x80b570u: goto label_80b570;
        case 0x80b574u: goto label_80b574;
        case 0x80b578u: goto label_80b578;
        case 0x80b57cu: goto label_80b57c;
        case 0x80b580u: goto label_80b580;
        case 0x80b584u: goto label_80b584;
        case 0x80b588u: goto label_80b588;
        case 0x80b58cu: goto label_80b58c;
        case 0x80b590u: goto label_80b590;
        case 0x80b594u: goto label_80b594;
        case 0x80b598u: goto label_80b598;
        case 0x80b59cu: goto label_80b59c;
        case 0x80b5a0u: goto label_80b5a0;
        case 0x80b5a4u: goto label_80b5a4;
        case 0x80b5a8u: goto label_80b5a8;
        case 0x80b5acu: goto label_80b5ac;
        case 0x80b5b0u: goto label_80b5b0;
        case 0x80b5b4u: goto label_80b5b4;
        case 0x80b5b8u: goto label_80b5b8;
        case 0x80b5bcu: goto label_80b5bc;
        case 0x80b5c0u: goto label_80b5c0;
        case 0x80b5c4u: goto label_80b5c4;
        case 0x80b5c8u: goto label_80b5c8;
        case 0x80b5ccu: goto label_80b5cc;
        case 0x80b5d0u: goto label_80b5d0;
        case 0x80b5d4u: goto label_80b5d4;
        case 0x80b5d8u: goto label_80b5d8;
        case 0x80b5dcu: goto label_80b5dc;
        case 0x80b5e0u: goto label_80b5e0;
        case 0x80b5e4u: goto label_80b5e4;
        default: break;
    }

    ctx->pc = 0x80a948u;

label_80a948:
    // 0x80a948: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x80a948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
label_80a94c:
    // 0x80a94c: 0x3a8400a  movz        $t0, $sp, $t0
    ctx->pc = 0x80a94cu;
    if (GPR_U64(ctx, 8) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 29));
label_80a950:
    // 0x80a950: 0xafa4002c  sw          $a0, 0x2C($sp)
    ctx->pc = 0x80a950u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 4));
label_80a954:
    // 0x80a954: 0xafa50030  sw          $a1, 0x30($sp)
    ctx->pc = 0x80a954u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 5));
label_80a958:
    // 0x80a958: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x80a958u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_80a95c:
    // 0x80a95c: 0xafa60034  sw          $a2, 0x34($sp)
    ctx->pc = 0x80a95cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 6));
label_80a960:
    // 0x80a960: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x80a960u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80a964:
    // 0x80a964: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x80a964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
label_80a968:
    // 0x80a968: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x80a968u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_80a96c:
    // 0x80a96c: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x80a96cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
label_80a970:
    // 0x80a970: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x80a970u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80a974:
    // 0x80a974: 0xafa70038  sw          $a3, 0x38($sp)
    ctx->pc = 0x80a974u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 7));
label_80a978:
    // 0x80a978: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x80a978u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80a97c:
    // 0x80a97c: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x80a97cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
label_80a980:
    // 0x80a980: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x80a980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
label_80a984:
    // 0x80a984: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x80a984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
label_80a988:
    // 0x80a988: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x80a988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
label_80a98c:
    // 0x80a98c: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x80a98cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
label_80a990:
    // 0x80a990: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x80a990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
label_80a994:
    // 0x80a994: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x80a994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
label_80a998:
    // 0x80a998: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x80a998u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_80a99c:
    // 0x80a99c: 0xc1eb53a  jal         func_7AD4E8
label_80a9a0:
    if (ctx->pc == 0x80A9A0u) {
        ctx->pc = 0x80A9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A99Cu;
        // 0x80a9a0: 0xafa8003c  sw          $t0, 0x3C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80A9A4u;
        goto label_80a9a4;
    }
    ctx->pc = 0x80A99Cu;
    SET_GPR_U32(ctx, 31, 0x80A9A4u);
    ctx->pc = 0x80A9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80A99Cu;
    // 0x80a9a0: 0xafa8003c  sw          $t0, 0x3C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x80A99Cu, 0x80A9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80A9A4u;
label_80a9a4:
    // 0x80a9a4: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x80a9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_80a9a8:
    // 0x80a9a8: 0xdc430000  ld          $v1, 0x0($v0)
    ctx->pc = 0x80a9a8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 2), 0)));
label_80a9ac:
    // 0x80a9ac: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x80a9acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_80a9b0:
    // 0x80a9b0: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
label_80a9b4:
    if (ctx->pc == 0x80A9B4u) {
        ctx->pc = 0x80A9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A9B0u;
        // 0x80a9b4: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80A9B8u;
        goto label_80a9b8;
    }
    ctx->pc = 0x80A9B0u;
    {
        const bool branch_taken_0x80a9b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x80A9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A9B0u;
        // 0x80a9b4: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a9b0) {
            ctx->pc = 0x80A9DCu;
            goto label_80a9dc;
        }
    }
    ctx->pc = 0x80A9B8u;
label_80a9b8:
    // 0x80a9b8: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x80a9b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_80a9bc:
    // 0x80a9bc: 0x0  nop
    ctx->pc = 0x80a9bcu;
    // NOP
label_80a9c0:
    // 0x80a9c0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x80a9c0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_80a9c4:
    // 0x80a9c4: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x80a9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_80a9c8:
    // 0x80a9c8: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x80a9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_80a9cc:
    // 0x80a9cc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x80a9ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_80a9d0:
    // 0x80a9d0: 0xdc620000  ld          $v0, 0x0($v1)
    ctx->pc = 0x80a9d0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 3), 0)));
label_80a9d4:
    // 0x80a9d4: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
label_80a9d8:
    if (ctx->pc == 0x80A9D8u) {
        ctx->pc = 0x80A9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A9D4u;
        // 0x80a9d8: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80A9DCu;
        goto label_80a9dc;
    }
    ctx->pc = 0x80A9D4u;
    {
        const bool branch_taken_0x80a9d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x80A9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A9D4u;
        // 0x80a9d8: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a9d4) {
            ctx->pc = 0x80A9C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80a9c0;
        }
    }
    ctx->pc = 0x80A9DCu;
label_80a9dc:
    // 0x80a9dc: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
label_80a9e0:
    if (ctx->pc == 0x80A9E0u) {
        ctx->pc = 0x80A9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A9DCu;
        // 0x80a9e0: 0x8fa2002c  lw          $v0, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80A9E4u;
        goto label_80a9e4;
    }
    ctx->pc = 0x80A9DCu;
    {
        const bool branch_taken_0x80a9dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x80A9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A9DCu;
        // 0x80a9e0: 0x8fa2002c  lw          $v0, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a9dc) {
            ctx->pc = 0x80AA08u;
            goto label_80aa08;
        }
    }
    ctx->pc = 0x80A9E4u;
label_80a9e4:
    // 0x80a9e4: 0x100002f3  b           . + 4 + (0x2F3 << 2)
label_80a9e8:
    if (ctx->pc == 0x80A9E8u) {
        ctx->pc = 0x80A9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A9E4u;
        // 0x80a9e8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80A9ECu;
        goto label_80a9ec;
    }
    ctx->pc = 0x80A9E4u;
    {
        const bool branch_taken_0x80a9e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80A9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A9E4u;
        // 0x80a9e8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a9e4) {
            ctx->pc = 0x80B5B4u;
            goto label_80b5b4;
        }
    }
    ctx->pc = 0x80A9ECu;
label_80a9ec:
    // 0x80a9ec: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x80a9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_80a9f0:
    // 0x80a9f0: 0x10000092  b           . + 4 + (0x92 << 2)
label_80a9f4:
    if (ctx->pc == 0x80A9F4u) {
        ctx->pc = 0x80A9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A9F0u;
        // 0x80a9f4: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80A9F8u;
        goto label_80a9f8;
    }
    ctx->pc = 0x80A9F0u;
    {
        const bool branch_taken_0x80a9f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80A9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80A9F0u;
        // 0x80a9f4: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80a9f0) {
            ctx->pc = 0x80AC3Cu;
            goto label_80ac3c;
        }
    }
    ctx->pc = 0x80A9F8u;
label_80a9f8:
    // 0x80a9f8: 0x8fa4003c  lw          $a0, 0x3C($sp)
    ctx->pc = 0x80a9f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_80a9fc:
    // 0x80a9fc: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x80a9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_80aa00:
    // 0x80aa00: 0x1000008e  b           . + 4 + (0x8E << 2)
label_80aa04:
    if (ctx->pc == 0x80AA04u) {
        ctx->pc = 0x80AA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AA00u;
        // 0x80aa04: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80AA08u;
        goto label_80aa08;
    }
    ctx->pc = 0x80AA00u;
    {
        const bool branch_taken_0x80aa00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80AA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AA00u;
        // 0x80aa04: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80aa00) {
            ctx->pc = 0x80AC3Cu;
            goto label_80ac3c;
        }
    }
    ctx->pc = 0x80AA08u;
label_80aa08:
    // 0x80aa08: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x80aa08u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_80aa0c:
    // 0x80aa0c: 0x8f852050  lw          $a1, 0x2050($gp)
    ctx->pc = 0x80aa0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
label_80aa10:
    // 0x80aa10: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
label_80aa14:
    if (ctx->pc == 0x80AA14u) {
        ctx->pc = 0x80AA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AA10u;
        // 0x80aa14: 0x8c430008  lw          $v1, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80AA18u;
        goto label_80aa18;
    }
    ctx->pc = 0x80AA10u;
    {
        const bool branch_taken_0x80aa10 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x80AA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AA10u;
        // 0x80aa14: 0x8c430008  lw          $v1, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80aa10) {
            ctx->pc = 0x80AA34u;
            goto label_80aa34;
        }
    }
    ctx->pc = 0x80AA18u;
label_80aa18:
    // 0x80aa18: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x80aa18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
label_80aa1c:
    // 0x80aa1c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x80aa1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_80aa20:
    // 0x80aa20: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x80aa20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_80aa24:
    // 0x80aa24: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x80aa24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_80aa28:
    // 0x80aa28: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x80aa28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_80aa2c:
    // 0x80aa2c: 0xa0f809  jalr        $a1
label_80aa30:
    if (ctx->pc == 0x80AA30u) {
        ctx->pc = 0x80AA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AA2Cu;
        // 0x80aa30: 0xafa30018  sw          $v1, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80AA34u;
        goto label_80aa34;
    }
    ctx->pc = 0x80AA2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x80AA34u);
        ctx->pc = 0x80AA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AA2Cu;
        // 0x80aa30: 0xafa30018  sw          $v1, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80AA2Cu, 0x80AA34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x80AA34u;
label_80aa34:
    // 0x80aa34: 0x8fa2002c  lw          $v0, 0x2C($sp)
    ctx->pc = 0x80aa34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
label_80aa38:
    // 0x80aa38: 0x26050001  addiu       $a1, $s0, 0x1
    ctx->pc = 0x80aa38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_80aa3c:
    // 0x80aa3c: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x80aa3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
label_80aa40:
    // 0x80aa40: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x80aa40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_80aa44:
    // 0x80aa44: 0xafa5004c  sw          $a1, 0x4C($sp)
    ctx->pc = 0x80aa44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 5));
label_80aa48:
    // 0x80aa48: 0xc1fdd66  jal         func_7F7598
label_80aa4c:
    if (ctx->pc == 0x80AA4Cu) {
        ctx->pc = 0x80AA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AA48u;
        // 0x80aa4c: 0x52900  sll         $a1, $a1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80AA50u;
        goto label_80aa50;
    }
    ctx->pc = 0x80AA48u;
    SET_GPR_U32(ctx, 31, 0x80AA50u);
    ctx->pc = 0x80AA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80AA48u;
    // 0x80aa4c: 0x52900  sll         $a1, $a1, 4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7598u, 0x80AA48u, 0x80AA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80AA50u;
label_80aa50:
    // 0x80aa50: 0x8fa3003c  lw          $v1, 0x3C($sp)
    ctx->pc = 0x80aa50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_80aa54:
    // 0x80aa54: 0x8f852050  lw          $a1, 0x2050($gp)
    ctx->pc = 0x80aa54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
label_80aa58:
    // 0x80aa58: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
label_80aa5c:
    if (ctx->pc == 0x80AA5Cu) {
        ctx->pc = 0x80AA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AA58u;
        // 0x80aa5c: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80AA60u;
        goto label_80aa60;
    }
    ctx->pc = 0x80AA58u;
    {
        const bool branch_taken_0x80aa58 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x80AA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AA58u;
        // 0x80aa5c: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80aa58) {
            ctx->pc = 0x80AA80u;
            goto label_80aa80;
        }
    }
    ctx->pc = 0x80AA60u;
label_80aa60:
    // 0x80aa60: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x80aa60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_80aa64:
    // 0x80aa64: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x80aa64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_80aa68:
    // 0x80aa68: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x80aa68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_80aa6c:
    // 0x80aa6c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x80aa6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_80aa70:
    // 0x80aa70: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x80aa70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_80aa74:
    // 0x80aa74: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x80aa74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_80aa78:
    // 0x80aa78: 0xa0f809  jalr        $a1
label_80aa7c:
    if (ctx->pc == 0x80AA7Cu) {
        ctx->pc = 0x80AA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AA78u;
        // 0x80aa7c: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80AA80u;
        goto label_80aa80;
    }
    ctx->pc = 0x80AA78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x80AA80u);
        ctx->pc = 0x80AA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AA78u;
        // 0x80aa7c: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80AA78u, 0x80AA80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x80AA80u;
label_80aa80:
    // 0x80aa80: 0x8fa4003c  lw          $a0, 0x3C($sp)
    ctx->pc = 0x80aa80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_80aa84:
    // 0x80aa84: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x80aa84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_80aa88:
    // 0x80aa88: 0x144002cb  bnez        $v0, . + 4 + (0x2CB << 2)
label_80aa8c:
    if (ctx->pc == 0x80AA8Cu) {
        ctx->pc = 0x80AA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AA88u;
        // 0x80aa8c: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80AA90u;
        goto label_80aa90;
    }
    ctx->pc = 0x80AA88u;
    {
        const bool branch_taken_0x80aa88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80AA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AA88u;
        // 0x80aa8c: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80aa88) {
            ctx->pc = 0x80B5B8u;
            goto label_80b5b8;
        }
    }
    ctx->pc = 0x80AA90u;
label_80aa90:
    // 0x80aa90: 0x8fb20038  lw          $s2, 0x38($sp)
    ctx->pc = 0x80aa90u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_80aa94:
    // 0x80aa94: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x80aa94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_80aa98:
    // 0x80aa98: 0xde430000  ld          $v1, 0x0($s2)
    ctx->pc = 0x80aa98u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 18), 0)));
label_80aa9c:
    // 0x80aa9c: 0x10620067  beq         $v1, $v0, . + 4 + (0x67 << 2)
label_80aaa0:
    if (ctx->pc == 0x80AAA0u) {
        ctx->pc = 0x80AAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AA9Cu;
        // 0x80aaa0: 0x8fb30024  lw          $s3, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80AAA4u;
        goto label_80aaa4;
    }
    ctx->pc = 0x80AA9Cu;
    {
        const bool branch_taken_0x80aa9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x80AAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AA9Cu;
        // 0x80aaa0: 0x8fb30024  lw          $s3, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80aa9c) {
            ctx->pc = 0x80AC3Cu;
            goto label_80ac3c;
        }
    }
    ctx->pc = 0x80AAA4u;
label_80aaa4:
    // 0x80aaa4: 0x3c17ffff  lui         $s7, 0xFFFF
    ctx->pc = 0x80aaa4u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)65535 << 16));
label_80aaa8:
    // 0x80aaa8: 0x17b83e  dsrl32      $s7, $s7, 0
    ctx->pc = 0x80aaa8u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) >> (32 + 0));
label_80aaac:
    // 0x80aaac: 0x24070007  addiu       $a3, $zero, 0x7
    ctx->pc = 0x80aaacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_80aab0:
    // 0x80aab0: 0xde420000  ld          $v0, 0x0($s2)
    ctx->pc = 0x80aab0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 0)));
label_80aab4:
    // 0x80aab4: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x80aab4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80aab8:
    // 0x80aab8: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x80aab8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_80aabc:
    // 0x80aabc: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x80aabcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80aac0:
    // 0x80aac0: 0x2283f  dsra32      $a1, $v0, 0
    ctx->pc = 0x80aac0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 2) >> (32 + 0));
label_80aac4:
    // 0x80aac4: 0x571024  and         $v0, $v0, $s7
    ctx->pc = 0x80aac4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 23));
label_80aac8:
    // 0x80aac8: 0x2a03c  dsll32      $s4, $v0, 0
    ctx->pc = 0x80aac8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 0));
label_80aacc:
    // 0x80aacc: 0x14a03f  dsra32      $s4, $s4, 0
    ctx->pc = 0x80aaccu;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 0));
label_80aad0:
    // 0x80aad0: 0x1000000c  b           . + 4 + (0xC << 2)
label_80aad4:
    if (ctx->pc == 0x80AAD4u) {
        ctx->pc = 0x80AAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AAD0u;
        // 0x80aad4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80AAD8u;
        goto label_80aad8;
    }
    ctx->pc = 0x80AAD0u;
    {
        const bool branch_taken_0x80aad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80AAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AAD0u;
        // 0x80aad4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80aad0) {
            ctx->pc = 0x80AB04u;
            goto label_80ab04;
        }
    }
    ctx->pc = 0x80AAD8u;
label_80aad8:
    // 0x80aad8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x80aad8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
label_80aadc:
    // 0x80aadc: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x80aadcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
label_80aae0:
    // 0x80aae0: 0x14450006  bne         $v0, $a1, . + 4 + (0x6 << 2)
label_80aae4:
    if (ctx->pc == 0x80AAE4u) {
        ctx->pc = 0x80AAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AAE0u;
        // 0x80aae4: 0x26c20001  addiu       $v0, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80AAE8u;
        goto label_80aae8;
    }
    ctx->pc = 0x80AAE0u;
    {
        const bool branch_taken_0x80aae0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x80AAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AAE0u;
        // 0x80aae4: 0x26c20001  addiu       $v0, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80aae0) {
            ctx->pc = 0x80AAFCu;
            goto label_80aafc;
        }
    }
    ctx->pc = 0x80AAE8u;
label_80aae8:
    // 0x80aae8: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x80aae8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_80aaec:
    // 0x80aaec: 0x161100  sll         $v0, $s6, 4
    ctx->pc = 0x80aaecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 4));
label_80aaf0:
    // 0x80aaf0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x80aaf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_80aaf4:
    // 0x80aaf4: 0x8c5e0004  lw          $fp, 0x4($v0)
    ctx->pc = 0x80aaf4u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_80aaf8:
    // 0x80aaf8: 0x26c20001  addiu       $v0, $s6, 0x1
    ctx->pc = 0x80aaf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_80aafc:
    // 0x80aafc: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x80aafcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_80ab00:
    // 0x80ab00: 0x305600ff  andi        $s6, $v0, 0xFF
    ctx->pc = 0x80ab00u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_80ab04:
    // 0x80ab04: 0x10920009  beq         $a0, $s2, . + 4 + (0x9 << 2)
label_80ab08:
    if (ctx->pc == 0x80AB08u) {
        ctx->pc = 0x80AB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AB04u;
        // 0x80ab08: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80AB0Cu;
        goto label_80ab0c;
    }
    ctx->pc = 0x80AB04u;
    {
        const bool branch_taken_0x80ab04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 18));
        ctx->pc = 0x80AB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AB04u;
        // 0x80ab08: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ab04) {
            ctx->pc = 0x80AB2Cu;
            goto label_80ab2c;
        }
    }
    ctx->pc = 0x80AB0Cu;
label_80ab0c:
    // 0x80ab0c: 0xdc820000  ld          $v0, 0x0($a0)
    ctx->pc = 0x80ab0cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 4), 0)));
label_80ab10:
    // 0x80ab10: 0x571024  and         $v0, $v0, $s7
    ctx->pc = 0x80ab10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 23));
label_80ab14:
    // 0x80ab14: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x80ab14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
label_80ab18:
    // 0x80ab18: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x80ab18u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
label_80ab1c:
    // 0x80ab1c: 0x5454ffee  bnel        $v0, $s4, . + 4 + (-0x12 << 2)
label_80ab20:
    if (ctx->pc == 0x80AB20u) {
        ctx->pc = 0x80AB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AB1Cu;
        // 0x80ab20: 0x9c820004  lwu         $v0, 0x4($a0) (Delay Slot)
        SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80AB24u;
        goto label_80ab24;
    }
    ctx->pc = 0x80AB1Cu;
    {
        const bool branch_taken_0x80ab1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x80ab1c) {
            ctx->pc = 0x80AB20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80AB1Cu;
            // 0x80ab20: 0x9c820004  lwu         $v0, 0x4($a0) (Delay Slot)
            SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80AAD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80aad8;
        }
    }
    ctx->pc = 0x80AB24u;
label_80ab24:
    // 0x80ab24: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x80ab24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80ab28:
    // 0x80ab28: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x80ab28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_80ab2c:
    // 0x80ab2c: 0x54c2003f  bnel        $a2, $v0, . + 4 + (0x3F << 2)
label_80ab30:
    if (ctx->pc == 0x80AB30u) {
        ctx->pc = 0x80AB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AB2Cu;
        // 0x80ab30: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80AB34u;
        goto label_80ab34;
    }
    ctx->pc = 0x80AB2Cu;
    {
        const bool branch_taken_0x80ab2c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x80ab2c) {
            ctx->pc = 0x80AB30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80AB2Cu;
            // 0x80ab30: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80AC2Cu;
            goto label_80ac2c;
        }
    }
    ctx->pc = 0x80AB34u;
label_80ab34:
    // 0x80ab34: 0x57c0002b  bnel        $fp, $zero, . + 4 + (0x2B << 2)
label_80ab38:
    if (ctx->pc == 0x80AB38u) {
        ctx->pc = 0x80AB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AB34u;
        // 0x80ab38: 0x7fa70060  sq          $a3, 0x60($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80AB3Cu;
        goto label_80ab3c;
    }
    ctx->pc = 0x80AB34u;
    {
        const bool branch_taken_0x80ab34 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        if (branch_taken_0x80ab34) {
            ctx->pc = 0x80AB38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80AB34u;
            // 0x80ab38: 0x7fa70060  sq          $a3, 0x60($sp) (Delay Slot)
            WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80ABE4u;
            goto label_80abe4;
        }
    }
    ctx->pc = 0x80AB3Cu;
label_80ab3c:
    // 0x80ab3c: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x80ab3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_80ab40:
    // 0x80ab40: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x80ab40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_80ab44:
    // 0x80ab44: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x80ab44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_80ab48:
    // 0x80ab48: 0x14620019  bne         $v1, $v0, . + 4 + (0x19 << 2)
label_80ab4c:
    if (ctx->pc == 0x80AB4Cu) {
        ctx->pc = 0x80AB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AB48u;
        // 0x80ab4c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80AB50u;
        goto label_80ab50;
    }
    ctx->pc = 0x80AB48u;
    {
        const bool branch_taken_0x80ab48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x80AB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AB48u;
        // 0x80ab4c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ab48) {
            ctx->pc = 0x80ABB0u;
            goto label_80abb0;
        }
    }
    ctx->pc = 0x80AB50u;
label_80ab50:
    // 0x80ab50: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x80ab50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_80ab54:
    // 0x80ab54: 0x8fa4003c  lw          $a0, 0x3C($sp)
    ctx->pc = 0x80ab54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_80ab58:
    // 0x80ab58: 0x8c750010  lw          $s5, 0x10($v1)
    ctx->pc = 0x80ab58u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_80ab5c:
    // 0x80ab5c: 0xac870004  sw          $a3, 0x4($a0)
    ctx->pc = 0x80ab5cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 7));
label_80ab60:
    // 0x80ab60: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x80ab60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_80ab64:
    // 0x80ab64: 0x0  nop
    ctx->pc = 0x80ab64u;
    // NOP
label_80ab68:
    // 0x80ab68: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x80ab68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_80ab6c:
    // 0x80ab6c: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x80ab6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_80ab70:
    // 0x80ab70: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_80ab74:
    if (ctx->pc == 0x80AB74u) {
        ctx->pc = 0x80AB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AB70u;
        // 0x80ab74: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80AB78u;
        goto label_80ab78;
    }
    ctx->pc = 0x80AB70u;
    {
        const bool branch_taken_0x80ab70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80AB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AB70u;
        // 0x80ab74: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ab70) {
            ctx->pc = 0x80AB98u;
            goto label_80ab98;
        }
    }
    ctx->pc = 0x80AB78u;
label_80ab78:
    // 0x80ab78: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x80ab78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_80ab7c:
    // 0x80ab7c: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
label_80ab80:
    if (ctx->pc == 0x80AB80u) {
        ctx->pc = 0x80AB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AB7Cu;
        // 0x80ab80: 0x8c5e0008  lw          $fp, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80AB84u;
        goto label_80ab84;
    }
    ctx->pc = 0x80AB7Cu;
    {
        const bool branch_taken_0x80ab7c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x80AB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AB7Cu;
        // 0x80ab80: 0x8c5e0008  lw          $fp, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ab7c) {
            ctx->pc = 0x80AB90u;
            goto label_80ab90;
        }
    }
    ctx->pc = 0x80AB84u;
label_80ab84:
    // 0x80ab84: 0x8fc2001c  lw          $v0, 0x1C($fp)
    ctx->pc = 0x80ab84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
label_80ab88:
    // 0x80ab88: 0x54a2fff7  bnel        $a1, $v0, . + 4 + (-0x9 << 2)
label_80ab8c:
    if (ctx->pc == 0x80AB8Cu) {
        ctx->pc = 0x80AB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AB88u;
        // 0x80ab8c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80AB90u;
        goto label_80ab90;
    }
    ctx->pc = 0x80AB88u;
    {
        const bool branch_taken_0x80ab88 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x80ab88) {
            ctx->pc = 0x80AB8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80AB88u;
            // 0x80ab8c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80AB68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80ab68;
        }
    }
    ctx->pc = 0x80AB90u;
label_80ab90:
    // 0x80ab90: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x80ab90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_80ab94:
    // 0x80ab94: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x80ab94u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_80ab98:
    // 0x80ab98: 0x8fa3003c  lw          $v1, 0x3C($sp)
    ctx->pc = 0x80ab98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_80ab9c:
    // 0x80ab9c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x80ab9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_80aba0:
    // 0x80aba0: 0x54470010  bnel        $v0, $a3, . + 4 + (0x10 << 2)
label_80aba4:
    if (ctx->pc == 0x80ABA4u) {
        ctx->pc = 0x80ABA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80ABA0u;
        // 0x80aba4: 0x7fa70060  sq          $a3, 0x60($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80ABA8u;
        goto label_80aba8;
    }
    ctx->pc = 0x80ABA0u;
    {
        const bool branch_taken_0x80aba0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        if (branch_taken_0x80aba0) {
            ctx->pc = 0x80ABA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80ABA0u;
            // 0x80aba4: 0x7fa70060  sq          $a3, 0x60($sp) (Delay Slot)
            WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80ABE4u;
            goto label_80abe4;
        }
    }
    ctx->pc = 0x80ABA8u;
label_80aba8:
    // 0x80aba8: 0x10000024  b           . + 4 + (0x24 << 2)
label_80abac:
    if (ctx->pc == 0x80ABACu) {
        ctx->pc = 0x80ABB0u;
        goto label_80abb0;
    }
    ctx->pc = 0x80ABA8u;
    {
        const bool branch_taken_0x80aba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x80aba8) {
            ctx->pc = 0x80AC3Cu;
            goto label_80ac3c;
        }
    }
    ctx->pc = 0x80ABB0u;
label_80abb0:
    // 0x80abb0: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
label_80abb4:
    if (ctx->pc == 0x80ABB4u) {
        ctx->pc = 0x80ABB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80ABB0u;
        // 0x80abb4: 0x2462ffff  addiu       $v0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80ABB8u;
        goto label_80abb8;
    }
    ctx->pc = 0x80ABB0u;
    {
        const bool branch_taken_0x80abb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x80ABB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80ABB0u;
        // 0x80abb4: 0x2462ffff  addiu       $v0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80abb0) {
            ctx->pc = 0x80ABC4u;
            goto label_80abc4;
        }
    }
    ctx->pc = 0x80ABB8u;
label_80abb8:
    // 0x80abb8: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x80abb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_80abbc:
    // 0x80abbc: 0x10000006  b           . + 4 + (0x6 << 2)
label_80abc0:
    if (ctx->pc == 0x80ABC0u) {
        ctx->pc = 0x80ABC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80ABBCu;
        // 0x80abc0: 0x8c9e0010  lw          $fp, 0x10($a0) (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80ABC4u;
        goto label_80abc4;
    }
    ctx->pc = 0x80ABBCu;
    {
        const bool branch_taken_0x80abbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80ABC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80ABBCu;
        // 0x80abc0: 0x8c9e0010  lw          $fp, 0x10($a0) (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80abbc) {
            ctx->pc = 0x80ABD8u;
            goto label_80abd8;
        }
    }
    ctx->pc = 0x80ABC4u;
label_80abc4:
    // 0x80abc4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x80abc4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_80abc8:
    // 0x80abc8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_80abcc:
    if (ctx->pc == 0x80ABCCu) {
        ctx->pc = 0x80ABCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80ABC8u;
        // 0x80abcc: 0x8fa30034  lw          $v1, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80ABD0u;
        goto label_80abd0;
    }
    ctx->pc = 0x80ABC8u;
    {
        const bool branch_taken_0x80abc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80ABCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80ABC8u;
        // 0x80abcc: 0x8fa30034  lw          $v1, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80abc8) {
            ctx->pc = 0x80ABD8u;
            goto label_80abd8;
        }
    }
    ctx->pc = 0x80ABD0u;
label_80abd0:
    // 0x80abd0: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x80abd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_80abd4:
    // 0x80abd4: 0x8c5e0000  lw          $fp, 0x0($v0)
    ctx->pc = 0x80abd4u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_80abd8:
    // 0x80abd8: 0x13c0ff84  beqz        $fp, . + 4 + (-0x7C << 2)
label_80abdc:
    if (ctx->pc == 0x80ABDCu) {
        ctx->pc = 0x80ABDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80ABD8u;
        // 0x80abdc: 0x8fa3003c  lw          $v1, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80ABE0u;
        goto label_80abe0;
    }
    ctx->pc = 0x80ABD8u;
    {
        const bool branch_taken_0x80abd8 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x80ABDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80ABD8u;
        // 0x80abdc: 0x8fa3003c  lw          $v1, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80abd8) {
            ctx->pc = 0x80A9ECu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80a9ec;
        }
    }
    ctx->pc = 0x80ABE0u;
label_80abe0:
    // 0x80abe0: 0x7fa70060  sq          $a3, 0x60($sp)
    ctx->pc = 0x80abe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 7));
label_80abe4:
    // 0x80abe4: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x80abe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_80abe8:
    // 0x80abe8: 0xc20352c  jal         func_80D4B0
label_80abec:
    if (ctx->pc == 0x80ABECu) {
        ctx->pc = 0x80ABECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80ABE8u;
        // 0x80abec: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80ABF0u;
        goto label_80abf0;
    }
    ctx->pc = 0x80ABE8u;
    SET_GPR_U32(ctx, 31, 0x80ABF0u);
    ctx->pc = 0x80ABECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80ABE8u;
    // 0x80abec: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80D4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80D4B0u, 0x80ABE8u, 0x80ABF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80ABF0u;
label_80abf0:
    // 0x80abf0: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x80abf0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_80abf4:
    // 0x80abf4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x80abf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_80abf8:
    // 0x80abf8: 0x12c2ff7f  beq         $s6, $v0, . + 4 + (-0x81 << 2)
label_80abfc:
    if (ctx->pc == 0x80ABFCu) {
        ctx->pc = 0x80ABFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80ABF8u;
        // 0x80abfc: 0x7ba70060  lq          $a3, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80AC00u;
        goto label_80ac00;
    }
    ctx->pc = 0x80ABF8u;
    {
        const bool branch_taken_0x80abf8 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 2));
        ctx->pc = 0x80ABFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80ABF8u;
        // 0x80abfc: 0x7ba70060  lq          $a3, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80abf8) {
            ctx->pc = 0x80A9F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80a9f8;
        }
    }
    ctx->pc = 0x80AC00u;
label_80ac00:
    // 0x80ac00: 0x161100  sll         $v0, $s6, 4
    ctx->pc = 0x80ac00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 4));
label_80ac04:
    // 0x80ac04: 0x2442004c  addiu       $v0, $v0, 0x4C
    ctx->pc = 0x80ac04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 76));
label_80ac08:
    // 0x80ac08: 0x3c28821  addu        $s1, $fp, $v0
    ctx->pc = 0x80ac08u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
label_80ac0c:
    // 0x80ac0c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x80ac0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_80ac10:
    // 0x80ac10: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x80ac10u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
label_80ac14:
    // 0x80ac14: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x80ac14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_80ac18:
    // 0x80ac18: 0xae740008  sw          $s4, 0x8($s3)
    ctx->pc = 0x80ac18u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 20));
label_80ac1c:
    // 0x80ac1c: 0xae62000c  sw          $v0, 0xC($s3)
    ctx->pc = 0x80ac1cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 2));
label_80ac20:
    // 0x80ac20: 0xae7e0004  sw          $fp, 0x4($s3)
    ctx->pc = 0x80ac20u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 30));
label_80ac24:
    // 0x80ac24: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x80ac24u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
label_80ac28:
    // 0x80ac28: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x80ac28u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_80ac2c:
    // 0x80ac2c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x80ac2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_80ac30:
    // 0x80ac30: 0xde420000  ld          $v0, 0x0($s2)
    ctx->pc = 0x80ac30u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 0)));
label_80ac34:
    // 0x80ac34: 0x5443ffa0  bnel        $v0, $v1, . + 4 + (-0x60 << 2)
label_80ac38:
    if (ctx->pc == 0x80AC38u) {
        ctx->pc = 0x80AC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AC34u;
        // 0x80ac38: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80AC3Cu;
        goto label_80ac3c;
    }
    ctx->pc = 0x80AC34u;
    {
        const bool branch_taken_0x80ac34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x80ac34) {
            ctx->pc = 0x80AC38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80AC34u;
            // 0x80ac38: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80AAB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80aab8;
        }
    }
    ctx->pc = 0x80AC3Cu;
label_80ac3c:
    // 0x80ac3c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x80ac3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_80ac40:
    // 0x80ac40: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x80ac40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_80ac44:
    // 0x80ac44: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x80ac44u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
label_80ac48:
    // 0x80ac48: 0x8fa4003c  lw          $a0, 0x3C($sp)
    ctx->pc = 0x80ac48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_80ac4c:
    // 0x80ac4c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x80ac4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_80ac50:
    // 0x80ac50: 0x14600251  bnez        $v1, . + 4 + (0x251 << 2)
label_80ac54:
    if (ctx->pc == 0x80AC54u) {
        ctx->pc = 0x80AC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AC50u;
        // 0x80ac54: 0x8fa2002c  lw          $v0, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80AC58u;
        goto label_80ac58;
    }
    ctx->pc = 0x80AC50u;
    {
        const bool branch_taken_0x80ac50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x80AC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AC50u;
        // 0x80ac54: 0x8fa2002c  lw          $v0, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ac50) {
            ctx->pc = 0x80B598u;
            goto label_80b598;
        }
    }
    ctx->pc = 0x80AC58u;
label_80ac58:
    // 0x80ac58: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x80ac58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_80ac5c:
    // 0x80ac5c: 0xc2027d2  jal         func_809F48
label_80ac60:
    if (ctx->pc == 0x80AC60u) {
        ctx->pc = 0x80AC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AC5Cu;
        // 0x80ac60: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80AC64u;
        goto label_80ac64;
    }
    ctx->pc = 0x80AC5Cu;
    SET_GPR_U32(ctx, 31, 0x80AC64u);
    ctx->pc = 0x80AC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80AC5Cu;
    // 0x80ac60: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x809F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x809F48u, 0x80AC5Cu, 0x80AC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80AC64u;
label_80ac64:
    // 0x80ac64: 0x8fa3003c  lw          $v1, 0x3C($sp)
    ctx->pc = 0x80ac64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_80ac68:
    // 0x80ac68: 0x1440024a  bnez        $v0, . + 4 + (0x24A << 2)
label_80ac6c:
    if (ctx->pc == 0x80AC6Cu) {
        ctx->pc = 0x80AC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AC68u;
        // 0x80ac6c: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80AC70u;
        goto label_80ac70;
    }
    ctx->pc = 0x80AC68u;
    {
        const bool branch_taken_0x80ac68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80AC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AC68u;
        // 0x80ac6c: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ac68) {
            ctx->pc = 0x80B594u;
            goto label_80b594;
        }
    }
    ctx->pc = 0x80AC70u;
label_80ac70:
    // 0x80ac70: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x80ac70u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
label_80ac74:
    // 0x80ac74: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
label_80ac78:
    if (ctx->pc == 0x80AC78u) {
        ctx->pc = 0x80AC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AC74u;
        // 0x80ac78: 0x8fa60024  lw          $a2, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80AC7Cu;
        goto label_80ac7c;
    }
    ctx->pc = 0x80AC74u;
    {
        const bool branch_taken_0x80ac74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80AC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AC74u;
        // 0x80ac78: 0x8fa60024  lw          $a2, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ac74) {
            ctx->pc = 0x80ACCCu;
            goto label_80accc;
        }
    }
    ctx->pc = 0x80AC7Cu;
label_80ac7c:
    // 0x80ac7c: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x80ac7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
label_80ac80:
    // 0x80ac80: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x80ac80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_80ac84:
    // 0x80ac84: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x80ac84u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80ac88:
    // 0x80ac88: 0xc203580  jal         func_80D600
label_80ac8c:
    if (ctx->pc == 0x80AC8Cu) {
        ctx->pc = 0x80AC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AC88u;
        // 0x80ac8c: 0x8fa50030  lw          $a1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80AC90u;
        goto label_80ac90;
    }
    ctx->pc = 0x80AC88u;
    SET_GPR_U32(ctx, 31, 0x80AC90u);
    ctx->pc = 0x80AC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80AC88u;
    // 0x80ac8c: 0x8fa50030  lw          $a1, 0x30($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80D600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80D600u, 0x80AC88u, 0x80AC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80AC90u;
label_80ac90:
    // 0x80ac90: 0x8fa4003c  lw          $a0, 0x3C($sp)
    ctx->pc = 0x80ac90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_80ac94:
    // 0x80ac94: 0x1440023f  bnez        $v0, . + 4 + (0x23F << 2)
label_80ac98:
    if (ctx->pc == 0x80AC98u) {
        ctx->pc = 0x80AC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AC94u;
        // 0x80ac98: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80AC9Cu;
        goto label_80ac9c;
    }
    ctx->pc = 0x80AC94u;
    {
        const bool branch_taken_0x80ac94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80AC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AC94u;
        // 0x80ac98: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ac94) {
            ctx->pc = 0x80B594u;
            goto label_80b594;
        }
    }
    ctx->pc = 0x80AC9Cu;
label_80ac9c:
    // 0x80ac9c: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x80ac9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
label_80aca0:
    // 0x80aca0: 0xc203576  jal         func_80D5D8
label_80aca4:
    if (ctx->pc == 0x80ACA4u) {
        ctx->pc = 0x80ACA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80ACA0u;
        // 0x80aca4: 0x8fa50030  lw          $a1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80ACA8u;
        goto label_80aca8;
    }
    ctx->pc = 0x80ACA0u;
    SET_GPR_U32(ctx, 31, 0x80ACA8u);
    ctx->pc = 0x80ACA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80ACA0u;
    // 0x80aca4: 0x8fa50030  lw          $a1, 0x30($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80D5D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80D5D8u, 0x80ACA0u, 0x80ACA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80ACA8u;
label_80aca8:
    // 0x80aca8: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x80aca8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_80acac:
    // 0x80acac: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x80acacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_80acb0:
    // 0x80acb0: 0x8ee30028  lw          $v1, 0x28($s7)
    ctx->pc = 0x80acb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 40)));
label_80acb4:
    // 0x80acb4: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x80acb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
label_80acb8:
    // 0x80acb8: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x80acb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_80acbc:
    // 0x80acbc: 0xaee30028  sw          $v1, 0x28($s7)
    ctx->pc = 0x80acbcu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 40), GPR_U32(ctx, 3));
label_80acc0:
    // 0x80acc0: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x80acc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_80acc4:
    // 0x80acc4: 0x10000233  b           . + 4 + (0x233 << 2)
label_80acc8:
    if (ctx->pc == 0x80ACC8u) {
        ctx->pc = 0x80ACC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80ACC4u;
        // 0x80acc8: 0xac440004  sw          $a0, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80ACCCu;
        goto label_80accc;
    }
    ctx->pc = 0x80ACC4u;
    {
        const bool branch_taken_0x80acc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80ACC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80ACC4u;
        // 0x80acc8: 0xac440004  sw          $a0, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80acc4) {
            ctx->pc = 0x80B594u;
            goto label_80b594;
        }
    }
    ctx->pc = 0x80ACCCu;
label_80accc:
    // 0x80accc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x80acccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80acd0:
    // 0x80acd0: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x80acd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
label_80acd4:
    // 0x80acd4: 0x97a70020  lhu         $a3, 0x20($sp)
    ctx->pc = 0x80acd4u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
label_80acd8:
    // 0x80acd8: 0xc203580  jal         func_80D600
label_80acdc:
    if (ctx->pc == 0x80ACDCu) {
        ctx->pc = 0x80ACDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80ACD8u;
        // 0x80acdc: 0x8fa50030  lw          $a1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80ACE0u;
        goto label_80ace0;
    }
    ctx->pc = 0x80ACD8u;
    SET_GPR_U32(ctx, 31, 0x80ACE0u);
    ctx->pc = 0x80ACDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80ACD8u;
    // 0x80acdc: 0x8fa50030  lw          $a1, 0x30($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80D600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80D600u, 0x80ACD8u, 0x80ACE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80ACE0u;
label_80ace0:
    // 0x80ace0: 0x8fa3003c  lw          $v1, 0x3C($sp)
    ctx->pc = 0x80ace0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_80ace4:
    // 0x80ace4: 0x1440022b  bnez        $v0, . + 4 + (0x22B << 2)
label_80ace8:
    if (ctx->pc == 0x80ACE8u) {
        ctx->pc = 0x80ACE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80ACE4u;
        // 0x80ace8: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80ACECu;
        goto label_80acec;
    }
    ctx->pc = 0x80ACE4u;
    {
        const bool branch_taken_0x80ace4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80ACE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80ACE4u;
        // 0x80ace8: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ace4) {
            ctx->pc = 0x80B594u;
            goto label_80b594;
        }
    }
    ctx->pc = 0x80ACECu;
label_80acec:
    // 0x80acec: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x80acecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_80acf0:
    // 0x80acf0: 0xc203576  jal         func_80D5D8
label_80acf4:
    if (ctx->pc == 0x80ACF4u) {
        ctx->pc = 0x80ACF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80ACF0u;
        // 0x80acf4: 0x8fa4002c  lw          $a0, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80ACF8u;
        goto label_80acf8;
    }
    ctx->pc = 0x80ACF0u;
    SET_GPR_U32(ctx, 31, 0x80ACF8u);
    ctx->pc = 0x80ACF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80ACF0u;
    // 0x80acf4: 0x8fa4002c  lw          $a0, 0x2C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80D5D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80D5D8u, 0x80ACF0u, 0x80ACF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80ACF8u;
label_80acf8:
    // 0x80acf8: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x80acf8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_80acfc:
    // 0x80acfc: 0x97a30020  lhu         $v1, 0x20($sp)
    ctx->pc = 0x80acfcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
label_80ad00:
    // 0x80ad00: 0x8ee60020  lw          $a2, 0x20($s7)
    ctx->pc = 0x80ad00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 32)));
label_80ad04:
    // 0x80ad04: 0x2407fffd  addiu       $a3, $zero, -0x3
    ctx->pc = 0x80ad04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
label_80ad08:
    // 0x80ad08: 0x8ee20028  lw          $v0, 0x28($s7)
    ctx->pc = 0x80ad08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 40)));
label_80ad0c:
    // 0x80ad0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x80ad0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80ad10:
    // 0x80ad10: 0xc30018  mult        $zero, $a2, $v1
    ctx->pc = 0x80ad10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_80ad14:
    // 0x80ad14: 0x8ee40014  lw          $a0, 0x14($s7)
    ctx->pc = 0x80ad14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 20)));
label_80ad18:
    // 0x80ad18: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x80ad18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_80ad1c:
    // 0x80ad1c: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x80ad1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
label_80ad20:
    // 0x80ad20: 0x3012  mflo        $a2
    ctx->pc = 0x80ad20u;
    SET_GPR_U64(ctx, 6, ctx->lo);
label_80ad24:
    // 0x80ad24: 0xc1eb53a  jal         func_7AD4E8
label_80ad28:
    if (ctx->pc == 0x80AD28u) {
        ctx->pc = 0x80AD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AD24u;
        // 0x80ad28: 0xaee20028  sw          $v0, 0x28($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80AD2Cu;
        goto label_80ad2c;
    }
    ctx->pc = 0x80AD24u;
    SET_GPR_U32(ctx, 31, 0x80AD2Cu);
    ctx->pc = 0x80AD28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80AD24u;
    // 0x80ad28: 0xaee20028  sw          $v0, 0x28($s7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 23), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x80AD24u, 0x80AD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80AD2Cu;
label_80ad2c:
    // 0x80ad2c: 0x97a30020  lhu         $v1, 0x20($sp)
    ctx->pc = 0x80ad2cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
label_80ad30:
    // 0x80ad30: 0xa6e30044  sh          $v1, 0x44($s7)
    ctx->pc = 0x80ad30u;
    WRITE16(ADD32(GPR_U32(ctx, 23), 68), (uint16_t)GPR_U32(ctx, 3));
label_80ad34:
    // 0x80ad34: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x80ad34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_80ad38:
    // 0x80ad38: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x80ad38u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
label_80ad3c:
    // 0x80ad3c: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x80ad3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_80ad40:
    // 0x80ad40: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x80ad40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_80ad44:
    // 0x80ad44: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x80ad44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_80ad48:
    // 0x80ad48: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_80ad4c:
    if (ctx->pc == 0x80AD4Cu) {
        ctx->pc = 0x80AD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AD48u;
        // 0x80ad4c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80AD50u;
        goto label_80ad50;
    }
    ctx->pc = 0x80AD48u;
    {
        const bool branch_taken_0x80ad48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80AD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AD48u;
        // 0x80ad4c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ad48) {
            ctx->pc = 0x80AD60u;
            goto label_80ad60;
        }
    }
    ctx->pc = 0x80AD50u;
label_80ad50:
    // 0x80ad50: 0x10620133  beq         $v1, $v0, . + 4 + (0x133 << 2)
label_80ad54:
    if (ctx->pc == 0x80AD54u) {
        ctx->pc = 0x80AD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AD50u;
        // 0x80ad54: 0x26f3004c  addiu       $s3, $s7, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 23), 76));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80AD58u;
        goto label_80ad58;
    }
    ctx->pc = 0x80AD50u;
    {
        const bool branch_taken_0x80ad50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x80AD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AD50u;
        // 0x80ad54: 0x26f3004c  addiu       $s3, $s7, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 23), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ad50) {
            ctx->pc = 0x80B220u;
            goto label_80b220;
        }
    }
    ctx->pc = 0x80AD58u;
label_80ad58:
    // 0x80ad58: 0x1000020b  b           . + 4 + (0x20B << 2)
label_80ad5c:
    if (ctx->pc == 0x80AD5Cu) {
        ctx->pc = 0x80AD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AD58u;
        // 0x80ad5c: 0x8ee20028  lw          $v0, 0x28($s7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80AD60u;
        goto label_80ad60;
    }
    ctx->pc = 0x80AD58u;
    {
        const bool branch_taken_0x80ad58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80AD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AD58u;
        // 0x80ad5c: 0x8ee20028  lw          $v0, 0x28($s7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ad58) {
            ctx->pc = 0x80B588u;
            goto label_80b588;
        }
    }
    ctx->pc = 0x80AD60u;
label_80ad60:
    // 0x80ad60: 0x1460009e  bnez        $v1, . + 4 + (0x9E << 2)
label_80ad64:
    if (ctx->pc == 0x80AD64u) {
        ctx->pc = 0x80AD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AD60u;
        // 0x80ad64: 0x8fa30034  lw          $v1, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80AD68u;
        goto label_80ad68;
    }
    ctx->pc = 0x80AD60u;
    {
        const bool branch_taken_0x80ad60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x80AD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AD60u;
        // 0x80ad64: 0x8fa30034  lw          $v1, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ad60) {
            ctx->pc = 0x80AFDCu;
            goto label_80afdc;
        }
    }
    ctx->pc = 0x80AD68u;
label_80ad68:
    // 0x80ad68: 0x26f3004c  addiu       $s3, $s7, 0x4C
    ctx->pc = 0x80ad68u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 23), 76));
label_80ad6c:
    // 0x80ad6c: 0x92e2004a  lbu         $v0, 0x4A($s7)
    ctx->pc = 0x80ad6cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 74)));
label_80ad70:
    // 0x80ad70: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x80ad70u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80ad74:
    // 0x80ad74: 0x8c7e0010  lw          $fp, 0x10($v1)
    ctx->pc = 0x80ad74u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_80ad78:
    // 0x80ad78: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x80ad78u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80ad7c:
    // 0x80ad7c: 0x8fb10024  lw          $s1, 0x24($sp)
    ctx->pc = 0x80ad7cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_80ad80:
    // 0x80ad80: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x80ad80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80ad84:
    // 0x80ad84: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_80ad88:
    if (ctx->pc == 0x80AD88u) {
        ctx->pc = 0x80AD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AD84u;
        // 0x80ad88: 0xafb30048  sw          $s3, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80AD8Cu;
        goto label_80ad8c;
    }
    ctx->pc = 0x80AD84u;
    {
        const bool branch_taken_0x80ad84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80AD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AD84u;
        // 0x80ad88: 0xafb30048  sw          $s3, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ad84) {
            ctx->pc = 0x80ADBCu;
            goto label_80adbc;
        }
    }
    ctx->pc = 0x80AD8Cu;
label_80ad8c:
    // 0x80ad8c: 0x0  nop
    ctx->pc = 0x80ad8cu;
    // NOP
label_80ad90:
    // 0x80ad90: 0x8e650008  lw          $a1, 0x8($s3)
    ctx->pc = 0x80ad90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_80ad94:
    // 0x80ad94: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x80ad94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_80ad98:
    // 0x80ad98: 0xc20352c  jal         func_80D4B0
label_80ad9c:
    if (ctx->pc == 0x80AD9Cu) {
        ctx->pc = 0x80AD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AD98u;
        // 0x80ad9c: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80ADA0u;
        goto label_80ada0;
    }
    ctx->pc = 0x80AD98u;
    SET_GPR_U32(ctx, 31, 0x80ADA0u);
    ctx->pc = 0x80AD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80AD98u;
    // 0x80ad9c: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80D4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80D4B0u, 0x80AD98u, 0x80ADA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80ADA0u;
label_80ada0:
    // 0x80ada0: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x80ada0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_80ada4:
    // 0x80ada4: 0x26c20001  addiu       $v0, $s6, 0x1
    ctx->pc = 0x80ada4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_80ada8:
    // 0x80ada8: 0x305600ff  andi        $s6, $v0, 0xFF
    ctx->pc = 0x80ada8u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_80adac:
    // 0x80adac: 0x92e2004a  lbu         $v0, 0x4A($s7)
    ctx->pc = 0x80adacu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 74)));
label_80adb0:
    // 0x80adb0: 0x2c2102b  sltu        $v0, $s6, $v0
    ctx->pc = 0x80adb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_80adb4:
    // 0x80adb4: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
label_80adb8:
    if (ctx->pc == 0x80ADB8u) {
        ctx->pc = 0x80ADB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80ADB4u;
        // 0x80adb8: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80ADBCu;
        goto label_80adbc;
    }
    ctx->pc = 0x80ADB4u;
    {
        const bool branch_taken_0x80adb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80ADB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80ADB4u;
        // 0x80adb8: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80adb4) {
            ctx->pc = 0x80AD90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80ad90;
        }
    }
    ctx->pc = 0x80ADBCu;
label_80adbc:
    // 0x80adbc: 0x97c20044  lhu         $v0, 0x44($fp)
    ctx->pc = 0x80adbcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 68)));
label_80adc0:
    // 0x80adc0: 0x104001f0  beqz        $v0, . + 4 + (0x1F0 << 2)
label_80adc4:
    if (ctx->pc == 0x80ADC4u) {
        ctx->pc = 0x80ADC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80ADC0u;
        // 0x80adc4: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80ADC8u;
        goto label_80adc8;
    }
    ctx->pc = 0x80ADC0u;
    {
        const bool branch_taken_0x80adc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80ADC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80ADC0u;
        // 0x80adc4: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80adc0) {
            ctx->pc = 0x80B584u;
            goto label_80b584;
        }
    }
    ctx->pc = 0x80ADC8u;
label_80adc8:
    // 0x80adc8: 0x8fc20020  lw          $v0, 0x20($fp)
    ctx->pc = 0x80adc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
label_80adcc:
    // 0x80adcc: 0x0  nop
    ctx->pc = 0x80adccu;
    // NOP
label_80add0:
    // 0x80add0: 0x8fc40014  lw          $a0, 0x14($fp)
    ctx->pc = 0x80add0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_80add4:
    // 0x80add4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x80add4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_80add8:
    // 0x80add8: 0x8fc30024  lw          $v1, 0x24($fp)
    ctx->pc = 0x80add8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
label_80addc:
    // 0x80addc: 0x521018  mult        $v0, $v0, $s2
    ctx->pc = 0x80addcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_80ade0:
    // 0x80ade0: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x80ade0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_80ade4:
    // 0x80ade4: 0x328c2  srl         $a1, $v1, 3
    ctx->pc = 0x80ade4u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 3), 3));
label_80ade8:
    // 0x80ade8: 0x30630007  andi        $v1, $v1, 0x7
    ctx->pc = 0x80ade8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
label_80adec:
    // 0x80adec: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x80adecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_80adf0:
    // 0x80adf0: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x80adf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_80adf4:
    // 0x80adf4: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x80adf4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_80adf8:
    // 0x80adf8: 0x621007  srav        $v0, $v0, $v1
    ctx->pc = 0x80adf8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 3) & 0x1F));
label_80adfc:
    // 0x80adfc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x80adfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_80ae00:
    // 0x80ae00: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_80ae04:
    if (ctx->pc == 0x80AE04u) {
        ctx->pc = 0x80AE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AE00u;
        // 0x80ae04: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80AE08u;
        goto label_80ae08;
    }
    ctx->pc = 0x80AE00u;
    {
        const bool branch_taken_0x80ae00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80AE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AE00u;
        // 0x80ae04: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ae00) {
            ctx->pc = 0x80AE0Cu;
            goto label_80ae0c;
        }
    }
    ctx->pc = 0x80AE08u;
label_80ae08:
    // 0x80ae08: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x80ae08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80ae0c:
    // 0x80ae0c: 0x26440001  addiu       $a0, $s2, 0x1
    ctx->pc = 0x80ae0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_80ae10:
    // 0x80ae10: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x80ae10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_80ae14:
    // 0x80ae14: 0x1440006a  bnez        $v0, . + 4 + (0x6A << 2)
label_80ae18:
    if (ctx->pc == 0x80AE18u) {
        ctx->pc = 0x80AE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AE14u;
        // 0x80ae18: 0xafa40054  sw          $a0, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80AE1Cu;
        goto label_80ae1c;
    }
    ctx->pc = 0x80AE14u;
    {
        const bool branch_taken_0x80ae14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80AE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AE14u;
        // 0x80ae18: 0xafa40054  sw          $a0, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ae14) {
            ctx->pc = 0x80AFC0u;
            goto label_80afc0;
        }
    }
    ctx->pc = 0x80AE1Cu;
label_80ae1c:
    // 0x80ae1c: 0x8ee20020  lw          $v0, 0x20($s7)
    ctx->pc = 0x80ae1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 32)));
label_80ae20:
    // 0x80ae20: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x80ae20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_80ae24:
    // 0x80ae24: 0xafa30058  sw          $v1, 0x58($sp)
    ctx->pc = 0x80ae24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 3));
label_80ae28:
    // 0x80ae28: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x80ae28u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80ae2c:
    // 0x80ae2c: 0x1121818  mult        $v1, $t0, $s2
    ctx->pc = 0x80ae2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_80ae30:
    // 0x80ae30: 0x501018  mult        $v0, $v0, $s0
    ctx->pc = 0x80ae30u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_80ae34:
    // 0x80ae34: 0x8ee40014  lw          $a0, 0x14($s7)
    ctx->pc = 0x80ae34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 20)));
label_80ae38:
    // 0x80ae38: 0x8fb30048  lw          $s3, 0x48($sp)
    ctx->pc = 0x80ae38u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_80ae3c:
    // 0x80ae3c: 0x8fb10024  lw          $s1, 0x24($sp)
    ctx->pc = 0x80ae3cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_80ae40:
    // 0x80ae40: 0x669021  addu        $s2, $v1, $a2
    ctx->pc = 0x80ae40u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_80ae44:
    // 0x80ae44: 0x92e3004a  lbu         $v1, 0x4A($s7)
    ctx->pc = 0x80ae44u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 74)));
label_80ae48:
    // 0x80ae48: 0x1060005a  beqz        $v1, . + 4 + (0x5A << 2)
label_80ae4c:
    if (ctx->pc == 0x80AE4Cu) {
        ctx->pc = 0x80AE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AE48u;
        // 0x80ae4c: 0x82a821  addu        $s5, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80AE50u;
        goto label_80ae50;
    }
    ctx->pc = 0x80AE48u;
    {
        const bool branch_taken_0x80ae48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x80AE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AE48u;
        // 0x80ae4c: 0x82a821  addu        $s5, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ae48) {
            ctx->pc = 0x80AFB4u;
            goto label_80afb4;
        }
    }
    ctx->pc = 0x80AE50u;
label_80ae50:
    // 0x80ae50: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x80ae50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_80ae54:
    // 0x80ae54: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x80ae54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_80ae58:
    // 0x80ae58: 0x54400044  bnel        $v0, $zero, . + 4 + (0x44 << 2)
label_80ae5c:
    if (ctx->pc == 0x80AE5Cu) {
        ctx->pc = 0x80AE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AE58u;
        // 0x80ae5c: 0x92220008  lbu         $v0, 0x8($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80AE60u;
        goto label_80ae60;
    }
    ctx->pc = 0x80AE58u;
    {
        const bool branch_taken_0x80ae58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x80ae58) {
            ctx->pc = 0x80AE5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80AE58u;
            // 0x80ae5c: 0x92220008  lbu         $v0, 0x8($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80AF6Cu;
            goto label_80af6c;
        }
    }
    ctx->pc = 0x80AE60u;
label_80ae60:
    // 0x80ae60: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x80ae60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
label_80ae64:
    // 0x80ae64: 0x92220008  lbu         $v0, 0x8($s1)
    ctx->pc = 0x80ae64u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
label_80ae68:
    // 0x80ae68: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x80ae68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_80ae6c:
    // 0x80ae6c: 0x5e2821  addu        $a1, $v0, $fp
    ctx->pc = 0x80ae6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
label_80ae70:
    // 0x80ae70: 0x24a5004c  addiu       $a1, $a1, 0x4C
    ctx->pc = 0x80ae70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 76));
label_80ae74:
    // 0x80ae74: 0x8ca80000  lw          $t0, 0x0($a1)
    ctx->pc = 0x80ae74u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_80ae78:
    // 0x80ae78: 0x2502fff3  addiu       $v0, $t0, -0xD
    ctx->pc = 0x80ae78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967283));
label_80ae7c:
    // 0x80ae7c: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x80ae7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_80ae80:
    // 0x80ae80: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_80ae84:
    if (ctx->pc == 0x80AE84u) {
        ctx->pc = 0x80AE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AE80u;
        // 0x80ae84: 0x27b40028  addiu       $s4, $sp, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80AE88u;
        goto label_80ae88;
    }
    ctx->pc = 0x80AE80u;
    {
        const bool branch_taken_0x80ae80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80AE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AE80u;
        // 0x80ae84: 0x27b40028  addiu       $s4, $sp, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ae80) {
            ctx->pc = 0x80AEA0u;
            goto label_80aea0;
        }
    }
    ctx->pc = 0x80AE88u;
label_80ae88:
    // 0x80ae88: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x80ae88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_80ae8c:
    // 0x80ae8c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x80ae8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_80ae90:
    // 0x80ae90: 0xc203c78  jal         func_80F1E0
label_80ae94:
    if (ctx->pc == 0x80AE94u) {
        ctx->pc = 0x80AE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AE90u;
        // 0x80ae94: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80AE98u;
        goto label_80ae98;
    }
    ctx->pc = 0x80AE90u;
    SET_GPR_U32(ctx, 31, 0x80AE98u);
    ctx->pc = 0x80AE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80AE90u;
    // 0x80ae94: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F1E0u, 0x80AE90u, 0x80AE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80AE98u;
label_80ae98:
    // 0x80ae98: 0x10000012  b           . + 4 + (0x12 << 2)
label_80ae9c:
    if (ctx->pc == 0x80AE9Cu) {
        ctx->pc = 0x80AE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AE98u;
        // 0x80ae9c: 0x161100  sll         $v0, $s6, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80AEA0u;
        goto label_80aea0;
    }
    ctx->pc = 0x80AE98u;
    {
        const bool branch_taken_0x80ae98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80AE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AE98u;
        // 0x80ae9c: 0x161100  sll         $v0, $s6, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ae98) {
            ctx->pc = 0x80AEE4u;
            goto label_80aee4;
        }
    }
    ctx->pc = 0x80AEA0u;
label_80aea0:
    // 0x80aea0: 0x2d020002  sltiu       $v0, $t0, 0x2
    ctx->pc = 0x80aea0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_80aea4:
    // 0x80aea4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_80aea8:
    if (ctx->pc == 0x80AEA8u) {
        ctx->pc = 0x80AEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AEA4u;
        // 0x80aea8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80AEACu;
        goto label_80aeac;
    }
    ctx->pc = 0x80AEA4u;
    {
        const bool branch_taken_0x80aea4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80AEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AEA4u;
        // 0x80aea8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80aea4) {
            ctx->pc = 0x80AEC8u;
            goto label_80aec8;
        }
    }
    ctx->pc = 0x80AEACu;
label_80aeac:
    // 0x80aeac: 0x8ca6000c  lw          $a2, 0xC($a1)
    ctx->pc = 0x80aeacu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_80aeb0:
    // 0x80aeb0: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x80aeb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_80aeb4:
    // 0x80aeb4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x80aeb4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80aeb8:
    // 0x80aeb8: 0xc203c3a  jal         func_80F0E8
label_80aebc:
    if (ctx->pc == 0x80AEBCu) {
        ctx->pc = 0x80AEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AEB8u;
        // 0x80aebc: 0x640c2  srl         $t0, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80AEC0u;
        goto label_80aec0;
    }
    ctx->pc = 0x80AEB8u;
    SET_GPR_U32(ctx, 31, 0x80AEC0u);
    ctx->pc = 0x80AEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80AEB8u;
    // 0x80aebc: 0x640c2  srl         $t0, $a2, 3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F0E8u, 0x80AEB8u, 0x80AEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80AEC0u;
label_80aec0:
    // 0x80aec0: 0x10000008  b           . + 4 + (0x8 << 2)
label_80aec4:
    if (ctx->pc == 0x80AEC4u) {
        ctx->pc = 0x80AEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AEC0u;
        // 0x80aec4: 0x161100  sll         $v0, $s6, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80AEC8u;
        goto label_80aec8;
    }
    ctx->pc = 0x80AEC0u;
    {
        const bool branch_taken_0x80aec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80AEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AEC0u;
        // 0x80aec4: 0x161100  sll         $v0, $s6, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80aec0) {
            ctx->pc = 0x80AEE4u;
            goto label_80aee4;
        }
    }
    ctx->pc = 0x80AEC8u;
label_80aec8:
    // 0x80aec8: 0x8ca6000c  lw          $a2, 0xC($a1)
    ctx->pc = 0x80aec8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_80aecc:
    // 0x80aecc: 0x39080002  xori        $t0, $t0, 0x2
    ctx->pc = 0x80aeccu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) ^ (uint64_t)(uint16_t)2);
label_80aed0:
    // 0x80aed0: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x80aed0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_80aed4:
    // 0x80aed4: 0x2d080001  sltiu       $t0, $t0, 0x1
    ctx->pc = 0x80aed4u;
    SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_80aed8:
    // 0x80aed8: 0xc200c73  jal         func_8031CC
label_80aedc:
    if (ctx->pc == 0x80AEDCu) {
        ctx->pc = 0x80AEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AED8u;
        // 0x80aedc: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80AEE0u;
        goto label_80aee0;
    }
    ctx->pc = 0x80AED8u;
    SET_GPR_U32(ctx, 31, 0x80AEE0u);
    ctx->pc = 0x80AEDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80AED8u;
    // 0x80aedc: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8031CCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8031CCu, 0x80AED8u, 0x80AEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80AEE0u;
label_80aee0:
    // 0x80aee0: 0x161100  sll         $v0, $s6, 4
    ctx->pc = 0x80aee0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 4));
label_80aee4:
    // 0x80aee4: 0x578021  addu        $s0, $v0, $s7
    ctx->pc = 0x80aee4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
label_80aee8:
    // 0x80aee8: 0x2610004c  addiu       $s0, $s0, 0x4C
    ctx->pc = 0x80aee8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
label_80aeec:
    // 0x80aeec: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x80aeecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_80aef0:
    // 0x80aef0: 0x2462fff3  addiu       $v0, $v1, -0xD
    ctx->pc = 0x80aef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967283));
label_80aef4:
    // 0x80aef4: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x80aef4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_80aef8:
    // 0x80aef8: 0x54400028  bnel        $v0, $zero, . + 4 + (0x28 << 2)
label_80aefc:
    if (ctx->pc == 0x80AEFCu) {
        ctx->pc = 0x80AEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AEF8u;
        // 0x80aefc: 0x26c30001  addiu       $v1, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80AF00u;
        goto label_80af00;
    }
    ctx->pc = 0x80AEF8u;
    {
        const bool branch_taken_0x80aef8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x80aef8) {
            ctx->pc = 0x80AEFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80AEF8u;
            // 0x80aefc: 0x26c30001  addiu       $v1, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80AF9Cu;
            goto label_80af9c;
        }
    }
    ctx->pc = 0x80AF00u;
label_80af00:
    // 0x80af00: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
label_80af04:
    if (ctx->pc == 0x80AF04u) {
        ctx->pc = 0x80AF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AF00u;
        // 0x80af04: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80AF08u;
        goto label_80af08;
    }
    ctx->pc = 0x80AF00u;
    {
        const bool branch_taken_0x80af00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x80AF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AF00u;
        // 0x80af04: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80af00) {
            ctx->pc = 0x80AF30u;
            goto label_80af30;
        }
    }
    ctx->pc = 0x80AF08u;
label_80af08:
    // 0x80af08: 0xc1eb99e  jal         func_7AE678
label_80af0c:
    if (ctx->pc == 0x80AF0Cu) {
        ctx->pc = 0x80AF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AF08u;
        // 0x80af0c: 0x8fa40028  lw          $a0, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80AF10u;
        goto label_80af10;
    }
    ctx->pc = 0x80AF08u;
    SET_GPR_U32(ctx, 31, 0x80AF10u);
    ctx->pc = 0x80AF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80AF08u;
    // 0x80af0c: 0x8fa40028  lw          $a0, 0x28($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x80AF08u, 0x80AF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80AF10u;
label_80af10:
    // 0x80af10: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x80af10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_80af14:
    // 0x80af14: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x80af14u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_80af18:
    // 0x80af18: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x80af18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_80af1c:
    // 0x80af1c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x80af1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_80af20:
    // 0x80af20: 0xc203c1e  jal         func_80F078
label_80af24:
    if (ctx->pc == 0x80AF24u) {
        ctx->pc = 0x80AF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AF20u;
        // 0x80af24: 0x8fa70028  lw          $a3, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80AF28u;
        goto label_80af28;
    }
    ctx->pc = 0x80AF20u;
    SET_GPR_U32(ctx, 31, 0x80AF28u);
    ctx->pc = 0x80AF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80AF20u;
    // 0x80af24: 0x8fa70028  lw          $a3, 0x28($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F078u, 0x80AF20u, 0x80AF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80AF28u;
label_80af28:
    // 0x80af28: 0x1000001c  b           . + 4 + (0x1C << 2)
label_80af2c:
    if (ctx->pc == 0x80AF2Cu) {
        ctx->pc = 0x80AF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AF28u;
        // 0x80af2c: 0x26c30001  addiu       $v1, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80AF30u;
        goto label_80af30;
    }
    ctx->pc = 0x80AF28u;
    {
        const bool branch_taken_0x80af28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80AF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AF28u;
        // 0x80af2c: 0x26c30001  addiu       $v1, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80af28) {
            ctx->pc = 0x80AF9Cu;
            goto label_80af9c;
        }
    }
    ctx->pc = 0x80AF30u;
label_80af30:
    // 0x80af30: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
label_80af34:
    if (ctx->pc == 0x80AF34u) {
        ctx->pc = 0x80AF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AF30u;
        // 0x80af34: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80AF38u;
        goto label_80af38;
    }
    ctx->pc = 0x80AF30u;
    {
        const bool branch_taken_0x80af30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x80AF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AF30u;
        // 0x80af34: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80af30) {
            ctx->pc = 0x80AF54u;
            goto label_80af54;
        }
    }
    ctx->pc = 0x80AF38u;
label_80af38:
    // 0x80af38: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x80af38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_80af3c:
    // 0x80af3c: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x80af3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_80af40:
    // 0x80af40: 0x8fa70028  lw          $a3, 0x28($sp)
    ctx->pc = 0x80af40u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_80af44:
    // 0x80af44: 0xc203c1e  jal         func_80F078
label_80af48:
    if (ctx->pc == 0x80AF48u) {
        ctx->pc = 0x80AF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AF44u;
        // 0x80af48: 0x640c2  srl         $t0, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80AF4Cu;
        goto label_80af4c;
    }
    ctx->pc = 0x80AF44u;
    SET_GPR_U32(ctx, 31, 0x80AF4Cu);
    ctx->pc = 0x80AF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80AF44u;
    // 0x80af48: 0x640c2  srl         $t0, $a2, 3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F078u, 0x80AF44u, 0x80AF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80AF4Cu;
label_80af4c:
    // 0x80af4c: 0x10000013  b           . + 4 + (0x13 << 2)
label_80af50:
    if (ctx->pc == 0x80AF50u) {
        ctx->pc = 0x80AF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AF4Cu;
        // 0x80af50: 0x26c30001  addiu       $v1, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80AF54u;
        goto label_80af54;
    }
    ctx->pc = 0x80AF4Cu;
    {
        const bool branch_taken_0x80af4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80AF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AF4Cu;
        // 0x80af50: 0x26c30001  addiu       $v1, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80af4c) {
            ctx->pc = 0x80AF9Cu;
            goto label_80af9c;
        }
    }
    ctx->pc = 0x80AF54u;
label_80af54:
    // 0x80af54: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x80af54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_80af58:
    // 0x80af58: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x80af58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_80af5c:
    // 0x80af5c: 0xc200c5c  jal         func_803170
label_80af60:
    if (ctx->pc == 0x80AF60u) {
        ctx->pc = 0x80AF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AF5Cu;
        // 0x80af60: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80AF64u;
        goto label_80af64;
    }
    ctx->pc = 0x80AF5Cu;
    SET_GPR_U32(ctx, 31, 0x80AF64u);
    ctx->pc = 0x80AF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80AF5Cu;
    // 0x80af60: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803170u, 0x80AF5Cu, 0x80AF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80AF64u;
label_80af64:
    // 0x80af64: 0x1000000d  b           . + 4 + (0xD << 2)
label_80af68:
    if (ctx->pc == 0x80AF68u) {
        ctx->pc = 0x80AF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AF64u;
        // 0x80af68: 0x26c30001  addiu       $v1, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80AF6Cu;
        goto label_80af6c;
    }
    ctx->pc = 0x80AF64u;
    {
        const bool branch_taken_0x80af64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80AF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AF64u;
        // 0x80af68: 0x26c30001  addiu       $v1, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80af64) {
            ctx->pc = 0x80AF9Cu;
            goto label_80af9c;
        }
    }
    ctx->pc = 0x80AF6Cu;
label_80af6c:
    // 0x80af6c: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x80af6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_80af70:
    // 0x80af70: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x80af70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_80af74:
    // 0x80af74: 0x8e66000c  lw          $a2, 0xC($s3)
    ctx->pc = 0x80af74u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_80af78:
    // 0x80af78: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x80af78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
label_80af7c:
    // 0x80af7c: 0x420c2  srl         $a0, $a0, 3
    ctx->pc = 0x80af7cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 3));
label_80af80:
    // 0x80af80: 0x8c450050  lw          $a1, 0x50($v0)
    ctx->pc = 0x80af80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
label_80af84:
    // 0x80af84: 0x2a42021  addu        $a0, $s5, $a0
    ctx->pc = 0x80af84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
label_80af88:
    // 0x80af88: 0x630c2  srl         $a2, $a2, 3
    ctx->pc = 0x80af88u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
label_80af8c:
    // 0x80af8c: 0x528c2  srl         $a1, $a1, 3
    ctx->pc = 0x80af8cu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 3));
label_80af90:
    // 0x80af90: 0xc1eb55c  jal         func_7AD570
label_80af94:
    if (ctx->pc == 0x80AF94u) {
        ctx->pc = 0x80AF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AF90u;
        // 0x80af94: 0x2452821  addu        $a1, $s2, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80AF98u;
        goto label_80af98;
    }
    ctx->pc = 0x80AF90u;
    SET_GPR_U32(ctx, 31, 0x80AF98u);
    ctx->pc = 0x80AF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80AF90u;
    // 0x80af94: 0x2452821  addu        $a1, $s2, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x80AF90u, 0x80AF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80AF98u;
label_80af98:
    // 0x80af98: 0x26c30001  addiu       $v1, $s6, 0x1
    ctx->pc = 0x80af98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_80af9c:
    // 0x80af9c: 0x92e2004a  lbu         $v0, 0x4A($s7)
    ctx->pc = 0x80af9cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 74)));
label_80afa0:
    // 0x80afa0: 0x307600ff  andi        $s6, $v1, 0xFF
    ctx->pc = 0x80afa0u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_80afa4:
    // 0x80afa4: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x80afa4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_80afa8:
    // 0x80afa8: 0x2c2102b  sltu        $v0, $s6, $v0
    ctx->pc = 0x80afa8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_80afac:
    // 0x80afac: 0x1440ffa8  bnez        $v0, . + 4 + (-0x58 << 2)
label_80afb0:
    if (ctx->pc == 0x80AFB0u) {
        ctx->pc = 0x80AFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AFACu;
        // 0x80afb0: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80AFB4u;
        goto label_80afb4;
    }
    ctx->pc = 0x80AFACu;
    {
        const bool branch_taken_0x80afac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80AFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AFACu;
        // 0x80afb0: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80afac) {
            ctx->pc = 0x80AE50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80ae50;
        }
    }
    ctx->pc = 0x80AFB4u;
label_80afb4:
    // 0x80afb4: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x80afb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_80afb8:
    // 0x80afb8: 0x97c70044  lhu         $a3, 0x44($fp)
    ctx->pc = 0x80afb8u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 68)));
label_80afbc:
    // 0x80afbc: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x80afbcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_80afc0:
    // 0x80afc0: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x80afc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_80afc4:
    // 0x80afc4: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x80afc4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_80afc8:
    // 0x80afc8: 0x247102b  sltu        $v0, $s2, $a3
    ctx->pc = 0x80afc8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
label_80afcc:
    // 0x80afcc: 0x5440ff80  bnel        $v0, $zero, . + 4 + (-0x80 << 2)
label_80afd0:
    if (ctx->pc == 0x80AFD0u) {
        ctx->pc = 0x80AFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AFCCu;
        // 0x80afd0: 0x8fc20020  lw          $v0, 0x20($fp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80AFD4u;
        goto label_80afd4;
    }
    ctx->pc = 0x80AFCCu;
    {
        const bool branch_taken_0x80afcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x80afcc) {
            ctx->pc = 0x80AFD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80AFCCu;
            // 0x80afd0: 0x8fc20020  lw          $v0, 0x20($fp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80ADD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80add0;
        }
    }
    ctx->pc = 0x80AFD4u;
label_80afd4:
    // 0x80afd4: 0x1000016c  b           . + 4 + (0x16C << 2)
label_80afd8:
    if (ctx->pc == 0x80AFD8u) {
        ctx->pc = 0x80AFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AFD4u;
        // 0x80afd8: 0x8ee20028  lw          $v0, 0x28($s7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80AFDCu;
        goto label_80afdc;
    }
    ctx->pc = 0x80AFD4u;
    {
        const bool branch_taken_0x80afd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80AFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AFD4u;
        // 0x80afd8: 0x8ee20028  lw          $v0, 0x28($s7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80afd4) {
            ctx->pc = 0x80B588u;
            goto label_80b588;
        }
    }
    ctx->pc = 0x80AFDCu;
label_80afdc:
    // 0x80afdc: 0x26f3004c  addiu       $s3, $s7, 0x4C
    ctx->pc = 0x80afdcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 23), 76));
label_80afe0:
    // 0x80afe0: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x80afe0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80afe4:
    // 0x80afe4: 0x8fb10024  lw          $s1, 0x24($sp)
    ctx->pc = 0x80afe4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_80afe8:
    // 0x80afe8: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x80afe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_80afec:
    // 0x80afec: 0x92e3004a  lbu         $v1, 0x4A($s7)
    ctx->pc = 0x80afecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 74)));
label_80aff0:
    // 0x80aff0: 0x8c5e0000  lw          $fp, 0x0($v0)
    ctx->pc = 0x80aff0u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_80aff4:
    // 0x80aff4: 0x24420034  addiu       $v0, $v0, 0x34
    ctx->pc = 0x80aff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 52));
label_80aff8:
    // 0x80aff8: 0xafb30048  sw          $s3, 0x48($sp)
    ctx->pc = 0x80aff8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 19));
label_80affc:
    // 0x80affc: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
label_80b000:
    if (ctx->pc == 0x80B000u) {
        ctx->pc = 0x80B000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AFFCu;
        // 0x80b000: 0xafa20044  sw          $v0, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B004u;
        goto label_80b004;
    }
    ctx->pc = 0x80AFFCu;
    {
        const bool branch_taken_0x80affc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x80B000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80AFFCu;
        // 0x80b000: 0xafa20044  sw          $v0, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80affc) {
            ctx->pc = 0x80B034u;
            goto label_80b034;
        }
    }
    ctx->pc = 0x80B004u;
label_80b004:
    // 0x80b004: 0x0  nop
    ctx->pc = 0x80b004u;
    // NOP
label_80b008:
    // 0x80b008: 0x8e650008  lw          $a1, 0x8($s3)
    ctx->pc = 0x80b008u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_80b00c:
    // 0x80b00c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x80b00cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_80b010:
    // 0x80b010: 0xc20352c  jal         func_80D4B0
label_80b014:
    if (ctx->pc == 0x80B014u) {
        ctx->pc = 0x80B014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B010u;
        // 0x80b014: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B018u;
        goto label_80b018;
    }
    ctx->pc = 0x80B010u;
    SET_GPR_U32(ctx, 31, 0x80B018u);
    ctx->pc = 0x80B014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80B010u;
    // 0x80b014: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80D4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80D4B0u, 0x80B010u, 0x80B018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80B018u;
label_80b018:
    // 0x80b018: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x80b018u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_80b01c:
    // 0x80b01c: 0x26c20001  addiu       $v0, $s6, 0x1
    ctx->pc = 0x80b01cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_80b020:
    // 0x80b020: 0x305600ff  andi        $s6, $v0, 0xFF
    ctx->pc = 0x80b020u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_80b024:
    // 0x80b024: 0x92e2004a  lbu         $v0, 0x4A($s7)
    ctx->pc = 0x80b024u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 74)));
label_80b028:
    // 0x80b028: 0x2c2102b  sltu        $v0, $s6, $v0
    ctx->pc = 0x80b028u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_80b02c:
    // 0x80b02c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
label_80b030:
    if (ctx->pc == 0x80B030u) {
        ctx->pc = 0x80B030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B02Cu;
        // 0x80b030: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B034u;
        goto label_80b034;
    }
    ctx->pc = 0x80B02Cu;
    {
        const bool branch_taken_0x80b02c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80B030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B02Cu;
        // 0x80b030: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b02c) {
            ctx->pc = 0x80B008u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80b008;
        }
    }
    ctx->pc = 0x80B034u;
label_80b034:
    // 0x80b034: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x80b034u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_80b038:
    // 0x80b038: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x80b038u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80b03c:
    // 0x80b03c: 0xc200d4c  jal         func_803530
label_80b040:
    if (ctx->pc == 0x80B040u) {
        ctx->pc = 0x80B040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B03Cu;
        // 0x80b040: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B044u;
        goto label_80b044;
    }
    ctx->pc = 0x80B03Cu;
    SET_GPR_U32(ctx, 31, 0x80B044u);
    ctx->pc = 0x80B040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80B03Cu;
    // 0x80b040: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803530u, 0x80B03Cu, 0x80B044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80B044u;
label_80b044:
    // 0x80b044: 0x1040014f  beqz        $v0, . + 4 + (0x14F << 2)
label_80b048:
    if (ctx->pc == 0x80B048u) {
        ctx->pc = 0x80B048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B044u;
        // 0x80b048: 0xafa20040  sw          $v0, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B04Cu;
        goto label_80b04c;
    }
    ctx->pc = 0x80B044u;
    {
        const bool branch_taken_0x80b044 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80B048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B044u;
        // 0x80b048: 0xafa20040  sw          $v0, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b044) {
            ctx->pc = 0x80B584u;
            goto label_80b584;
        }
    }
    ctx->pc = 0x80B04Cu;
label_80b04c:
    // 0x80b04c: 0x0  nop
    ctx->pc = 0x80b04cu;
    // NOP
label_80b050:
    // 0x80b050: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x80b050u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_80b054:
    // 0x80b054: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x80b054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_80b058:
    // 0x80b058: 0x8fb30048  lw          $s3, 0x48($sp)
    ctx->pc = 0x80b058u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_80b05c:
    // 0x80b05c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x80b05cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80b060:
    // 0x80b060: 0x94920010  lhu         $s2, 0x10($a0)
    ctx->pc = 0x80b060u;
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 16)));
label_80b064:
    // 0x80b064: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x80b064u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
label_80b068:
    // 0x80b068: 0x8ee20020  lw          $v0, 0x20($s7)
    ctx->pc = 0x80b068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 32)));
label_80b06c:
    // 0x80b06c: 0x8fc30020  lw          $v1, 0x20($fp)
    ctx->pc = 0x80b06cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
label_80b070:
    // 0x80b070: 0x501018  mult        $v0, $v0, $s0
    ctx->pc = 0x80b070u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_80b074:
    // 0x80b074: 0x8fc60014  lw          $a2, 0x14($fp)
    ctx->pc = 0x80b074u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_80b078:
    // 0x80b078: 0x721818  mult        $v1, $v1, $s2
    ctx->pc = 0x80b078u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_80b07c:
    // 0x80b07c: 0x8ee40014  lw          $a0, 0x14($s7)
    ctx->pc = 0x80b07cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 20)));
label_80b080:
    // 0x80b080: 0x92e5004a  lbu         $a1, 0x4A($s7)
    ctx->pc = 0x80b080u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 74)));
label_80b084:
    // 0x80b084: 0x8fb10024  lw          $s1, 0x24($sp)
    ctx->pc = 0x80b084u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_80b088:
    // 0x80b088: 0x82a821  addu        $s5, $a0, $v0
    ctx->pc = 0x80b088u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_80b08c:
    // 0x80b08c: 0x10a0005b  beqz        $a1, . + 4 + (0x5B << 2)
label_80b090:
    if (ctx->pc == 0x80B090u) {
        ctx->pc = 0x80B090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B08Cu;
        // 0x80b090: 0xc39021  addu        $s2, $a2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B094u;
        goto label_80b094;
    }
    ctx->pc = 0x80B08Cu;
    {
        const bool branch_taken_0x80b08c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x80B090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B08Cu;
        // 0x80b090: 0xc39021  addu        $s2, $a2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b08c) {
            ctx->pc = 0x80B1FCu;
            goto label_80b1fc;
        }
    }
    ctx->pc = 0x80B094u;
label_80b094:
    // 0x80b094: 0x0  nop
    ctx->pc = 0x80b094u;
    // NOP
label_80b098:
    // 0x80b098: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x80b098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_80b09c:
    // 0x80b09c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x80b09cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_80b0a0:
    // 0x80b0a0: 0x54400044  bnel        $v0, $zero, . + 4 + (0x44 << 2)
label_80b0a4:
    if (ctx->pc == 0x80B0A4u) {
        ctx->pc = 0x80B0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B0A0u;
        // 0x80b0a4: 0x92220008  lbu         $v0, 0x8($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B0A8u;
        goto label_80b0a8;
    }
    ctx->pc = 0x80B0A0u;
    {
        const bool branch_taken_0x80b0a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x80b0a0) {
            ctx->pc = 0x80B0A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80B0A0u;
            // 0x80b0a4: 0x92220008  lbu         $v0, 0x8($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80B1B4u;
            goto label_80b1b4;
        }
    }
    ctx->pc = 0x80B0A8u;
label_80b0a8:
    // 0x80b0a8: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x80b0a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
label_80b0ac:
    // 0x80b0ac: 0x92220008  lbu         $v0, 0x8($s1)
    ctx->pc = 0x80b0acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
label_80b0b0:
    // 0x80b0b0: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x80b0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_80b0b4:
    // 0x80b0b4: 0x5e2821  addu        $a1, $v0, $fp
    ctx->pc = 0x80b0b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
label_80b0b8:
    // 0x80b0b8: 0x24a5004c  addiu       $a1, $a1, 0x4C
    ctx->pc = 0x80b0b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 76));
label_80b0bc:
    // 0x80b0bc: 0x8ca80000  lw          $t0, 0x0($a1)
    ctx->pc = 0x80b0bcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_80b0c0:
    // 0x80b0c0: 0x2502fff3  addiu       $v0, $t0, -0xD
    ctx->pc = 0x80b0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967283));
label_80b0c4:
    // 0x80b0c4: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x80b0c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_80b0c8:
    // 0x80b0c8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_80b0cc:
    if (ctx->pc == 0x80B0CCu) {
        ctx->pc = 0x80B0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B0C8u;
        // 0x80b0cc: 0x27b40028  addiu       $s4, $sp, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B0D0u;
        goto label_80b0d0;
    }
    ctx->pc = 0x80B0C8u;
    {
        const bool branch_taken_0x80b0c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80B0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B0C8u;
        // 0x80b0cc: 0x27b40028  addiu       $s4, $sp, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b0c8) {
            ctx->pc = 0x80B0E8u;
            goto label_80b0e8;
        }
    }
    ctx->pc = 0x80B0D0u;
label_80b0d0:
    // 0x80b0d0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x80b0d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_80b0d4:
    // 0x80b0d4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x80b0d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_80b0d8:
    // 0x80b0d8: 0xc203c78  jal         func_80F1E0
label_80b0dc:
    if (ctx->pc == 0x80B0DCu) {
        ctx->pc = 0x80B0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B0D8u;
        // 0x80b0dc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B0E0u;
        goto label_80b0e0;
    }
    ctx->pc = 0x80B0D8u;
    SET_GPR_U32(ctx, 31, 0x80B0E0u);
    ctx->pc = 0x80B0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80B0D8u;
    // 0x80b0dc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F1E0u, 0x80B0D8u, 0x80B0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80B0E0u;
label_80b0e0:
    // 0x80b0e0: 0x10000012  b           . + 4 + (0x12 << 2)
label_80b0e4:
    if (ctx->pc == 0x80B0E4u) {
        ctx->pc = 0x80B0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B0E0u;
        // 0x80b0e4: 0x161100  sll         $v0, $s6, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B0E8u;
        goto label_80b0e8;
    }
    ctx->pc = 0x80B0E0u;
    {
        const bool branch_taken_0x80b0e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80B0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B0E0u;
        // 0x80b0e4: 0x161100  sll         $v0, $s6, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b0e0) {
            ctx->pc = 0x80B12Cu;
            goto label_80b12c;
        }
    }
    ctx->pc = 0x80B0E8u;
label_80b0e8:
    // 0x80b0e8: 0x2d020002  sltiu       $v0, $t0, 0x2
    ctx->pc = 0x80b0e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_80b0ec:
    // 0x80b0ec: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_80b0f0:
    if (ctx->pc == 0x80B0F0u) {
        ctx->pc = 0x80B0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B0ECu;
        // 0x80b0f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B0F4u;
        goto label_80b0f4;
    }
    ctx->pc = 0x80B0ECu;
    {
        const bool branch_taken_0x80b0ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80B0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B0ECu;
        // 0x80b0f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b0ec) {
            ctx->pc = 0x80B110u;
            goto label_80b110;
        }
    }
    ctx->pc = 0x80B0F4u;
label_80b0f4:
    // 0x80b0f4: 0x8ca6000c  lw          $a2, 0xC($a1)
    ctx->pc = 0x80b0f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_80b0f8:
    // 0x80b0f8: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x80b0f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_80b0fc:
    // 0x80b0fc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x80b0fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80b100:
    // 0x80b100: 0xc203c3a  jal         func_80F0E8
label_80b104:
    if (ctx->pc == 0x80B104u) {
        ctx->pc = 0x80B104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B100u;
        // 0x80b104: 0x640c2  srl         $t0, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B108u;
        goto label_80b108;
    }
    ctx->pc = 0x80B100u;
    SET_GPR_U32(ctx, 31, 0x80B108u);
    ctx->pc = 0x80B104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80B100u;
    // 0x80b104: 0x640c2  srl         $t0, $a2, 3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F0E8u, 0x80B100u, 0x80B108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80B108u;
label_80b108:
    // 0x80b108: 0x10000008  b           . + 4 + (0x8 << 2)
label_80b10c:
    if (ctx->pc == 0x80B10Cu) {
        ctx->pc = 0x80B10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B108u;
        // 0x80b10c: 0x161100  sll         $v0, $s6, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B110u;
        goto label_80b110;
    }
    ctx->pc = 0x80B108u;
    {
        const bool branch_taken_0x80b108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80B10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B108u;
        // 0x80b10c: 0x161100  sll         $v0, $s6, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b108) {
            ctx->pc = 0x80B12Cu;
            goto label_80b12c;
        }
    }
    ctx->pc = 0x80B110u;
label_80b110:
    // 0x80b110: 0x8ca6000c  lw          $a2, 0xC($a1)
    ctx->pc = 0x80b110u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_80b114:
    // 0x80b114: 0x39080002  xori        $t0, $t0, 0x2
    ctx->pc = 0x80b114u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) ^ (uint64_t)(uint16_t)2);
label_80b118:
    // 0x80b118: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x80b118u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_80b11c:
    // 0x80b11c: 0x2d080001  sltiu       $t0, $t0, 0x1
    ctx->pc = 0x80b11cu;
    SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_80b120:
    // 0x80b120: 0xc200c73  jal         func_8031CC
label_80b124:
    if (ctx->pc == 0x80B124u) {
        ctx->pc = 0x80B124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B120u;
        // 0x80b124: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B128u;
        goto label_80b128;
    }
    ctx->pc = 0x80B120u;
    SET_GPR_U32(ctx, 31, 0x80B128u);
    ctx->pc = 0x80B124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80B120u;
    // 0x80b124: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8031CCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8031CCu, 0x80B120u, 0x80B128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80B128u;
label_80b128:
    // 0x80b128: 0x161100  sll         $v0, $s6, 4
    ctx->pc = 0x80b128u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 4));
label_80b12c:
    // 0x80b12c: 0x578021  addu        $s0, $v0, $s7
    ctx->pc = 0x80b12cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
label_80b130:
    // 0x80b130: 0x2610004c  addiu       $s0, $s0, 0x4C
    ctx->pc = 0x80b130u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
label_80b134:
    // 0x80b134: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x80b134u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_80b138:
    // 0x80b138: 0x2462fff3  addiu       $v0, $v1, -0xD
    ctx->pc = 0x80b138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967283));
label_80b13c:
    // 0x80b13c: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x80b13cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_80b140:
    // 0x80b140: 0x54400028  bnel        $v0, $zero, . + 4 + (0x28 << 2)
label_80b144:
    if (ctx->pc == 0x80B144u) {
        ctx->pc = 0x80B144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B140u;
        // 0x80b144: 0x26c30001  addiu       $v1, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B148u;
        goto label_80b148;
    }
    ctx->pc = 0x80B140u;
    {
        const bool branch_taken_0x80b140 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x80b140) {
            ctx->pc = 0x80B144u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80B140u;
            // 0x80b144: 0x26c30001  addiu       $v1, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80B1E4u;
            goto label_80b1e4;
        }
    }
    ctx->pc = 0x80B148u;
label_80b148:
    // 0x80b148: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
label_80b14c:
    if (ctx->pc == 0x80B14Cu) {
        ctx->pc = 0x80B14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B148u;
        // 0x80b14c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B150u;
        goto label_80b150;
    }
    ctx->pc = 0x80B148u;
    {
        const bool branch_taken_0x80b148 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x80B14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B148u;
        // 0x80b14c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b148) {
            ctx->pc = 0x80B178u;
            goto label_80b178;
        }
    }
    ctx->pc = 0x80B150u;
label_80b150:
    // 0x80b150: 0xc1eb99e  jal         func_7AE678
label_80b154:
    if (ctx->pc == 0x80B154u) {
        ctx->pc = 0x80B154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B150u;
        // 0x80b154: 0x8fa40028  lw          $a0, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B158u;
        goto label_80b158;
    }
    ctx->pc = 0x80B150u;
    SET_GPR_U32(ctx, 31, 0x80B158u);
    ctx->pc = 0x80B154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80B150u;
    // 0x80b154: 0x8fa40028  lw          $a0, 0x28($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x80B150u, 0x80B158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80B158u;
label_80b158:
    // 0x80b158: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x80b158u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_80b15c:
    // 0x80b15c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x80b15cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_80b160:
    // 0x80b160: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x80b160u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_80b164:
    // 0x80b164: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x80b164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_80b168:
    // 0x80b168: 0xc203c1e  jal         func_80F078
label_80b16c:
    if (ctx->pc == 0x80B16Cu) {
        ctx->pc = 0x80B16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B168u;
        // 0x80b16c: 0x8fa70028  lw          $a3, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B170u;
        goto label_80b170;
    }
    ctx->pc = 0x80B168u;
    SET_GPR_U32(ctx, 31, 0x80B170u);
    ctx->pc = 0x80B16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80B168u;
    // 0x80b16c: 0x8fa70028  lw          $a3, 0x28($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F078u, 0x80B168u, 0x80B170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80B170u;
label_80b170:
    // 0x80b170: 0x1000001c  b           . + 4 + (0x1C << 2)
label_80b174:
    if (ctx->pc == 0x80B174u) {
        ctx->pc = 0x80B174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B170u;
        // 0x80b174: 0x26c30001  addiu       $v1, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B178u;
        goto label_80b178;
    }
    ctx->pc = 0x80B170u;
    {
        const bool branch_taken_0x80b170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80B174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B170u;
        // 0x80b174: 0x26c30001  addiu       $v1, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b170) {
            ctx->pc = 0x80B1E4u;
            goto label_80b1e4;
        }
    }
    ctx->pc = 0x80B178u;
label_80b178:
    // 0x80b178: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
label_80b17c:
    if (ctx->pc == 0x80B17Cu) {
        ctx->pc = 0x80B17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B178u;
        // 0x80b17c: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B180u;
        goto label_80b180;
    }
    ctx->pc = 0x80B178u;
    {
        const bool branch_taken_0x80b178 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x80B17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B178u;
        // 0x80b17c: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b178) {
            ctx->pc = 0x80B19Cu;
            goto label_80b19c;
        }
    }
    ctx->pc = 0x80B180u;
label_80b180:
    // 0x80b180: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x80b180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_80b184:
    // 0x80b184: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x80b184u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_80b188:
    // 0x80b188: 0x8fa70028  lw          $a3, 0x28($sp)
    ctx->pc = 0x80b188u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_80b18c:
    // 0x80b18c: 0xc203c1e  jal         func_80F078
label_80b190:
    if (ctx->pc == 0x80B190u) {
        ctx->pc = 0x80B190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B18Cu;
        // 0x80b190: 0x640c2  srl         $t0, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B194u;
        goto label_80b194;
    }
    ctx->pc = 0x80B18Cu;
    SET_GPR_U32(ctx, 31, 0x80B194u);
    ctx->pc = 0x80B190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80B18Cu;
    // 0x80b190: 0x640c2  srl         $t0, $a2, 3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F078u, 0x80B18Cu, 0x80B194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80B194u;
label_80b194:
    // 0x80b194: 0x10000013  b           . + 4 + (0x13 << 2)
label_80b198:
    if (ctx->pc == 0x80B198u) {
        ctx->pc = 0x80B198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B194u;
        // 0x80b198: 0x26c30001  addiu       $v1, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B19Cu;
        goto label_80b19c;
    }
    ctx->pc = 0x80B194u;
    {
        const bool branch_taken_0x80b194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80B198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B194u;
        // 0x80b198: 0x26c30001  addiu       $v1, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b194) {
            ctx->pc = 0x80B1E4u;
            goto label_80b1e4;
        }
    }
    ctx->pc = 0x80B19Cu;
label_80b19c:
    // 0x80b19c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x80b19cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_80b1a0:
    // 0x80b1a0: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x80b1a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_80b1a4:
    // 0x80b1a4: 0xc200c5c  jal         func_803170
label_80b1a8:
    if (ctx->pc == 0x80B1A8u) {
        ctx->pc = 0x80B1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B1A4u;
        // 0x80b1a8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B1ACu;
        goto label_80b1ac;
    }
    ctx->pc = 0x80B1A4u;
    SET_GPR_U32(ctx, 31, 0x80B1ACu);
    ctx->pc = 0x80B1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80B1A4u;
    // 0x80b1a8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803170u, 0x80B1A4u, 0x80B1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80B1ACu;
label_80b1ac:
    // 0x80b1ac: 0x1000000d  b           . + 4 + (0xD << 2)
label_80b1b0:
    if (ctx->pc == 0x80B1B0u) {
        ctx->pc = 0x80B1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B1ACu;
        // 0x80b1b0: 0x26c30001  addiu       $v1, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B1B4u;
        goto label_80b1b4;
    }
    ctx->pc = 0x80B1ACu;
    {
        const bool branch_taken_0x80b1ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80B1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B1ACu;
        // 0x80b1b0: 0x26c30001  addiu       $v1, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b1ac) {
            ctx->pc = 0x80B1E4u;
            goto label_80b1e4;
        }
    }
    ctx->pc = 0x80B1B4u;
label_80b1b4:
    // 0x80b1b4: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x80b1b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_80b1b8:
    // 0x80b1b8: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x80b1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_80b1bc:
    // 0x80b1bc: 0x8e66000c  lw          $a2, 0xC($s3)
    ctx->pc = 0x80b1bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_80b1c0:
    // 0x80b1c0: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x80b1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
label_80b1c4:
    // 0x80b1c4: 0x420c2  srl         $a0, $a0, 3
    ctx->pc = 0x80b1c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 3));
label_80b1c8:
    // 0x80b1c8: 0x8c450050  lw          $a1, 0x50($v0)
    ctx->pc = 0x80b1c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
label_80b1cc:
    // 0x80b1cc: 0x2a42021  addu        $a0, $s5, $a0
    ctx->pc = 0x80b1ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
label_80b1d0:
    // 0x80b1d0: 0x630c2  srl         $a2, $a2, 3
    ctx->pc = 0x80b1d0u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
label_80b1d4:
    // 0x80b1d4: 0x528c2  srl         $a1, $a1, 3
    ctx->pc = 0x80b1d4u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 3));
label_80b1d8:
    // 0x80b1d8: 0xc1eb55c  jal         func_7AD570
label_80b1dc:
    if (ctx->pc == 0x80B1DCu) {
        ctx->pc = 0x80B1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B1D8u;
        // 0x80b1dc: 0x2452821  addu        $a1, $s2, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B1E0u;
        goto label_80b1e0;
    }
    ctx->pc = 0x80B1D8u;
    SET_GPR_U32(ctx, 31, 0x80B1E0u);
    ctx->pc = 0x80B1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80B1D8u;
    // 0x80b1dc: 0x2452821  addu        $a1, $s2, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x80B1D8u, 0x80B1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80B1E0u;
label_80b1e0:
    // 0x80b1e0: 0x26c30001  addiu       $v1, $s6, 0x1
    ctx->pc = 0x80b1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_80b1e4:
    // 0x80b1e4: 0x92e2004a  lbu         $v0, 0x4A($s7)
    ctx->pc = 0x80b1e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 74)));
label_80b1e8:
    // 0x80b1e8: 0x307600ff  andi        $s6, $v1, 0xFF
    ctx->pc = 0x80b1e8u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_80b1ec:
    // 0x80b1ec: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x80b1ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_80b1f0:
    // 0x80b1f0: 0x2c2102b  sltu        $v0, $s6, $v0
    ctx->pc = 0x80b1f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_80b1f4:
    // 0x80b1f4: 0x1440ffa8  bnez        $v0, . + 4 + (-0x58 << 2)
label_80b1f8:
    if (ctx->pc == 0x80B1F8u) {
        ctx->pc = 0x80B1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B1F4u;
        // 0x80b1f8: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B1FCu;
        goto label_80b1fc;
    }
    ctx->pc = 0x80B1F4u;
    {
        const bool branch_taken_0x80b1f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80B1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B1F4u;
        // 0x80b1f8: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b1f4) {
            ctx->pc = 0x80B098u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80b098;
        }
    }
    ctx->pc = 0x80B1FCu;
label_80b1fc:
    // 0x80b1fc: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x80b1fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_80b200:
    // 0x80b200: 0xc200d4c  jal         func_803530
label_80b204:
    if (ctx->pc == 0x80B204u) {
        ctx->pc = 0x80B204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B200u;
        // 0x80b204: 0x8fa40044  lw          $a0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B208u;
        goto label_80b208;
    }
    ctx->pc = 0x80B200u;
    SET_GPR_U32(ctx, 31, 0x80B208u);
    ctx->pc = 0x80B204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80B200u;
    // 0x80b204: 0x8fa40044  lw          $a0, 0x44($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803530u, 0x80B200u, 0x80B208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80B208u;
label_80b208:
    // 0x80b208: 0x8fa30058  lw          $v1, 0x58($sp)
    ctx->pc = 0x80b208u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_80b20c:
    // 0x80b20c: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x80b20cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
label_80b210:
    // 0x80b210: 0x1440ff8f  bnez        $v0, . + 4 + (-0x71 << 2)
label_80b214:
    if (ctx->pc == 0x80B214u) {
        ctx->pc = 0x80B214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B210u;
        // 0x80b214: 0x3070ffff  andi        $s0, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B218u;
        goto label_80b218;
    }
    ctx->pc = 0x80B210u;
    {
        const bool branch_taken_0x80b210 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80B214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B210u;
        // 0x80b214: 0x3070ffff  andi        $s0, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b210) {
            ctx->pc = 0x80B050u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80b050;
        }
    }
    ctx->pc = 0x80B218u;
label_80b218:
    // 0x80b218: 0x100000db  b           . + 4 + (0xDB << 2)
label_80b21c:
    if (ctx->pc == 0x80B21Cu) {
        ctx->pc = 0x80B21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B218u;
        // 0x80b21c: 0x8ee20028  lw          $v0, 0x28($s7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B220u;
        goto label_80b220;
    }
    ctx->pc = 0x80B218u;
    {
        const bool branch_taken_0x80b218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80B21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B218u;
        // 0x80b21c: 0x8ee20028  lw          $v0, 0x28($s7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b218) {
            ctx->pc = 0x80B588u;
            goto label_80b588;
        }
    }
    ctx->pc = 0x80B220u;
label_80b220:
    // 0x80b220: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x80b220u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80b224:
    // 0x80b224: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x80b224u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80b228:
    // 0x80b228: 0x8c950010  lw          $s5, 0x10($a0)
    ctx->pc = 0x80b228u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_80b22c:
    // 0x80b22c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x80b22cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80b230:
    // 0x80b230: 0xafb30048  sw          $s3, 0x48($sp)
    ctx->pc = 0x80b230u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 19));
label_80b234:
    // 0x80b234: 0x26a20044  addiu       $v0, $s5, 0x44
    ctx->pc = 0x80b234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 68));
label_80b238:
    // 0x80b238: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x80b238u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
label_80b23c:
    // 0x80b23c: 0xc200d4c  jal         func_803530
label_80b240:
    if (ctx->pc == 0x80B240u) {
        ctx->pc = 0x80B240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B23Cu;
        // 0x80b240: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B244u;
        goto label_80b244;
    }
    ctx->pc = 0x80B23Cu;
    SET_GPR_U32(ctx, 31, 0x80B244u);
    ctx->pc = 0x80B240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80B23Cu;
    // 0x80b240: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803530u, 0x80B23Cu, 0x80B244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80B244u;
label_80b244:
    // 0x80b244: 0x92e3004a  lbu         $v1, 0x4A($s7)
    ctx->pc = 0x80b244u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 74)));
label_80b248:
    // 0x80b248: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x80b248u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
label_80b24c:
    // 0x80b24c: 0x10600038  beqz        $v1, . + 4 + (0x38 << 2)
label_80b250:
    if (ctx->pc == 0x80B250u) {
        ctx->pc = 0x80B250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B24Cu;
        // 0x80b250: 0x8fb10024  lw          $s1, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B254u;
        goto label_80b254;
    }
    ctx->pc = 0x80B24Cu;
    {
        const bool branch_taken_0x80b24c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x80B250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B24Cu;
        // 0x80b250: 0x8fb10024  lw          $s1, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b24c) {
            ctx->pc = 0x80B330u;
            goto label_80b330;
        }
    }
    ctx->pc = 0x80B254u;
label_80b254:
    // 0x80b254: 0x0  nop
    ctx->pc = 0x80b254u;
    // NOP
label_80b258:
    // 0x80b258: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x80b258u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_80b25c:
    // 0x80b25c: 0x26240010  addiu       $a0, $s1, 0x10
    ctx->pc = 0x80b25cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_80b260:
    // 0x80b260: 0x8fb20038  lw          $s2, 0x38($sp)
    ctx->pc = 0x80b260u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_80b264:
    // 0x80b264: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x80b264u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_80b268:
    // 0x80b268: 0xafa40050  sw          $a0, 0x50($sp)
    ctx->pc = 0x80b268u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 4));
label_80b26c:
    // 0x80b26c: 0x26740010  addiu       $s4, $s3, 0x10
    ctx->pc = 0x80b26cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
label_80b270:
    // 0x80b270: 0xde420000  ld          $v0, 0x0($s2)
    ctx->pc = 0x80b270u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 0)));
label_80b274:
    // 0x80b274: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x80b274u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_80b278:
    // 0x80b278: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x80b278u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
label_80b27c:
    // 0x80b27c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x80b27cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_80b280:
    // 0x80b280: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x80b280u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
label_80b284:
    // 0x80b284: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x80b284u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
label_80b288:
    // 0x80b288: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x80b288u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
label_80b28c:
    // 0x80b28c: 0x54620018  bnel        $v1, $v0, . + 4 + (0x18 << 2)
label_80b290:
    if (ctx->pc == 0x80B290u) {
        ctx->pc = 0x80B290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B28Cu;
        // 0x80b290: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B294u;
        goto label_80b294;
    }
    ctx->pc = 0x80B28Cu;
    {
        const bool branch_taken_0x80b28c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x80b28c) {
            ctx->pc = 0x80B290u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80B28Cu;
            // 0x80b290: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80B2F0u;
            goto label_80b2f0;
        }
    }
    ctx->pc = 0x80B294u;
label_80b294:
    // 0x80b294: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x80b294u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_80b298:
    // 0x80b298: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x80b298u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80b29c:
    // 0x80b29c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x80b29cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_80b2a0:
    // 0x80b2a0: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
label_80b2a4:
    if (ctx->pc == 0x80B2A4u) {
        ctx->pc = 0x80B2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B2A0u;
        // 0x80b2a4: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B2A8u;
        goto label_80b2a8;
    }
    ctx->pc = 0x80B2A0u;
    {
        const bool branch_taken_0x80b2a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80B2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B2A0u;
        // 0x80b2a4: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b2a0) {
            ctx->pc = 0x80B300u;
            goto label_80b300;
        }
    }
    ctx->pc = 0x80B2A8u;
label_80b2a8:
    // 0x80b2a8: 0x8cbe0008  lw          $fp, 0x8($a1)
    ctx->pc = 0x80b2a8u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_80b2ac:
    // 0x80b2ac: 0x6183f  dsra32      $v1, $a2, 0
    ctx->pc = 0x80b2acu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 6) >> (32 + 0));
label_80b2b0:
    // 0x80b2b0: 0x8fc2001c  lw          $v0, 0x1C($fp)
    ctx->pc = 0x80b2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
label_80b2b4:
    // 0x80b2b4: 0x50620013  beql        $v1, $v0, . + 4 + (0x13 << 2)
label_80b2b8:
    if (ctx->pc == 0x80B2B8u) {
        ctx->pc = 0x80B2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B2B4u;
        // 0x80b2b8: 0x8e650008  lw          $a1, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B2BCu;
        goto label_80b2bc;
    }
    ctx->pc = 0x80B2B4u;
    {
        const bool branch_taken_0x80b2b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x80b2b4) {
            ctx->pc = 0x80B2B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80B2B4u;
            // 0x80b2b8: 0x8e650008  lw          $a1, 0x8($s3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80B304u;
            goto label_80b304;
        }
    }
    ctx->pc = 0x80B2BCu;
label_80b2bc:
    // 0x80b2bc: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x80b2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_80b2c0:
    // 0x80b2c0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x80b2c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_80b2c4:
    // 0x80b2c4: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x80b2c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_80b2c8:
    // 0x80b2c8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_80b2cc:
    if (ctx->pc == 0x80B2CCu) {
        ctx->pc = 0x80B2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B2C8u;
        // 0x80b2cc: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B2D0u;
        goto label_80b2d0;
    }
    ctx->pc = 0x80B2C8u;
    {
        const bool branch_taken_0x80b2c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80B2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B2C8u;
        // 0x80b2cc: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b2c8) {
            ctx->pc = 0x80B300u;
            goto label_80b300;
        }
    }
    ctx->pc = 0x80B2D0u;
label_80b2d0:
    // 0x80b2d0: 0x6203f  dsra32      $a0, $a2, 0
    ctx->pc = 0x80b2d0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 6) >> (32 + 0));
label_80b2d4:
    // 0x80b2d4: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x80b2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_80b2d8:
    // 0x80b2d8: 0x8c5e0008  lw          $fp, 0x8($v0)
    ctx->pc = 0x80b2d8u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_80b2dc:
    // 0x80b2dc: 0x8fc3001c  lw          $v1, 0x1C($fp)
    ctx->pc = 0x80b2dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
label_80b2e0:
    // 0x80b2e0: 0x5483fff7  bnel        $a0, $v1, . + 4 + (-0x9 << 2)
label_80b2e4:
    if (ctx->pc == 0x80B2E4u) {
        ctx->pc = 0x80B2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B2E0u;
        // 0x80b2e4: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B2E8u;
        goto label_80b2e8;
    }
    ctx->pc = 0x80B2E0u;
    {
        const bool branch_taken_0x80b2e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x80b2e0) {
            ctx->pc = 0x80B2E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80B2E0u;
            // 0x80b2e4: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80B2C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80b2c0;
        }
    }
    ctx->pc = 0x80B2E8u;
label_80b2e8:
    // 0x80b2e8: 0x10000006  b           . + 4 + (0x6 << 2)
label_80b2ec:
    if (ctx->pc == 0x80B2ECu) {
        ctx->pc = 0x80B2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B2E8u;
        // 0x80b2ec: 0x8e650008  lw          $a1, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B2F0u;
        goto label_80b2f0;
    }
    ctx->pc = 0x80B2E8u;
    {
        const bool branch_taken_0x80b2e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80B2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B2E8u;
        // 0x80b2ec: 0x8e650008  lw          $a1, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b2e8) {
            ctx->pc = 0x80B304u;
            goto label_80b304;
        }
    }
    ctx->pc = 0x80B2F0u;
label_80b2f0:
    // 0x80b2f0: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x80b2f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_80b2f4:
    // 0x80b2f4: 0xde420000  ld          $v0, 0x0($s2)
    ctx->pc = 0x80b2f4u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 0)));
label_80b2f8:
    // 0x80b2f8: 0x1444ffdd  bne         $v0, $a0, . + 4 + (-0x23 << 2)
label_80b2fc:
    if (ctx->pc == 0x80B2FCu) {
        ctx->pc = 0x80B300u;
        goto label_80b300;
    }
    ctx->pc = 0x80B2F8u;
    {
        const bool branch_taken_0x80b2f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x80b2f8) {
            ctx->pc = 0x80B270u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80b270;
        }
    }
    ctx->pc = 0x80B300u;
label_80b300:
    // 0x80b300: 0x8e650008  lw          $a1, 0x8($s3)
    ctx->pc = 0x80b300u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_80b304:
    // 0x80b304: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x80b304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_80b308:
    // 0x80b308: 0x32d600ff  andi        $s6, $s6, 0xFF
    ctx->pc = 0x80b308u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
label_80b30c:
    // 0x80b30c: 0xc20352c  jal         func_80D4B0
label_80b310:
    if (ctx->pc == 0x80B310u) {
        ctx->pc = 0x80B310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B30Cu;
        // 0x80b310: 0x280982d  daddu       $s3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B314u;
        goto label_80b314;
    }
    ctx->pc = 0x80B30Cu;
    SET_GPR_U32(ctx, 31, 0x80B314u);
    ctx->pc = 0x80B310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80B30Cu;
    // 0x80b310: 0x280982d  daddu       $s3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80D4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80D4B0u, 0x80B30Cu, 0x80B314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80B314u;
label_80b314:
    // 0x80b314: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x80b314u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_80b318:
    // 0x80b318: 0xae30000c  sw          $s0, 0xC($s1)
    ctx->pc = 0x80b318u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
label_80b31c:
    // 0x80b31c: 0xae3e0004  sw          $fp, 0x4($s1)
    ctx->pc = 0x80b31cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 30));
label_80b320:
    // 0x80b320: 0x92e2004a  lbu         $v0, 0x4A($s7)
    ctx->pc = 0x80b320u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 74)));
label_80b324:
    // 0x80b324: 0x2c2102b  sltu        $v0, $s6, $v0
    ctx->pc = 0x80b324u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_80b328:
    // 0x80b328: 0x1440ffcb  bnez        $v0, . + 4 + (-0x35 << 2)
label_80b32c:
    if (ctx->pc == 0x80B32Cu) {
        ctx->pc = 0x80B32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B328u;
        // 0x80b32c: 0x8fb10050  lw          $s1, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B330u;
        goto label_80b330;
    }
    ctx->pc = 0x80B328u;
    {
        const bool branch_taken_0x80b328 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80B32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B328u;
        // 0x80b32c: 0x8fb10050  lw          $s1, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b328) {
            ctx->pc = 0x80B258u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80b258;
        }
    }
    ctx->pc = 0x80B330u;
label_80b330:
    // 0x80b330: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x80b330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_80b334:
    // 0x80b334: 0x10400093  beqz        $v0, . + 4 + (0x93 << 2)
label_80b338:
    if (ctx->pc == 0x80B338u) {
        ctx->pc = 0x80B338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B334u;
        // 0x80b338: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B33Cu;
        goto label_80b33c;
    }
    ctx->pc = 0x80B334u;
    {
        const bool branch_taken_0x80b334 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80B338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B334u;
        // 0x80b338: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b334) {
            ctx->pc = 0x80B584u;
            goto label_80b584;
        }
    }
    ctx->pc = 0x80B33Cu;
label_80b33c:
    // 0x80b33c: 0x0  nop
    ctx->pc = 0x80b33cu;
    // NOP
label_80b340:
    // 0x80b340: 0x8ee20020  lw          $v0, 0x20($s7)
    ctx->pc = 0x80b340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 32)));
label_80b344:
    // 0x80b344: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x80b344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_80b348:
    // 0x80b348: 0xafa30058  sw          $v1, 0x58($sp)
    ctx->pc = 0x80b348u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 3));
label_80b34c:
    // 0x80b34c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x80b34cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80b350:
    // 0x80b350: 0x501018  mult        $v0, $v0, $s0
    ctx->pc = 0x80b350u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_80b354:
    // 0x80b354: 0x92e3004a  lbu         $v1, 0x4A($s7)
    ctx->pc = 0x80b354u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 74)));
label_80b358:
    // 0x80b358: 0x8ee40014  lw          $a0, 0x14($s7)
    ctx->pc = 0x80b358u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 20)));
label_80b35c:
    // 0x80b35c: 0x8fb30048  lw          $s3, 0x48($sp)
    ctx->pc = 0x80b35cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_80b360:
    // 0x80b360: 0x8fb10024  lw          $s1, 0x24($sp)
    ctx->pc = 0x80b360u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_80b364:
    // 0x80b364: 0x10600080  beqz        $v1, . + 4 + (0x80 << 2)
label_80b368:
    if (ctx->pc == 0x80B368u) {
        ctx->pc = 0x80B368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B364u;
        // 0x80b368: 0x82a821  addu        $s5, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B36Cu;
        goto label_80b36c;
    }
    ctx->pc = 0x80B364u;
    {
        const bool branch_taken_0x80b364 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x80B368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B364u;
        // 0x80b368: 0x82a821  addu        $s5, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b364) {
            ctx->pc = 0x80B568u;
            goto label_80b568;
        }
    }
    ctx->pc = 0x80B36Cu;
label_80b36c:
    // 0x80b36c: 0x0  nop
    ctx->pc = 0x80b36cu;
    // NOP
label_80b370:
    // 0x80b370: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x80b370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_80b374:
    // 0x80b374: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x80b374u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_80b378:
    // 0x80b378: 0x9630000c  lhu         $s0, 0xC($s1)
    ctx->pc = 0x80b378u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
label_80b37c:
    // 0x80b37c: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x80b37cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_80b380:
    // 0x80b380: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x80b380u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
label_80b384:
    // 0x80b384: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x80b384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_80b388:
    // 0x80b388: 0x94520000  lhu         $s2, 0x0($v0)
    ctx->pc = 0x80b388u;
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_80b38c:
    // 0x80b38c: 0x16440018  bne         $s2, $a0, . + 4 + (0x18 << 2)
label_80b390:
    if (ctx->pc == 0x80B390u) {
        ctx->pc = 0x80B390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B38Cu;
        // 0x80b390: 0x8e3e0004  lw          $fp, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B394u;
        goto label_80b394;
    }
    ctx->pc = 0x80B38Cu;
    {
        const bool branch_taken_0x80b38c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 4));
        ctx->pc = 0x80B390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B38Cu;
        // 0x80b390: 0x8e3e0004  lw          $fp, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b38c) {
            ctx->pc = 0x80B3F0u;
            goto label_80b3f0;
        }
    }
    ctx->pc = 0x80B394u;
label_80b394:
    // 0x80b394: 0x161100  sll         $v0, $s6, 4
    ctx->pc = 0x80b394u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 4));
label_80b398:
    // 0x80b398: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x80b398u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
label_80b39c:
    // 0x80b39c: 0x578021  addu        $s0, $v0, $s7
    ctx->pc = 0x80b39cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
label_80b3a0:
    // 0x80b3a0: 0x2610004c  addiu       $s0, $s0, 0x4C
    ctx->pc = 0x80b3a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
label_80b3a4:
    // 0x80b3a4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x80b3a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_80b3a8:
    // 0x80b3a8: 0x2462fff3  addiu       $v0, $v1, -0xD
    ctx->pc = 0x80b3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967283));
label_80b3ac:
    // 0x80b3ac: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x80b3acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_80b3b0:
    // 0x80b3b0: 0x14400066  bnez        $v0, . + 4 + (0x66 << 2)
label_80b3b4:
    if (ctx->pc == 0x80B3B4u) {
        ctx->pc = 0x80B3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B3B0u;
        // 0x80b3b4: 0x27a70028  addiu       $a3, $sp, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B3B8u;
        goto label_80b3b8;
    }
    ctx->pc = 0x80B3B0u;
    {
        const bool branch_taken_0x80b3b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80B3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B3B0u;
        // 0x80b3b4: 0x27a70028  addiu       $a3, $sp, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b3b0) {
            ctx->pc = 0x80B54Cu;
            goto label_80b54c;
        }
    }
    ctx->pc = 0x80B3B8u;
label_80b3b8:
    // 0x80b3b8: 0x1060003f  beqz        $v1, . + 4 + (0x3F << 2)
label_80b3bc:
    if (ctx->pc == 0x80B3BCu) {
        ctx->pc = 0x80B3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B3B8u;
        // 0x80b3bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B3C0u;
        goto label_80b3c0;
    }
    ctx->pc = 0x80B3B8u;
    {
        const bool branch_taken_0x80b3b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x80B3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B3B8u;
        // 0x80b3bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b3b8) {
            ctx->pc = 0x80B4B8u;
            goto label_80b4b8;
        }
    }
    ctx->pc = 0x80B3C0u;
label_80b3c0:
    // 0x80b3c0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x80b3c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_80b3c4:
    // 0x80b3c4: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
label_80b3c8:
    if (ctx->pc == 0x80B3C8u) {
        ctx->pc = 0x80B3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B3C4u;
        // 0x80b3c8: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B3CCu;
        goto label_80b3cc;
    }
    ctx->pc = 0x80B3C4u;
    {
        const bool branch_taken_0x80b3c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x80B3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B3C4u;
        // 0x80b3c8: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b3c4) {
            ctx->pc = 0x80B3DCu;
            goto label_80b3dc;
        }
    }
    ctx->pc = 0x80B3CCu;
label_80b3cc:
    // 0x80b3cc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x80b3ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_80b3d0:
    // 0x80b3d0: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x80b3d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_80b3d4:
    // 0x80b3d4: 0x10000047  b           . + 4 + (0x47 << 2)
label_80b3d8:
    if (ctx->pc == 0x80B3D8u) {
        ctx->pc = 0x80B3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B3D4u;
        // 0x80b3d8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B3DCu;
        goto label_80b3dc;
    }
    ctx->pc = 0x80B3D4u;
    {
        const bool branch_taken_0x80b3d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80B3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B3D4u;
        // 0x80b3d8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b3d4) {
            ctx->pc = 0x80B4F4u;
            goto label_80b4f4;
        }
    }
    ctx->pc = 0x80B3DCu;
label_80b3dc:
    // 0x80b3dc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x80b3dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_80b3e0:
    // 0x80b3e0: 0xc200c5c  jal         func_803170
label_80b3e4:
    if (ctx->pc == 0x80B3E4u) {
        ctx->pc = 0x80B3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B3E0u;
        // 0x80b3e4: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B3E8u;
        goto label_80b3e8;
    }
    ctx->pc = 0x80B3E0u;
    SET_GPR_U32(ctx, 31, 0x80B3E8u);
    ctx->pc = 0x80B3E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80B3E0u;
    // 0x80b3e4: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803170u, 0x80B3E0u, 0x80B3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80B3E8u;
label_80b3e8:
    // 0x80b3e8: 0x10000059  b           . + 4 + (0x59 << 2)
label_80b3ec:
    if (ctx->pc == 0x80B3ECu) {
        ctx->pc = 0x80B3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B3E8u;
        // 0x80b3ec: 0x26c30001  addiu       $v1, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B3F0u;
        goto label_80b3f0;
    }
    ctx->pc = 0x80B3E8u;
    {
        const bool branch_taken_0x80b3e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80B3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B3E8u;
        // 0x80b3ec: 0x26c30001  addiu       $v1, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b3e8) {
            ctx->pc = 0x80B550u;
            goto label_80b550;
        }
    }
    ctx->pc = 0x80B3F0u;
label_80b3f0:
    // 0x80b3f0: 0x8fc30020  lw          $v1, 0x20($fp)
    ctx->pc = 0x80b3f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
label_80b3f4:
    // 0x80b3f4: 0x8fc40014  lw          $a0, 0x14($fp)
    ctx->pc = 0x80b3f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_80b3f8:
    // 0x80b3f8: 0x721818  mult        $v1, $v1, $s2
    ctx->pc = 0x80b3f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_80b3fc:
    // 0x80b3fc: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x80b3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_80b400:
    // 0x80b400: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x80b400u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_80b404:
    // 0x80b404: 0x14400045  bnez        $v0, . + 4 + (0x45 << 2)
label_80b408:
    if (ctx->pc == 0x80B408u) {
        ctx->pc = 0x80B408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B404u;
        // 0x80b408: 0x839021  addu        $s2, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B40Cu;
        goto label_80b40c;
    }
    ctx->pc = 0x80B404u;
    {
        const bool branch_taken_0x80b404 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80B408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B404u;
        // 0x80b408: 0x839021  addu        $s2, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b404) {
            ctx->pc = 0x80B51Cu;
            goto label_80b51c;
        }
    }
    ctx->pc = 0x80B40Cu;
label_80b40c:
    // 0x80b40c: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x80b40cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
label_80b410:
    // 0x80b410: 0x92220008  lbu         $v0, 0x8($s1)
    ctx->pc = 0x80b410u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
label_80b414:
    // 0x80b414: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x80b414u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_80b418:
    // 0x80b418: 0x5e2821  addu        $a1, $v0, $fp
    ctx->pc = 0x80b418u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
label_80b41c:
    // 0x80b41c: 0x24a5004c  addiu       $a1, $a1, 0x4C
    ctx->pc = 0x80b41cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 76));
label_80b420:
    // 0x80b420: 0x8ca80000  lw          $t0, 0x0($a1)
    ctx->pc = 0x80b420u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_80b424:
    // 0x80b424: 0x2502fff3  addiu       $v0, $t0, -0xD
    ctx->pc = 0x80b424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967283));
label_80b428:
    // 0x80b428: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x80b428u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_80b42c:
    // 0x80b42c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_80b430:
    if (ctx->pc == 0x80B430u) {
        ctx->pc = 0x80B430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B42Cu;
        // 0x80b430: 0x27b40028  addiu       $s4, $sp, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B434u;
        goto label_80b434;
    }
    ctx->pc = 0x80B42Cu;
    {
        const bool branch_taken_0x80b42c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80B430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B42Cu;
        // 0x80b430: 0x27b40028  addiu       $s4, $sp, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b42c) {
            ctx->pc = 0x80B44Cu;
            goto label_80b44c;
        }
    }
    ctx->pc = 0x80B434u;
label_80b434:
    // 0x80b434: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x80b434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_80b438:
    // 0x80b438: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x80b438u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_80b43c:
    // 0x80b43c: 0xc203c78  jal         func_80F1E0
label_80b440:
    if (ctx->pc == 0x80B440u) {
        ctx->pc = 0x80B440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B43Cu;
        // 0x80b440: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B444u;
        goto label_80b444;
    }
    ctx->pc = 0x80B43Cu;
    SET_GPR_U32(ctx, 31, 0x80B444u);
    ctx->pc = 0x80B440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80B43Cu;
    // 0x80b440: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F1E0u, 0x80B43Cu, 0x80B444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80B444u;
label_80b444:
    // 0x80b444: 0x10000012  b           . + 4 + (0x12 << 2)
label_80b448:
    if (ctx->pc == 0x80B448u) {
        ctx->pc = 0x80B448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B444u;
        // 0x80b448: 0x161100  sll         $v0, $s6, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B44Cu;
        goto label_80b44c;
    }
    ctx->pc = 0x80B444u;
    {
        const bool branch_taken_0x80b444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80B448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B444u;
        // 0x80b448: 0x161100  sll         $v0, $s6, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b444) {
            ctx->pc = 0x80B490u;
            goto label_80b490;
        }
    }
    ctx->pc = 0x80B44Cu;
label_80b44c:
    // 0x80b44c: 0x2d020002  sltiu       $v0, $t0, 0x2
    ctx->pc = 0x80b44cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_80b450:
    // 0x80b450: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_80b454:
    if (ctx->pc == 0x80B454u) {
        ctx->pc = 0x80B454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B450u;
        // 0x80b454: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B458u;
        goto label_80b458;
    }
    ctx->pc = 0x80B450u;
    {
        const bool branch_taken_0x80b450 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80B454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B450u;
        // 0x80b454: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b450) {
            ctx->pc = 0x80B474u;
            goto label_80b474;
        }
    }
    ctx->pc = 0x80B458u;
label_80b458:
    // 0x80b458: 0x8ca6000c  lw          $a2, 0xC($a1)
    ctx->pc = 0x80b458u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_80b45c:
    // 0x80b45c: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x80b45cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_80b460:
    // 0x80b460: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x80b460u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80b464:
    // 0x80b464: 0xc203c3a  jal         func_80F0E8
label_80b468:
    if (ctx->pc == 0x80B468u) {
        ctx->pc = 0x80B468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B464u;
        // 0x80b468: 0x640c2  srl         $t0, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B46Cu;
        goto label_80b46c;
    }
    ctx->pc = 0x80B464u;
    SET_GPR_U32(ctx, 31, 0x80B46Cu);
    ctx->pc = 0x80B468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80B464u;
    // 0x80b468: 0x640c2  srl         $t0, $a2, 3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F0E8u, 0x80B464u, 0x80B46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80B46Cu;
label_80b46c:
    // 0x80b46c: 0x10000008  b           . + 4 + (0x8 << 2)
label_80b470:
    if (ctx->pc == 0x80B470u) {
        ctx->pc = 0x80B470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B46Cu;
        // 0x80b470: 0x161100  sll         $v0, $s6, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B474u;
        goto label_80b474;
    }
    ctx->pc = 0x80B46Cu;
    {
        const bool branch_taken_0x80b46c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80B470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B46Cu;
        // 0x80b470: 0x161100  sll         $v0, $s6, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b46c) {
            ctx->pc = 0x80B490u;
            goto label_80b490;
        }
    }
    ctx->pc = 0x80B474u;
label_80b474:
    // 0x80b474: 0x8ca6000c  lw          $a2, 0xC($a1)
    ctx->pc = 0x80b474u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_80b478:
    // 0x80b478: 0x39080002  xori        $t0, $t0, 0x2
    ctx->pc = 0x80b478u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) ^ (uint64_t)(uint16_t)2);
label_80b47c:
    // 0x80b47c: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x80b47cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_80b480:
    // 0x80b480: 0x2d080001  sltiu       $t0, $t0, 0x1
    ctx->pc = 0x80b480u;
    SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_80b484:
    // 0x80b484: 0xc200c73  jal         func_8031CC
label_80b488:
    if (ctx->pc == 0x80B488u) {
        ctx->pc = 0x80B488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B484u;
        // 0x80b488: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B48Cu;
        goto label_80b48c;
    }
    ctx->pc = 0x80B484u;
    SET_GPR_U32(ctx, 31, 0x80B48Cu);
    ctx->pc = 0x80B488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80B484u;
    // 0x80b488: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8031CCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8031CCu, 0x80B484u, 0x80B48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80B48Cu;
label_80b48c:
    // 0x80b48c: 0x161100  sll         $v0, $s6, 4
    ctx->pc = 0x80b48cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 4));
label_80b490:
    // 0x80b490: 0x578021  addu        $s0, $v0, $s7
    ctx->pc = 0x80b490u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
label_80b494:
    // 0x80b494: 0x2610004c  addiu       $s0, $s0, 0x4C
    ctx->pc = 0x80b494u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
label_80b498:
    // 0x80b498: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x80b498u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_80b49c:
    // 0x80b49c: 0x2462fff3  addiu       $v0, $v1, -0xD
    ctx->pc = 0x80b49cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967283));
label_80b4a0:
    // 0x80b4a0: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x80b4a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_80b4a4:
    // 0x80b4a4: 0x5440002a  bnel        $v0, $zero, . + 4 + (0x2A << 2)
label_80b4a8:
    if (ctx->pc == 0x80B4A8u) {
        ctx->pc = 0x80B4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B4A4u;
        // 0x80b4a8: 0x26c30001  addiu       $v1, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B4ACu;
        goto label_80b4ac;
    }
    ctx->pc = 0x80B4A4u;
    {
        const bool branch_taken_0x80b4a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x80b4a4) {
            ctx->pc = 0x80B4A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80B4A4u;
            // 0x80b4a8: 0x26c30001  addiu       $v1, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80B550u;
            goto label_80b550;
        }
    }
    ctx->pc = 0x80B4ACu;
label_80b4ac:
    // 0x80b4ac: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
label_80b4b0:
    if (ctx->pc == 0x80B4B0u) {
        ctx->pc = 0x80B4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B4ACu;
        // 0x80b4b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B4B4u;
        goto label_80b4b4;
    }
    ctx->pc = 0x80B4ACu;
    {
        const bool branch_taken_0x80b4ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x80B4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B4ACu;
        // 0x80b4b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b4ac) {
            ctx->pc = 0x80B4E0u;
            goto label_80b4e0;
        }
    }
    ctx->pc = 0x80B4B4u;
label_80b4b4:
    // 0x80b4b4: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x80b4b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_80b4b8:
    // 0x80b4b8: 0xc1eb99e  jal         func_7AE678
label_80b4bc:
    if (ctx->pc == 0x80B4BCu) {
        ctx->pc = 0x80B4C0u;
        goto label_80b4c0;
    }
    ctx->pc = 0x80B4B8u;
    SET_GPR_U32(ctx, 31, 0x80B4C0u);
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x80B4B8u, 0x80B4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80B4C0u;
label_80b4c0:
    // 0x80b4c0: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x80b4c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_80b4c4:
    // 0x80b4c4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x80b4c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_80b4c8:
    // 0x80b4c8: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x80b4c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_80b4cc:
    // 0x80b4cc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x80b4ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_80b4d0:
    // 0x80b4d0: 0xc203c1e  jal         func_80F078
label_80b4d4:
    if (ctx->pc == 0x80B4D4u) {
        ctx->pc = 0x80B4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B4D0u;
        // 0x80b4d4: 0x8fa70028  lw          $a3, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B4D8u;
        goto label_80b4d8;
    }
    ctx->pc = 0x80B4D0u;
    SET_GPR_U32(ctx, 31, 0x80B4D8u);
    ctx->pc = 0x80B4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80B4D0u;
    // 0x80b4d4: 0x8fa70028  lw          $a3, 0x28($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F078u, 0x80B4D0u, 0x80B4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80B4D8u;
label_80b4d8:
    // 0x80b4d8: 0x1000001d  b           . + 4 + (0x1D << 2)
label_80b4dc:
    if (ctx->pc == 0x80B4DCu) {
        ctx->pc = 0x80B4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B4D8u;
        // 0x80b4dc: 0x26c30001  addiu       $v1, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B4E0u;
        goto label_80b4e0;
    }
    ctx->pc = 0x80B4D8u;
    {
        const bool branch_taken_0x80b4d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80B4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B4D8u;
        // 0x80b4dc: 0x26c30001  addiu       $v1, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b4d8) {
            ctx->pc = 0x80B550u;
            goto label_80b550;
        }
    }
    ctx->pc = 0x80B4E0u;
label_80b4e0:
    // 0x80b4e0: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
label_80b4e4:
    if (ctx->pc == 0x80B4E4u) {
        ctx->pc = 0x80B4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B4E0u;
        // 0x80b4e4: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B4E8u;
        goto label_80b4e8;
    }
    ctx->pc = 0x80B4E0u;
    {
        const bool branch_taken_0x80b4e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x80B4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B4E0u;
        // 0x80b4e4: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b4e0) {
            ctx->pc = 0x80B504u;
            goto label_80b504;
        }
    }
    ctx->pc = 0x80B4E8u;
label_80b4e8:
    // 0x80b4e8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x80b4e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_80b4ec:
    // 0x80b4ec: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x80b4ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_80b4f0:
    // 0x80b4f0: 0x8fa70028  lw          $a3, 0x28($sp)
    ctx->pc = 0x80b4f0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_80b4f4:
    // 0x80b4f4: 0xc203c1e  jal         func_80F078
label_80b4f8:
    if (ctx->pc == 0x80B4F8u) {
        ctx->pc = 0x80B4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B4F4u;
        // 0x80b4f8: 0x640c2  srl         $t0, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B4FCu;
        goto label_80b4fc;
    }
    ctx->pc = 0x80B4F4u;
    SET_GPR_U32(ctx, 31, 0x80B4FCu);
    ctx->pc = 0x80B4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80B4F4u;
    // 0x80b4f8: 0x640c2  srl         $t0, $a2, 3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F078u, 0x80B4F4u, 0x80B4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80B4FCu;
label_80b4fc:
    // 0x80b4fc: 0x10000014  b           . + 4 + (0x14 << 2)
label_80b500:
    if (ctx->pc == 0x80B500u) {
        ctx->pc = 0x80B500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B4FCu;
        // 0x80b500: 0x26c30001  addiu       $v1, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B504u;
        goto label_80b504;
    }
    ctx->pc = 0x80B4FCu;
    {
        const bool branch_taken_0x80b4fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80B500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B4FCu;
        // 0x80b500: 0x26c30001  addiu       $v1, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b4fc) {
            ctx->pc = 0x80B550u;
            goto label_80b550;
        }
    }
    ctx->pc = 0x80B504u;
label_80b504:
    // 0x80b504: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x80b504u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_80b508:
    // 0x80b508: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x80b508u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_80b50c:
    // 0x80b50c: 0xc200c5c  jal         func_803170
label_80b510:
    if (ctx->pc == 0x80B510u) {
        ctx->pc = 0x80B510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B50Cu;
        // 0x80b510: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B514u;
        goto label_80b514;
    }
    ctx->pc = 0x80B50Cu;
    SET_GPR_U32(ctx, 31, 0x80B514u);
    ctx->pc = 0x80B510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80B50Cu;
    // 0x80b510: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803170u, 0x80B50Cu, 0x80B514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80B514u;
label_80b514:
    // 0x80b514: 0x1000000e  b           . + 4 + (0xE << 2)
label_80b518:
    if (ctx->pc == 0x80B518u) {
        ctx->pc = 0x80B518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B514u;
        // 0x80b518: 0x26c30001  addiu       $v1, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B51Cu;
        goto label_80b51c;
    }
    ctx->pc = 0x80B514u;
    {
        const bool branch_taken_0x80b514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80B518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B514u;
        // 0x80b518: 0x26c30001  addiu       $v1, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b514) {
            ctx->pc = 0x80B550u;
            goto label_80b550;
        }
    }
    ctx->pc = 0x80B51Cu;
label_80b51c:
    // 0x80b51c: 0x92220008  lbu         $v0, 0x8($s1)
    ctx->pc = 0x80b51cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
label_80b520:
    // 0x80b520: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x80b520u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_80b524:
    // 0x80b524: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x80b524u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_80b528:
    // 0x80b528: 0x8e66000c  lw          $a2, 0xC($s3)
    ctx->pc = 0x80b528u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_80b52c:
    // 0x80b52c: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x80b52cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
label_80b530:
    // 0x80b530: 0x420c2  srl         $a0, $a0, 3
    ctx->pc = 0x80b530u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 3));
label_80b534:
    // 0x80b534: 0x8c450050  lw          $a1, 0x50($v0)
    ctx->pc = 0x80b534u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
label_80b538:
    // 0x80b538: 0x2a42021  addu        $a0, $s5, $a0
    ctx->pc = 0x80b538u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
label_80b53c:
    // 0x80b53c: 0x630c2  srl         $a2, $a2, 3
    ctx->pc = 0x80b53cu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
label_80b540:
    // 0x80b540: 0x528c2  srl         $a1, $a1, 3
    ctx->pc = 0x80b540u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 3));
label_80b544:
    // 0x80b544: 0xc1eb55c  jal         func_7AD570
label_80b548:
    if (ctx->pc == 0x80B548u) {
        ctx->pc = 0x80B548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B544u;
        // 0x80b548: 0x2452821  addu        $a1, $s2, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B54Cu;
        goto label_80b54c;
    }
    ctx->pc = 0x80B544u;
    SET_GPR_U32(ctx, 31, 0x80B54Cu);
    ctx->pc = 0x80B548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80B544u;
    // 0x80b548: 0x2452821  addu        $a1, $s2, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x80B544u, 0x80B54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80B54Cu;
label_80b54c:
    // 0x80b54c: 0x26c30001  addiu       $v1, $s6, 0x1
    ctx->pc = 0x80b54cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_80b550:
    // 0x80b550: 0x92e2004a  lbu         $v0, 0x4A($s7)
    ctx->pc = 0x80b550u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 74)));
label_80b554:
    // 0x80b554: 0x307600ff  andi        $s6, $v1, 0xFF
    ctx->pc = 0x80b554u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_80b558:
    // 0x80b558: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x80b558u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_80b55c:
    // 0x80b55c: 0x2c2102b  sltu        $v0, $s6, $v0
    ctx->pc = 0x80b55cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_80b560:
    // 0x80b560: 0x1440ff83  bnez        $v0, . + 4 + (-0x7D << 2)
label_80b564:
    if (ctx->pc == 0x80B564u) {
        ctx->pc = 0x80B564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B560u;
        // 0x80b564: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B568u;
        goto label_80b568;
    }
    ctx->pc = 0x80B560u;
    {
        const bool branch_taken_0x80b560 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80B564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B560u;
        // 0x80b564: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b560) {
            ctx->pc = 0x80B370u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80b370;
        }
    }
    ctx->pc = 0x80B568u;
label_80b568:
    // 0x80b568: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x80b568u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_80b56c:
    // 0x80b56c: 0xc200d4c  jal         func_803530
label_80b570:
    if (ctx->pc == 0x80B570u) {
        ctx->pc = 0x80B570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B56Cu;
        // 0x80b570: 0x8fa40044  lw          $a0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B574u;
        goto label_80b574;
    }
    ctx->pc = 0x80B56Cu;
    SET_GPR_U32(ctx, 31, 0x80B574u);
    ctx->pc = 0x80B570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80B56Cu;
    // 0x80b570: 0x8fa40044  lw          $a0, 0x44($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803530u, 0x80B56Cu, 0x80B574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80B574u;
label_80b574:
    // 0x80b574: 0x8fa30058  lw          $v1, 0x58($sp)
    ctx->pc = 0x80b574u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_80b578:
    // 0x80b578: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x80b578u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
label_80b57c:
    // 0x80b57c: 0x1440ff70  bnez        $v0, . + 4 + (-0x90 << 2)
label_80b580:
    if (ctx->pc == 0x80B580u) {
        ctx->pc = 0x80B580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B57Cu;
        // 0x80b580: 0x3070ffff  andi        $s0, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B584u;
        goto label_80b584;
    }
    ctx->pc = 0x80B57Cu;
    {
        const bool branch_taken_0x80b57c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80B580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B57Cu;
        // 0x80b580: 0x3070ffff  andi        $s0, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b57c) {
            ctx->pc = 0x80B340u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80b340;
        }
    }
    ctx->pc = 0x80B584u;
label_80b584:
    // 0x80b584: 0x8ee20028  lw          $v0, 0x28($s7)
    ctx->pc = 0x80b584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 40)));
label_80b588:
    // 0x80b588: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x80b588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_80b58c:
    // 0x80b58c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x80b58cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_80b590:
    // 0x80b590: 0xaee20028  sw          $v0, 0x28($s7)
    ctx->pc = 0x80b590u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 40), GPR_U32(ctx, 2));
label_80b594:
    // 0x80b594: 0x8fa2002c  lw          $v0, 0x2C($sp)
    ctx->pc = 0x80b594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
label_80b598:
    // 0x80b598: 0x8fa3004c  lw          $v1, 0x4C($sp)
    ctx->pc = 0x80b598u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_80b59c:
    // 0x80b59c: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x80b59cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_80b5a0:
    // 0x80b5a0: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x80b5a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_80b5a4:
    // 0x80b5a4: 0xc1fdda8  jal         func_7F76A0
label_80b5a8:
    if (ctx->pc == 0x80B5A8u) {
        ctx->pc = 0x80B5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B5A4u;
        // 0x80b5a8: 0x33100  sll         $a2, $v1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B5ACu;
        goto label_80b5ac;
    }
    ctx->pc = 0x80B5A4u;
    SET_GPR_U32(ctx, 31, 0x80B5ACu);
    ctx->pc = 0x80B5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80B5A4u;
    // 0x80b5a8: 0x33100  sll         $a2, $v1, 4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76A0u, 0x80B5A4u, 0x80B5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80B5ACu;
label_80b5ac:
    // 0x80b5ac: 0x8fa4003c  lw          $a0, 0x3C($sp)
    ctx->pc = 0x80b5acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_80b5b0:
    // 0x80b5b0: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x80b5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_80b5b4:
    // 0x80b5b4: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x80b5b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_80b5b8:
    // 0x80b5b8: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x80b5b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_80b5bc:
    // 0x80b5bc: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x80b5bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_80b5c0:
    // 0x80b5c0: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x80b5c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_80b5c4:
    // 0x80b5c4: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x80b5c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_80b5c8:
    // 0x80b5c8: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x80b5c8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_80b5cc:
    // 0x80b5cc: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x80b5ccu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_80b5d0:
    // 0x80b5d0: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x80b5d0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_80b5d4:
    // 0x80b5d4: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x80b5d4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_80b5d8:
    // 0x80b5d8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x80b5d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_80b5dc:
    // 0x80b5dc: 0x3e00008  jr          $ra
label_80b5e0:
    if (ctx->pc == 0x80B5E0u) {
        ctx->pc = 0x80B5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B5DCu;
        // 0x80b5e0: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80B5E4u;
        goto label_80b5e4;
    }
    ctx->pc = 0x80B5DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x80B5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B5DCu;
        // 0x80b5e0: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80B5DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80B5E4u;
label_80b5e4:
    // 0x80b5e4: 0x0  nop
    ctx->pc = 0x80b5e4u;
    // NOP
}
