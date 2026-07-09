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

// Function: sub_0030A878
// Address: 0x30a878 - 0x30cc28
void sub_0030A878_0x30a878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0030A878_0x30a878");
#endif

    switch (ctx->pc) {
        case 0x30a878u: goto label_30a878;
        case 0x30a87cu: goto label_30a87c;
        case 0x30a880u: goto label_30a880;
        case 0x30a884u: goto label_30a884;
        case 0x30a888u: goto label_30a888;
        case 0x30a88cu: goto label_30a88c;
        case 0x30a890u: goto label_30a890;
        case 0x30a894u: goto label_30a894;
        case 0x30a898u: goto label_30a898;
        case 0x30a89cu: goto label_30a89c;
        case 0x30a8a0u: goto label_30a8a0;
        case 0x30a8a4u: goto label_30a8a4;
        case 0x30a8a8u: goto label_30a8a8;
        case 0x30a8acu: goto label_30a8ac;
        case 0x30a8b0u: goto label_30a8b0;
        case 0x30a8b4u: goto label_30a8b4;
        case 0x30a8b8u: goto label_30a8b8;
        case 0x30a8bcu: goto label_30a8bc;
        case 0x30a8c0u: goto label_30a8c0;
        case 0x30a8c4u: goto label_30a8c4;
        case 0x30a8c8u: goto label_30a8c8;
        case 0x30a8ccu: goto label_30a8cc;
        case 0x30a8d0u: goto label_30a8d0;
        case 0x30a8d4u: goto label_30a8d4;
        case 0x30a8d8u: goto label_30a8d8;
        case 0x30a8dcu: goto label_30a8dc;
        case 0x30a8e0u: goto label_30a8e0;
        case 0x30a8e4u: goto label_30a8e4;
        case 0x30a8e8u: goto label_30a8e8;
        case 0x30a8ecu: goto label_30a8ec;
        case 0x30a8f0u: goto label_30a8f0;
        case 0x30a8f4u: goto label_30a8f4;
        case 0x30a8f8u: goto label_30a8f8;
        case 0x30a8fcu: goto label_30a8fc;
        case 0x30a900u: goto label_30a900;
        case 0x30a904u: goto label_30a904;
        case 0x30a908u: goto label_30a908;
        case 0x30a90cu: goto label_30a90c;
        case 0x30a910u: goto label_30a910;
        case 0x30a914u: goto label_30a914;
        case 0x30a918u: goto label_30a918;
        case 0x30a91cu: goto label_30a91c;
        case 0x30a920u: goto label_30a920;
        case 0x30a924u: goto label_30a924;
        case 0x30a928u: goto label_30a928;
        case 0x30a92cu: goto label_30a92c;
        case 0x30a930u: goto label_30a930;
        case 0x30a934u: goto label_30a934;
        case 0x30a938u: goto label_30a938;
        case 0x30a93cu: goto label_30a93c;
        case 0x30a940u: goto label_30a940;
        case 0x30a944u: goto label_30a944;
        case 0x30a948u: goto label_30a948;
        case 0x30a94cu: goto label_30a94c;
        case 0x30a950u: goto label_30a950;
        case 0x30a954u: goto label_30a954;
        case 0x30a958u: goto label_30a958;
        case 0x30a95cu: goto label_30a95c;
        case 0x30a960u: goto label_30a960;
        case 0x30a964u: goto label_30a964;
        case 0x30a968u: goto label_30a968;
        case 0x30a96cu: goto label_30a96c;
        case 0x30a970u: goto label_30a970;
        case 0x30a974u: goto label_30a974;
        case 0x30a978u: goto label_30a978;
        case 0x30a97cu: goto label_30a97c;
        case 0x30a980u: goto label_30a980;
        case 0x30a984u: goto label_30a984;
        case 0x30a988u: goto label_30a988;
        case 0x30a98cu: goto label_30a98c;
        case 0x30a990u: goto label_30a990;
        case 0x30a994u: goto label_30a994;
        case 0x30a998u: goto label_30a998;
        case 0x30a99cu: goto label_30a99c;
        case 0x30a9a0u: goto label_30a9a0;
        case 0x30a9a4u: goto label_30a9a4;
        case 0x30a9a8u: goto label_30a9a8;
        case 0x30a9acu: goto label_30a9ac;
        case 0x30a9b0u: goto label_30a9b0;
        case 0x30a9b4u: goto label_30a9b4;
        case 0x30a9b8u: goto label_30a9b8;
        case 0x30a9bcu: goto label_30a9bc;
        case 0x30a9c0u: goto label_30a9c0;
        case 0x30a9c4u: goto label_30a9c4;
        case 0x30a9c8u: goto label_30a9c8;
        case 0x30a9ccu: goto label_30a9cc;
        case 0x30a9d0u: goto label_30a9d0;
        case 0x30a9d4u: goto label_30a9d4;
        case 0x30a9d8u: goto label_30a9d8;
        case 0x30a9dcu: goto label_30a9dc;
        case 0x30a9e0u: goto label_30a9e0;
        case 0x30a9e4u: goto label_30a9e4;
        case 0x30a9e8u: goto label_30a9e8;
        case 0x30a9ecu: goto label_30a9ec;
        case 0x30a9f0u: goto label_30a9f0;
        case 0x30a9f4u: goto label_30a9f4;
        case 0x30a9f8u: goto label_30a9f8;
        case 0x30a9fcu: goto label_30a9fc;
        case 0x30aa00u: goto label_30aa00;
        case 0x30aa04u: goto label_30aa04;
        case 0x30aa08u: goto label_30aa08;
        case 0x30aa0cu: goto label_30aa0c;
        case 0x30aa10u: goto label_30aa10;
        case 0x30aa14u: goto label_30aa14;
        case 0x30aa18u: goto label_30aa18;
        case 0x30aa1cu: goto label_30aa1c;
        case 0x30aa20u: goto label_30aa20;
        case 0x30aa24u: goto label_30aa24;
        case 0x30aa28u: goto label_30aa28;
        case 0x30aa2cu: goto label_30aa2c;
        case 0x30aa30u: goto label_30aa30;
        case 0x30aa34u: goto label_30aa34;
        case 0x30aa38u: goto label_30aa38;
        case 0x30aa3cu: goto label_30aa3c;
        case 0x30aa40u: goto label_30aa40;
        case 0x30aa44u: goto label_30aa44;
        case 0x30aa48u: goto label_30aa48;
        case 0x30aa4cu: goto label_30aa4c;
        case 0x30aa50u: goto label_30aa50;
        case 0x30aa54u: goto label_30aa54;
        case 0x30aa58u: goto label_30aa58;
        case 0x30aa5cu: goto label_30aa5c;
        case 0x30aa60u: goto label_30aa60;
        case 0x30aa64u: goto label_30aa64;
        case 0x30aa68u: goto label_30aa68;
        case 0x30aa6cu: goto label_30aa6c;
        case 0x30aa70u: goto label_30aa70;
        case 0x30aa74u: goto label_30aa74;
        case 0x30aa78u: goto label_30aa78;
        case 0x30aa7cu: goto label_30aa7c;
        case 0x30aa80u: goto label_30aa80;
        case 0x30aa84u: goto label_30aa84;
        case 0x30aa88u: goto label_30aa88;
        case 0x30aa8cu: goto label_30aa8c;
        case 0x30aa90u: goto label_30aa90;
        case 0x30aa94u: goto label_30aa94;
        case 0x30aa98u: goto label_30aa98;
        case 0x30aa9cu: goto label_30aa9c;
        case 0x30aaa0u: goto label_30aaa0;
        case 0x30aaa4u: goto label_30aaa4;
        case 0x30aaa8u: goto label_30aaa8;
        case 0x30aaacu: goto label_30aaac;
        case 0x30aab0u: goto label_30aab0;
        case 0x30aab4u: goto label_30aab4;
        case 0x30aab8u: goto label_30aab8;
        case 0x30aabcu: goto label_30aabc;
        case 0x30aac0u: goto label_30aac0;
        case 0x30aac4u: goto label_30aac4;
        case 0x30aac8u: goto label_30aac8;
        case 0x30aaccu: goto label_30aacc;
        case 0x30aad0u: goto label_30aad0;
        case 0x30aad4u: goto label_30aad4;
        case 0x30aad8u: goto label_30aad8;
        case 0x30aadcu: goto label_30aadc;
        case 0x30aae0u: goto label_30aae0;
        case 0x30aae4u: goto label_30aae4;
        case 0x30aae8u: goto label_30aae8;
        case 0x30aaecu: goto label_30aaec;
        case 0x30aaf0u: goto label_30aaf0;
        case 0x30aaf4u: goto label_30aaf4;
        case 0x30aaf8u: goto label_30aaf8;
        case 0x30aafcu: goto label_30aafc;
        case 0x30ab00u: goto label_30ab00;
        case 0x30ab04u: goto label_30ab04;
        case 0x30ab08u: goto label_30ab08;
        case 0x30ab0cu: goto label_30ab0c;
        case 0x30ab10u: goto label_30ab10;
        case 0x30ab14u: goto label_30ab14;
        case 0x30ab18u: goto label_30ab18;
        case 0x30ab1cu: goto label_30ab1c;
        case 0x30ab20u: goto label_30ab20;
        case 0x30ab24u: goto label_30ab24;
        case 0x30ab28u: goto label_30ab28;
        case 0x30ab2cu: goto label_30ab2c;
        case 0x30ab30u: goto label_30ab30;
        case 0x30ab34u: goto label_30ab34;
        case 0x30ab38u: goto label_30ab38;
        case 0x30ab3cu: goto label_30ab3c;
        case 0x30ab40u: goto label_30ab40;
        case 0x30ab44u: goto label_30ab44;
        case 0x30ab48u: goto label_30ab48;
        case 0x30ab4cu: goto label_30ab4c;
        case 0x30ab50u: goto label_30ab50;
        case 0x30ab54u: goto label_30ab54;
        case 0x30ab58u: goto label_30ab58;
        case 0x30ab5cu: goto label_30ab5c;
        case 0x30ab60u: goto label_30ab60;
        case 0x30ab64u: goto label_30ab64;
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
        case 0x30b7bcu: goto label_30b7bc;
        case 0x30b7c0u: goto label_30b7c0;
        case 0x30b7c4u: goto label_30b7c4;
        case 0x30b7c8u: goto label_30b7c8;
        case 0x30b7ccu: goto label_30b7cc;
        case 0x30b7d0u: goto label_30b7d0;
        case 0x30b7d4u: goto label_30b7d4;
        case 0x30b7d8u: goto label_30b7d8;
        case 0x30b7dcu: goto label_30b7dc;
        case 0x30b7e0u: goto label_30b7e0;
        case 0x30b7e4u: goto label_30b7e4;
        case 0x30b7e8u: goto label_30b7e8;
        case 0x30b7ecu: goto label_30b7ec;
        case 0x30b7f0u: goto label_30b7f0;
        case 0x30b7f4u: goto label_30b7f4;
        case 0x30b7f8u: goto label_30b7f8;
        case 0x30b7fcu: goto label_30b7fc;
        case 0x30b800u: goto label_30b800;
        case 0x30b804u: goto label_30b804;
        case 0x30b808u: goto label_30b808;
        case 0x30b80cu: goto label_30b80c;
        case 0x30b810u: goto label_30b810;
        case 0x30b814u: goto label_30b814;
        case 0x30b818u: goto label_30b818;
        case 0x30b81cu: goto label_30b81c;
        case 0x30b820u: goto label_30b820;
        case 0x30b824u: goto label_30b824;
        case 0x30b828u: goto label_30b828;
        case 0x30b82cu: goto label_30b82c;
        case 0x30b830u: goto label_30b830;
        case 0x30b834u: goto label_30b834;
        case 0x30b838u: goto label_30b838;
        case 0x30b83cu: goto label_30b83c;
        case 0x30b840u: goto label_30b840;
        case 0x30b844u: goto label_30b844;
        case 0x30b848u: goto label_30b848;
        case 0x30b84cu: goto label_30b84c;
        case 0x30b850u: goto label_30b850;
        case 0x30b854u: goto label_30b854;
        case 0x30b858u: goto label_30b858;
        case 0x30b85cu: goto label_30b85c;
        case 0x30b860u: goto label_30b860;
        case 0x30b864u: goto label_30b864;
        case 0x30b868u: goto label_30b868;
        case 0x30b86cu: goto label_30b86c;
        case 0x30b870u: goto label_30b870;
        case 0x30b874u: goto label_30b874;
        case 0x30b878u: goto label_30b878;
        case 0x30b87cu: goto label_30b87c;
        case 0x30b880u: goto label_30b880;
        case 0x30b884u: goto label_30b884;
        case 0x30b888u: goto label_30b888;
        case 0x30b88cu: goto label_30b88c;
        case 0x30b890u: goto label_30b890;
        case 0x30b894u: goto label_30b894;
        case 0x30b898u: goto label_30b898;
        case 0x30b89cu: goto label_30b89c;
        case 0x30b8a0u: goto label_30b8a0;
        case 0x30b8a4u: goto label_30b8a4;
        case 0x30b8a8u: goto label_30b8a8;
        case 0x30b8acu: goto label_30b8ac;
        case 0x30b8b0u: goto label_30b8b0;
        case 0x30b8b4u: goto label_30b8b4;
        case 0x30b8b8u: goto label_30b8b8;
        case 0x30b8bcu: goto label_30b8bc;
        case 0x30b8c0u: goto label_30b8c0;
        case 0x30b8c4u: goto label_30b8c4;
        case 0x30b8c8u: goto label_30b8c8;
        case 0x30b8ccu: goto label_30b8cc;
        case 0x30b8d0u: goto label_30b8d0;
        case 0x30b8d4u: goto label_30b8d4;
        case 0x30b8d8u: goto label_30b8d8;
        case 0x30b8dcu: goto label_30b8dc;
        case 0x30b8e0u: goto label_30b8e0;
        case 0x30b8e4u: goto label_30b8e4;
        case 0x30b8e8u: goto label_30b8e8;
        case 0x30b8ecu: goto label_30b8ec;
        case 0x30b8f0u: goto label_30b8f0;
        case 0x30b8f4u: goto label_30b8f4;
        case 0x30b8f8u: goto label_30b8f8;
        case 0x30b8fcu: goto label_30b8fc;
        case 0x30b900u: goto label_30b900;
        case 0x30b904u: goto label_30b904;
        case 0x30b908u: goto label_30b908;
        case 0x30b90cu: goto label_30b90c;
        case 0x30b910u: goto label_30b910;
        case 0x30b914u: goto label_30b914;
        case 0x30b918u: goto label_30b918;
        case 0x30b91cu: goto label_30b91c;
        case 0x30b920u: goto label_30b920;
        case 0x30b924u: goto label_30b924;
        case 0x30b928u: goto label_30b928;
        case 0x30b92cu: goto label_30b92c;
        case 0x30b930u: goto label_30b930;
        case 0x30b934u: goto label_30b934;
        case 0x30b938u: goto label_30b938;
        case 0x30b93cu: goto label_30b93c;
        case 0x30b940u: goto label_30b940;
        case 0x30b944u: goto label_30b944;
        case 0x30b948u: goto label_30b948;
        case 0x30b94cu: goto label_30b94c;
        case 0x30b950u: goto label_30b950;
        case 0x30b954u: goto label_30b954;
        case 0x30b958u: goto label_30b958;
        case 0x30b95cu: goto label_30b95c;
        case 0x30b960u: goto label_30b960;
        case 0x30b964u: goto label_30b964;
        case 0x30b968u: goto label_30b968;
        case 0x30b96cu: goto label_30b96c;
        case 0x30b970u: goto label_30b970;
        case 0x30b974u: goto label_30b974;
        case 0x30b978u: goto label_30b978;
        case 0x30b97cu: goto label_30b97c;
        case 0x30b980u: goto label_30b980;
        case 0x30b984u: goto label_30b984;
        case 0x30b988u: goto label_30b988;
        case 0x30b98cu: goto label_30b98c;
        case 0x30b990u: goto label_30b990;
        case 0x30b994u: goto label_30b994;
        case 0x30b998u: goto label_30b998;
        case 0x30b99cu: goto label_30b99c;
        case 0x30b9a0u: goto label_30b9a0;
        case 0x30b9a4u: goto label_30b9a4;
        case 0x30b9a8u: goto label_30b9a8;
        case 0x30b9acu: goto label_30b9ac;
        case 0x30b9b0u: goto label_30b9b0;
        case 0x30b9b4u: goto label_30b9b4;
        case 0x30b9b8u: goto label_30b9b8;
        case 0x30b9bcu: goto label_30b9bc;
        case 0x30b9c0u: goto label_30b9c0;
        case 0x30b9c4u: goto label_30b9c4;
        case 0x30b9c8u: goto label_30b9c8;
        case 0x30b9ccu: goto label_30b9cc;
        case 0x30b9d0u: goto label_30b9d0;
        case 0x30b9d4u: goto label_30b9d4;
        case 0x30b9d8u: goto label_30b9d8;
        case 0x30b9dcu: goto label_30b9dc;
        case 0x30b9e0u: goto label_30b9e0;
        case 0x30b9e4u: goto label_30b9e4;
        case 0x30b9e8u: goto label_30b9e8;
        case 0x30b9ecu: goto label_30b9ec;
        case 0x30b9f0u: goto label_30b9f0;
        case 0x30b9f4u: goto label_30b9f4;
        case 0x30b9f8u: goto label_30b9f8;
        case 0x30b9fcu: goto label_30b9fc;
        case 0x30ba00u: goto label_30ba00;
        case 0x30ba04u: goto label_30ba04;
        case 0x30ba08u: goto label_30ba08;
        case 0x30ba0cu: goto label_30ba0c;
        case 0x30ba10u: goto label_30ba10;
        case 0x30ba14u: goto label_30ba14;
        case 0x30ba18u: goto label_30ba18;
        case 0x30ba1cu: goto label_30ba1c;
        case 0x30ba20u: goto label_30ba20;
        case 0x30ba24u: goto label_30ba24;
        case 0x30ba28u: goto label_30ba28;
        case 0x30ba2cu: goto label_30ba2c;
        case 0x30ba30u: goto label_30ba30;
        case 0x30ba34u: goto label_30ba34;
        case 0x30ba38u: goto label_30ba38;
        case 0x30ba3cu: goto label_30ba3c;
        case 0x30ba40u: goto label_30ba40;
        case 0x30ba44u: goto label_30ba44;
        case 0x30ba48u: goto label_30ba48;
        case 0x30ba4cu: goto label_30ba4c;
        case 0x30ba50u: goto label_30ba50;
        case 0x30ba54u: goto label_30ba54;
        case 0x30ba58u: goto label_30ba58;
        case 0x30ba5cu: goto label_30ba5c;
        case 0x30ba60u: goto label_30ba60;
        case 0x30ba64u: goto label_30ba64;
        case 0x30ba68u: goto label_30ba68;
        case 0x30ba6cu: goto label_30ba6c;
        case 0x30ba70u: goto label_30ba70;
        case 0x30ba74u: goto label_30ba74;
        case 0x30ba78u: goto label_30ba78;
        case 0x30ba7cu: goto label_30ba7c;
        case 0x30ba80u: goto label_30ba80;
        case 0x30ba84u: goto label_30ba84;
        case 0x30ba88u: goto label_30ba88;
        case 0x30ba8cu: goto label_30ba8c;
        case 0x30ba90u: goto label_30ba90;
        case 0x30ba94u: goto label_30ba94;
        case 0x30ba98u: goto label_30ba98;
        case 0x30ba9cu: goto label_30ba9c;
        case 0x30baa0u: goto label_30baa0;
        case 0x30baa4u: goto label_30baa4;
        case 0x30baa8u: goto label_30baa8;
        case 0x30baacu: goto label_30baac;
        case 0x30bab0u: goto label_30bab0;
        case 0x30bab4u: goto label_30bab4;
        case 0x30bab8u: goto label_30bab8;
        case 0x30babcu: goto label_30babc;
        case 0x30bac0u: goto label_30bac0;
        case 0x30bac4u: goto label_30bac4;
        case 0x30bac8u: goto label_30bac8;
        case 0x30baccu: goto label_30bacc;
        case 0x30bad0u: goto label_30bad0;
        case 0x30bad4u: goto label_30bad4;
        case 0x30bad8u: goto label_30bad8;
        case 0x30badcu: goto label_30badc;
        case 0x30bae0u: goto label_30bae0;
        case 0x30bae4u: goto label_30bae4;
        case 0x30bae8u: goto label_30bae8;
        case 0x30baecu: goto label_30baec;
        case 0x30baf0u: goto label_30baf0;
        case 0x30baf4u: goto label_30baf4;
        case 0x30baf8u: goto label_30baf8;
        case 0x30bafcu: goto label_30bafc;
        case 0x30bb00u: goto label_30bb00;
        case 0x30bb04u: goto label_30bb04;
        case 0x30bb08u: goto label_30bb08;
        case 0x30bb0cu: goto label_30bb0c;
        case 0x30bb10u: goto label_30bb10;
        case 0x30bb14u: goto label_30bb14;
        case 0x30bb18u: goto label_30bb18;
        case 0x30bb1cu: goto label_30bb1c;
        case 0x30bb20u: goto label_30bb20;
        case 0x30bb24u: goto label_30bb24;
        case 0x30bb28u: goto label_30bb28;
        case 0x30bb2cu: goto label_30bb2c;
        case 0x30bb30u: goto label_30bb30;
        case 0x30bb34u: goto label_30bb34;
        case 0x30bb38u: goto label_30bb38;
        case 0x30bb3cu: goto label_30bb3c;
        case 0x30bb40u: goto label_30bb40;
        case 0x30bb44u: goto label_30bb44;
        case 0x30bb48u: goto label_30bb48;
        case 0x30bb4cu: goto label_30bb4c;
        case 0x30bb50u: goto label_30bb50;
        case 0x30bb54u: goto label_30bb54;
        case 0x30bb58u: goto label_30bb58;
        case 0x30bb5cu: goto label_30bb5c;
        case 0x30bb60u: goto label_30bb60;
        case 0x30bb64u: goto label_30bb64;
        case 0x30bb68u: goto label_30bb68;
        case 0x30bb6cu: goto label_30bb6c;
        case 0x30bb70u: goto label_30bb70;
        case 0x30bb74u: goto label_30bb74;
        case 0x30bb78u: goto label_30bb78;
        case 0x30bb7cu: goto label_30bb7c;
        case 0x30bb80u: goto label_30bb80;
        case 0x30bb84u: goto label_30bb84;
        case 0x30bb88u: goto label_30bb88;
        case 0x30bb8cu: goto label_30bb8c;
        case 0x30bb90u: goto label_30bb90;
        case 0x30bb94u: goto label_30bb94;
        case 0x30bb98u: goto label_30bb98;
        case 0x30bb9cu: goto label_30bb9c;
        case 0x30bba0u: goto label_30bba0;
        case 0x30bba4u: goto label_30bba4;
        case 0x30bba8u: goto label_30bba8;
        case 0x30bbacu: goto label_30bbac;
        case 0x30bbb0u: goto label_30bbb0;
        case 0x30bbb4u: goto label_30bbb4;
        case 0x30bbb8u: goto label_30bbb8;
        case 0x30bbbcu: goto label_30bbbc;
        case 0x30bbc0u: goto label_30bbc0;
        case 0x30bbc4u: goto label_30bbc4;
        case 0x30bbc8u: goto label_30bbc8;
        case 0x30bbccu: goto label_30bbcc;
        case 0x30bbd0u: goto label_30bbd0;
        case 0x30bbd4u: goto label_30bbd4;
        case 0x30bbd8u: goto label_30bbd8;
        case 0x30bbdcu: goto label_30bbdc;
        case 0x30bbe0u: goto label_30bbe0;
        case 0x30bbe4u: goto label_30bbe4;
        case 0x30bbe8u: goto label_30bbe8;
        case 0x30bbecu: goto label_30bbec;
        case 0x30bbf0u: goto label_30bbf0;
        case 0x30bbf4u: goto label_30bbf4;
        case 0x30bbf8u: goto label_30bbf8;
        case 0x30bbfcu: goto label_30bbfc;
        case 0x30bc00u: goto label_30bc00;
        case 0x30bc04u: goto label_30bc04;
        case 0x30bc08u: goto label_30bc08;
        case 0x30bc0cu: goto label_30bc0c;
        case 0x30bc10u: goto label_30bc10;
        case 0x30bc14u: goto label_30bc14;
        case 0x30bc18u: goto label_30bc18;
        case 0x30bc1cu: goto label_30bc1c;
        case 0x30bc20u: goto label_30bc20;
        case 0x30bc24u: goto label_30bc24;
        case 0x30bc28u: goto label_30bc28;
        case 0x30bc2cu: goto label_30bc2c;
        case 0x30bc30u: goto label_30bc30;
        case 0x30bc34u: goto label_30bc34;
        case 0x30bc38u: goto label_30bc38;
        case 0x30bc3cu: goto label_30bc3c;
        case 0x30bc40u: goto label_30bc40;
        case 0x30bc44u: goto label_30bc44;
        case 0x30bc48u: goto label_30bc48;
        case 0x30bc4cu: goto label_30bc4c;
        case 0x30bc50u: goto label_30bc50;
        case 0x30bc54u: goto label_30bc54;
        case 0x30bc58u: goto label_30bc58;
        case 0x30bc5cu: goto label_30bc5c;
        case 0x30bc60u: goto label_30bc60;
        case 0x30bc64u: goto label_30bc64;
        case 0x30bc68u: goto label_30bc68;
        case 0x30bc6cu: goto label_30bc6c;
        case 0x30bc70u: goto label_30bc70;
        case 0x30bc74u: goto label_30bc74;
        case 0x30bc78u: goto label_30bc78;
        case 0x30bc7cu: goto label_30bc7c;
        case 0x30bc80u: goto label_30bc80;
        case 0x30bc84u: goto label_30bc84;
        case 0x30bc88u: goto label_30bc88;
        case 0x30bc8cu: goto label_30bc8c;
        case 0x30bc90u: goto label_30bc90;
        case 0x30bc94u: goto label_30bc94;
        case 0x30bc98u: goto label_30bc98;
        case 0x30bc9cu: goto label_30bc9c;
        case 0x30bca0u: goto label_30bca0;
        case 0x30bca4u: goto label_30bca4;
        case 0x30bca8u: goto label_30bca8;
        case 0x30bcacu: goto label_30bcac;
        case 0x30bcb0u: goto label_30bcb0;
        case 0x30bcb4u: goto label_30bcb4;
        case 0x30bcb8u: goto label_30bcb8;
        case 0x30bcbcu: goto label_30bcbc;
        case 0x30bcc0u: goto label_30bcc0;
        case 0x30bcc4u: goto label_30bcc4;
        case 0x30bcc8u: goto label_30bcc8;
        case 0x30bcccu: goto label_30bccc;
        case 0x30bcd0u: goto label_30bcd0;
        case 0x30bcd4u: goto label_30bcd4;
        case 0x30bcd8u: goto label_30bcd8;
        case 0x30bcdcu: goto label_30bcdc;
        case 0x30bce0u: goto label_30bce0;
        case 0x30bce4u: goto label_30bce4;
        case 0x30bce8u: goto label_30bce8;
        case 0x30bcecu: goto label_30bcec;
        case 0x30bcf0u: goto label_30bcf0;
        case 0x30bcf4u: goto label_30bcf4;
        case 0x30bcf8u: goto label_30bcf8;
        case 0x30bcfcu: goto label_30bcfc;
        case 0x30bd00u: goto label_30bd00;
        case 0x30bd04u: goto label_30bd04;
        case 0x30bd08u: goto label_30bd08;
        case 0x30bd0cu: goto label_30bd0c;
        case 0x30bd10u: goto label_30bd10;
        case 0x30bd14u: goto label_30bd14;
        case 0x30bd18u: goto label_30bd18;
        case 0x30bd1cu: goto label_30bd1c;
        case 0x30bd20u: goto label_30bd20;
        case 0x30bd24u: goto label_30bd24;
        case 0x30bd28u: goto label_30bd28;
        case 0x30bd2cu: goto label_30bd2c;
        case 0x30bd30u: goto label_30bd30;
        case 0x30bd34u: goto label_30bd34;
        case 0x30bd38u: goto label_30bd38;
        case 0x30bd3cu: goto label_30bd3c;
        case 0x30bd40u: goto label_30bd40;
        case 0x30bd44u: goto label_30bd44;
        case 0x30bd48u: goto label_30bd48;
        case 0x30bd4cu: goto label_30bd4c;
        case 0x30bd50u: goto label_30bd50;
        case 0x30bd54u: goto label_30bd54;
        case 0x30bd58u: goto label_30bd58;
        case 0x30bd5cu: goto label_30bd5c;
        case 0x30bd60u: goto label_30bd60;
        case 0x30bd64u: goto label_30bd64;
        case 0x30bd68u: goto label_30bd68;
        case 0x30bd6cu: goto label_30bd6c;
        case 0x30bd70u: goto label_30bd70;
        case 0x30bd74u: goto label_30bd74;
        case 0x30bd78u: goto label_30bd78;
        case 0x30bd7cu: goto label_30bd7c;
        case 0x30bd80u: goto label_30bd80;
        case 0x30bd84u: goto label_30bd84;
        case 0x30bd88u: goto label_30bd88;
        case 0x30bd8cu: goto label_30bd8c;
        case 0x30bd90u: goto label_30bd90;
        case 0x30bd94u: goto label_30bd94;
        case 0x30bd98u: goto label_30bd98;
        case 0x30bd9cu: goto label_30bd9c;
        case 0x30bda0u: goto label_30bda0;
        case 0x30bda4u: goto label_30bda4;
        case 0x30bda8u: goto label_30bda8;
        case 0x30bdacu: goto label_30bdac;
        case 0x30bdb0u: goto label_30bdb0;
        case 0x30bdb4u: goto label_30bdb4;
        case 0x30bdb8u: goto label_30bdb8;
        case 0x30bdbcu: goto label_30bdbc;
        case 0x30bdc0u: goto label_30bdc0;
        case 0x30bdc4u: goto label_30bdc4;
        case 0x30bdc8u: goto label_30bdc8;
        case 0x30bdccu: goto label_30bdcc;
        case 0x30bdd0u: goto label_30bdd0;
        case 0x30bdd4u: goto label_30bdd4;
        case 0x30bdd8u: goto label_30bdd8;
        case 0x30bddcu: goto label_30bddc;
        case 0x30bde0u: goto label_30bde0;
        case 0x30bde4u: goto label_30bde4;
        case 0x30bde8u: goto label_30bde8;
        case 0x30bdecu: goto label_30bdec;
        case 0x30bdf0u: goto label_30bdf0;
        case 0x30bdf4u: goto label_30bdf4;
        case 0x30bdf8u: goto label_30bdf8;
        case 0x30bdfcu: goto label_30bdfc;
        case 0x30be00u: goto label_30be00;
        case 0x30be04u: goto label_30be04;
        case 0x30be08u: goto label_30be08;
        case 0x30be0cu: goto label_30be0c;
        case 0x30be10u: goto label_30be10;
        case 0x30be14u: goto label_30be14;
        case 0x30be18u: goto label_30be18;
        case 0x30be1cu: goto label_30be1c;
        case 0x30be20u: goto label_30be20;
        case 0x30be24u: goto label_30be24;
        case 0x30be28u: goto label_30be28;
        case 0x30be2cu: goto label_30be2c;
        case 0x30be30u: goto label_30be30;
        case 0x30be34u: goto label_30be34;
        case 0x30be38u: goto label_30be38;
        case 0x30be3cu: goto label_30be3c;
        case 0x30be40u: goto label_30be40;
        case 0x30be44u: goto label_30be44;
        case 0x30be48u: goto label_30be48;
        case 0x30be4cu: goto label_30be4c;
        case 0x30be50u: goto label_30be50;
        case 0x30be54u: goto label_30be54;
        case 0x30be58u: goto label_30be58;
        case 0x30be5cu: goto label_30be5c;
        case 0x30be60u: goto label_30be60;
        case 0x30be64u: goto label_30be64;
        case 0x30be68u: goto label_30be68;
        case 0x30be6cu: goto label_30be6c;
        case 0x30be70u: goto label_30be70;
        case 0x30be74u: goto label_30be74;
        case 0x30be78u: goto label_30be78;
        case 0x30be7cu: goto label_30be7c;
        case 0x30be80u: goto label_30be80;
        case 0x30be84u: goto label_30be84;
        case 0x30be88u: goto label_30be88;
        case 0x30be8cu: goto label_30be8c;
        case 0x30be90u: goto label_30be90;
        case 0x30be94u: goto label_30be94;
        case 0x30be98u: goto label_30be98;
        case 0x30be9cu: goto label_30be9c;
        case 0x30bea0u: goto label_30bea0;
        case 0x30bea4u: goto label_30bea4;
        case 0x30bea8u: goto label_30bea8;
        case 0x30beacu: goto label_30beac;
        case 0x30beb0u: goto label_30beb0;
        case 0x30beb4u: goto label_30beb4;
        case 0x30beb8u: goto label_30beb8;
        case 0x30bebcu: goto label_30bebc;
        case 0x30bec0u: goto label_30bec0;
        case 0x30bec4u: goto label_30bec4;
        case 0x30bec8u: goto label_30bec8;
        case 0x30beccu: goto label_30becc;
        case 0x30bed0u: goto label_30bed0;
        case 0x30bed4u: goto label_30bed4;
        case 0x30bed8u: goto label_30bed8;
        case 0x30bedcu: goto label_30bedc;
        case 0x30bee0u: goto label_30bee0;
        case 0x30bee4u: goto label_30bee4;
        case 0x30bee8u: goto label_30bee8;
        case 0x30beecu: goto label_30beec;
        case 0x30bef0u: goto label_30bef0;
        case 0x30bef4u: goto label_30bef4;
        case 0x30bef8u: goto label_30bef8;
        case 0x30befcu: goto label_30befc;
        case 0x30bf00u: goto label_30bf00;
        case 0x30bf04u: goto label_30bf04;
        case 0x30bf08u: goto label_30bf08;
        case 0x30bf0cu: goto label_30bf0c;
        case 0x30bf10u: goto label_30bf10;
        case 0x30bf14u: goto label_30bf14;
        case 0x30bf18u: goto label_30bf18;
        case 0x30bf1cu: goto label_30bf1c;
        case 0x30bf20u: goto label_30bf20;
        case 0x30bf24u: goto label_30bf24;
        case 0x30bf28u: goto label_30bf28;
        case 0x30bf2cu: goto label_30bf2c;
        case 0x30bf30u: goto label_30bf30;
        case 0x30bf34u: goto label_30bf34;
        case 0x30bf38u: goto label_30bf38;
        case 0x30bf3cu: goto label_30bf3c;
        case 0x30bf40u: goto label_30bf40;
        case 0x30bf44u: goto label_30bf44;
        case 0x30bf48u: goto label_30bf48;
        case 0x30bf4cu: goto label_30bf4c;
        case 0x30bf50u: goto label_30bf50;
        case 0x30bf54u: goto label_30bf54;
        case 0x30bf58u: goto label_30bf58;
        case 0x30bf5cu: goto label_30bf5c;
        case 0x30bf60u: goto label_30bf60;
        case 0x30bf64u: goto label_30bf64;
        case 0x30bf68u: goto label_30bf68;
        case 0x30bf6cu: goto label_30bf6c;
        case 0x30bf70u: goto label_30bf70;
        case 0x30bf74u: goto label_30bf74;
        case 0x30bf78u: goto label_30bf78;
        case 0x30bf7cu: goto label_30bf7c;
        case 0x30bf80u: goto label_30bf80;
        case 0x30bf84u: goto label_30bf84;
        case 0x30bf88u: goto label_30bf88;
        case 0x30bf8cu: goto label_30bf8c;
        case 0x30bf90u: goto label_30bf90;
        case 0x30bf94u: goto label_30bf94;
        case 0x30bf98u: goto label_30bf98;
        case 0x30bf9cu: goto label_30bf9c;
        case 0x30bfa0u: goto label_30bfa0;
        case 0x30bfa4u: goto label_30bfa4;
        case 0x30bfa8u: goto label_30bfa8;
        case 0x30bfacu: goto label_30bfac;
        case 0x30bfb0u: goto label_30bfb0;
        case 0x30bfb4u: goto label_30bfb4;
        case 0x30bfb8u: goto label_30bfb8;
        case 0x30bfbcu: goto label_30bfbc;
        case 0x30bfc0u: goto label_30bfc0;
        case 0x30bfc4u: goto label_30bfc4;
        case 0x30bfc8u: goto label_30bfc8;
        case 0x30bfccu: goto label_30bfcc;
        case 0x30bfd0u: goto label_30bfd0;
        case 0x30bfd4u: goto label_30bfd4;
        case 0x30bfd8u: goto label_30bfd8;
        case 0x30bfdcu: goto label_30bfdc;
        case 0x30bfe0u: goto label_30bfe0;
        case 0x30bfe4u: goto label_30bfe4;
        case 0x30bfe8u: goto label_30bfe8;
        case 0x30bfecu: goto label_30bfec;
        case 0x30bff0u: goto label_30bff0;
        case 0x30bff4u: goto label_30bff4;
        case 0x30bff8u: goto label_30bff8;
        case 0x30bffcu: goto label_30bffc;
        case 0x30c000u: goto label_30c000;
        case 0x30c004u: goto label_30c004;
        case 0x30c008u: goto label_30c008;
        case 0x30c00cu: goto label_30c00c;
        case 0x30c010u: goto label_30c010;
        case 0x30c014u: goto label_30c014;
        case 0x30c018u: goto label_30c018;
        case 0x30c01cu: goto label_30c01c;
        case 0x30c020u: goto label_30c020;
        case 0x30c024u: goto label_30c024;
        case 0x30c028u: goto label_30c028;
        case 0x30c02cu: goto label_30c02c;
        case 0x30c030u: goto label_30c030;
        case 0x30c034u: goto label_30c034;
        case 0x30c038u: goto label_30c038;
        case 0x30c03cu: goto label_30c03c;
        case 0x30c040u: goto label_30c040;
        case 0x30c044u: goto label_30c044;
        case 0x30c048u: goto label_30c048;
        case 0x30c04cu: goto label_30c04c;
        case 0x30c050u: goto label_30c050;
        case 0x30c054u: goto label_30c054;
        case 0x30c058u: goto label_30c058;
        case 0x30c05cu: goto label_30c05c;
        case 0x30c060u: goto label_30c060;
        case 0x30c064u: goto label_30c064;
        case 0x30c068u: goto label_30c068;
        case 0x30c06cu: goto label_30c06c;
        case 0x30c070u: goto label_30c070;
        case 0x30c074u: goto label_30c074;
        case 0x30c078u: goto label_30c078;
        case 0x30c07cu: goto label_30c07c;
        case 0x30c080u: goto label_30c080;
        case 0x30c084u: goto label_30c084;
        case 0x30c088u: goto label_30c088;
        case 0x30c08cu: goto label_30c08c;
        case 0x30c090u: goto label_30c090;
        case 0x30c094u: goto label_30c094;
        case 0x30c098u: goto label_30c098;
        case 0x30c09cu: goto label_30c09c;
        case 0x30c0a0u: goto label_30c0a0;
        case 0x30c0a4u: goto label_30c0a4;
        case 0x30c0a8u: goto label_30c0a8;
        case 0x30c0acu: goto label_30c0ac;
        case 0x30c0b0u: goto label_30c0b0;
        case 0x30c0b4u: goto label_30c0b4;
        case 0x30c0b8u: goto label_30c0b8;
        case 0x30c0bcu: goto label_30c0bc;
        case 0x30c0c0u: goto label_30c0c0;
        case 0x30c0c4u: goto label_30c0c4;
        case 0x30c0c8u: goto label_30c0c8;
        case 0x30c0ccu: goto label_30c0cc;
        case 0x30c0d0u: goto label_30c0d0;
        case 0x30c0d4u: goto label_30c0d4;
        case 0x30c0d8u: goto label_30c0d8;
        case 0x30c0dcu: goto label_30c0dc;
        case 0x30c0e0u: goto label_30c0e0;
        case 0x30c0e4u: goto label_30c0e4;
        case 0x30c0e8u: goto label_30c0e8;
        case 0x30c0ecu: goto label_30c0ec;
        case 0x30c0f0u: goto label_30c0f0;
        case 0x30c0f4u: goto label_30c0f4;
        case 0x30c0f8u: goto label_30c0f8;
        case 0x30c0fcu: goto label_30c0fc;
        case 0x30c100u: goto label_30c100;
        case 0x30c104u: goto label_30c104;
        case 0x30c108u: goto label_30c108;
        case 0x30c10cu: goto label_30c10c;
        case 0x30c110u: goto label_30c110;
        case 0x30c114u: goto label_30c114;
        case 0x30c118u: goto label_30c118;
        case 0x30c11cu: goto label_30c11c;
        case 0x30c120u: goto label_30c120;
        case 0x30c124u: goto label_30c124;
        case 0x30c128u: goto label_30c128;
        case 0x30c12cu: goto label_30c12c;
        case 0x30c130u: goto label_30c130;
        case 0x30c134u: goto label_30c134;
        case 0x30c138u: goto label_30c138;
        case 0x30c13cu: goto label_30c13c;
        case 0x30c140u: goto label_30c140;
        case 0x30c144u: goto label_30c144;
        case 0x30c148u: goto label_30c148;
        case 0x30c14cu: goto label_30c14c;
        case 0x30c150u: goto label_30c150;
        case 0x30c154u: goto label_30c154;
        case 0x30c158u: goto label_30c158;
        case 0x30c15cu: goto label_30c15c;
        case 0x30c160u: goto label_30c160;
        case 0x30c164u: goto label_30c164;
        case 0x30c168u: goto label_30c168;
        case 0x30c16cu: goto label_30c16c;
        case 0x30c170u: goto label_30c170;
        case 0x30c174u: goto label_30c174;
        case 0x30c178u: goto label_30c178;
        case 0x30c17cu: goto label_30c17c;
        case 0x30c180u: goto label_30c180;
        case 0x30c184u: goto label_30c184;
        case 0x30c188u: goto label_30c188;
        case 0x30c18cu: goto label_30c18c;
        case 0x30c190u: goto label_30c190;
        case 0x30c194u: goto label_30c194;
        case 0x30c198u: goto label_30c198;
        case 0x30c19cu: goto label_30c19c;
        case 0x30c1a0u: goto label_30c1a0;
        case 0x30c1a4u: goto label_30c1a4;
        case 0x30c1a8u: goto label_30c1a8;
        case 0x30c1acu: goto label_30c1ac;
        case 0x30c1b0u: goto label_30c1b0;
        case 0x30c1b4u: goto label_30c1b4;
        case 0x30c1b8u: goto label_30c1b8;
        case 0x30c1bcu: goto label_30c1bc;
        case 0x30c1c0u: goto label_30c1c0;
        case 0x30c1c4u: goto label_30c1c4;
        case 0x30c1c8u: goto label_30c1c8;
        case 0x30c1ccu: goto label_30c1cc;
        case 0x30c1d0u: goto label_30c1d0;
        case 0x30c1d4u: goto label_30c1d4;
        case 0x30c1d8u: goto label_30c1d8;
        case 0x30c1dcu: goto label_30c1dc;
        case 0x30c1e0u: goto label_30c1e0;
        case 0x30c1e4u: goto label_30c1e4;
        case 0x30c1e8u: goto label_30c1e8;
        case 0x30c1ecu: goto label_30c1ec;
        case 0x30c1f0u: goto label_30c1f0;
        case 0x30c1f4u: goto label_30c1f4;
        case 0x30c1f8u: goto label_30c1f8;
        case 0x30c1fcu: goto label_30c1fc;
        case 0x30c200u: goto label_30c200;
        case 0x30c204u: goto label_30c204;
        case 0x30c208u: goto label_30c208;
        case 0x30c20cu: goto label_30c20c;
        case 0x30c210u: goto label_30c210;
        case 0x30c214u: goto label_30c214;
        case 0x30c218u: goto label_30c218;
        case 0x30c21cu: goto label_30c21c;
        case 0x30c220u: goto label_30c220;
        case 0x30c224u: goto label_30c224;
        case 0x30c228u: goto label_30c228;
        case 0x30c22cu: goto label_30c22c;
        case 0x30c230u: goto label_30c230;
        case 0x30c234u: goto label_30c234;
        case 0x30c238u: goto label_30c238;
        case 0x30c23cu: goto label_30c23c;
        case 0x30c240u: goto label_30c240;
        case 0x30c244u: goto label_30c244;
        case 0x30c248u: goto label_30c248;
        case 0x30c24cu: goto label_30c24c;
        case 0x30c250u: goto label_30c250;
        case 0x30c254u: goto label_30c254;
        case 0x30c258u: goto label_30c258;
        case 0x30c25cu: goto label_30c25c;
        case 0x30c260u: goto label_30c260;
        case 0x30c264u: goto label_30c264;
        case 0x30c268u: goto label_30c268;
        case 0x30c26cu: goto label_30c26c;
        case 0x30c270u: goto label_30c270;
        case 0x30c274u: goto label_30c274;
        case 0x30c278u: goto label_30c278;
        case 0x30c27cu: goto label_30c27c;
        case 0x30c280u: goto label_30c280;
        case 0x30c284u: goto label_30c284;
        case 0x30c288u: goto label_30c288;
        case 0x30c28cu: goto label_30c28c;
        case 0x30c290u: goto label_30c290;
        case 0x30c294u: goto label_30c294;
        case 0x30c298u: goto label_30c298;
        case 0x30c29cu: goto label_30c29c;
        case 0x30c2a0u: goto label_30c2a0;
        case 0x30c2a4u: goto label_30c2a4;
        case 0x30c2a8u: goto label_30c2a8;
        case 0x30c2acu: goto label_30c2ac;
        case 0x30c2b0u: goto label_30c2b0;
        case 0x30c2b4u: goto label_30c2b4;
        case 0x30c2b8u: goto label_30c2b8;
        case 0x30c2bcu: goto label_30c2bc;
        case 0x30c2c0u: goto label_30c2c0;
        case 0x30c2c4u: goto label_30c2c4;
        case 0x30c2c8u: goto label_30c2c8;
        case 0x30c2ccu: goto label_30c2cc;
        case 0x30c2d0u: goto label_30c2d0;
        case 0x30c2d4u: goto label_30c2d4;
        case 0x30c2d8u: goto label_30c2d8;
        case 0x30c2dcu: goto label_30c2dc;
        case 0x30c2e0u: goto label_30c2e0;
        case 0x30c2e4u: goto label_30c2e4;
        case 0x30c2e8u: goto label_30c2e8;
        case 0x30c2ecu: goto label_30c2ec;
        case 0x30c2f0u: goto label_30c2f0;
        case 0x30c2f4u: goto label_30c2f4;
        case 0x30c2f8u: goto label_30c2f8;
        case 0x30c2fcu: goto label_30c2fc;
        case 0x30c300u: goto label_30c300;
        case 0x30c304u: goto label_30c304;
        case 0x30c308u: goto label_30c308;
        case 0x30c30cu: goto label_30c30c;
        case 0x30c310u: goto label_30c310;
        case 0x30c314u: goto label_30c314;
        case 0x30c318u: goto label_30c318;
        case 0x30c31cu: goto label_30c31c;
        case 0x30c320u: goto label_30c320;
        case 0x30c324u: goto label_30c324;
        case 0x30c328u: goto label_30c328;
        case 0x30c32cu: goto label_30c32c;
        case 0x30c330u: goto label_30c330;
        case 0x30c334u: goto label_30c334;
        case 0x30c338u: goto label_30c338;
        case 0x30c33cu: goto label_30c33c;
        case 0x30c340u: goto label_30c340;
        case 0x30c344u: goto label_30c344;
        case 0x30c348u: goto label_30c348;
        case 0x30c34cu: goto label_30c34c;
        case 0x30c350u: goto label_30c350;
        case 0x30c354u: goto label_30c354;
        case 0x30c358u: goto label_30c358;
        case 0x30c35cu: goto label_30c35c;
        case 0x30c360u: goto label_30c360;
        case 0x30c364u: goto label_30c364;
        case 0x30c368u: goto label_30c368;
        case 0x30c36cu: goto label_30c36c;
        case 0x30c370u: goto label_30c370;
        case 0x30c374u: goto label_30c374;
        case 0x30c378u: goto label_30c378;
        case 0x30c37cu: goto label_30c37c;
        case 0x30c380u: goto label_30c380;
        case 0x30c384u: goto label_30c384;
        case 0x30c388u: goto label_30c388;
        case 0x30c38cu: goto label_30c38c;
        case 0x30c390u: goto label_30c390;
        case 0x30c394u: goto label_30c394;
        case 0x30c398u: goto label_30c398;
        case 0x30c39cu: goto label_30c39c;
        case 0x30c3a0u: goto label_30c3a0;
        case 0x30c3a4u: goto label_30c3a4;
        case 0x30c3a8u: goto label_30c3a8;
        case 0x30c3acu: goto label_30c3ac;
        case 0x30c3b0u: goto label_30c3b0;
        case 0x30c3b4u: goto label_30c3b4;
        case 0x30c3b8u: goto label_30c3b8;
        case 0x30c3bcu: goto label_30c3bc;
        case 0x30c3c0u: goto label_30c3c0;
        case 0x30c3c4u: goto label_30c3c4;
        case 0x30c3c8u: goto label_30c3c8;
        case 0x30c3ccu: goto label_30c3cc;
        case 0x30c3d0u: goto label_30c3d0;
        case 0x30c3d4u: goto label_30c3d4;
        case 0x30c3d8u: goto label_30c3d8;
        case 0x30c3dcu: goto label_30c3dc;
        case 0x30c3e0u: goto label_30c3e0;
        case 0x30c3e4u: goto label_30c3e4;
        case 0x30c3e8u: goto label_30c3e8;
        case 0x30c3ecu: goto label_30c3ec;
        case 0x30c3f0u: goto label_30c3f0;
        case 0x30c3f4u: goto label_30c3f4;
        case 0x30c3f8u: goto label_30c3f8;
        case 0x30c3fcu: goto label_30c3fc;
        case 0x30c400u: goto label_30c400;
        case 0x30c404u: goto label_30c404;
        case 0x30c408u: goto label_30c408;
        case 0x30c40cu: goto label_30c40c;
        case 0x30c410u: goto label_30c410;
        case 0x30c414u: goto label_30c414;
        case 0x30c418u: goto label_30c418;
        case 0x30c41cu: goto label_30c41c;
        case 0x30c420u: goto label_30c420;
        case 0x30c424u: goto label_30c424;
        case 0x30c428u: goto label_30c428;
        case 0x30c42cu: goto label_30c42c;
        case 0x30c430u: goto label_30c430;
        case 0x30c434u: goto label_30c434;
        case 0x30c438u: goto label_30c438;
        case 0x30c43cu: goto label_30c43c;
        case 0x30c440u: goto label_30c440;
        case 0x30c444u: goto label_30c444;
        case 0x30c448u: goto label_30c448;
        case 0x30c44cu: goto label_30c44c;
        case 0x30c450u: goto label_30c450;
        case 0x30c454u: goto label_30c454;
        case 0x30c458u: goto label_30c458;
        case 0x30c45cu: goto label_30c45c;
        case 0x30c460u: goto label_30c460;
        case 0x30c464u: goto label_30c464;
        case 0x30c468u: goto label_30c468;
        case 0x30c46cu: goto label_30c46c;
        case 0x30c470u: goto label_30c470;
        case 0x30c474u: goto label_30c474;
        case 0x30c478u: goto label_30c478;
        case 0x30c47cu: goto label_30c47c;
        case 0x30c480u: goto label_30c480;
        case 0x30c484u: goto label_30c484;
        case 0x30c488u: goto label_30c488;
        case 0x30c48cu: goto label_30c48c;
        case 0x30c490u: goto label_30c490;
        case 0x30c494u: goto label_30c494;
        case 0x30c498u: goto label_30c498;
        case 0x30c49cu: goto label_30c49c;
        case 0x30c4a0u: goto label_30c4a0;
        case 0x30c4a4u: goto label_30c4a4;
        case 0x30c4a8u: goto label_30c4a8;
        case 0x30c4acu: goto label_30c4ac;
        case 0x30c4b0u: goto label_30c4b0;
        case 0x30c4b4u: goto label_30c4b4;
        case 0x30c4b8u: goto label_30c4b8;
        case 0x30c4bcu: goto label_30c4bc;
        case 0x30c4c0u: goto label_30c4c0;
        case 0x30c4c4u: goto label_30c4c4;
        case 0x30c4c8u: goto label_30c4c8;
        case 0x30c4ccu: goto label_30c4cc;
        case 0x30c4d0u: goto label_30c4d0;
        case 0x30c4d4u: goto label_30c4d4;
        case 0x30c4d8u: goto label_30c4d8;
        case 0x30c4dcu: goto label_30c4dc;
        case 0x30c4e0u: goto label_30c4e0;
        case 0x30c4e4u: goto label_30c4e4;
        case 0x30c4e8u: goto label_30c4e8;
        case 0x30c4ecu: goto label_30c4ec;
        case 0x30c4f0u: goto label_30c4f0;
        case 0x30c4f4u: goto label_30c4f4;
        case 0x30c4f8u: goto label_30c4f8;
        case 0x30c4fcu: goto label_30c4fc;
        case 0x30c500u: goto label_30c500;
        case 0x30c504u: goto label_30c504;
        case 0x30c508u: goto label_30c508;
        case 0x30c50cu: goto label_30c50c;
        case 0x30c510u: goto label_30c510;
        case 0x30c514u: goto label_30c514;
        case 0x30c518u: goto label_30c518;
        case 0x30c51cu: goto label_30c51c;
        case 0x30c520u: goto label_30c520;
        case 0x30c524u: goto label_30c524;
        case 0x30c528u: goto label_30c528;
        case 0x30c52cu: goto label_30c52c;
        case 0x30c530u: goto label_30c530;
        case 0x30c534u: goto label_30c534;
        case 0x30c538u: goto label_30c538;
        case 0x30c53cu: goto label_30c53c;
        case 0x30c540u: goto label_30c540;
        case 0x30c544u: goto label_30c544;
        case 0x30c548u: goto label_30c548;
        case 0x30c54cu: goto label_30c54c;
        case 0x30c550u: goto label_30c550;
        case 0x30c554u: goto label_30c554;
        case 0x30c558u: goto label_30c558;
        case 0x30c55cu: goto label_30c55c;
        case 0x30c560u: goto label_30c560;
        case 0x30c564u: goto label_30c564;
        case 0x30c568u: goto label_30c568;
        case 0x30c56cu: goto label_30c56c;
        case 0x30c570u: goto label_30c570;
        case 0x30c574u: goto label_30c574;
        case 0x30c578u: goto label_30c578;
        case 0x30c57cu: goto label_30c57c;
        case 0x30c580u: goto label_30c580;
        case 0x30c584u: goto label_30c584;
        case 0x30c588u: goto label_30c588;
        case 0x30c58cu: goto label_30c58c;
        case 0x30c590u: goto label_30c590;
        case 0x30c594u: goto label_30c594;
        case 0x30c598u: goto label_30c598;
        case 0x30c59cu: goto label_30c59c;
        case 0x30c5a0u: goto label_30c5a0;
        case 0x30c5a4u: goto label_30c5a4;
        case 0x30c5a8u: goto label_30c5a8;
        case 0x30c5acu: goto label_30c5ac;
        case 0x30c5b0u: goto label_30c5b0;
        case 0x30c5b4u: goto label_30c5b4;
        case 0x30c5b8u: goto label_30c5b8;
        case 0x30c5bcu: goto label_30c5bc;
        case 0x30c5c0u: goto label_30c5c0;
        case 0x30c5c4u: goto label_30c5c4;
        case 0x30c5c8u: goto label_30c5c8;
        case 0x30c5ccu: goto label_30c5cc;
        case 0x30c5d0u: goto label_30c5d0;
        case 0x30c5d4u: goto label_30c5d4;
        case 0x30c5d8u: goto label_30c5d8;
        case 0x30c5dcu: goto label_30c5dc;
        case 0x30c5e0u: goto label_30c5e0;
        case 0x30c5e4u: goto label_30c5e4;
        case 0x30c5e8u: goto label_30c5e8;
        case 0x30c5ecu: goto label_30c5ec;
        case 0x30c5f0u: goto label_30c5f0;
        case 0x30c5f4u: goto label_30c5f4;
        case 0x30c5f8u: goto label_30c5f8;
        case 0x30c5fcu: goto label_30c5fc;
        case 0x30c600u: goto label_30c600;
        case 0x30c604u: goto label_30c604;
        case 0x30c608u: goto label_30c608;
        case 0x30c60cu: goto label_30c60c;
        case 0x30c610u: goto label_30c610;
        case 0x30c614u: goto label_30c614;
        case 0x30c618u: goto label_30c618;
        case 0x30c61cu: goto label_30c61c;
        case 0x30c620u: goto label_30c620;
        case 0x30c624u: goto label_30c624;
        case 0x30c628u: goto label_30c628;
        case 0x30c62cu: goto label_30c62c;
        case 0x30c630u: goto label_30c630;
        case 0x30c634u: goto label_30c634;
        case 0x30c638u: goto label_30c638;
        case 0x30c63cu: goto label_30c63c;
        case 0x30c640u: goto label_30c640;
        case 0x30c644u: goto label_30c644;
        case 0x30c648u: goto label_30c648;
        case 0x30c64cu: goto label_30c64c;
        case 0x30c650u: goto label_30c650;
        case 0x30c654u: goto label_30c654;
        case 0x30c658u: goto label_30c658;
        case 0x30c65cu: goto label_30c65c;
        case 0x30c660u: goto label_30c660;
        case 0x30c664u: goto label_30c664;
        case 0x30c668u: goto label_30c668;
        case 0x30c66cu: goto label_30c66c;
        case 0x30c670u: goto label_30c670;
        case 0x30c674u: goto label_30c674;
        case 0x30c678u: goto label_30c678;
        case 0x30c67cu: goto label_30c67c;
        case 0x30c680u: goto label_30c680;
        case 0x30c684u: goto label_30c684;
        case 0x30c688u: goto label_30c688;
        case 0x30c68cu: goto label_30c68c;
        case 0x30c690u: goto label_30c690;
        case 0x30c694u: goto label_30c694;
        case 0x30c698u: goto label_30c698;
        case 0x30c69cu: goto label_30c69c;
        case 0x30c6a0u: goto label_30c6a0;
        case 0x30c6a4u: goto label_30c6a4;
        case 0x30c6a8u: goto label_30c6a8;
        case 0x30c6acu: goto label_30c6ac;
        case 0x30c6b0u: goto label_30c6b0;
        case 0x30c6b4u: goto label_30c6b4;
        case 0x30c6b8u: goto label_30c6b8;
        case 0x30c6bcu: goto label_30c6bc;
        case 0x30c6c0u: goto label_30c6c0;
        case 0x30c6c4u: goto label_30c6c4;
        case 0x30c6c8u: goto label_30c6c8;
        case 0x30c6ccu: goto label_30c6cc;
        case 0x30c6d0u: goto label_30c6d0;
        case 0x30c6d4u: goto label_30c6d4;
        case 0x30c6d8u: goto label_30c6d8;
        case 0x30c6dcu: goto label_30c6dc;
        case 0x30c6e0u: goto label_30c6e0;
        case 0x30c6e4u: goto label_30c6e4;
        case 0x30c6e8u: goto label_30c6e8;
        case 0x30c6ecu: goto label_30c6ec;
        case 0x30c6f0u: goto label_30c6f0;
        case 0x30c6f4u: goto label_30c6f4;
        case 0x30c6f8u: goto label_30c6f8;
        case 0x30c6fcu: goto label_30c6fc;
        case 0x30c700u: goto label_30c700;
        case 0x30c704u: goto label_30c704;
        case 0x30c708u: goto label_30c708;
        case 0x30c70cu: goto label_30c70c;
        case 0x30c710u: goto label_30c710;
        case 0x30c714u: goto label_30c714;
        case 0x30c718u: goto label_30c718;
        case 0x30c71cu: goto label_30c71c;
        case 0x30c720u: goto label_30c720;
        case 0x30c724u: goto label_30c724;
        case 0x30c728u: goto label_30c728;
        case 0x30c72cu: goto label_30c72c;
        case 0x30c730u: goto label_30c730;
        case 0x30c734u: goto label_30c734;
        case 0x30c738u: goto label_30c738;
        case 0x30c73cu: goto label_30c73c;
        case 0x30c740u: goto label_30c740;
        case 0x30c744u: goto label_30c744;
        case 0x30c748u: goto label_30c748;
        case 0x30c74cu: goto label_30c74c;
        case 0x30c750u: goto label_30c750;
        case 0x30c754u: goto label_30c754;
        case 0x30c758u: goto label_30c758;
        case 0x30c75cu: goto label_30c75c;
        case 0x30c760u: goto label_30c760;
        case 0x30c764u: goto label_30c764;
        case 0x30c768u: goto label_30c768;
        case 0x30c76cu: goto label_30c76c;
        case 0x30c770u: goto label_30c770;
        case 0x30c774u: goto label_30c774;
        case 0x30c778u: goto label_30c778;
        case 0x30c77cu: goto label_30c77c;
        case 0x30c780u: goto label_30c780;
        case 0x30c784u: goto label_30c784;
        case 0x30c788u: goto label_30c788;
        case 0x30c78cu: goto label_30c78c;
        case 0x30c790u: goto label_30c790;
        case 0x30c794u: goto label_30c794;
        case 0x30c798u: goto label_30c798;
        case 0x30c79cu: goto label_30c79c;
        case 0x30c7a0u: goto label_30c7a0;
        case 0x30c7a4u: goto label_30c7a4;
        case 0x30c7a8u: goto label_30c7a8;
        case 0x30c7acu: goto label_30c7ac;
        case 0x30c7b0u: goto label_30c7b0;
        case 0x30c7b4u: goto label_30c7b4;
        case 0x30c7b8u: goto label_30c7b8;
        case 0x30c7bcu: goto label_30c7bc;
        case 0x30c7c0u: goto label_30c7c0;
        case 0x30c7c4u: goto label_30c7c4;
        case 0x30c7c8u: goto label_30c7c8;
        case 0x30c7ccu: goto label_30c7cc;
        case 0x30c7d0u: goto label_30c7d0;
        case 0x30c7d4u: goto label_30c7d4;
        case 0x30c7d8u: goto label_30c7d8;
        case 0x30c7dcu: goto label_30c7dc;
        case 0x30c7e0u: goto label_30c7e0;
        case 0x30c7e4u: goto label_30c7e4;
        case 0x30c7e8u: goto label_30c7e8;
        case 0x30c7ecu: goto label_30c7ec;
        case 0x30c7f0u: goto label_30c7f0;
        case 0x30c7f4u: goto label_30c7f4;
        case 0x30c7f8u: goto label_30c7f8;
        case 0x30c7fcu: goto label_30c7fc;
        case 0x30c800u: goto label_30c800;
        case 0x30c804u: goto label_30c804;
        case 0x30c808u: goto label_30c808;
        case 0x30c80cu: goto label_30c80c;
        case 0x30c810u: goto label_30c810;
        case 0x30c814u: goto label_30c814;
        case 0x30c818u: goto label_30c818;
        case 0x30c81cu: goto label_30c81c;
        case 0x30c820u: goto label_30c820;
        case 0x30c824u: goto label_30c824;
        case 0x30c828u: goto label_30c828;
        case 0x30c82cu: goto label_30c82c;
        case 0x30c830u: goto label_30c830;
        case 0x30c834u: goto label_30c834;
        case 0x30c838u: goto label_30c838;
        case 0x30c83cu: goto label_30c83c;
        case 0x30c840u: goto label_30c840;
        case 0x30c844u: goto label_30c844;
        case 0x30c848u: goto label_30c848;
        case 0x30c84cu: goto label_30c84c;
        case 0x30c850u: goto label_30c850;
        case 0x30c854u: goto label_30c854;
        case 0x30c858u: goto label_30c858;
        case 0x30c85cu: goto label_30c85c;
        case 0x30c860u: goto label_30c860;
        case 0x30c864u: goto label_30c864;
        case 0x30c868u: goto label_30c868;
        case 0x30c86cu: goto label_30c86c;
        case 0x30c870u: goto label_30c870;
        case 0x30c874u: goto label_30c874;
        case 0x30c878u: goto label_30c878;
        case 0x30c87cu: goto label_30c87c;
        case 0x30c880u: goto label_30c880;
        case 0x30c884u: goto label_30c884;
        case 0x30c888u: goto label_30c888;
        case 0x30c88cu: goto label_30c88c;
        case 0x30c890u: goto label_30c890;
        case 0x30c894u: goto label_30c894;
        case 0x30c898u: goto label_30c898;
        case 0x30c89cu: goto label_30c89c;
        case 0x30c8a0u: goto label_30c8a0;
        case 0x30c8a4u: goto label_30c8a4;
        case 0x30c8a8u: goto label_30c8a8;
        case 0x30c8acu: goto label_30c8ac;
        case 0x30c8b0u: goto label_30c8b0;
        case 0x30c8b4u: goto label_30c8b4;
        case 0x30c8b8u: goto label_30c8b8;
        case 0x30c8bcu: goto label_30c8bc;
        case 0x30c8c0u: goto label_30c8c0;
        case 0x30c8c4u: goto label_30c8c4;
        case 0x30c8c8u: goto label_30c8c8;
        case 0x30c8ccu: goto label_30c8cc;
        case 0x30c8d0u: goto label_30c8d0;
        case 0x30c8d4u: goto label_30c8d4;
        case 0x30c8d8u: goto label_30c8d8;
        case 0x30c8dcu: goto label_30c8dc;
        case 0x30c8e0u: goto label_30c8e0;
        case 0x30c8e4u: goto label_30c8e4;
        case 0x30c8e8u: goto label_30c8e8;
        case 0x30c8ecu: goto label_30c8ec;
        case 0x30c8f0u: goto label_30c8f0;
        case 0x30c8f4u: goto label_30c8f4;
        case 0x30c8f8u: goto label_30c8f8;
        case 0x30c8fcu: goto label_30c8fc;
        case 0x30c900u: goto label_30c900;
        case 0x30c904u: goto label_30c904;
        case 0x30c908u: goto label_30c908;
        case 0x30c90cu: goto label_30c90c;
        case 0x30c910u: goto label_30c910;
        case 0x30c914u: goto label_30c914;
        case 0x30c918u: goto label_30c918;
        case 0x30c91cu: goto label_30c91c;
        case 0x30c920u: goto label_30c920;
        case 0x30c924u: goto label_30c924;
        case 0x30c928u: goto label_30c928;
        case 0x30c92cu: goto label_30c92c;
        case 0x30c930u: goto label_30c930;
        case 0x30c934u: goto label_30c934;
        case 0x30c938u: goto label_30c938;
        case 0x30c93cu: goto label_30c93c;
        case 0x30c940u: goto label_30c940;
        case 0x30c944u: goto label_30c944;
        case 0x30c948u: goto label_30c948;
        case 0x30c94cu: goto label_30c94c;
        case 0x30c950u: goto label_30c950;
        case 0x30c954u: goto label_30c954;
        case 0x30c958u: goto label_30c958;
        case 0x30c95cu: goto label_30c95c;
        case 0x30c960u: goto label_30c960;
        case 0x30c964u: goto label_30c964;
        case 0x30c968u: goto label_30c968;
        case 0x30c96cu: goto label_30c96c;
        case 0x30c970u: goto label_30c970;
        case 0x30c974u: goto label_30c974;
        case 0x30c978u: goto label_30c978;
        case 0x30c97cu: goto label_30c97c;
        case 0x30c980u: goto label_30c980;
        case 0x30c984u: goto label_30c984;
        case 0x30c988u: goto label_30c988;
        case 0x30c98cu: goto label_30c98c;
        case 0x30c990u: goto label_30c990;
        case 0x30c994u: goto label_30c994;
        case 0x30c998u: goto label_30c998;
        case 0x30c99cu: goto label_30c99c;
        case 0x30c9a0u: goto label_30c9a0;
        case 0x30c9a4u: goto label_30c9a4;
        case 0x30c9a8u: goto label_30c9a8;
        case 0x30c9acu: goto label_30c9ac;
        case 0x30c9b0u: goto label_30c9b0;
        case 0x30c9b4u: goto label_30c9b4;
        case 0x30c9b8u: goto label_30c9b8;
        case 0x30c9bcu: goto label_30c9bc;
        case 0x30c9c0u: goto label_30c9c0;
        case 0x30c9c4u: goto label_30c9c4;
        case 0x30c9c8u: goto label_30c9c8;
        case 0x30c9ccu: goto label_30c9cc;
        case 0x30c9d0u: goto label_30c9d0;
        case 0x30c9d4u: goto label_30c9d4;
        case 0x30c9d8u: goto label_30c9d8;
        case 0x30c9dcu: goto label_30c9dc;
        case 0x30c9e0u: goto label_30c9e0;
        case 0x30c9e4u: goto label_30c9e4;
        case 0x30c9e8u: goto label_30c9e8;
        case 0x30c9ecu: goto label_30c9ec;
        case 0x30c9f0u: goto label_30c9f0;
        case 0x30c9f4u: goto label_30c9f4;
        case 0x30c9f8u: goto label_30c9f8;
        case 0x30c9fcu: goto label_30c9fc;
        case 0x30ca00u: goto label_30ca00;
        case 0x30ca04u: goto label_30ca04;
        case 0x30ca08u: goto label_30ca08;
        case 0x30ca0cu: goto label_30ca0c;
        case 0x30ca10u: goto label_30ca10;
        case 0x30ca14u: goto label_30ca14;
        case 0x30ca18u: goto label_30ca18;
        case 0x30ca1cu: goto label_30ca1c;
        case 0x30ca20u: goto label_30ca20;
        case 0x30ca24u: goto label_30ca24;
        case 0x30ca28u: goto label_30ca28;
        case 0x30ca2cu: goto label_30ca2c;
        case 0x30ca30u: goto label_30ca30;
        case 0x30ca34u: goto label_30ca34;
        case 0x30ca38u: goto label_30ca38;
        case 0x30ca3cu: goto label_30ca3c;
        case 0x30ca40u: goto label_30ca40;
        case 0x30ca44u: goto label_30ca44;
        case 0x30ca48u: goto label_30ca48;
        case 0x30ca4cu: goto label_30ca4c;
        case 0x30ca50u: goto label_30ca50;
        case 0x30ca54u: goto label_30ca54;
        case 0x30ca58u: goto label_30ca58;
        case 0x30ca5cu: goto label_30ca5c;
        case 0x30ca60u: goto label_30ca60;
        case 0x30ca64u: goto label_30ca64;
        case 0x30ca68u: goto label_30ca68;
        case 0x30ca6cu: goto label_30ca6c;
        case 0x30ca70u: goto label_30ca70;
        case 0x30ca74u: goto label_30ca74;
        case 0x30ca78u: goto label_30ca78;
        case 0x30ca7cu: goto label_30ca7c;
        case 0x30ca80u: goto label_30ca80;
        case 0x30ca84u: goto label_30ca84;
        case 0x30ca88u: goto label_30ca88;
        case 0x30ca8cu: goto label_30ca8c;
        case 0x30ca90u: goto label_30ca90;
        case 0x30ca94u: goto label_30ca94;
        case 0x30ca98u: goto label_30ca98;
        case 0x30ca9cu: goto label_30ca9c;
        case 0x30caa0u: goto label_30caa0;
        case 0x30caa4u: goto label_30caa4;
        case 0x30caa8u: goto label_30caa8;
        case 0x30caacu: goto label_30caac;
        case 0x30cab0u: goto label_30cab0;
        case 0x30cab4u: goto label_30cab4;
        case 0x30cab8u: goto label_30cab8;
        case 0x30cabcu: goto label_30cabc;
        case 0x30cac0u: goto label_30cac0;
        case 0x30cac4u: goto label_30cac4;
        case 0x30cac8u: goto label_30cac8;
        case 0x30caccu: goto label_30cacc;
        case 0x30cad0u: goto label_30cad0;
        case 0x30cad4u: goto label_30cad4;
        case 0x30cad8u: goto label_30cad8;
        case 0x30cadcu: goto label_30cadc;
        case 0x30cae0u: goto label_30cae0;
        case 0x30cae4u: goto label_30cae4;
        case 0x30cae8u: goto label_30cae8;
        case 0x30caecu: goto label_30caec;
        case 0x30caf0u: goto label_30caf0;
        case 0x30caf4u: goto label_30caf4;
        case 0x30caf8u: goto label_30caf8;
        case 0x30cafcu: goto label_30cafc;
        case 0x30cb00u: goto label_30cb00;
        case 0x30cb04u: goto label_30cb04;
        case 0x30cb08u: goto label_30cb08;
        case 0x30cb0cu: goto label_30cb0c;
        case 0x30cb10u: goto label_30cb10;
        case 0x30cb14u: goto label_30cb14;
        case 0x30cb18u: goto label_30cb18;
        case 0x30cb1cu: goto label_30cb1c;
        case 0x30cb20u: goto label_30cb20;
        case 0x30cb24u: goto label_30cb24;
        case 0x30cb28u: goto label_30cb28;
        case 0x30cb2cu: goto label_30cb2c;
        case 0x30cb30u: goto label_30cb30;
        case 0x30cb34u: goto label_30cb34;
        case 0x30cb38u: goto label_30cb38;
        case 0x30cb3cu: goto label_30cb3c;
        case 0x30cb40u: goto label_30cb40;
        case 0x30cb44u: goto label_30cb44;
        case 0x30cb48u: goto label_30cb48;
        case 0x30cb4cu: goto label_30cb4c;
        case 0x30cb50u: goto label_30cb50;
        case 0x30cb54u: goto label_30cb54;
        case 0x30cb58u: goto label_30cb58;
        case 0x30cb5cu: goto label_30cb5c;
        case 0x30cb60u: goto label_30cb60;
        case 0x30cb64u: goto label_30cb64;
        case 0x30cb68u: goto label_30cb68;
        case 0x30cb6cu: goto label_30cb6c;
        case 0x30cb70u: goto label_30cb70;
        case 0x30cb74u: goto label_30cb74;
        case 0x30cb78u: goto label_30cb78;
        case 0x30cb7cu: goto label_30cb7c;
        case 0x30cb80u: goto label_30cb80;
        case 0x30cb84u: goto label_30cb84;
        case 0x30cb88u: goto label_30cb88;
        case 0x30cb8cu: goto label_30cb8c;
        case 0x30cb90u: goto label_30cb90;
        case 0x30cb94u: goto label_30cb94;
        case 0x30cb98u: goto label_30cb98;
        case 0x30cb9cu: goto label_30cb9c;
        case 0x30cba0u: goto label_30cba0;
        case 0x30cba4u: goto label_30cba4;
        case 0x30cba8u: goto label_30cba8;
        case 0x30cbacu: goto label_30cbac;
        case 0x30cbb0u: goto label_30cbb0;
        case 0x30cbb4u: goto label_30cbb4;
        case 0x30cbb8u: goto label_30cbb8;
        case 0x30cbbcu: goto label_30cbbc;
        case 0x30cbc0u: goto label_30cbc0;
        case 0x30cbc4u: goto label_30cbc4;
        case 0x30cbc8u: goto label_30cbc8;
        case 0x30cbccu: goto label_30cbcc;
        case 0x30cbd0u: goto label_30cbd0;
        case 0x30cbd4u: goto label_30cbd4;
        case 0x30cbd8u: goto label_30cbd8;
        case 0x30cbdcu: goto label_30cbdc;
        case 0x30cbe0u: goto label_30cbe0;
        case 0x30cbe4u: goto label_30cbe4;
        case 0x30cbe8u: goto label_30cbe8;
        case 0x30cbecu: goto label_30cbec;
        case 0x30cbf0u: goto label_30cbf0;
        case 0x30cbf4u: goto label_30cbf4;
        case 0x30cbf8u: goto label_30cbf8;
        case 0x30cbfcu: goto label_30cbfc;
        case 0x30cc00u: goto label_30cc00;
        case 0x30cc04u: goto label_30cc04;
        case 0x30cc08u: goto label_30cc08;
        case 0x30cc0cu: goto label_30cc0c;
        case 0x30cc10u: goto label_30cc10;
        case 0x30cc14u: goto label_30cc14;
        case 0x30cc18u: goto label_30cc18;
        case 0x30cc1cu: goto label_30cc1c;
        case 0x30cc20u: goto label_30cc20;
        case 0x30cc24u: goto label_30cc24;
        default: break;
    }

    ctx->pc = 0x30a878u;

label_30a878:
    // 0x30a878: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x30a878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_30a87c:
    // 0x30a87c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x30a87cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_30a880:
    // 0x30a880: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x30a880u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_30a884:
    // 0x30a884: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x30a884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_30a888:
    // 0x30a888: 0x8e052150  lw          $a1, 0x2150($s0)
    ctx->pc = 0x30a888u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8528)));
label_30a88c:
    // 0x30a88c: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_30a890:
    if (ctx->pc == 0x30A890u) {
        ctx->pc = 0x30A890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A88Cu;
        // 0x30a890: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30A894u;
        goto label_30a894;
    }
    ctx->pc = 0x30A88Cu;
    {
        const bool branch_taken_0x30a88c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x30a88c) {
            ctx->pc = 0x30A890u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30A88Cu;
            // 0x30a890: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30A8B0u;
            goto label_30a8b0;
        }
    }
    ctx->pc = 0x30A894u;
label_30a894:
    // 0x30a894: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x30a894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_30a898:
    // 0x30a898: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x30a898u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_30a89c:
    // 0x30a89c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x30a89cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_30a8a0:
    // 0x30a8a0: 0x60f809  jalr        $v1
label_30a8a4:
    if (ctx->pc == 0x30A8A4u) {
        ctx->pc = 0x30A8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A8A0u;
        // 0x30a8a4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30A8A8u;
        goto label_30a8a8;
    }
    ctx->pc = 0x30A8A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x30A8A8u);
        ctx->pc = 0x30A8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A8A0u;
        // 0x30a8a4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30A8A0u, 0x30A8A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30A8A8u;
label_30a8a8:
    // 0x30a8a8: 0xae002150  sw          $zero, 0x2150($s0)
    ctx->pc = 0x30a8a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8528), GPR_U32(ctx, 0));
label_30a8ac:
    // 0x30a8ac: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x30a8acu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_30a8b0:
    // 0x30a8b0: 0x8e052154  lw          $a1, 0x2154($s0)
    ctx->pc = 0x30a8b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8532)));
label_30a8b4:
    // 0x30a8b4: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_30a8b8:
    if (ctx->pc == 0x30A8B8u) {
        ctx->pc = 0x30A8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A8B4u;
        // 0x30a8b8: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30A8BCu;
        goto label_30a8bc;
    }
    ctx->pc = 0x30A8B4u;
    {
        const bool branch_taken_0x30a8b4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x30a8b4) {
            ctx->pc = 0x30A8B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30A8B4u;
            // 0x30a8b8: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30A8D8u;
            goto label_30a8d8;
        }
    }
    ctx->pc = 0x30A8BCu;
label_30a8bc:
    // 0x30a8bc: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x30a8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_30a8c0:
    // 0x30a8c0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x30a8c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_30a8c4:
    // 0x30a8c4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x30a8c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_30a8c8:
    // 0x30a8c8: 0x60f809  jalr        $v1
label_30a8cc:
    if (ctx->pc == 0x30A8CCu) {
        ctx->pc = 0x30A8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A8C8u;
        // 0x30a8cc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30A8D0u;
        goto label_30a8d0;
    }
    ctx->pc = 0x30A8C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x30A8D0u);
        ctx->pc = 0x30A8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A8C8u;
        // 0x30a8cc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30A8C8u, 0x30A8D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30A8D0u;
label_30a8d0:
    // 0x30a8d0: 0xae002154  sw          $zero, 0x2154($s0)
    ctx->pc = 0x30a8d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8532), GPR_U32(ctx, 0));
label_30a8d4:
    // 0x30a8d4: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x30a8d4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_30a8d8:
    // 0x30a8d8: 0x8e052158  lw          $a1, 0x2158($s0)
    ctx->pc = 0x30a8d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8536)));
label_30a8dc:
    // 0x30a8dc: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_30a8e0:
    if (ctx->pc == 0x30A8E0u) {
        ctx->pc = 0x30A8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A8DCu;
        // 0x30a8e0: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30A8E4u;
        goto label_30a8e4;
    }
    ctx->pc = 0x30A8DCu;
    {
        const bool branch_taken_0x30a8dc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x30a8dc) {
            ctx->pc = 0x30A8E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30A8DCu;
            // 0x30a8e0: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30A900u;
            goto label_30a900;
        }
    }
    ctx->pc = 0x30A8E4u;
label_30a8e4:
    // 0x30a8e4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x30a8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_30a8e8:
    // 0x30a8e8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x30a8e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_30a8ec:
    // 0x30a8ec: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x30a8ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_30a8f0:
    // 0x30a8f0: 0x60f809  jalr        $v1
label_30a8f4:
    if (ctx->pc == 0x30A8F4u) {
        ctx->pc = 0x30A8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A8F0u;
        // 0x30a8f4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30A8F8u;
        goto label_30a8f8;
    }
    ctx->pc = 0x30A8F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x30A8F8u);
        ctx->pc = 0x30A8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A8F0u;
        // 0x30a8f4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30A8F0u, 0x30A8F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30A8F8u;
label_30a8f8:
    // 0x30a8f8: 0xae002158  sw          $zero, 0x2158($s0)
    ctx->pc = 0x30a8f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8536), GPR_U32(ctx, 0));
label_30a8fc:
    // 0x30a8fc: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x30a8fcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_30a900:
    // 0x30a900: 0x8e05215c  lw          $a1, 0x215C($s0)
    ctx->pc = 0x30a900u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8540)));
label_30a904:
    // 0x30a904: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_30a908:
    if (ctx->pc == 0x30A908u) {
        ctx->pc = 0x30A908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A904u;
        // 0x30a908: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30A90Cu;
        goto label_30a90c;
    }
    ctx->pc = 0x30A904u;
    {
        const bool branch_taken_0x30a904 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x30a904) {
            ctx->pc = 0x30A908u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30A904u;
            // 0x30a908: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30A928u;
            goto label_30a928;
        }
    }
    ctx->pc = 0x30A90Cu;
label_30a90c:
    // 0x30a90c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x30a90cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_30a910:
    // 0x30a910: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x30a910u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_30a914:
    // 0x30a914: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x30a914u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_30a918:
    // 0x30a918: 0x60f809  jalr        $v1
label_30a91c:
    if (ctx->pc == 0x30A91Cu) {
        ctx->pc = 0x30A91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A918u;
        // 0x30a91c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30A920u;
        goto label_30a920;
    }
    ctx->pc = 0x30A918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x30A920u);
        ctx->pc = 0x30A91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A918u;
        // 0x30a91c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30A918u, 0x30A920u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30A920u;
label_30a920:
    // 0x30a920: 0xae00215c  sw          $zero, 0x215C($s0)
    ctx->pc = 0x30a920u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8540), GPR_U32(ctx, 0));
label_30a924:
    // 0x30a924: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x30a924u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_30a928:
    // 0x30a928: 0x8e052160  lw          $a1, 0x2160($s0)
    ctx->pc = 0x30a928u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8544)));
label_30a92c:
    // 0x30a92c: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_30a930:
    if (ctx->pc == 0x30A930u) {
        ctx->pc = 0x30A930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A92Cu;
        // 0x30a930: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30A934u;
        goto label_30a934;
    }
    ctx->pc = 0x30A92Cu;
    {
        const bool branch_taken_0x30a92c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x30a92c) {
            ctx->pc = 0x30A930u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30A92Cu;
            // 0x30a930: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30A950u;
            goto label_30a950;
        }
    }
    ctx->pc = 0x30A934u;
label_30a934:
    // 0x30a934: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x30a934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_30a938:
    // 0x30a938: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x30a938u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_30a93c:
    // 0x30a93c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x30a93cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_30a940:
    // 0x30a940: 0x60f809  jalr        $v1
label_30a944:
    if (ctx->pc == 0x30A944u) {
        ctx->pc = 0x30A944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A940u;
        // 0x30a944: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30A948u;
        goto label_30a948;
    }
    ctx->pc = 0x30A940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x30A948u);
        ctx->pc = 0x30A944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A940u;
        // 0x30a944: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30A940u, 0x30A948u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30A948u;
label_30a948:
    // 0x30a948: 0xae002160  sw          $zero, 0x2160($s0)
    ctx->pc = 0x30a948u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8544), GPR_U32(ctx, 0));
label_30a94c:
    // 0x30a94c: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x30a94cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_30a950:
    // 0x30a950: 0x8e052164  lw          $a1, 0x2164($s0)
    ctx->pc = 0x30a950u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8548)));
label_30a954:
    // 0x30a954: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_30a958:
    if (ctx->pc == 0x30A958u) {
        ctx->pc = 0x30A958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A954u;
        // 0x30a958: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30A95Cu;
        goto label_30a95c;
    }
    ctx->pc = 0x30A954u;
    {
        const bool branch_taken_0x30a954 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x30a954) {
            ctx->pc = 0x30A958u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30A954u;
            // 0x30a958: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30A978u;
            goto label_30a978;
        }
    }
    ctx->pc = 0x30A95Cu;
label_30a95c:
    // 0x30a95c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x30a95cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_30a960:
    // 0x30a960: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x30a960u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_30a964:
    // 0x30a964: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x30a964u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_30a968:
    // 0x30a968: 0x60f809  jalr        $v1
label_30a96c:
    if (ctx->pc == 0x30A96Cu) {
        ctx->pc = 0x30A96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A968u;
        // 0x30a96c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30A970u;
        goto label_30a970;
    }
    ctx->pc = 0x30A968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x30A970u);
        ctx->pc = 0x30A96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A968u;
        // 0x30a96c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30A968u, 0x30A970u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30A970u;
label_30a970:
    // 0x30a970: 0xae002164  sw          $zero, 0x2164($s0)
    ctx->pc = 0x30a970u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8548), GPR_U32(ctx, 0));
label_30a974:
    // 0x30a974: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x30a974u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_30a978:
    // 0x30a978: 0x8e052168  lw          $a1, 0x2168($s0)
    ctx->pc = 0x30a978u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8552)));
label_30a97c:
    // 0x30a97c: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_30a980:
    if (ctx->pc == 0x30A980u) {
        ctx->pc = 0x30A980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A97Cu;
        // 0x30a980: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30A984u;
        goto label_30a984;
    }
    ctx->pc = 0x30A97Cu;
    {
        const bool branch_taken_0x30a97c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x30a97c) {
            ctx->pc = 0x30A980u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30A97Cu;
            // 0x30a980: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30A9A0u;
            goto label_30a9a0;
        }
    }
    ctx->pc = 0x30A984u;
label_30a984:
    // 0x30a984: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x30a984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_30a988:
    // 0x30a988: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x30a988u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_30a98c:
    // 0x30a98c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x30a98cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_30a990:
    // 0x30a990: 0x60f809  jalr        $v1
label_30a994:
    if (ctx->pc == 0x30A994u) {
        ctx->pc = 0x30A994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A990u;
        // 0x30a994: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30A998u;
        goto label_30a998;
    }
    ctx->pc = 0x30A990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x30A998u);
        ctx->pc = 0x30A994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A990u;
        // 0x30a994: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30A990u, 0x30A998u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30A998u;
label_30a998:
    // 0x30a998: 0xae002168  sw          $zero, 0x2168($s0)
    ctx->pc = 0x30a998u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8552), GPR_U32(ctx, 0));
label_30a99c:
    // 0x30a99c: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x30a99cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_30a9a0:
    // 0x30a9a0: 0x8e05216c  lw          $a1, 0x216C($s0)
    ctx->pc = 0x30a9a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8556)));
label_30a9a4:
    // 0x30a9a4: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_30a9a8:
    if (ctx->pc == 0x30A9A8u) {
        ctx->pc = 0x30A9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A9A4u;
        // 0x30a9a8: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30A9ACu;
        goto label_30a9ac;
    }
    ctx->pc = 0x30A9A4u;
    {
        const bool branch_taken_0x30a9a4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x30a9a4) {
            ctx->pc = 0x30A9A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30A9A4u;
            // 0x30a9a8: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30A9C8u;
            goto label_30a9c8;
        }
    }
    ctx->pc = 0x30A9ACu;
label_30a9ac:
    // 0x30a9ac: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x30a9acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_30a9b0:
    // 0x30a9b0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x30a9b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_30a9b4:
    // 0x30a9b4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x30a9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_30a9b8:
    // 0x30a9b8: 0x60f809  jalr        $v1
label_30a9bc:
    if (ctx->pc == 0x30A9BCu) {
        ctx->pc = 0x30A9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A9B8u;
        // 0x30a9bc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30A9C0u;
        goto label_30a9c0;
    }
    ctx->pc = 0x30A9B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x30A9C0u);
        ctx->pc = 0x30A9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A9B8u;
        // 0x30a9bc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30A9B8u, 0x30A9C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30A9C0u;
label_30a9c0:
    // 0x30a9c0: 0xae00216c  sw          $zero, 0x216C($s0)
    ctx->pc = 0x30a9c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8556), GPR_U32(ctx, 0));
label_30a9c4:
    // 0x30a9c4: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x30a9c4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_30a9c8:
    // 0x30a9c8: 0x8e052170  lw          $a1, 0x2170($s0)
    ctx->pc = 0x30a9c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8560)));
label_30a9cc:
    // 0x30a9cc: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_30a9d0:
    if (ctx->pc == 0x30A9D0u) {
        ctx->pc = 0x30A9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A9CCu;
        // 0x30a9d0: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30A9D4u;
        goto label_30a9d4;
    }
    ctx->pc = 0x30A9CCu;
    {
        const bool branch_taken_0x30a9cc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x30a9cc) {
            ctx->pc = 0x30A9D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30A9CCu;
            // 0x30a9d0: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30A9F0u;
            goto label_30a9f0;
        }
    }
    ctx->pc = 0x30A9D4u;
label_30a9d4:
    // 0x30a9d4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x30a9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_30a9d8:
    // 0x30a9d8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x30a9d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_30a9dc:
    // 0x30a9dc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x30a9dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_30a9e0:
    // 0x30a9e0: 0x60f809  jalr        $v1
label_30a9e4:
    if (ctx->pc == 0x30A9E4u) {
        ctx->pc = 0x30A9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A9E0u;
        // 0x30a9e4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30A9E8u;
        goto label_30a9e8;
    }
    ctx->pc = 0x30A9E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x30A9E8u);
        ctx->pc = 0x30A9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A9E0u;
        // 0x30a9e4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30A9E0u, 0x30A9E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30A9E8u;
label_30a9e8:
    // 0x30a9e8: 0xae002170  sw          $zero, 0x2170($s0)
    ctx->pc = 0x30a9e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8560), GPR_U32(ctx, 0));
label_30a9ec:
    // 0x30a9ec: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x30a9ecu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_30a9f0:
    // 0x30a9f0: 0x8e052174  lw          $a1, 0x2174($s0)
    ctx->pc = 0x30a9f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8564)));
label_30a9f4:
    // 0x30a9f4: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_30a9f8:
    if (ctx->pc == 0x30A9F8u) {
        ctx->pc = 0x30A9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A9F4u;
        // 0x30a9f8: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30A9FCu;
        goto label_30a9fc;
    }
    ctx->pc = 0x30A9F4u;
    {
        const bool branch_taken_0x30a9f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x30a9f4) {
            ctx->pc = 0x30A9F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30A9F4u;
            // 0x30a9f8: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30AA18u;
            goto label_30aa18;
        }
    }
    ctx->pc = 0x30A9FCu;
label_30a9fc:
    // 0x30a9fc: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x30a9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_30aa00:
    // 0x30aa00: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x30aa00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_30aa04:
    // 0x30aa04: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x30aa04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_30aa08:
    // 0x30aa08: 0x60f809  jalr        $v1
label_30aa0c:
    if (ctx->pc == 0x30AA0Cu) {
        ctx->pc = 0x30AA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AA08u;
        // 0x30aa0c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30AA10u;
        goto label_30aa10;
    }
    ctx->pc = 0x30AA08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x30AA10u);
        ctx->pc = 0x30AA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AA08u;
        // 0x30aa0c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30AA08u, 0x30AA10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30AA10u;
label_30aa10:
    // 0x30aa10: 0xae002174  sw          $zero, 0x2174($s0)
    ctx->pc = 0x30aa10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8564), GPR_U32(ctx, 0));
label_30aa14:
    // 0x30aa14: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x30aa14u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_30aa18:
    // 0x30aa18: 0x8e052178  lw          $a1, 0x2178($s0)
    ctx->pc = 0x30aa18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8568)));
label_30aa1c:
    // 0x30aa1c: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_30aa20:
    if (ctx->pc == 0x30AA20u) {
        ctx->pc = 0x30AA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AA1Cu;
        // 0x30aa20: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30AA24u;
        goto label_30aa24;
    }
    ctx->pc = 0x30AA1Cu;
    {
        const bool branch_taken_0x30aa1c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x30aa1c) {
            ctx->pc = 0x30AA20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30AA1Cu;
            // 0x30aa20: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30AA40u;
            goto label_30aa40;
        }
    }
    ctx->pc = 0x30AA24u;
label_30aa24:
    // 0x30aa24: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x30aa24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_30aa28:
    // 0x30aa28: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x30aa28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_30aa2c:
    // 0x30aa2c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x30aa2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_30aa30:
    // 0x30aa30: 0x60f809  jalr        $v1
label_30aa34:
    if (ctx->pc == 0x30AA34u) {
        ctx->pc = 0x30AA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AA30u;
        // 0x30aa34: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30AA38u;
        goto label_30aa38;
    }
    ctx->pc = 0x30AA30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x30AA38u);
        ctx->pc = 0x30AA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AA30u;
        // 0x30aa34: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30AA30u, 0x30AA38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30AA38u;
label_30aa38:
    // 0x30aa38: 0xae002178  sw          $zero, 0x2178($s0)
    ctx->pc = 0x30aa38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8568), GPR_U32(ctx, 0));
label_30aa3c:
    // 0x30aa3c: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x30aa3cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_30aa40:
    // 0x30aa40: 0x8e05217c  lw          $a1, 0x217C($s0)
    ctx->pc = 0x30aa40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8572)));
label_30aa44:
    // 0x30aa44: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_30aa48:
    if (ctx->pc == 0x30AA48u) {
        ctx->pc = 0x30AA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AA44u;
        // 0x30aa48: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30AA4Cu;
        goto label_30aa4c;
    }
    ctx->pc = 0x30AA44u;
    {
        const bool branch_taken_0x30aa44 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x30aa44) {
            ctx->pc = 0x30AA48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30AA44u;
            // 0x30aa48: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30AA68u;
            goto label_30aa68;
        }
    }
    ctx->pc = 0x30AA4Cu;
label_30aa4c:
    // 0x30aa4c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x30aa4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_30aa50:
    // 0x30aa50: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x30aa50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_30aa54:
    // 0x30aa54: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x30aa54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_30aa58:
    // 0x30aa58: 0x60f809  jalr        $v1
label_30aa5c:
    if (ctx->pc == 0x30AA5Cu) {
        ctx->pc = 0x30AA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AA58u;
        // 0x30aa5c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30AA60u;
        goto label_30aa60;
    }
    ctx->pc = 0x30AA58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x30AA60u);
        ctx->pc = 0x30AA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AA58u;
        // 0x30aa5c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30AA58u, 0x30AA60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30AA60u;
label_30aa60:
    // 0x30aa60: 0xae00217c  sw          $zero, 0x217C($s0)
    ctx->pc = 0x30aa60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8572), GPR_U32(ctx, 0));
label_30aa64:
    // 0x30aa64: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x30aa64u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_30aa68:
    // 0x30aa68: 0x8e052180  lw          $a1, 0x2180($s0)
    ctx->pc = 0x30aa68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8576)));
label_30aa6c:
    // 0x30aa6c: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_30aa70:
    if (ctx->pc == 0x30AA70u) {
        ctx->pc = 0x30AA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AA6Cu;
        // 0x30aa70: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30AA74u;
        goto label_30aa74;
    }
    ctx->pc = 0x30AA6Cu;
    {
        const bool branch_taken_0x30aa6c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x30aa6c) {
            ctx->pc = 0x30AA70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30AA6Cu;
            // 0x30aa70: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30AA90u;
            goto label_30aa90;
        }
    }
    ctx->pc = 0x30AA74u;
label_30aa74:
    // 0x30aa74: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x30aa74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_30aa78:
    // 0x30aa78: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x30aa78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_30aa7c:
    // 0x30aa7c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x30aa7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_30aa80:
    // 0x30aa80: 0x60f809  jalr        $v1
label_30aa84:
    if (ctx->pc == 0x30AA84u) {
        ctx->pc = 0x30AA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AA80u;
        // 0x30aa84: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30AA88u;
        goto label_30aa88;
    }
    ctx->pc = 0x30AA80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x30AA88u);
        ctx->pc = 0x30AA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AA80u;
        // 0x30aa84: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30AA80u, 0x30AA88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30AA88u;
label_30aa88:
    // 0x30aa88: 0xae002180  sw          $zero, 0x2180($s0)
    ctx->pc = 0x30aa88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8576), GPR_U32(ctx, 0));
label_30aa8c:
    // 0x30aa8c: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x30aa8cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_30aa90:
    // 0x30aa90: 0x8e052184  lw          $a1, 0x2184($s0)
    ctx->pc = 0x30aa90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8580)));
label_30aa94:
    // 0x30aa94: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_30aa98:
    if (ctx->pc == 0x30AA98u) {
        ctx->pc = 0x30AA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AA94u;
        // 0x30aa98: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30AA9Cu;
        goto label_30aa9c;
    }
    ctx->pc = 0x30AA94u;
    {
        const bool branch_taken_0x30aa94 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x30aa94) {
            ctx->pc = 0x30AA98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30AA94u;
            // 0x30aa98: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30AAB8u;
            goto label_30aab8;
        }
    }
    ctx->pc = 0x30AA9Cu;
label_30aa9c:
    // 0x30aa9c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x30aa9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_30aaa0:
    // 0x30aaa0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x30aaa0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_30aaa4:
    // 0x30aaa4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x30aaa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_30aaa8:
    // 0x30aaa8: 0x60f809  jalr        $v1
label_30aaac:
    if (ctx->pc == 0x30AAACu) {
        ctx->pc = 0x30AAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AAA8u;
        // 0x30aaac: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30AAB0u;
        goto label_30aab0;
    }
    ctx->pc = 0x30AAA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x30AAB0u);
        ctx->pc = 0x30AAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AAA8u;
        // 0x30aaac: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30AAA8u, 0x30AAB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30AAB0u;
label_30aab0:
    // 0x30aab0: 0xae002184  sw          $zero, 0x2184($s0)
    ctx->pc = 0x30aab0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8580), GPR_U32(ctx, 0));
label_30aab4:
    // 0x30aab4: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x30aab4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_30aab8:
    // 0x30aab8: 0x8e052188  lw          $a1, 0x2188($s0)
    ctx->pc = 0x30aab8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8584)));
label_30aabc:
    // 0x30aabc: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_30aac0:
    if (ctx->pc == 0x30AAC0u) {
        ctx->pc = 0x30AAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AABCu;
        // 0x30aac0: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30AAC4u;
        goto label_30aac4;
    }
    ctx->pc = 0x30AABCu;
    {
        const bool branch_taken_0x30aabc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x30aabc) {
            ctx->pc = 0x30AAC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30AABCu;
            // 0x30aac0: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30AAE0u;
            goto label_30aae0;
        }
    }
    ctx->pc = 0x30AAC4u;
label_30aac4:
    // 0x30aac4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x30aac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_30aac8:
    // 0x30aac8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x30aac8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_30aacc:
    // 0x30aacc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x30aaccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_30aad0:
    // 0x30aad0: 0x60f809  jalr        $v1
label_30aad4:
    if (ctx->pc == 0x30AAD4u) {
        ctx->pc = 0x30AAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AAD0u;
        // 0x30aad4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30AAD8u;
        goto label_30aad8;
    }
    ctx->pc = 0x30AAD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x30AAD8u);
        ctx->pc = 0x30AAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AAD0u;
        // 0x30aad4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30AAD0u, 0x30AAD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30AAD8u;
label_30aad8:
    // 0x30aad8: 0xae002188  sw          $zero, 0x2188($s0)
    ctx->pc = 0x30aad8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8584), GPR_U32(ctx, 0));
label_30aadc:
    // 0x30aadc: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x30aadcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_30aae0:
    // 0x30aae0: 0x8e05218c  lw          $a1, 0x218C($s0)
    ctx->pc = 0x30aae0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8588)));
label_30aae4:
    // 0x30aae4: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_30aae8:
    if (ctx->pc == 0x30AAE8u) {
        ctx->pc = 0x30AAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AAE4u;
        // 0x30aae8: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30AAECu;
        goto label_30aaec;
    }
    ctx->pc = 0x30AAE4u;
    {
        const bool branch_taken_0x30aae4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x30aae4) {
            ctx->pc = 0x30AAE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30AAE4u;
            // 0x30aae8: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30AB08u;
            goto label_30ab08;
        }
    }
    ctx->pc = 0x30AAECu;
label_30aaec:
    // 0x30aaec: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x30aaecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_30aaf0:
    // 0x30aaf0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x30aaf0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_30aaf4:
    // 0x30aaf4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x30aaf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_30aaf8:
    // 0x30aaf8: 0x60f809  jalr        $v1
label_30aafc:
    if (ctx->pc == 0x30AAFCu) {
        ctx->pc = 0x30AAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AAF8u;
        // 0x30aafc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30AB00u;
        goto label_30ab00;
    }
    ctx->pc = 0x30AAF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x30AB00u);
        ctx->pc = 0x30AAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AAF8u;
        // 0x30aafc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30AAF8u, 0x30AB00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30AB00u;
label_30ab00:
    // 0x30ab00: 0xae00218c  sw          $zero, 0x218C($s0)
    ctx->pc = 0x30ab00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8588), GPR_U32(ctx, 0));
label_30ab04:
    // 0x30ab04: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x30ab04u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_30ab08:
    // 0x30ab08: 0x8e052190  lw          $a1, 0x2190($s0)
    ctx->pc = 0x30ab08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8592)));
label_30ab0c:
    // 0x30ab0c: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_30ab10:
    if (ctx->pc == 0x30AB10u) {
        ctx->pc = 0x30AB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AB0Cu;
        // 0x30ab10: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30AB14u;
        goto label_30ab14;
    }
    ctx->pc = 0x30AB0Cu;
    {
        const bool branch_taken_0x30ab0c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x30ab0c) {
            ctx->pc = 0x30AB10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30AB0Cu;
            // 0x30ab10: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30AB30u;
            goto label_30ab30;
        }
    }
    ctx->pc = 0x30AB14u;
label_30ab14:
    // 0x30ab14: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x30ab14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_30ab18:
    // 0x30ab18: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x30ab18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_30ab1c:
    // 0x30ab1c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x30ab1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_30ab20:
    // 0x30ab20: 0x60f809  jalr        $v1
label_30ab24:
    if (ctx->pc == 0x30AB24u) {
        ctx->pc = 0x30AB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AB20u;
        // 0x30ab24: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30AB28u;
        goto label_30ab28;
    }
    ctx->pc = 0x30AB20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x30AB28u);
        ctx->pc = 0x30AB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AB20u;
        // 0x30ab24: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30AB20u, 0x30AB28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30AB28u;
label_30ab28:
    // 0x30ab28: 0xae002190  sw          $zero, 0x2190($s0)
    ctx->pc = 0x30ab28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8592), GPR_U32(ctx, 0));
label_30ab2c:
    // 0x30ab2c: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x30ab2cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_30ab30:
    // 0x30ab30: 0x8e052194  lw          $a1, 0x2194($s0)
    ctx->pc = 0x30ab30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8596)));
label_30ab34:
    // 0x30ab34: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_30ab38:
    if (ctx->pc == 0x30AB38u) {
        ctx->pc = 0x30AB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AB34u;
        // 0x30ab38: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30AB3Cu;
        goto label_30ab3c;
    }
    ctx->pc = 0x30AB34u;
    {
        const bool branch_taken_0x30ab34 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x30ab34) {
            ctx->pc = 0x30AB38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30AB34u;
            // 0x30ab38: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30AB58u;
            goto label_30ab58;
        }
    }
    ctx->pc = 0x30AB3Cu;
label_30ab3c:
    // 0x30ab3c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x30ab3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_30ab40:
    // 0x30ab40: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x30ab40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_30ab44:
    // 0x30ab44: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x30ab44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_30ab48:
    // 0x30ab48: 0x60f809  jalr        $v1
label_30ab4c:
    if (ctx->pc == 0x30AB4Cu) {
        ctx->pc = 0x30AB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AB48u;
        // 0x30ab4c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30AB50u;
        goto label_30ab50;
    }
    ctx->pc = 0x30AB48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x30AB50u);
        ctx->pc = 0x30AB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AB48u;
        // 0x30ab4c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30AB48u, 0x30AB50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30AB50u;
label_30ab50:
    // 0x30ab50: 0xae002194  sw          $zero, 0x2194($s0)
    ctx->pc = 0x30ab50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8596), GPR_U32(ctx, 0));
label_30ab54:
    // 0x30ab54: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x30ab54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30ab58:
    // 0x30ab58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30ab58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30ab5c:
    // 0x30ab5c: 0x3e00008  jr          $ra
label_30ab60:
    if (ctx->pc == 0x30AB60u) {
        ctx->pc = 0x30AB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AB5Cu;
        // 0x30ab60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30AB64u;
        goto label_30ab64;
    }
    ctx->pc = 0x30AB5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30AB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AB5Cu;
        // 0x30ab60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30AB5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30AB64u;
label_30ab64:
    // 0x30ab64: 0x0  nop
    ctx->pc = 0x30ab64u;
    // NOP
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
        goto label_30b7bc;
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
    ctx->pc = 0x30B7BCu;
label_30b7bc:
    // 0x30b7bc: 0x0  nop
    ctx->pc = 0x30b7bcu;
    // NOP
label_30b7c0:
    // 0x30b7c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x30b7c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_30b7c4:
    // 0x30b7c4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x30b7c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_30b7c8:
    // 0x30b7c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x30b7c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_30b7cc:
    // 0x30b7cc: 0x1ca00004  bgtz        $a1, . + 4 + (0x4 << 2)
label_30b7d0:
    if (ctx->pc == 0x30B7D0u) {
        ctx->pc = 0x30B7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B7CCu;
        // 0x30b7d0: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B7D4u;
        goto label_30b7d4;
    }
    ctx->pc = 0x30B7CCu;
    {
        const bool branch_taken_0x30b7cc = (GPR_S32(ctx, 5) > 0);
        ctx->pc = 0x30B7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B7CCu;
        // 0x30b7d0: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b7cc) {
            ctx->pc = 0x30B7E0u;
            goto label_30b7e0;
        }
    }
    ctx->pc = 0x30B7D4u;
label_30b7d4:
    // 0x30b7d4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30b7d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30b7d8:
    // 0x30b7d8: 0x10000036  b           . + 4 + (0x36 << 2)
label_30b7dc:
    if (ctx->pc == 0x30B7DCu) {
        ctx->pc = 0x30B7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B7D8u;
        // 0x30b7dc: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B7E0u;
        goto label_30b7e0;
    }
    ctx->pc = 0x30B7D8u;
    {
        const bool branch_taken_0x30b7d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B7D8u;
        // 0x30b7dc: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b7d8) {
            ctx->pc = 0x30B8B4u;
            goto label_30b8b4;
        }
    }
    ctx->pc = 0x30B7E0u;
label_30b7e0:
    // 0x30b7e0: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30b7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30b7e4:
    // 0x30b7e4: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x30b7e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_30b7e8:
    // 0x30b7e8: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x30b7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_30b7ec:
    // 0x30b7ec: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x30b7ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_30b7f0:
    // 0x30b7f0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x30b7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_30b7f4:
    // 0x30b7f4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x30b7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_30b7f8:
    // 0x30b7f8: 0xc0c5bba  jal         func_316EE8
label_30b7fc:
    if (ctx->pc == 0x30B7FCu) {
        ctx->pc = 0x30B7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B7F8u;
        // 0x30b7fc: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B800u;
        goto label_30b800;
    }
    ctx->pc = 0x30B7F8u;
    SET_GPR_U32(ctx, 31, 0x30B800u);
    ctx->pc = 0x30B7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B7F8u;
    // 0x30b7fc: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x30B7F8u, 0x30B800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B800u;
label_30b800:
    // 0x30b800: 0xc20cac4  jal         func_832B10
label_30b804:
    if (ctx->pc == 0x30B804u) {
        ctx->pc = 0x30B804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B800u;
        // 0x30b804: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B808u;
        goto label_30b808;
    }
    ctx->pc = 0x30B800u;
    SET_GPR_U32(ctx, 31, 0x30B808u);
    ctx->pc = 0x30B804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B800u;
    // 0x30b804: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x832B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x832B10u, 0x30B800u, 0x30B808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B808u;
label_30b808:
    // 0x30b808: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30b808u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30b80c:
    // 0x30b80c: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x30b80cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_30b810:
    // 0x30b810: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_30b814:
    if (ctx->pc == 0x30B814u) {
        ctx->pc = 0x30B814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B810u;
        // 0x30b814: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B818u;
        goto label_30b818;
    }
    ctx->pc = 0x30B810u;
    {
        const bool branch_taken_0x30b810 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B810u;
        // 0x30b814: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b810) {
            ctx->pc = 0x30B880u;
            goto label_30b880;
        }
    }
    ctx->pc = 0x30B818u;
label_30b818:
    // 0x30b818: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30b818u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30b81c:
    // 0x30b81c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30b81cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30b820:
    // 0x30b820: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30b820u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30b824:
    // 0x30b824: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30b824u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30b828:
    // 0x30b828: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30b828u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30b82c:
    // 0x30b82c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30b82cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30b830:
    // 0x30b830: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x30b830u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_30b834:
    // 0x30b834: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30b834u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30b838:
    // 0x30b838: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30b838u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30b83c:
    // 0x30b83c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30b83cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30b840:
    // 0x30b840: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30b840u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30b844:
    // 0x30b844: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30b848:
    if (ctx->pc == 0x30B848u) {
        ctx->pc = 0x30B848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B844u;
        // 0x30b848: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B84Cu;
        goto label_30b84c;
    }
    ctx->pc = 0x30B844u;
    {
        const bool branch_taken_0x30b844 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30b844) {
            ctx->pc = 0x30B848u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30B844u;
            // 0x30b848: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30B860u;
            goto label_30b860;
        }
    }
    ctx->pc = 0x30B84Cu;
label_30b84c:
    // 0x30b84c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30b84cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30b850:
    // 0x30b850: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30b850u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30b854:
    // 0x30b854: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30b854u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30b858:
    // 0x30b858: 0x10000006  b           . + 4 + (0x6 << 2)
label_30b85c:
    if (ctx->pc == 0x30B85Cu) {
        ctx->pc = 0x30B85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B858u;
        // 0x30b85c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B860u;
        goto label_30b860;
    }
    ctx->pc = 0x30B858u;
    {
        const bool branch_taken_0x30b858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B858u;
        // 0x30b85c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b858) {
            ctx->pc = 0x30B874u;
            goto label_30b874;
        }
    }
    ctx->pc = 0x30B860u;
label_30b860:
    // 0x30b860: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30b860u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30b864:
    // 0x30b864: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30b864u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30b868:
    // 0x30b868: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30b868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30b86c:
    // 0x30b86c: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30b86cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30b870:
    // 0x30b870: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30b870u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30b874:
    // 0x30b874: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30b874u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30b878:
    // 0x30b878: 0x1000000e  b           . + 4 + (0xE << 2)
label_30b87c:
    if (ctx->pc == 0x30B87Cu) {
        ctx->pc = 0x30B87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B878u;
        // 0x30b87c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B880u;
        goto label_30b880;
    }
    ctx->pc = 0x30B878u;
    {
        const bool branch_taken_0x30b878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B878u;
        // 0x30b87c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b878) {
            ctx->pc = 0x30B8B4u;
            goto label_30b8b4;
        }
    }
    ctx->pc = 0x30B880u;
label_30b880:
    // 0x30b880: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30b880u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30b884:
    // 0x30b884: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30b884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30b888:
    // 0x30b888: 0x40f809  jalr        $v0
label_30b88c:
    if (ctx->pc == 0x30B88Cu) {
        ctx->pc = 0x30B88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B888u;
        // 0x30b88c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B890u;
        goto label_30b890;
    }
    ctx->pc = 0x30B888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30B890u);
        ctx->pc = 0x30B88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B888u;
        // 0x30b88c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30B888u, 0x30B890u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30B890u;
label_30b890:
    // 0x30b890: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30b890u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30b894:
    // 0x30b894: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x30b894u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_30b898:
    // 0x30b898: 0xc0ca318  jal         func_328C60
label_30b89c:
    if (ctx->pc == 0x30B89Cu) {
        ctx->pc = 0x30B89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B898u;
        // 0x30b89c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B8A0u;
        goto label_30b8a0;
    }
    ctx->pc = 0x30B898u;
    SET_GPR_U32(ctx, 31, 0x30B8A0u);
    ctx->pc = 0x30B89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B898u;
    // 0x30b89c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30B898u, 0x30B8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B8A0u;
label_30b8a0:
    // 0x30b8a0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30b8a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30b8a4:
    // 0x30b8a4: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30b8a4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30b8a8:
    // 0x30b8a8: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x30b8a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_30b8ac:
    // 0x30b8ac: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30b8acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30b8b0:
    // 0x30b8b0: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30b8b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30b8b4:
    // 0x30b8b4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x30b8b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30b8b8:
    // 0x30b8b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30b8b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30b8bc:
    // 0x30b8bc: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x30b8bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_30b8c0:
    // 0x30b8c0: 0x3e00008  jr          $ra
label_30b8c4:
    if (ctx->pc == 0x30B8C4u) {
        ctx->pc = 0x30B8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B8C0u;
        // 0x30b8c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B8C8u;
        goto label_30b8c8;
    }
    ctx->pc = 0x30B8C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30B8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B8C0u;
        // 0x30b8c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30B8C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30B8C8u;
label_30b8c8:
    // 0x30b8c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x30b8c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_30b8cc:
    // 0x30b8cc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x30b8ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_30b8d0:
    // 0x30b8d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x30b8d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_30b8d4:
    // 0x30b8d4: 0x1ca00004  bgtz        $a1, . + 4 + (0x4 << 2)
label_30b8d8:
    if (ctx->pc == 0x30B8D8u) {
        ctx->pc = 0x30B8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B8D4u;
        // 0x30b8d8: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B8DCu;
        goto label_30b8dc;
    }
    ctx->pc = 0x30B8D4u;
    {
        const bool branch_taken_0x30b8d4 = (GPR_S32(ctx, 5) > 0);
        ctx->pc = 0x30B8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B8D4u;
        // 0x30b8d8: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b8d4) {
            ctx->pc = 0x30B8E8u;
            goto label_30b8e8;
        }
    }
    ctx->pc = 0x30B8DCu;
label_30b8dc:
    // 0x30b8dc: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30b8dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30b8e0:
    // 0x30b8e0: 0x10000036  b           . + 4 + (0x36 << 2)
label_30b8e4:
    if (ctx->pc == 0x30B8E4u) {
        ctx->pc = 0x30B8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B8E0u;
        // 0x30b8e4: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B8E8u;
        goto label_30b8e8;
    }
    ctx->pc = 0x30B8E0u;
    {
        const bool branch_taken_0x30b8e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B8E0u;
        // 0x30b8e4: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b8e0) {
            ctx->pc = 0x30B9BCu;
            goto label_30b9bc;
        }
    }
    ctx->pc = 0x30B8E8u;
label_30b8e8:
    // 0x30b8e8: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30b8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30b8ec:
    // 0x30b8ec: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x30b8ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_30b8f0:
    // 0x30b8f0: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x30b8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_30b8f4:
    // 0x30b8f4: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x30b8f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_30b8f8:
    // 0x30b8f8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x30b8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_30b8fc:
    // 0x30b8fc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x30b8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_30b900:
    // 0x30b900: 0xc0c5bba  jal         func_316EE8
label_30b904:
    if (ctx->pc == 0x30B904u) {
        ctx->pc = 0x30B904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B900u;
        // 0x30b904: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B908u;
        goto label_30b908;
    }
    ctx->pc = 0x30B900u;
    SET_GPR_U32(ctx, 31, 0x30B908u);
    ctx->pc = 0x30B904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B900u;
    // 0x30b904: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x30B900u, 0x30B908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B908u;
label_30b908:
    // 0x30b908: 0xc20ca8a  jal         func_832A28
label_30b90c:
    if (ctx->pc == 0x30B90Cu) {
        ctx->pc = 0x30B90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B908u;
        // 0x30b90c: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B910u;
        goto label_30b910;
    }
    ctx->pc = 0x30B908u;
    SET_GPR_U32(ctx, 31, 0x30B910u);
    ctx->pc = 0x30B90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B908u;
    // 0x30b90c: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x832A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x832A28u, 0x30B908u, 0x30B910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B910u;
label_30b910:
    // 0x30b910: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30b910u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30b914:
    // 0x30b914: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x30b914u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_30b918:
    // 0x30b918: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_30b91c:
    if (ctx->pc == 0x30B91Cu) {
        ctx->pc = 0x30B91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B918u;
        // 0x30b91c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B920u;
        goto label_30b920;
    }
    ctx->pc = 0x30B918u;
    {
        const bool branch_taken_0x30b918 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B918u;
        // 0x30b91c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b918) {
            ctx->pc = 0x30B988u;
            goto label_30b988;
        }
    }
    ctx->pc = 0x30B920u;
label_30b920:
    // 0x30b920: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30b920u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30b924:
    // 0x30b924: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30b924u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30b928:
    // 0x30b928: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30b928u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30b92c:
    // 0x30b92c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30b92cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30b930:
    // 0x30b930: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30b930u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30b934:
    // 0x30b934: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30b934u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30b938:
    // 0x30b938: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x30b938u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_30b93c:
    // 0x30b93c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30b93cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30b940:
    // 0x30b940: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30b940u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30b944:
    // 0x30b944: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30b944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30b948:
    // 0x30b948: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30b948u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30b94c:
    // 0x30b94c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30b950:
    if (ctx->pc == 0x30B950u) {
        ctx->pc = 0x30B950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B94Cu;
        // 0x30b950: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B954u;
        goto label_30b954;
    }
    ctx->pc = 0x30B94Cu;
    {
        const bool branch_taken_0x30b94c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30b94c) {
            ctx->pc = 0x30B950u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30B94Cu;
            // 0x30b950: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30B968u;
            goto label_30b968;
        }
    }
    ctx->pc = 0x30B954u;
label_30b954:
    // 0x30b954: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30b954u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30b958:
    // 0x30b958: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30b958u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30b95c:
    // 0x30b95c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30b95cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30b960:
    // 0x30b960: 0x10000006  b           . + 4 + (0x6 << 2)
label_30b964:
    if (ctx->pc == 0x30B964u) {
        ctx->pc = 0x30B964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B960u;
        // 0x30b964: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B968u;
        goto label_30b968;
    }
    ctx->pc = 0x30B960u;
    {
        const bool branch_taken_0x30b960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B960u;
        // 0x30b964: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b960) {
            ctx->pc = 0x30B97Cu;
            goto label_30b97c;
        }
    }
    ctx->pc = 0x30B968u;
label_30b968:
    // 0x30b968: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30b968u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30b96c:
    // 0x30b96c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30b96cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30b970:
    // 0x30b970: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30b970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30b974:
    // 0x30b974: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30b974u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30b978:
    // 0x30b978: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30b978u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30b97c:
    // 0x30b97c: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30b97cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30b980:
    // 0x30b980: 0x1000000e  b           . + 4 + (0xE << 2)
label_30b984:
    if (ctx->pc == 0x30B984u) {
        ctx->pc = 0x30B984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B980u;
        // 0x30b984: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B988u;
        goto label_30b988;
    }
    ctx->pc = 0x30B980u;
    {
        const bool branch_taken_0x30b980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B980u;
        // 0x30b984: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b980) {
            ctx->pc = 0x30B9BCu;
            goto label_30b9bc;
        }
    }
    ctx->pc = 0x30B988u;
label_30b988:
    // 0x30b988: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30b988u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30b98c:
    // 0x30b98c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30b98cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30b990:
    // 0x30b990: 0x40f809  jalr        $v0
label_30b994:
    if (ctx->pc == 0x30B994u) {
        ctx->pc = 0x30B994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B990u;
        // 0x30b994: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B998u;
        goto label_30b998;
    }
    ctx->pc = 0x30B990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30B998u);
        ctx->pc = 0x30B994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B990u;
        // 0x30b994: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30B990u, 0x30B998u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30B998u;
label_30b998:
    // 0x30b998: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30b998u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30b99c:
    // 0x30b99c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x30b99cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_30b9a0:
    // 0x30b9a0: 0xc0ca318  jal         func_328C60
label_30b9a4:
    if (ctx->pc == 0x30B9A4u) {
        ctx->pc = 0x30B9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B9A0u;
        // 0x30b9a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B9A8u;
        goto label_30b9a8;
    }
    ctx->pc = 0x30B9A0u;
    SET_GPR_U32(ctx, 31, 0x30B9A8u);
    ctx->pc = 0x30B9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B9A0u;
    // 0x30b9a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30B9A0u, 0x30B9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B9A8u;
label_30b9a8:
    // 0x30b9a8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30b9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30b9ac:
    // 0x30b9ac: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30b9acu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30b9b0:
    // 0x30b9b0: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x30b9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_30b9b4:
    // 0x30b9b4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30b9b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30b9b8:
    // 0x30b9b8: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30b9b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30b9bc:
    // 0x30b9bc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x30b9bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30b9c0:
    // 0x30b9c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30b9c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30b9c4:
    // 0x30b9c4: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x30b9c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_30b9c8:
    // 0x30b9c8: 0x3e00008  jr          $ra
label_30b9cc:
    if (ctx->pc == 0x30B9CCu) {
        ctx->pc = 0x30B9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B9C8u;
        // 0x30b9cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B9D0u;
        goto label_30b9d0;
    }
    ctx->pc = 0x30B9C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30B9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B9C8u;
        // 0x30b9cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30B9C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30B9D0u;
label_30b9d0:
    // 0x30b9d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x30b9d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_30b9d4:
    // 0x30b9d4: 0x28a50002  slti        $a1, $a1, 0x2
    ctx->pc = 0x30b9d4u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
label_30b9d8:
    // 0x30b9d8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x30b9d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_30b9dc:
    // 0x30b9dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x30b9dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_30b9e0:
    // 0x30b9e0: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
label_30b9e4:
    if (ctx->pc == 0x30B9E4u) {
        ctx->pc = 0x30B9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B9E0u;
        // 0x30b9e4: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B9E8u;
        goto label_30b9e8;
    }
    ctx->pc = 0x30B9E0u;
    {
        const bool branch_taken_0x30b9e0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B9E0u;
        // 0x30b9e4: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b9e0) {
            ctx->pc = 0x30B9F4u;
            goto label_30b9f4;
        }
    }
    ctx->pc = 0x30B9E8u;
label_30b9e8:
    // 0x30b9e8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30b9e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30b9ec:
    // 0x30b9ec: 0x1000003e  b           . + 4 + (0x3E << 2)
label_30b9f0:
    if (ctx->pc == 0x30B9F0u) {
        ctx->pc = 0x30B9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B9ECu;
        // 0x30b9f0: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B9F4u;
        goto label_30b9f4;
    }
    ctx->pc = 0x30B9ECu;
    {
        const bool branch_taken_0x30b9ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B9ECu;
        // 0x30b9f0: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b9ec) {
            ctx->pc = 0x30BAE8u;
            goto label_30bae8;
        }
    }
    ctx->pc = 0x30B9F4u;
label_30b9f4:
    // 0x30b9f4: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30b9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30b9f8:
    // 0x30b9f8: 0x8c453148  lw          $a1, 0x3148($v0)
    ctx->pc = 0x30b9f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_30b9fc:
    // 0x30b9fc: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x30b9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_30ba00:
    // 0x30ba00: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x30ba00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_30ba04:
    // 0x30ba04: 0x24a3ffff  addiu       $v1, $a1, -0x1
    ctx->pc = 0x30ba04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_30ba08:
    // 0x30ba08: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x30ba08u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_30ba0c:
    // 0x30ba0c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x30ba0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_30ba10:
    // 0x30ba10: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x30ba10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_30ba14:
    // 0x30ba14: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x30ba14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_30ba18:
    // 0x30ba18: 0x8ca4fffc  lw          $a0, -0x4($a1)
    ctx->pc = 0x30ba18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967292)));
label_30ba1c:
    // 0x30ba1c: 0xc0c5bba  jal         func_316EE8
label_30ba20:
    if (ctx->pc == 0x30BA20u) {
        ctx->pc = 0x30BA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BA1Cu;
        // 0x30ba20: 0x8c70fffc  lw          $s0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BA24u;
        goto label_30ba24;
    }
    ctx->pc = 0x30BA1Cu;
    SET_GPR_U32(ctx, 31, 0x30BA24u);
    ctx->pc = 0x30BA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30BA1Cu;
    // 0x30ba20: 0x8c70fffc  lw          $s0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x30BA1Cu, 0x30BA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30BA24u;
label_30ba24:
    // 0x30ba24: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x30ba24u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_30ba28:
    // 0x30ba28: 0xc0c5bba  jal         func_316EE8
label_30ba2c:
    if (ctx->pc == 0x30BA2Cu) {
        ctx->pc = 0x30BA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BA28u;
        // 0x30ba2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BA30u;
        goto label_30ba30;
    }
    ctx->pc = 0x30BA28u;
    SET_GPR_U32(ctx, 31, 0x30BA30u);
    ctx->pc = 0x30BA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30BA28u;
    // 0x30ba2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x30BA28u, 0x30BA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30BA30u;
label_30ba30:
    // 0x30ba30: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x30ba30u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_30ba34:
    // 0x30ba34: 0xc20cc2e  jal         func_8330B8
label_30ba38:
    if (ctx->pc == 0x30BA38u) {
        ctx->pc = 0x30BA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BA34u;
        // 0x30ba38: 0x46000346  mov.s       $f13, $f0 (Delay Slot)
        ctx->f[13] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BA3Cu;
        goto label_30ba3c;
    }
    ctx->pc = 0x30BA34u;
    SET_GPR_U32(ctx, 31, 0x30BA3Cu);
    ctx->pc = 0x30BA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30BA34u;
    // 0x30ba38: 0x46000346  mov.s       $f13, $f0 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8330B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8330B8u, 0x30BA34u, 0x30BA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30BA3Cu;
label_30ba3c:
    // 0x30ba3c: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30ba3cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30ba40:
    // 0x30ba40: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x30ba40u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_30ba44:
    // 0x30ba44: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_30ba48:
    if (ctx->pc == 0x30BA48u) {
        ctx->pc = 0x30BA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BA44u;
        // 0x30ba48: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BA4Cu;
        goto label_30ba4c;
    }
    ctx->pc = 0x30BA44u;
    {
        const bool branch_taken_0x30ba44 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BA44u;
        // 0x30ba48: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ba44) {
            ctx->pc = 0x30BAB4u;
            goto label_30bab4;
        }
    }
    ctx->pc = 0x30BA4Cu;
label_30ba4c:
    // 0x30ba4c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30ba4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30ba50:
    // 0x30ba50: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30ba50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30ba54:
    // 0x30ba54: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30ba54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30ba58:
    // 0x30ba58: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30ba58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30ba5c:
    // 0x30ba5c: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30ba5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30ba60:
    // 0x30ba60: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30ba60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30ba64:
    // 0x30ba64: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x30ba64u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_30ba68:
    // 0x30ba68: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30ba68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30ba6c:
    // 0x30ba6c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30ba6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30ba70:
    // 0x30ba70: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30ba70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30ba74:
    // 0x30ba74: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30ba74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30ba78:
    // 0x30ba78: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30ba7c:
    if (ctx->pc == 0x30BA7Cu) {
        ctx->pc = 0x30BA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BA78u;
        // 0x30ba7c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BA80u;
        goto label_30ba80;
    }
    ctx->pc = 0x30BA78u;
    {
        const bool branch_taken_0x30ba78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30ba78) {
            ctx->pc = 0x30BA7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30BA78u;
            // 0x30ba7c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30BA94u;
            goto label_30ba94;
        }
    }
    ctx->pc = 0x30BA80u;
label_30ba80:
    // 0x30ba80: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30ba80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30ba84:
    // 0x30ba84: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30ba84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30ba88:
    // 0x30ba88: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30ba88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30ba8c:
    // 0x30ba8c: 0x10000006  b           . + 4 + (0x6 << 2)
label_30ba90:
    if (ctx->pc == 0x30BA90u) {
        ctx->pc = 0x30BA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BA8Cu;
        // 0x30ba90: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BA94u;
        goto label_30ba94;
    }
    ctx->pc = 0x30BA8Cu;
    {
        const bool branch_taken_0x30ba8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BA8Cu;
        // 0x30ba90: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ba8c) {
            ctx->pc = 0x30BAA8u;
            goto label_30baa8;
        }
    }
    ctx->pc = 0x30BA94u;
label_30ba94:
    // 0x30ba94: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30ba94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30ba98:
    // 0x30ba98: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30ba98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30ba9c:
    // 0x30ba9c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30ba9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30baa0:
    // 0x30baa0: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30baa0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30baa4:
    // 0x30baa4: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30baa4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30baa8:
    // 0x30baa8: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30baa8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30baac:
    // 0x30baac: 0x1000000e  b           . + 4 + (0xE << 2)
label_30bab0:
    if (ctx->pc == 0x30BAB0u) {
        ctx->pc = 0x30BAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BAACu;
        // 0x30bab0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BAB4u;
        goto label_30bab4;
    }
    ctx->pc = 0x30BAACu;
    {
        const bool branch_taken_0x30baac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BAACu;
        // 0x30bab0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30baac) {
            ctx->pc = 0x30BAE8u;
            goto label_30bae8;
        }
    }
    ctx->pc = 0x30BAB4u;
label_30bab4:
    // 0x30bab4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30bab4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30bab8:
    // 0x30bab8: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30bab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30babc:
    // 0x30babc: 0x40f809  jalr        $v0
label_30bac0:
    if (ctx->pc == 0x30BAC0u) {
        ctx->pc = 0x30BAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BABCu;
        // 0x30bac0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BAC4u;
        goto label_30bac4;
    }
    ctx->pc = 0x30BABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30BAC4u);
        ctx->pc = 0x30BAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BABCu;
        // 0x30bac0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30BABCu, 0x30BAC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30BAC4u;
label_30bac4:
    // 0x30bac4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30bac4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30bac8:
    // 0x30bac8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x30bac8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_30bacc:
    // 0x30bacc: 0xc0ca318  jal         func_328C60
label_30bad0:
    if (ctx->pc == 0x30BAD0u) {
        ctx->pc = 0x30BAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BACCu;
        // 0x30bad0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BAD4u;
        goto label_30bad4;
    }
    ctx->pc = 0x30BACCu;
    SET_GPR_U32(ctx, 31, 0x30BAD4u);
    ctx->pc = 0x30BAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30BACCu;
    // 0x30bad0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30BACCu, 0x30BAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30BAD4u;
label_30bad4:
    // 0x30bad4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30bad4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30bad8:
    // 0x30bad8: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30bad8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30badc:
    // 0x30badc: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x30badcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_30bae0:
    // 0x30bae0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30bae0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30bae4:
    // 0x30bae4: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30bae4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30bae8:
    // 0x30bae8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x30bae8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30baec:
    // 0x30baec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30baecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30baf0:
    // 0x30baf0: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x30baf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_30baf4:
    // 0x30baf4: 0x3e00008  jr          $ra
label_30baf8:
    if (ctx->pc == 0x30BAF8u) {
        ctx->pc = 0x30BAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BAF4u;
        // 0x30baf8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BAFCu;
        goto label_30bafc;
    }
    ctx->pc = 0x30BAF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30BAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BAF4u;
        // 0x30baf8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30BAF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30BAFCu;
label_30bafc:
    // 0x30bafc: 0x0  nop
    ctx->pc = 0x30bafcu;
    // NOP
label_30bb00:
    // 0x30bb00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x30bb00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_30bb04:
    // 0x30bb04: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x30bb04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_30bb08:
    // 0x30bb08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x30bb08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_30bb0c:
    // 0x30bb0c: 0x1ca00004  bgtz        $a1, . + 4 + (0x4 << 2)
label_30bb10:
    if (ctx->pc == 0x30BB10u) {
        ctx->pc = 0x30BB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BB0Cu;
        // 0x30bb10: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BB14u;
        goto label_30bb14;
    }
    ctx->pc = 0x30BB0Cu;
    {
        const bool branch_taken_0x30bb0c = (GPR_S32(ctx, 5) > 0);
        ctx->pc = 0x30BB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BB0Cu;
        // 0x30bb10: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bb0c) {
            ctx->pc = 0x30BB20u;
            goto label_30bb20;
        }
    }
    ctx->pc = 0x30BB14u;
label_30bb14:
    // 0x30bb14: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30bb14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30bb18:
    // 0x30bb18: 0x10000041  b           . + 4 + (0x41 << 2)
label_30bb1c:
    if (ctx->pc == 0x30BB1Cu) {
        ctx->pc = 0x30BB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BB18u;
        // 0x30bb1c: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BB20u;
        goto label_30bb20;
    }
    ctx->pc = 0x30BB18u;
    {
        const bool branch_taken_0x30bb18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BB18u;
        // 0x30bb1c: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bb18) {
            ctx->pc = 0x30BC20u;
            goto label_30bc20;
        }
    }
    ctx->pc = 0x30BB20u;
label_30bb20:
    // 0x30bb20: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30bb20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30bb24:
    // 0x30bb24: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x30bb24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_30bb28:
    // 0x30bb28: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x30bb28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_30bb2c:
    // 0x30bb2c: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x30bb2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_30bb30:
    // 0x30bb30: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x30bb30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_30bb34:
    // 0x30bb34: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x30bb34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_30bb38:
    // 0x30bb38: 0xc0c5bba  jal         func_316EE8
label_30bb3c:
    if (ctx->pc == 0x30BB3Cu) {
        ctx->pc = 0x30BB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BB38u;
        // 0x30bb3c: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BB40u;
        goto label_30bb40;
    }
    ctx->pc = 0x30BB38u;
    SET_GPR_U32(ctx, 31, 0x30BB40u);
    ctx->pc = 0x30BB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30BB38u;
    // 0x30bb3c: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x30BB38u, 0x30BB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30BB40u;
label_30bb40:
    // 0x30bb40: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x30bb40u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
label_30bb44:
    // 0x30bb44: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x30bb44u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_30bb48:
    // 0x30bb48: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x30bb48u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_30bb4c:
    // 0x30bb4c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
label_30bb50:
    if (ctx->pc == 0x30BB50u) {
        ctx->pc = 0x30BB54u;
        goto label_30bb54;
    }
    ctx->pc = 0x30BB4Cu;
    {
        const bool branch_taken_0x30bb4c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x30bb4c) {
            ctx->pc = 0x30BB64u;
            goto label_30bb64;
        }
    }
    ctx->pc = 0x30BB54u;
label_30bb54:
    // 0x30bb54: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x30bb54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_30bb58:
    // 0x30bb58: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x30bb58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_30bb5c:
    // 0x30bb5c: 0x10000004  b           . + 4 + (0x4 << 2)
label_30bb60:
    if (ctx->pc == 0x30BB60u) {
        ctx->pc = 0x30BB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BB5Cu;
        // 0x30bb60: 0x46000800  add.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BB64u;
        goto label_30bb64;
    }
    ctx->pc = 0x30BB5Cu;
    {
        const bool branch_taken_0x30bb5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BB5Cu;
        // 0x30bb60: 0x46000800  add.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bb5c) {
            ctx->pc = 0x30BB70u;
            goto label_30bb70;
        }
    }
    ctx->pc = 0x30BB64u;
label_30bb64:
    // 0x30bb64: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x30bb64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_30bb68:
    // 0x30bb68: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x30bb68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_30bb6c:
    // 0x30bb6c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x30bb6cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_30bb70:
    // 0x30bb70: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x30bb70u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_30bb74:
    // 0x30bb74: 0x44110800  mfc1        $s1, $f1
    ctx->pc = 0x30bb74u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 17, bits); }
label_30bb78:
    // 0x30bb78: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30bb78u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30bb7c:
    // 0x30bb7c: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x30bb7cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_30bb80:
    // 0x30bb80: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
label_30bb84:
    if (ctx->pc == 0x30BB84u) {
        ctx->pc = 0x30BB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BB80u;
        // 0x30bb84: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BB88u;
        goto label_30bb88;
    }
    ctx->pc = 0x30BB80u;
    {
        const bool branch_taken_0x30bb80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BB80u;
        // 0x30bb84: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bb80) {
            ctx->pc = 0x30BBECu;
            goto label_30bbec;
        }
    }
    ctx->pc = 0x30BB88u;
label_30bb88:
    // 0x30bb88: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30bb88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30bb8c:
    // 0x30bb8c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30bb8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30bb90:
    // 0x30bb90: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30bb90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30bb94:
    // 0x30bb94: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30bb94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30bb98:
    // 0x30bb98: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30bb98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30bb9c:
    // 0x30bb9c: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x30bb9cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_30bba0:
    // 0x30bba0: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30bba0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30bba4:
    // 0x30bba4: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30bba4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30bba8:
    // 0x30bba8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30bba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30bbac:
    // 0x30bbac: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30bbacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30bbb0:
    // 0x30bbb0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30bbb4:
    if (ctx->pc == 0x30BBB4u) {
        ctx->pc = 0x30BBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BBB0u;
        // 0x30bbb4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BBB8u;
        goto label_30bbb8;
    }
    ctx->pc = 0x30BBB0u;
    {
        const bool branch_taken_0x30bbb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30bbb0) {
            ctx->pc = 0x30BBB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30BBB0u;
            // 0x30bbb4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30BBCCu;
            goto label_30bbcc;
        }
    }
    ctx->pc = 0x30BBB8u;
label_30bbb8:
    // 0x30bbb8: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30bbb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30bbbc:
    // 0x30bbbc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30bbbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30bbc0:
    // 0x30bbc0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30bbc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30bbc4:
    // 0x30bbc4: 0x10000006  b           . + 4 + (0x6 << 2)
label_30bbc8:
    if (ctx->pc == 0x30BBC8u) {
        ctx->pc = 0x30BBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BBC4u;
        // 0x30bbc8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BBCCu;
        goto label_30bbcc;
    }
    ctx->pc = 0x30BBC4u;
    {
        const bool branch_taken_0x30bbc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BBC4u;
        // 0x30bbc8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bbc4) {
            ctx->pc = 0x30BBE0u;
            goto label_30bbe0;
        }
    }
    ctx->pc = 0x30BBCCu;
label_30bbcc:
    // 0x30bbcc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30bbccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30bbd0:
    // 0x30bbd0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30bbd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30bbd4:
    // 0x30bbd4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30bbd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30bbd8:
    // 0x30bbd8: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30bbd8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30bbdc:
    // 0x30bbdc: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30bbdcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30bbe0:
    // 0x30bbe0: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x30bbe0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_30bbe4:
    // 0x30bbe4: 0x1000000e  b           . + 4 + (0xE << 2)
label_30bbe8:
    if (ctx->pc == 0x30BBE8u) {
        ctx->pc = 0x30BBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BBE4u;
        // 0x30bbe8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BBECu;
        goto label_30bbec;
    }
    ctx->pc = 0x30BBE4u;
    {
        const bool branch_taken_0x30bbe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BBE4u;
        // 0x30bbe8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bbe4) {
            ctx->pc = 0x30BC20u;
            goto label_30bc20;
        }
    }
    ctx->pc = 0x30BBECu;
label_30bbec:
    // 0x30bbec: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30bbecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30bbf0:
    // 0x30bbf0: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30bbf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30bbf4:
    // 0x30bbf4: 0x40f809  jalr        $v0
label_30bbf8:
    if (ctx->pc == 0x30BBF8u) {
        ctx->pc = 0x30BBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BBF4u;
        // 0x30bbf8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BBFCu;
        goto label_30bbfc;
    }
    ctx->pc = 0x30BBF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30BBFCu);
        ctx->pc = 0x30BBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BBF4u;
        // 0x30bbf8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30BBF4u, 0x30BBFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30BBFCu;
label_30bbfc:
    // 0x30bbfc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30bbfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30bc00:
    // 0x30bc00: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x30bc00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_30bc04:
    // 0x30bc04: 0xc0ca318  jal         func_328C60
label_30bc08:
    if (ctx->pc == 0x30BC08u) {
        ctx->pc = 0x30BC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BC04u;
        // 0x30bc08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BC0Cu;
        goto label_30bc0c;
    }
    ctx->pc = 0x30BC04u;
    SET_GPR_U32(ctx, 31, 0x30BC0Cu);
    ctx->pc = 0x30BC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30BC04u;
    // 0x30bc08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30BC04u, 0x30BC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30BC0Cu;
label_30bc0c:
    // 0x30bc0c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30bc0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30bc10:
    // 0x30bc10: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x30bc10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_30bc14:
    // 0x30bc14: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x30bc14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_30bc18:
    // 0x30bc18: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30bc18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30bc1c:
    // 0x30bc1c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30bc1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30bc20:
    // 0x30bc20: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x30bc20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_30bc24:
    // 0x30bc24: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x30bc24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30bc28:
    // 0x30bc28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30bc28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30bc2c:
    // 0x30bc2c: 0x3e00008  jr          $ra
label_30bc30:
    if (ctx->pc == 0x30BC30u) {
        ctx->pc = 0x30BC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BC2Cu;
        // 0x30bc30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BC34u;
        goto label_30bc34;
    }
    ctx->pc = 0x30BC2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30BC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BC2Cu;
        // 0x30bc30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30BC2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30BC34u;
label_30bc34:
    // 0x30bc34: 0x0  nop
    ctx->pc = 0x30bc34u;
    // NOP
label_30bc38:
    // 0x30bc38: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x30bc38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_30bc3c:
    // 0x30bc3c: 0x28a50002  slti        $a1, $a1, 0x2
    ctx->pc = 0x30bc3cu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
label_30bc40:
    // 0x30bc40: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x30bc40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_30bc44:
    // 0x30bc44: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x30bc44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_30bc48:
    // 0x30bc48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x30bc48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_30bc4c:
    // 0x30bc4c: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
label_30bc50:
    if (ctx->pc == 0x30BC50u) {
        ctx->pc = 0x30BC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BC4Cu;
        // 0x30bc50: 0xe7b40030  swc1        $f20, 0x30($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BC54u;
        goto label_30bc54;
    }
    ctx->pc = 0x30BC4Cu;
    {
        const bool branch_taken_0x30bc4c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BC4Cu;
        // 0x30bc50: 0xe7b40030  swc1        $f20, 0x30($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bc4c) {
            ctx->pc = 0x30BC60u;
            goto label_30bc60;
        }
    }
    ctx->pc = 0x30BC54u;
label_30bc54:
    // 0x30bc54: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30bc54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30bc58:
    // 0x30bc58: 0x10000043  b           . + 4 + (0x43 << 2)
label_30bc5c:
    if (ctx->pc == 0x30BC5Cu) {
        ctx->pc = 0x30BC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BC58u;
        // 0x30bc5c: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BC60u;
        goto label_30bc60;
    }
    ctx->pc = 0x30BC58u;
    {
        const bool branch_taken_0x30bc58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BC58u;
        // 0x30bc5c: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bc58) {
            ctx->pc = 0x30BD68u;
            goto label_30bd68;
        }
    }
    ctx->pc = 0x30BC60u;
label_30bc60:
    // 0x30bc60: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30bc60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30bc64:
    // 0x30bc64: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x30bc64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_30bc68:
    // 0x30bc68: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x30bc68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_30bc6c:
    // 0x30bc6c: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x30bc6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_30bc70:
    // 0x30bc70: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x30bc70u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_30bc74:
    // 0x30bc74: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x30bc74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_30bc78:
    // 0x30bc78: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x30bc78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_30bc7c:
    // 0x30bc7c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x30bc7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_30bc80:
    // 0x30bc80: 0x8c91fffc  lw          $s1, -0x4($a0)
    ctx->pc = 0x30bc80u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967292)));
label_30bc84:
    // 0x30bc84: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x30bc84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_30bc88:
    // 0x30bc88: 0x8c70fffc  lw          $s0, -0x4($v1)
    ctx->pc = 0x30bc88u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_30bc8c:
    // 0x30bc8c: 0xc0c5bba  jal         func_316EE8
label_30bc90:
    if (ctx->pc == 0x30BC90u) {
        ctx->pc = 0x30BC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BC8Cu;
        // 0x30bc90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BC94u;
        goto label_30bc94;
    }
    ctx->pc = 0x30BC8Cu;
    SET_GPR_U32(ctx, 31, 0x30BC94u);
    ctx->pc = 0x30BC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30BC8Cu;
    // 0x30bc90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x30BC8Cu, 0x30BC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30BC94u;
label_30bc94:
    // 0x30bc94: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x30bc94u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_30bc98:
    // 0x30bc98: 0xc0c5bba  jal         func_316EE8
label_30bc9c:
    if (ctx->pc == 0x30BC9Cu) {
        ctx->pc = 0x30BC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BC98u;
        // 0x30bc9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BCA0u;
        goto label_30bca0;
    }
    ctx->pc = 0x30BC98u;
    SET_GPR_U32(ctx, 31, 0x30BCA0u);
    ctx->pc = 0x30BC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30BC98u;
    // 0x30bc9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x30BC98u, 0x30BCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30BCA0u;
label_30bca0:
    // 0x30bca0: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x30bca0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_30bca4:
    // 0x30bca4: 0x0  nop
    ctx->pc = 0x30bca4u;
    // NOP
label_30bca8:
    // 0x30bca8: 0x45010002  bc1t        . + 4 + (0x2 << 2)
label_30bcac:
    if (ctx->pc == 0x30BCACu) {
        ctx->pc = 0x30BCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BCA8u;
        // 0x30bcac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BCB0u;
        goto label_30bcb0;
    }
    ctx->pc = 0x30BCA8u;
    {
        const bool branch_taken_0x30bca8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x30BCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BCA8u;
        // 0x30bcac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bca8) {
            ctx->pc = 0x30BCB4u;
            goto label_30bcb4;
        }
    }
    ctx->pc = 0x30BCB0u;
label_30bcb0:
    // 0x30bcb0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30bcb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30bcb4:
    // 0x30bcb4: 0xc0c5bba  jal         func_316EE8
label_30bcb8:
    if (ctx->pc == 0x30BCB8u) {
        ctx->pc = 0x30BCBCu;
        goto label_30bcbc;
    }
    ctx->pc = 0x30BCB4u;
    SET_GPR_U32(ctx, 31, 0x30BCBCu);
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x30BCB4u, 0x30BCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30BCBCu;
label_30bcbc:
    // 0x30bcbc: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30bcbcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30bcc0:
    // 0x30bcc0: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x30bcc0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_30bcc4:
    // 0x30bcc4: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_30bcc8:
    if (ctx->pc == 0x30BCC8u) {
        ctx->pc = 0x30BCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BCC4u;
        // 0x30bcc8: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BCCCu;
        goto label_30bccc;
    }
    ctx->pc = 0x30BCC4u;
    {
        const bool branch_taken_0x30bcc4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BCC4u;
        // 0x30bcc8: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bcc4) {
            ctx->pc = 0x30BD34u;
            goto label_30bd34;
        }
    }
    ctx->pc = 0x30BCCCu;
label_30bccc:
    // 0x30bccc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30bcccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30bcd0:
    // 0x30bcd0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30bcd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30bcd4:
    // 0x30bcd4: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30bcd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30bcd8:
    // 0x30bcd8: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30bcd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30bcdc:
    // 0x30bcdc: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30bcdcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30bce0:
    // 0x30bce0: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30bce0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30bce4:
    // 0x30bce4: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x30bce4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_30bce8:
    // 0x30bce8: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30bce8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30bcec:
    // 0x30bcec: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30bcecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30bcf0:
    // 0x30bcf0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30bcf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30bcf4:
    // 0x30bcf4: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30bcf4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30bcf8:
    // 0x30bcf8: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30bcfc:
    if (ctx->pc == 0x30BCFCu) {
        ctx->pc = 0x30BCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BCF8u;
        // 0x30bcfc: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BD00u;
        goto label_30bd00;
    }
    ctx->pc = 0x30BCF8u;
    {
        const bool branch_taken_0x30bcf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30bcf8) {
            ctx->pc = 0x30BCFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30BCF8u;
            // 0x30bcfc: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30BD14u;
            goto label_30bd14;
        }
    }
    ctx->pc = 0x30BD00u;
label_30bd00:
    // 0x30bd00: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30bd00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30bd04:
    // 0x30bd04: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30bd04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30bd08:
    // 0x30bd08: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30bd08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30bd0c:
    // 0x30bd0c: 0x10000006  b           . + 4 + (0x6 << 2)
label_30bd10:
    if (ctx->pc == 0x30BD10u) {
        ctx->pc = 0x30BD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BD0Cu;
        // 0x30bd10: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BD14u;
        goto label_30bd14;
    }
    ctx->pc = 0x30BD0Cu;
    {
        const bool branch_taken_0x30bd0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BD0Cu;
        // 0x30bd10: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bd0c) {
            ctx->pc = 0x30BD28u;
            goto label_30bd28;
        }
    }
    ctx->pc = 0x30BD14u;
label_30bd14:
    // 0x30bd14: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30bd14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30bd18:
    // 0x30bd18: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30bd18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30bd1c:
    // 0x30bd1c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30bd1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30bd20:
    // 0x30bd20: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30bd20u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30bd24:
    // 0x30bd24: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30bd24u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30bd28:
    // 0x30bd28: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30bd28u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30bd2c:
    // 0x30bd2c: 0x1000000e  b           . + 4 + (0xE << 2)
label_30bd30:
    if (ctx->pc == 0x30BD30u) {
        ctx->pc = 0x30BD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BD2Cu;
        // 0x30bd30: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BD34u;
        goto label_30bd34;
    }
    ctx->pc = 0x30BD2Cu;
    {
        const bool branch_taken_0x30bd2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BD2Cu;
        // 0x30bd30: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bd2c) {
            ctx->pc = 0x30BD68u;
            goto label_30bd68;
        }
    }
    ctx->pc = 0x30BD34u;
label_30bd34:
    // 0x30bd34: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30bd34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30bd38:
    // 0x30bd38: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30bd38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30bd3c:
    // 0x30bd3c: 0x40f809  jalr        $v0
label_30bd40:
    if (ctx->pc == 0x30BD40u) {
        ctx->pc = 0x30BD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BD3Cu;
        // 0x30bd40: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BD44u;
        goto label_30bd44;
    }
    ctx->pc = 0x30BD3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30BD44u);
        ctx->pc = 0x30BD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BD3Cu;
        // 0x30bd40: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30BD3Cu, 0x30BD44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30BD44u;
label_30bd44:
    // 0x30bd44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30bd44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30bd48:
    // 0x30bd48: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x30bd48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_30bd4c:
    // 0x30bd4c: 0xc0ca318  jal         func_328C60
label_30bd50:
    if (ctx->pc == 0x30BD50u) {
        ctx->pc = 0x30BD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BD4Cu;
        // 0x30bd50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BD54u;
        goto label_30bd54;
    }
    ctx->pc = 0x30BD4Cu;
    SET_GPR_U32(ctx, 31, 0x30BD54u);
    ctx->pc = 0x30BD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30BD4Cu;
    // 0x30bd50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30BD4Cu, 0x30BD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30BD54u;
label_30bd54:
    // 0x30bd54: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30bd54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30bd58:
    // 0x30bd58: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30bd58u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30bd5c:
    // 0x30bd5c: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x30bd5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_30bd60:
    // 0x30bd60: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30bd60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30bd64:
    // 0x30bd64: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30bd64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30bd68:
    // 0x30bd68: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x30bd68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_30bd6c:
    // 0x30bd6c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x30bd6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30bd70:
    // 0x30bd70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30bd70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30bd74:
    // 0x30bd74: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x30bd74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_30bd78:
    // 0x30bd78: 0x3e00008  jr          $ra
label_30bd7c:
    if (ctx->pc == 0x30BD7Cu) {
        ctx->pc = 0x30BD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BD78u;
        // 0x30bd7c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BD80u;
        goto label_30bd80;
    }
    ctx->pc = 0x30BD78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30BD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BD78u;
        // 0x30bd7c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30BD78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30BD80u;
label_30bd80:
    // 0x30bd80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x30bd80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_30bd84:
    // 0x30bd84: 0x28a50002  slti        $a1, $a1, 0x2
    ctx->pc = 0x30bd84u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
label_30bd88:
    // 0x30bd88: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x30bd88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_30bd8c:
    // 0x30bd8c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x30bd8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_30bd90:
    // 0x30bd90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x30bd90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_30bd94:
    // 0x30bd94: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
label_30bd98:
    if (ctx->pc == 0x30BD98u) {
        ctx->pc = 0x30BD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BD94u;
        // 0x30bd98: 0xe7b40030  swc1        $f20, 0x30($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BD9Cu;
        goto label_30bd9c;
    }
    ctx->pc = 0x30BD94u;
    {
        const bool branch_taken_0x30bd94 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BD94u;
        // 0x30bd98: 0xe7b40030  swc1        $f20, 0x30($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bd94) {
            ctx->pc = 0x30BDA8u;
            goto label_30bda8;
        }
    }
    ctx->pc = 0x30BD9Cu;
label_30bd9c:
    // 0x30bd9c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30bd9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30bda0:
    // 0x30bda0: 0x10000043  b           . + 4 + (0x43 << 2)
label_30bda4:
    if (ctx->pc == 0x30BDA4u) {
        ctx->pc = 0x30BDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BDA0u;
        // 0x30bda4: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BDA8u;
        goto label_30bda8;
    }
    ctx->pc = 0x30BDA0u;
    {
        const bool branch_taken_0x30bda0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BDA0u;
        // 0x30bda4: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bda0) {
            ctx->pc = 0x30BEB0u;
            goto label_30beb0;
        }
    }
    ctx->pc = 0x30BDA8u;
label_30bda8:
    // 0x30bda8: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30bda8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30bdac:
    // 0x30bdac: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x30bdacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_30bdb0:
    // 0x30bdb0: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x30bdb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_30bdb4:
    // 0x30bdb4: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x30bdb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_30bdb8:
    // 0x30bdb8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x30bdb8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_30bdbc:
    // 0x30bdbc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x30bdbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_30bdc0:
    // 0x30bdc0: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x30bdc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_30bdc4:
    // 0x30bdc4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x30bdc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_30bdc8:
    // 0x30bdc8: 0x8c91fffc  lw          $s1, -0x4($a0)
    ctx->pc = 0x30bdc8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967292)));
label_30bdcc:
    // 0x30bdcc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x30bdccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_30bdd0:
    // 0x30bdd0: 0x8c70fffc  lw          $s0, -0x4($v1)
    ctx->pc = 0x30bdd0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_30bdd4:
    // 0x30bdd4: 0xc0c5bba  jal         func_316EE8
label_30bdd8:
    if (ctx->pc == 0x30BDD8u) {
        ctx->pc = 0x30BDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BDD4u;
        // 0x30bdd8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BDDCu;
        goto label_30bddc;
    }
    ctx->pc = 0x30BDD4u;
    SET_GPR_U32(ctx, 31, 0x30BDDCu);
    ctx->pc = 0x30BDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30BDD4u;
    // 0x30bdd8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x30BDD4u, 0x30BDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30BDDCu;
label_30bddc:
    // 0x30bddc: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x30bddcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_30bde0:
    // 0x30bde0: 0xc0c5bba  jal         func_316EE8
label_30bde4:
    if (ctx->pc == 0x30BDE4u) {
        ctx->pc = 0x30BDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BDE0u;
        // 0x30bde4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BDE8u;
        goto label_30bde8;
    }
    ctx->pc = 0x30BDE0u;
    SET_GPR_U32(ctx, 31, 0x30BDE8u);
    ctx->pc = 0x30BDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30BDE0u;
    // 0x30bde4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x30BDE0u, 0x30BDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30BDE8u;
label_30bde8:
    // 0x30bde8: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x30bde8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_30bdec:
    // 0x30bdec: 0x0  nop
    ctx->pc = 0x30bdecu;
    // NOP
label_30bdf0:
    // 0x30bdf0: 0x45010002  bc1t        . + 4 + (0x2 << 2)
label_30bdf4:
    if (ctx->pc == 0x30BDF4u) {
        ctx->pc = 0x30BDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BDF0u;
        // 0x30bdf4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BDF8u;
        goto label_30bdf8;
    }
    ctx->pc = 0x30BDF0u;
    {
        const bool branch_taken_0x30bdf0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x30BDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BDF0u;
        // 0x30bdf4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bdf0) {
            ctx->pc = 0x30BDFCu;
            goto label_30bdfc;
        }
    }
    ctx->pc = 0x30BDF8u;
label_30bdf8:
    // 0x30bdf8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30bdf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30bdfc:
    // 0x30bdfc: 0xc0c5bba  jal         func_316EE8
label_30be00:
    if (ctx->pc == 0x30BE00u) {
        ctx->pc = 0x30BE04u;
        goto label_30be04;
    }
    ctx->pc = 0x30BDFCu;
    SET_GPR_U32(ctx, 31, 0x30BE04u);
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x30BDFCu, 0x30BE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30BE04u;
label_30be04:
    // 0x30be04: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30be04u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30be08:
    // 0x30be08: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x30be08u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_30be0c:
    // 0x30be0c: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_30be10:
    if (ctx->pc == 0x30BE10u) {
        ctx->pc = 0x30BE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BE0Cu;
        // 0x30be10: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BE14u;
        goto label_30be14;
    }
    ctx->pc = 0x30BE0Cu;
    {
        const bool branch_taken_0x30be0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BE0Cu;
        // 0x30be10: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x30be0c) {
            ctx->pc = 0x30BE7Cu;
            goto label_30be7c;
        }
    }
    ctx->pc = 0x30BE14u;
label_30be14:
    // 0x30be14: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30be14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30be18:
    // 0x30be18: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30be18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30be1c:
    // 0x30be1c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30be1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30be20:
    // 0x30be20: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30be20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30be24:
    // 0x30be24: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30be24u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30be28:
    // 0x30be28: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30be28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30be2c:
    // 0x30be2c: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x30be2cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_30be30:
    // 0x30be30: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30be30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30be34:
    // 0x30be34: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30be34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30be38:
    // 0x30be38: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30be38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30be3c:
    // 0x30be3c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30be3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30be40:
    // 0x30be40: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30be44:
    if (ctx->pc == 0x30BE44u) {
        ctx->pc = 0x30BE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BE40u;
        // 0x30be44: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BE48u;
        goto label_30be48;
    }
    ctx->pc = 0x30BE40u;
    {
        const bool branch_taken_0x30be40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30be40) {
            ctx->pc = 0x30BE44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30BE40u;
            // 0x30be44: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30BE5Cu;
            goto label_30be5c;
        }
    }
    ctx->pc = 0x30BE48u;
label_30be48:
    // 0x30be48: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30be48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30be4c:
    // 0x30be4c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30be4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30be50:
    // 0x30be50: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30be50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30be54:
    // 0x30be54: 0x10000006  b           . + 4 + (0x6 << 2)
label_30be58:
    if (ctx->pc == 0x30BE58u) {
        ctx->pc = 0x30BE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BE54u;
        // 0x30be58: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BE5Cu;
        goto label_30be5c;
    }
    ctx->pc = 0x30BE54u;
    {
        const bool branch_taken_0x30be54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BE54u;
        // 0x30be58: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30be54) {
            ctx->pc = 0x30BE70u;
            goto label_30be70;
        }
    }
    ctx->pc = 0x30BE5Cu;
label_30be5c:
    // 0x30be5c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30be5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30be60:
    // 0x30be60: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30be60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30be64:
    // 0x30be64: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30be64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30be68:
    // 0x30be68: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30be68u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30be6c:
    // 0x30be6c: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30be6cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30be70:
    // 0x30be70: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30be70u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30be74:
    // 0x30be74: 0x1000000e  b           . + 4 + (0xE << 2)
label_30be78:
    if (ctx->pc == 0x30BE78u) {
        ctx->pc = 0x30BE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BE74u;
        // 0x30be78: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BE7Cu;
        goto label_30be7c;
    }
    ctx->pc = 0x30BE74u;
    {
        const bool branch_taken_0x30be74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BE74u;
        // 0x30be78: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30be74) {
            ctx->pc = 0x30BEB0u;
            goto label_30beb0;
        }
    }
    ctx->pc = 0x30BE7Cu;
label_30be7c:
    // 0x30be7c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30be7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30be80:
    // 0x30be80: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30be80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30be84:
    // 0x30be84: 0x40f809  jalr        $v0
label_30be88:
    if (ctx->pc == 0x30BE88u) {
        ctx->pc = 0x30BE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BE84u;
        // 0x30be88: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BE8Cu;
        goto label_30be8c;
    }
    ctx->pc = 0x30BE84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30BE8Cu);
        ctx->pc = 0x30BE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BE84u;
        // 0x30be88: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30BE84u, 0x30BE8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30BE8Cu;
label_30be8c:
    // 0x30be8c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30be8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30be90:
    // 0x30be90: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x30be90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_30be94:
    // 0x30be94: 0xc0ca318  jal         func_328C60
label_30be98:
    if (ctx->pc == 0x30BE98u) {
        ctx->pc = 0x30BE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BE94u;
        // 0x30be98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BE9Cu;
        goto label_30be9c;
    }
    ctx->pc = 0x30BE94u;
    SET_GPR_U32(ctx, 31, 0x30BE9Cu);
    ctx->pc = 0x30BE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30BE94u;
    // 0x30be98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30BE94u, 0x30BE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30BE9Cu;
label_30be9c:
    // 0x30be9c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30be9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30bea0:
    // 0x30bea0: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30bea0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30bea4:
    // 0x30bea4: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x30bea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_30bea8:
    // 0x30bea8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30bea8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30beac:
    // 0x30beac: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30beacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30beb0:
    // 0x30beb0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x30beb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_30beb4:
    // 0x30beb4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x30beb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30beb8:
    // 0x30beb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30beb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30bebc:
    // 0x30bebc: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x30bebcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_30bec0:
    // 0x30bec0: 0x3e00008  jr          $ra
label_30bec4:
    if (ctx->pc == 0x30BEC4u) {
        ctx->pc = 0x30BEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BEC0u;
        // 0x30bec4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BEC8u;
        goto label_30bec8;
    }
    ctx->pc = 0x30BEC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30BEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BEC0u;
        // 0x30bec4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30BEC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30BEC8u;
label_30bec8:
    // 0x30bec8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x30bec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_30becc:
    // 0x30becc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x30beccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_30bed0:
    // 0x30bed0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x30bed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_30bed4:
    // 0x30bed4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x30bed4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_30bed8:
    // 0x30bed8: 0x1ca00004  bgtz        $a1, . + 4 + (0x4 << 2)
label_30bedc:
    if (ctx->pc == 0x30BEDCu) {
        ctx->pc = 0x30BEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BED8u;
        // 0x30bedc: 0xe7b40030  swc1        $f20, 0x30($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BEE0u;
        goto label_30bee0;
    }
    ctx->pc = 0x30BED8u;
    {
        const bool branch_taken_0x30bed8 = (GPR_S32(ctx, 5) > 0);
        ctx->pc = 0x30BEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BED8u;
        // 0x30bedc: 0xe7b40030  swc1        $f20, 0x30($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bed8) {
            ctx->pc = 0x30BEECu;
            goto label_30beec;
        }
    }
    ctx->pc = 0x30BEE0u;
label_30bee0:
    // 0x30bee0: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30bee0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30bee4:
    // 0x30bee4: 0x1000006c  b           . + 4 + (0x6C << 2)
label_30bee8:
    if (ctx->pc == 0x30BEE8u) {
        ctx->pc = 0x30BEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BEE4u;
        // 0x30bee8: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BEECu;
        goto label_30beec;
    }
    ctx->pc = 0x30BEE4u;
    {
        const bool branch_taken_0x30bee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BEE4u;
        // 0x30bee8: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bee4) {
            ctx->pc = 0x30C098u;
            goto label_30c098;
        }
    }
    ctx->pc = 0x30BEECu;
label_30beec:
    // 0x30beec: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30beecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30bef0:
    // 0x30bef0: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x30bef0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_30bef4:
    // 0x30bef4: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x30bef4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_30bef8:
    // 0x30bef8: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x30bef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_30befc:
    // 0x30befc: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x30befcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_30bf00:
    // 0x30bf00: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x30bf00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_30bf04:
    // 0x30bf04: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x30bf04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_30bf08:
    // 0x30bf08: 0x8c64fffc  lw          $a0, -0x4($v1)
    ctx->pc = 0x30bf08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_30bf0c:
    // 0x30bf0c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x30bf0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_30bf10:
    // 0x30bf10: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x30bf10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_30bf14:
    // 0x30bf14: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_30bf18:
    if (ctx->pc == 0x30BF18u) {
        ctx->pc = 0x30BF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BF14u;
        // 0x30bf18: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BF1Cu;
        goto label_30bf1c;
    }
    ctx->pc = 0x30BF14u;
    {
        const bool branch_taken_0x30bf14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x30BF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BF14u;
        // 0x30bf18: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bf14) {
            ctx->pc = 0x30BF24u;
            goto label_30bf24;
        }
    }
    ctx->pc = 0x30BF1Cu;
label_30bf1c:
    // 0x30bf1c: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x30bf1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_30bf20:
    // 0x30bf20: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x30bf20u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_30bf24:
    // 0x30bf24: 0x10c0002f  beqz        $a2, . + 4 + (0x2F << 2)
label_30bf28:
    if (ctx->pc == 0x30BF28u) {
        ctx->pc = 0x30BF2Cu;
        goto label_30bf2c;
    }
    ctx->pc = 0x30BF24u;
    {
        const bool branch_taken_0x30bf24 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x30bf24) {
            ctx->pc = 0x30BFE4u;
            goto label_30bfe4;
        }
    }
    ctx->pc = 0x30BF2Cu;
label_30bf2c:
    // 0x30bf2c: 0xc0c5b7a  jal         func_316DE8
label_30bf30:
    if (ctx->pc == 0x30BF30u) {
        ctx->pc = 0x30BF34u;
        goto label_30bf34;
    }
    ctx->pc = 0x30BF2Cu;
    SET_GPR_U32(ctx, 31, 0x30BF34u);
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x30BF2Cu, 0x30BF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30BF34u;
label_30bf34:
    // 0x30bf34: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30bf34u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30bf38:
    // 0x30bf38: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
label_30bf3c:
    if (ctx->pc == 0x30BF3Cu) {
        ctx->pc = 0x30BF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BF38u;
        // 0x30bf3c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BF40u;
        goto label_30bf40;
    }
    ctx->pc = 0x30BF38u;
    {
        const bool branch_taken_0x30bf38 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x30BF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BF38u;
        // 0x30bf3c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bf38) {
            ctx->pc = 0x30BF44u;
            goto label_30bf44;
        }
    }
    ctx->pc = 0x30BF40u;
label_30bf40:
    // 0x30bf40: 0x118823  negu        $s1, $s1
    ctx->pc = 0x30bf40u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 17)));
label_30bf44:
    // 0x30bf44: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x30bf44u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_30bf48:
    // 0x30bf48: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
label_30bf4c:
    if (ctx->pc == 0x30BF4Cu) {
        ctx->pc = 0x30BF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BF48u;
        // 0x30bf4c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BF50u;
        goto label_30bf50;
    }
    ctx->pc = 0x30BF48u;
    {
        const bool branch_taken_0x30bf48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BF48u;
        // 0x30bf4c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bf48) {
            ctx->pc = 0x30BFB4u;
            goto label_30bfb4;
        }
    }
    ctx->pc = 0x30BF50u;
label_30bf50:
    // 0x30bf50: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30bf50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30bf54:
    // 0x30bf54: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30bf54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30bf58:
    // 0x30bf58: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30bf58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30bf5c:
    // 0x30bf5c: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30bf5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30bf60:
    // 0x30bf60: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30bf60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30bf64:
    // 0x30bf64: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x30bf64u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_30bf68:
    // 0x30bf68: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30bf68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30bf6c:
    // 0x30bf6c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30bf6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30bf70:
    // 0x30bf70: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30bf70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30bf74:
    // 0x30bf74: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30bf74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30bf78:
    // 0x30bf78: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30bf7c:
    if (ctx->pc == 0x30BF7Cu) {
        ctx->pc = 0x30BF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BF78u;
        // 0x30bf7c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BF80u;
        goto label_30bf80;
    }
    ctx->pc = 0x30BF78u;
    {
        const bool branch_taken_0x30bf78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30bf78) {
            ctx->pc = 0x30BF7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30BF78u;
            // 0x30bf7c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30BF94u;
            goto label_30bf94;
        }
    }
    ctx->pc = 0x30BF80u;
label_30bf80:
    // 0x30bf80: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30bf80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30bf84:
    // 0x30bf84: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30bf84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30bf88:
    // 0x30bf88: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30bf88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30bf8c:
    // 0x30bf8c: 0x10000006  b           . + 4 + (0x6 << 2)
label_30bf90:
    if (ctx->pc == 0x30BF90u) {
        ctx->pc = 0x30BF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BF8Cu;
        // 0x30bf90: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BF94u;
        goto label_30bf94;
    }
    ctx->pc = 0x30BF8Cu;
    {
        const bool branch_taken_0x30bf8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BF8Cu;
        // 0x30bf90: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bf8c) {
            ctx->pc = 0x30BFA8u;
            goto label_30bfa8;
        }
    }
    ctx->pc = 0x30BF94u;
label_30bf94:
    // 0x30bf94: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30bf94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30bf98:
    // 0x30bf98: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30bf98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30bf9c:
    // 0x30bf9c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30bf9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30bfa0:
    // 0x30bfa0: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30bfa0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30bfa4:
    // 0x30bfa4: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30bfa4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30bfa8:
    // 0x30bfa8: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x30bfa8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_30bfac:
    // 0x30bfac: 0x1000003a  b           . + 4 + (0x3A << 2)
label_30bfb0:
    if (ctx->pc == 0x30BFB0u) {
        ctx->pc = 0x30BFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BFACu;
        // 0x30bfb0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BFB4u;
        goto label_30bfb4;
    }
    ctx->pc = 0x30BFACu;
    {
        const bool branch_taken_0x30bfac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BFACu;
        // 0x30bfb0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bfac) {
            ctx->pc = 0x30C098u;
            goto label_30c098;
        }
    }
    ctx->pc = 0x30BFB4u;
label_30bfb4:
    // 0x30bfb4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30bfb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30bfb8:
    // 0x30bfb8: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30bfb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30bfbc:
    // 0x30bfbc: 0x40f809  jalr        $v0
label_30bfc0:
    if (ctx->pc == 0x30BFC0u) {
        ctx->pc = 0x30BFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BFBCu;
        // 0x30bfc0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BFC4u;
        goto label_30bfc4;
    }
    ctx->pc = 0x30BFBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30BFC4u);
        ctx->pc = 0x30BFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BFBCu;
        // 0x30bfc0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30BFBCu, 0x30BFC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30BFC4u;
label_30bfc4:
    // 0x30bfc4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30bfc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30bfc8:
    // 0x30bfc8: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x30bfc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_30bfcc:
    // 0x30bfcc: 0xc0ca318  jal         func_328C60
label_30bfd0:
    if (ctx->pc == 0x30BFD0u) {
        ctx->pc = 0x30BFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BFCCu;
        // 0x30bfd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BFD4u;
        goto label_30bfd4;
    }
    ctx->pc = 0x30BFCCu;
    SET_GPR_U32(ctx, 31, 0x30BFD4u);
    ctx->pc = 0x30BFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30BFCCu;
    // 0x30bfd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30BFCCu, 0x30BFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30BFD4u;
label_30bfd4:
    // 0x30bfd4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30bfd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30bfd8:
    // 0x30bfd8: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x30bfd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_30bfdc:
    // 0x30bfdc: 0x1000002c  b           . + 4 + (0x2C << 2)
label_30bfe0:
    if (ctx->pc == 0x30BFE0u) {
        ctx->pc = 0x30BFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BFDCu;
        // 0x30bfe0: 0x24637e98  addiu       $v1, $v1, 0x7E98 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BFE4u;
        goto label_30bfe4;
    }
    ctx->pc = 0x30BFDCu;
    {
        const bool branch_taken_0x30bfdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BFDCu;
        // 0x30bfe0: 0x24637e98  addiu       $v1, $v1, 0x7E98 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bfdc) {
            ctx->pc = 0x30C090u;
            goto label_30c090;
        }
    }
    ctx->pc = 0x30BFE4u;
label_30bfe4:
    // 0x30bfe4: 0xc0c5bba  jal         func_316EE8
label_30bfe8:
    if (ctx->pc == 0x30BFE8u) {
        ctx->pc = 0x30BFECu;
        goto label_30bfec;
    }
    ctx->pc = 0x30BFE4u;
    SET_GPR_U32(ctx, 31, 0x30BFECu);
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x30BFE4u, 0x30BFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30BFECu;
label_30bfec:
    // 0x30bfec: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30bfecu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30bff0:
    // 0x30bff0: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x30bff0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_30bff4:
    // 0x30bff4: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_30bff8:
    if (ctx->pc == 0x30BFF8u) {
        ctx->pc = 0x30BFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BFF4u;
        // 0x30bff8: 0x46000505  abs.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_ABS_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BFFCu;
        goto label_30bffc;
    }
    ctx->pc = 0x30BFF4u;
    {
        const bool branch_taken_0x30bff4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BFF4u;
        // 0x30bff8: 0x46000505  abs.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_ABS_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bff4) {
            ctx->pc = 0x30C064u;
            goto label_30c064;
        }
    }
    ctx->pc = 0x30BFFCu;
label_30bffc:
    // 0x30bffc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30bffcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30c000:
    // 0x30c000: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30c000u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30c004:
    // 0x30c004: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30c004u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30c008:
    // 0x30c008: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30c008u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30c00c:
    // 0x30c00c: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30c00cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30c010:
    // 0x30c010: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30c010u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30c014:
    // 0x30c014: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x30c014u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_30c018:
    // 0x30c018: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30c018u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30c01c:
    // 0x30c01c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30c01cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30c020:
    // 0x30c020: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30c020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30c024:
    // 0x30c024: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30c024u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30c028:
    // 0x30c028: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30c02c:
    if (ctx->pc == 0x30C02Cu) {
        ctx->pc = 0x30C02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C028u;
        // 0x30c02c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C030u;
        goto label_30c030;
    }
    ctx->pc = 0x30C028u;
    {
        const bool branch_taken_0x30c028 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30c028) {
            ctx->pc = 0x30C02Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30C028u;
            // 0x30c02c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30C044u;
            goto label_30c044;
        }
    }
    ctx->pc = 0x30C030u;
label_30c030:
    // 0x30c030: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30c030u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30c034:
    // 0x30c034: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30c034u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30c038:
    // 0x30c038: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30c038u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30c03c:
    // 0x30c03c: 0x10000006  b           . + 4 + (0x6 << 2)
label_30c040:
    if (ctx->pc == 0x30C040u) {
        ctx->pc = 0x30C040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C03Cu;
        // 0x30c040: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C044u;
        goto label_30c044;
    }
    ctx->pc = 0x30C03Cu;
    {
        const bool branch_taken_0x30c03c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C03Cu;
        // 0x30c040: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c03c) {
            ctx->pc = 0x30C058u;
            goto label_30c058;
        }
    }
    ctx->pc = 0x30C044u;
label_30c044:
    // 0x30c044: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30c044u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30c048:
    // 0x30c048: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30c048u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30c04c:
    // 0x30c04c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30c04cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30c050:
    // 0x30c050: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30c050u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30c054:
    // 0x30c054: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30c054u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30c058:
    // 0x30c058: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30c058u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30c05c:
    // 0x30c05c: 0x1000000e  b           . + 4 + (0xE << 2)
label_30c060:
    if (ctx->pc == 0x30C060u) {
        ctx->pc = 0x30C060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C05Cu;
        // 0x30c060: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C064u;
        goto label_30c064;
    }
    ctx->pc = 0x30C05Cu;
    {
        const bool branch_taken_0x30c05c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C05Cu;
        // 0x30c060: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c05c) {
            ctx->pc = 0x30C098u;
            goto label_30c098;
        }
    }
    ctx->pc = 0x30C064u;
label_30c064:
    // 0x30c064: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30c064u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30c068:
    // 0x30c068: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30c068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30c06c:
    // 0x30c06c: 0x40f809  jalr        $v0
label_30c070:
    if (ctx->pc == 0x30C070u) {
        ctx->pc = 0x30C070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C06Cu;
        // 0x30c070: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C074u;
        goto label_30c074;
    }
    ctx->pc = 0x30C06Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30C074u);
        ctx->pc = 0x30C070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C06Cu;
        // 0x30c070: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30C06Cu, 0x30C074u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30C074u;
label_30c074:
    // 0x30c074: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30c074u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30c078:
    // 0x30c078: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x30c078u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_30c07c:
    // 0x30c07c: 0xc0ca318  jal         func_328C60
label_30c080:
    if (ctx->pc == 0x30C080u) {
        ctx->pc = 0x30C080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C07Cu;
        // 0x30c080: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C084u;
        goto label_30c084;
    }
    ctx->pc = 0x30C07Cu;
    SET_GPR_U32(ctx, 31, 0x30C084u);
    ctx->pc = 0x30C080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C07Cu;
    // 0x30c080: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30C07Cu, 0x30C084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C084u;
label_30c084:
    // 0x30c084: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30c084u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30c088:
    // 0x30c088: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30c088u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30c08c:
    // 0x30c08c: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x30c08cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_30c090:
    // 0x30c090: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30c090u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30c094:
    // 0x30c094: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30c094u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30c098:
    // 0x30c098: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x30c098u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_30c09c:
    // 0x30c09c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x30c09cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30c0a0:
    // 0x30c0a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30c0a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30c0a4:
    // 0x30c0a4: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x30c0a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_30c0a8:
    // 0x30c0a8: 0x3e00008  jr          $ra
label_30c0ac:
    if (ctx->pc == 0x30C0ACu) {
        ctx->pc = 0x30C0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C0A8u;
        // 0x30c0ac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C0B0u;
        goto label_30c0b0;
    }
    ctx->pc = 0x30C0A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30C0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C0A8u;
        // 0x30c0ac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30C0A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30C0B0u;
label_30c0b0:
    // 0x30c0b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x30c0b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_30c0b4:
    // 0x30c0b4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x30c0b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_30c0b8:
    // 0x30c0b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x30c0b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_30c0bc:
    // 0x30c0bc: 0x1ca00004  bgtz        $a1, . + 4 + (0x4 << 2)
label_30c0c0:
    if (ctx->pc == 0x30C0C0u) {
        ctx->pc = 0x30C0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C0BCu;
        // 0x30c0c0: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C0C4u;
        goto label_30c0c4;
    }
    ctx->pc = 0x30C0BCu;
    {
        const bool branch_taken_0x30c0bc = (GPR_S32(ctx, 5) > 0);
        ctx->pc = 0x30C0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C0BCu;
        // 0x30c0c0: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c0bc) {
            ctx->pc = 0x30C0D0u;
            goto label_30c0d0;
        }
    }
    ctx->pc = 0x30C0C4u;
label_30c0c4:
    // 0x30c0c4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30c0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30c0c8:
    // 0x30c0c8: 0x10000036  b           . + 4 + (0x36 << 2)
label_30c0cc:
    if (ctx->pc == 0x30C0CCu) {
        ctx->pc = 0x30C0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C0C8u;
        // 0x30c0cc: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C0D0u;
        goto label_30c0d0;
    }
    ctx->pc = 0x30C0C8u;
    {
        const bool branch_taken_0x30c0c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C0C8u;
        // 0x30c0cc: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c0c8) {
            ctx->pc = 0x30C1A4u;
            goto label_30c1a4;
        }
    }
    ctx->pc = 0x30C0D0u;
label_30c0d0:
    // 0x30c0d0: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30c0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30c0d4:
    // 0x30c0d4: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x30c0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_30c0d8:
    // 0x30c0d8: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x30c0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_30c0dc:
    // 0x30c0dc: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x30c0dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_30c0e0:
    // 0x30c0e0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x30c0e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_30c0e4:
    // 0x30c0e4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x30c0e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_30c0e8:
    // 0x30c0e8: 0xc0c5bba  jal         func_316EE8
label_30c0ec:
    if (ctx->pc == 0x30C0ECu) {
        ctx->pc = 0x30C0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C0E8u;
        // 0x30c0ec: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C0F0u;
        goto label_30c0f0;
    }
    ctx->pc = 0x30C0E8u;
    SET_GPR_U32(ctx, 31, 0x30C0F0u);
    ctx->pc = 0x30C0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C0E8u;
    // 0x30c0ec: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x30C0E8u, 0x30C0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C0F0u;
label_30c0f0:
    // 0x30c0f0: 0xc20cbae  jal         func_832EB8
label_30c0f4:
    if (ctx->pc == 0x30C0F4u) {
        ctx->pc = 0x30C0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C0F0u;
        // 0x30c0f4: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C0F8u;
        goto label_30c0f8;
    }
    ctx->pc = 0x30C0F0u;
    SET_GPR_U32(ctx, 31, 0x30C0F8u);
    ctx->pc = 0x30C0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C0F0u;
    // 0x30c0f4: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x832EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x832EB8u, 0x30C0F0u, 0x30C0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C0F8u;
label_30c0f8:
    // 0x30c0f8: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30c0f8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30c0fc:
    // 0x30c0fc: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x30c0fcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_30c100:
    // 0x30c100: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_30c104:
    if (ctx->pc == 0x30C104u) {
        ctx->pc = 0x30C104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C100u;
        // 0x30c104: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C108u;
        goto label_30c108;
    }
    ctx->pc = 0x30C100u;
    {
        const bool branch_taken_0x30c100 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C100u;
        // 0x30c104: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c100) {
            ctx->pc = 0x30C170u;
            goto label_30c170;
        }
    }
    ctx->pc = 0x30C108u;
label_30c108:
    // 0x30c108: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30c108u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30c10c:
    // 0x30c10c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30c10cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30c110:
    // 0x30c110: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30c110u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30c114:
    // 0x30c114: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30c114u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30c118:
    // 0x30c118: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30c118u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30c11c:
    // 0x30c11c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30c11cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30c120:
    // 0x30c120: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x30c120u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_30c124:
    // 0x30c124: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30c124u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30c128:
    // 0x30c128: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30c128u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30c12c:
    // 0x30c12c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30c12cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30c130:
    // 0x30c130: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30c130u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30c134:
    // 0x30c134: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30c138:
    if (ctx->pc == 0x30C138u) {
        ctx->pc = 0x30C138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C134u;
        // 0x30c138: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C13Cu;
        goto label_30c13c;
    }
    ctx->pc = 0x30C134u;
    {
        const bool branch_taken_0x30c134 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30c134) {
            ctx->pc = 0x30C138u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30C134u;
            // 0x30c138: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30C150u;
            goto label_30c150;
        }
    }
    ctx->pc = 0x30C13Cu;
label_30c13c:
    // 0x30c13c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30c13cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30c140:
    // 0x30c140: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30c140u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30c144:
    // 0x30c144: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30c144u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30c148:
    // 0x30c148: 0x10000006  b           . + 4 + (0x6 << 2)
label_30c14c:
    if (ctx->pc == 0x30C14Cu) {
        ctx->pc = 0x30C14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C148u;
        // 0x30c14c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C150u;
        goto label_30c150;
    }
    ctx->pc = 0x30C148u;
    {
        const bool branch_taken_0x30c148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C148u;
        // 0x30c14c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c148) {
            ctx->pc = 0x30C164u;
            goto label_30c164;
        }
    }
    ctx->pc = 0x30C150u;
label_30c150:
    // 0x30c150: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30c150u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30c154:
    // 0x30c154: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30c154u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30c158:
    // 0x30c158: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30c158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30c15c:
    // 0x30c15c: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30c15cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30c160:
    // 0x30c160: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30c160u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30c164:
    // 0x30c164: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30c164u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30c168:
    // 0x30c168: 0x1000000e  b           . + 4 + (0xE << 2)
label_30c16c:
    if (ctx->pc == 0x30C16Cu) {
        ctx->pc = 0x30C16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C168u;
        // 0x30c16c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C170u;
        goto label_30c170;
    }
    ctx->pc = 0x30C168u;
    {
        const bool branch_taken_0x30c168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C168u;
        // 0x30c16c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c168) {
            ctx->pc = 0x30C1A4u;
            goto label_30c1a4;
        }
    }
    ctx->pc = 0x30C170u;
label_30c170:
    // 0x30c170: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30c170u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30c174:
    // 0x30c174: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30c174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30c178:
    // 0x30c178: 0x40f809  jalr        $v0
label_30c17c:
    if (ctx->pc == 0x30C17Cu) {
        ctx->pc = 0x30C17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C178u;
        // 0x30c17c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C180u;
        goto label_30c180;
    }
    ctx->pc = 0x30C178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30C180u);
        ctx->pc = 0x30C17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C178u;
        // 0x30c17c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30C178u, 0x30C180u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30C180u;
label_30c180:
    // 0x30c180: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30c180u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30c184:
    // 0x30c184: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x30c184u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_30c188:
    // 0x30c188: 0xc0ca318  jal         func_328C60
label_30c18c:
    if (ctx->pc == 0x30C18Cu) {
        ctx->pc = 0x30C18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C188u;
        // 0x30c18c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C190u;
        goto label_30c190;
    }
    ctx->pc = 0x30C188u;
    SET_GPR_U32(ctx, 31, 0x30C190u);
    ctx->pc = 0x30C18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C188u;
    // 0x30c18c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30C188u, 0x30C190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C190u;
label_30c190:
    // 0x30c190: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30c190u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30c194:
    // 0x30c194: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30c194u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30c198:
    // 0x30c198: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x30c198u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_30c19c:
    // 0x30c19c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30c19cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30c1a0:
    // 0x30c1a0: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30c1a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30c1a4:
    // 0x30c1a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x30c1a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30c1a8:
    // 0x30c1a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30c1a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30c1ac:
    // 0x30c1ac: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x30c1acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_30c1b0:
    // 0x30c1b0: 0x3e00008  jr          $ra
label_30c1b4:
    if (ctx->pc == 0x30C1B4u) {
        ctx->pc = 0x30C1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C1B0u;
        // 0x30c1b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C1B8u;
        goto label_30c1b8;
    }
    ctx->pc = 0x30C1B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30C1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C1B0u;
        // 0x30c1b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30C1B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30C1B8u;
label_30c1b8:
    // 0x30c1b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x30c1b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_30c1bc:
    // 0x30c1bc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x30c1bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_30c1c0:
    // 0x30c1c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x30c1c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_30c1c4:
    // 0x30c1c4: 0x1ca00004  bgtz        $a1, . + 4 + (0x4 << 2)
label_30c1c8:
    if (ctx->pc == 0x30C1C8u) {
        ctx->pc = 0x30C1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C1C4u;
        // 0x30c1c8: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C1CCu;
        goto label_30c1cc;
    }
    ctx->pc = 0x30C1C4u;
    {
        const bool branch_taken_0x30c1c4 = (GPR_S32(ctx, 5) > 0);
        ctx->pc = 0x30C1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C1C4u;
        // 0x30c1c8: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c1c4) {
            ctx->pc = 0x30C1D8u;
            goto label_30c1d8;
        }
    }
    ctx->pc = 0x30C1CCu;
label_30c1cc:
    // 0x30c1cc: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30c1ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30c1d0:
    // 0x30c1d0: 0x10000036  b           . + 4 + (0x36 << 2)
label_30c1d4:
    if (ctx->pc == 0x30C1D4u) {
        ctx->pc = 0x30C1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C1D0u;
        // 0x30c1d4: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C1D8u;
        goto label_30c1d8;
    }
    ctx->pc = 0x30C1D0u;
    {
        const bool branch_taken_0x30c1d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C1D0u;
        // 0x30c1d4: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c1d0) {
            ctx->pc = 0x30C2ACu;
            goto label_30c2ac;
        }
    }
    ctx->pc = 0x30C1D8u;
label_30c1d8:
    // 0x30c1d8: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30c1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30c1dc:
    // 0x30c1dc: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x30c1dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_30c1e0:
    // 0x30c1e0: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x30c1e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_30c1e4:
    // 0x30c1e4: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x30c1e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_30c1e8:
    // 0x30c1e8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x30c1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_30c1ec:
    // 0x30c1ec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x30c1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_30c1f0:
    // 0x30c1f0: 0xc0c5bba  jal         func_316EE8
label_30c1f4:
    if (ctx->pc == 0x30C1F4u) {
        ctx->pc = 0x30C1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C1F0u;
        // 0x30c1f4: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C1F8u;
        goto label_30c1f8;
    }
    ctx->pc = 0x30C1F0u;
    SET_GPR_U32(ctx, 31, 0x30C1F8u);
    ctx->pc = 0x30C1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C1F0u;
    // 0x30c1f4: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x30C1F0u, 0x30C1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C1F8u;
label_30c1f8:
    // 0x30c1f8: 0xc20cbee  jal         func_832FB8
label_30c1fc:
    if (ctx->pc == 0x30C1FCu) {
        ctx->pc = 0x30C1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C1F8u;
        // 0x30c1fc: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C200u;
        goto label_30c200;
    }
    ctx->pc = 0x30C1F8u;
    SET_GPR_U32(ctx, 31, 0x30C200u);
    ctx->pc = 0x30C1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C1F8u;
    // 0x30c1fc: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x832FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x832FB8u, 0x30C1F8u, 0x30C200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C200u;
label_30c200:
    // 0x30c200: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30c200u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30c204:
    // 0x30c204: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x30c204u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_30c208:
    // 0x30c208: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_30c20c:
    if (ctx->pc == 0x30C20Cu) {
        ctx->pc = 0x30C20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C208u;
        // 0x30c20c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C210u;
        goto label_30c210;
    }
    ctx->pc = 0x30C208u;
    {
        const bool branch_taken_0x30c208 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C208u;
        // 0x30c20c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c208) {
            ctx->pc = 0x30C278u;
            goto label_30c278;
        }
    }
    ctx->pc = 0x30C210u;
label_30c210:
    // 0x30c210: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30c210u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30c214:
    // 0x30c214: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30c214u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30c218:
    // 0x30c218: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30c218u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30c21c:
    // 0x30c21c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30c21cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30c220:
    // 0x30c220: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30c220u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30c224:
    // 0x30c224: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30c224u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30c228:
    // 0x30c228: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x30c228u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_30c22c:
    // 0x30c22c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30c22cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30c230:
    // 0x30c230: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30c230u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30c234:
    // 0x30c234: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30c234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30c238:
    // 0x30c238: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30c238u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30c23c:
    // 0x30c23c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30c240:
    if (ctx->pc == 0x30C240u) {
        ctx->pc = 0x30C240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C23Cu;
        // 0x30c240: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C244u;
        goto label_30c244;
    }
    ctx->pc = 0x30C23Cu;
    {
        const bool branch_taken_0x30c23c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30c23c) {
            ctx->pc = 0x30C240u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30C23Cu;
            // 0x30c240: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30C258u;
            goto label_30c258;
        }
    }
    ctx->pc = 0x30C244u;
label_30c244:
    // 0x30c244: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30c244u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30c248:
    // 0x30c248: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30c248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30c24c:
    // 0x30c24c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30c24cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30c250:
    // 0x30c250: 0x10000006  b           . + 4 + (0x6 << 2)
label_30c254:
    if (ctx->pc == 0x30C254u) {
        ctx->pc = 0x30C254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C250u;
        // 0x30c254: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C258u;
        goto label_30c258;
    }
    ctx->pc = 0x30C250u;
    {
        const bool branch_taken_0x30c250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C250u;
        // 0x30c254: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c250) {
            ctx->pc = 0x30C26Cu;
            goto label_30c26c;
        }
    }
    ctx->pc = 0x30C258u;
label_30c258:
    // 0x30c258: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30c258u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30c25c:
    // 0x30c25c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30c25cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30c260:
    // 0x30c260: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30c260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30c264:
    // 0x30c264: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30c264u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30c268:
    // 0x30c268: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30c268u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30c26c:
    // 0x30c26c: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30c26cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30c270:
    // 0x30c270: 0x1000000e  b           . + 4 + (0xE << 2)
label_30c274:
    if (ctx->pc == 0x30C274u) {
        ctx->pc = 0x30C274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C270u;
        // 0x30c274: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C278u;
        goto label_30c278;
    }
    ctx->pc = 0x30C270u;
    {
        const bool branch_taken_0x30c270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C270u;
        // 0x30c274: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c270) {
            ctx->pc = 0x30C2ACu;
            goto label_30c2ac;
        }
    }
    ctx->pc = 0x30C278u;
label_30c278:
    // 0x30c278: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30c278u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30c27c:
    // 0x30c27c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30c27cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30c280:
    // 0x30c280: 0x40f809  jalr        $v0
label_30c284:
    if (ctx->pc == 0x30C284u) {
        ctx->pc = 0x30C284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C280u;
        // 0x30c284: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C288u;
        goto label_30c288;
    }
    ctx->pc = 0x30C280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30C288u);
        ctx->pc = 0x30C284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C280u;
        // 0x30c284: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30C280u, 0x30C288u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30C288u;
label_30c288:
    // 0x30c288: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30c288u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30c28c:
    // 0x30c28c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x30c28cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_30c290:
    // 0x30c290: 0xc0ca318  jal         func_328C60
label_30c294:
    if (ctx->pc == 0x30C294u) {
        ctx->pc = 0x30C294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C290u;
        // 0x30c294: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C298u;
        goto label_30c298;
    }
    ctx->pc = 0x30C290u;
    SET_GPR_U32(ctx, 31, 0x30C298u);
    ctx->pc = 0x30C294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C290u;
    // 0x30c294: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30C290u, 0x30C298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C298u;
label_30c298:
    // 0x30c298: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30c298u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30c29c:
    // 0x30c29c: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30c29cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30c2a0:
    // 0x30c2a0: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x30c2a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_30c2a4:
    // 0x30c2a4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30c2a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30c2a8:
    // 0x30c2a8: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30c2a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30c2ac:
    // 0x30c2ac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x30c2acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30c2b0:
    // 0x30c2b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30c2b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30c2b4:
    // 0x30c2b4: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x30c2b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_30c2b8:
    // 0x30c2b8: 0x3e00008  jr          $ra
label_30c2bc:
    if (ctx->pc == 0x30C2BCu) {
        ctx->pc = 0x30C2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C2B8u;
        // 0x30c2bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C2C0u;
        goto label_30c2c0;
    }
    ctx->pc = 0x30C2B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30C2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C2B8u;
        // 0x30c2bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30C2B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30C2C0u;
label_30c2c0:
    // 0x30c2c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x30c2c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_30c2c4:
    // 0x30c2c4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x30c2c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_30c2c8:
    // 0x30c2c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x30c2c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_30c2cc:
    // 0x30c2cc: 0x1ca00004  bgtz        $a1, . + 4 + (0x4 << 2)
label_30c2d0:
    if (ctx->pc == 0x30C2D0u) {
        ctx->pc = 0x30C2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C2CCu;
        // 0x30c2d0: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C2D4u;
        goto label_30c2d4;
    }
    ctx->pc = 0x30C2CCu;
    {
        const bool branch_taken_0x30c2cc = (GPR_S32(ctx, 5) > 0);
        ctx->pc = 0x30C2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C2CCu;
        // 0x30c2d0: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c2cc) {
            ctx->pc = 0x30C2E0u;
            goto label_30c2e0;
        }
    }
    ctx->pc = 0x30C2D4u;
label_30c2d4:
    // 0x30c2d4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30c2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30c2d8:
    // 0x30c2d8: 0x10000036  b           . + 4 + (0x36 << 2)
label_30c2dc:
    if (ctx->pc == 0x30C2DCu) {
        ctx->pc = 0x30C2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C2D8u;
        // 0x30c2dc: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C2E0u;
        goto label_30c2e0;
    }
    ctx->pc = 0x30C2D8u;
    {
        const bool branch_taken_0x30c2d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C2D8u;
        // 0x30c2dc: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c2d8) {
            ctx->pc = 0x30C3B4u;
            goto label_30c3b4;
        }
    }
    ctx->pc = 0x30C2E0u;
label_30c2e0:
    // 0x30c2e0: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30c2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30c2e4:
    // 0x30c2e4: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x30c2e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_30c2e8:
    // 0x30c2e8: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x30c2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_30c2ec:
    // 0x30c2ec: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x30c2ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_30c2f0:
    // 0x30c2f0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x30c2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_30c2f4:
    // 0x30c2f4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x30c2f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_30c2f8:
    // 0x30c2f8: 0xc0c5bba  jal         func_316EE8
label_30c2fc:
    if (ctx->pc == 0x30C2FCu) {
        ctx->pc = 0x30C2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C2F8u;
        // 0x30c2fc: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C300u;
        goto label_30c300;
    }
    ctx->pc = 0x30C2F8u;
    SET_GPR_U32(ctx, 31, 0x30C300u);
    ctx->pc = 0x30C2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C2F8u;
    // 0x30c2fc: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x30C2F8u, 0x30C300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C300u;
label_30c300:
    // 0x30c300: 0xc20c9e0  jal         func_832780
label_30c304:
    if (ctx->pc == 0x30C304u) {
        ctx->pc = 0x30C304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C300u;
        // 0x30c304: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C308u;
        goto label_30c308;
    }
    ctx->pc = 0x30C300u;
    SET_GPR_U32(ctx, 31, 0x30C308u);
    ctx->pc = 0x30C304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C300u;
    // 0x30c304: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x832780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x832780u, 0x30C300u, 0x30C308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C308u;
label_30c308:
    // 0x30c308: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30c308u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30c30c:
    // 0x30c30c: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x30c30cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_30c310:
    // 0x30c310: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_30c314:
    if (ctx->pc == 0x30C314u) {
        ctx->pc = 0x30C314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C310u;
        // 0x30c314: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C318u;
        goto label_30c318;
    }
    ctx->pc = 0x30C310u;
    {
        const bool branch_taken_0x30c310 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C310u;
        // 0x30c314: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c310) {
            ctx->pc = 0x30C380u;
            goto label_30c380;
        }
    }
    ctx->pc = 0x30C318u;
label_30c318:
    // 0x30c318: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30c318u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30c31c:
    // 0x30c31c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30c31cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30c320:
    // 0x30c320: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30c320u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30c324:
    // 0x30c324: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30c324u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30c328:
    // 0x30c328: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30c328u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30c32c:
    // 0x30c32c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30c32cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30c330:
    // 0x30c330: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x30c330u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_30c334:
    // 0x30c334: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30c334u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30c338:
    // 0x30c338: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30c338u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30c33c:
    // 0x30c33c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30c33cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30c340:
    // 0x30c340: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30c340u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30c344:
    // 0x30c344: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30c348:
    if (ctx->pc == 0x30C348u) {
        ctx->pc = 0x30C348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C344u;
        // 0x30c348: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C34Cu;
        goto label_30c34c;
    }
    ctx->pc = 0x30C344u;
    {
        const bool branch_taken_0x30c344 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30c344) {
            ctx->pc = 0x30C348u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30C344u;
            // 0x30c348: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30C360u;
            goto label_30c360;
        }
    }
    ctx->pc = 0x30C34Cu;
label_30c34c:
    // 0x30c34c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30c34cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30c350:
    // 0x30c350: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30c350u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30c354:
    // 0x30c354: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30c354u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30c358:
    // 0x30c358: 0x10000006  b           . + 4 + (0x6 << 2)
label_30c35c:
    if (ctx->pc == 0x30C35Cu) {
        ctx->pc = 0x30C35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C358u;
        // 0x30c35c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C360u;
        goto label_30c360;
    }
    ctx->pc = 0x30C358u;
    {
        const bool branch_taken_0x30c358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C358u;
        // 0x30c35c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c358) {
            ctx->pc = 0x30C374u;
            goto label_30c374;
        }
    }
    ctx->pc = 0x30C360u;
label_30c360:
    // 0x30c360: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30c360u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30c364:
    // 0x30c364: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30c364u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30c368:
    // 0x30c368: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30c368u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30c36c:
    // 0x30c36c: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30c36cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30c370:
    // 0x30c370: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30c370u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30c374:
    // 0x30c374: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30c374u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30c378:
    // 0x30c378: 0x1000000e  b           . + 4 + (0xE << 2)
label_30c37c:
    if (ctx->pc == 0x30C37Cu) {
        ctx->pc = 0x30C37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C378u;
        // 0x30c37c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C380u;
        goto label_30c380;
    }
    ctx->pc = 0x30C378u;
    {
        const bool branch_taken_0x30c378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C378u;
        // 0x30c37c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c378) {
            ctx->pc = 0x30C3B4u;
            goto label_30c3b4;
        }
    }
    ctx->pc = 0x30C380u;
label_30c380:
    // 0x30c380: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30c380u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30c384:
    // 0x30c384: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30c384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30c388:
    // 0x30c388: 0x40f809  jalr        $v0
label_30c38c:
    if (ctx->pc == 0x30C38Cu) {
        ctx->pc = 0x30C38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C388u;
        // 0x30c38c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C390u;
        goto label_30c390;
    }
    ctx->pc = 0x30C388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30C390u);
        ctx->pc = 0x30C38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C388u;
        // 0x30c38c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30C388u, 0x30C390u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30C390u;
label_30c390:
    // 0x30c390: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30c390u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30c394:
    // 0x30c394: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x30c394u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_30c398:
    // 0x30c398: 0xc0ca318  jal         func_328C60
label_30c39c:
    if (ctx->pc == 0x30C39Cu) {
        ctx->pc = 0x30C39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C398u;
        // 0x30c39c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C3A0u;
        goto label_30c3a0;
    }
    ctx->pc = 0x30C398u;
    SET_GPR_U32(ctx, 31, 0x30C3A0u);
    ctx->pc = 0x30C39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C398u;
    // 0x30c39c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30C398u, 0x30C3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C3A0u;
label_30c3a0:
    // 0x30c3a0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30c3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30c3a4:
    // 0x30c3a4: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30c3a4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30c3a8:
    // 0x30c3a8: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x30c3a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_30c3ac:
    // 0x30c3ac: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30c3acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30c3b0:
    // 0x30c3b0: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30c3b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30c3b4:
    // 0x30c3b4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x30c3b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30c3b8:
    // 0x30c3b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30c3b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30c3bc:
    // 0x30c3bc: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x30c3bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_30c3c0:
    // 0x30c3c0: 0x3e00008  jr          $ra
label_30c3c4:
    if (ctx->pc == 0x30C3C4u) {
        ctx->pc = 0x30C3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C3C0u;
        // 0x30c3c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C3C8u;
        goto label_30c3c8;
    }
    ctx->pc = 0x30C3C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30C3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C3C0u;
        // 0x30c3c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30C3C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30C3C8u;
label_30c3c8:
    // 0x30c3c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x30c3c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_30c3cc:
    // 0x30c3cc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x30c3ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_30c3d0:
    // 0x30c3d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x30c3d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_30c3d4:
    // 0x30c3d4: 0x1ca00004  bgtz        $a1, . + 4 + (0x4 << 2)
label_30c3d8:
    if (ctx->pc == 0x30C3D8u) {
        ctx->pc = 0x30C3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C3D4u;
        // 0x30c3d8: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C3DCu;
        goto label_30c3dc;
    }
    ctx->pc = 0x30C3D4u;
    {
        const bool branch_taken_0x30c3d4 = (GPR_S32(ctx, 5) > 0);
        ctx->pc = 0x30C3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C3D4u;
        // 0x30c3d8: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c3d4) {
            ctx->pc = 0x30C3E8u;
            goto label_30c3e8;
        }
    }
    ctx->pc = 0x30C3DCu;
label_30c3dc:
    // 0x30c3dc: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30c3dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30c3e0:
    // 0x30c3e0: 0x10000036  b           . + 4 + (0x36 << 2)
label_30c3e4:
    if (ctx->pc == 0x30C3E4u) {
        ctx->pc = 0x30C3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C3E0u;
        // 0x30c3e4: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C3E8u;
        goto label_30c3e8;
    }
    ctx->pc = 0x30C3E0u;
    {
        const bool branch_taken_0x30c3e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C3E0u;
        // 0x30c3e4: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c3e0) {
            ctx->pc = 0x30C4BCu;
            goto label_30c4bc;
        }
    }
    ctx->pc = 0x30C3E8u;
label_30c3e8:
    // 0x30c3e8: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30c3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30c3ec:
    // 0x30c3ec: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x30c3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_30c3f0:
    // 0x30c3f0: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x30c3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_30c3f4:
    // 0x30c3f4: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x30c3f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_30c3f8:
    // 0x30c3f8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x30c3f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_30c3fc:
    // 0x30c3fc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x30c3fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_30c400:
    // 0x30c400: 0xc0c5bba  jal         func_316EE8
label_30c404:
    if (ctx->pc == 0x30C404u) {
        ctx->pc = 0x30C404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C400u;
        // 0x30c404: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C408u;
        goto label_30c408;
    }
    ctx->pc = 0x30C400u;
    SET_GPR_U32(ctx, 31, 0x30C408u);
    ctx->pc = 0x30C404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C400u;
    // 0x30c404: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x30C400u, 0x30C408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C408u;
label_30c408:
    // 0x30c408: 0xc1e1f4a  jal         func_787D28
label_30c40c:
    if (ctx->pc == 0x30C40Cu) {
        ctx->pc = 0x30C40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C408u;
        // 0x30c40c: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C410u;
        goto label_30c410;
    }
    ctx->pc = 0x30C408u;
    SET_GPR_U32(ctx, 31, 0x30C410u);
    ctx->pc = 0x30C40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C408u;
    // 0x30c40c: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x787D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x787D28u, 0x30C408u, 0x30C410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C410u;
label_30c410:
    // 0x30c410: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30c410u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30c414:
    // 0x30c414: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x30c414u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_30c418:
    // 0x30c418: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_30c41c:
    if (ctx->pc == 0x30C41Cu) {
        ctx->pc = 0x30C41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C418u;
        // 0x30c41c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C420u;
        goto label_30c420;
    }
    ctx->pc = 0x30C418u;
    {
        const bool branch_taken_0x30c418 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C418u;
        // 0x30c41c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c418) {
            ctx->pc = 0x30C488u;
            goto label_30c488;
        }
    }
    ctx->pc = 0x30C420u;
label_30c420:
    // 0x30c420: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30c420u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30c424:
    // 0x30c424: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30c424u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30c428:
    // 0x30c428: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30c428u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30c42c:
    // 0x30c42c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30c42cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30c430:
    // 0x30c430: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30c430u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30c434:
    // 0x30c434: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30c434u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30c438:
    // 0x30c438: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x30c438u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_30c43c:
    // 0x30c43c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30c43cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30c440:
    // 0x30c440: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30c440u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30c444:
    // 0x30c444: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30c444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30c448:
    // 0x30c448: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30c448u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30c44c:
    // 0x30c44c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30c450:
    if (ctx->pc == 0x30C450u) {
        ctx->pc = 0x30C450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C44Cu;
        // 0x30c450: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C454u;
        goto label_30c454;
    }
    ctx->pc = 0x30C44Cu;
    {
        const bool branch_taken_0x30c44c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30c44c) {
            ctx->pc = 0x30C450u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30C44Cu;
            // 0x30c450: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30C468u;
            goto label_30c468;
        }
    }
    ctx->pc = 0x30C454u;
label_30c454:
    // 0x30c454: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30c454u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30c458:
    // 0x30c458: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30c458u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30c45c:
    // 0x30c45c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30c45cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30c460:
    // 0x30c460: 0x10000006  b           . + 4 + (0x6 << 2)
label_30c464:
    if (ctx->pc == 0x30C464u) {
        ctx->pc = 0x30C464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C460u;
        // 0x30c464: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C468u;
        goto label_30c468;
    }
    ctx->pc = 0x30C460u;
    {
        const bool branch_taken_0x30c460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C460u;
        // 0x30c464: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c460) {
            ctx->pc = 0x30C47Cu;
            goto label_30c47c;
        }
    }
    ctx->pc = 0x30C468u;
label_30c468:
    // 0x30c468: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30c468u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30c46c:
    // 0x30c46c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30c46cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30c470:
    // 0x30c470: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30c470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30c474:
    // 0x30c474: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30c474u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30c478:
    // 0x30c478: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30c478u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30c47c:
    // 0x30c47c: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30c47cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30c480:
    // 0x30c480: 0x1000000e  b           . + 4 + (0xE << 2)
label_30c484:
    if (ctx->pc == 0x30C484u) {
        ctx->pc = 0x30C484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C480u;
        // 0x30c484: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C488u;
        goto label_30c488;
    }
    ctx->pc = 0x30C480u;
    {
        const bool branch_taken_0x30c480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C480u;
        // 0x30c484: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c480) {
            ctx->pc = 0x30C4BCu;
            goto label_30c4bc;
        }
    }
    ctx->pc = 0x30C488u;
label_30c488:
    // 0x30c488: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30c488u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30c48c:
    // 0x30c48c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30c48cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30c490:
    // 0x30c490: 0x40f809  jalr        $v0
label_30c494:
    if (ctx->pc == 0x30C494u) {
        ctx->pc = 0x30C494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C490u;
        // 0x30c494: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C498u;
        goto label_30c498;
    }
    ctx->pc = 0x30C490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30C498u);
        ctx->pc = 0x30C494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C490u;
        // 0x30c494: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30C490u, 0x30C498u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30C498u;
label_30c498:
    // 0x30c498: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30c498u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30c49c:
    // 0x30c49c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x30c49cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_30c4a0:
    // 0x30c4a0: 0xc0ca318  jal         func_328C60
label_30c4a4:
    if (ctx->pc == 0x30C4A4u) {
        ctx->pc = 0x30C4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C4A0u;
        // 0x30c4a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C4A8u;
        goto label_30c4a8;
    }
    ctx->pc = 0x30C4A0u;
    SET_GPR_U32(ctx, 31, 0x30C4A8u);
    ctx->pc = 0x30C4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C4A0u;
    // 0x30c4a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30C4A0u, 0x30C4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C4A8u;
label_30c4a8:
    // 0x30c4a8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30c4a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30c4ac:
    // 0x30c4ac: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30c4acu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30c4b0:
    // 0x30c4b0: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x30c4b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_30c4b4:
    // 0x30c4b4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30c4b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30c4b8:
    // 0x30c4b8: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30c4b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30c4bc:
    // 0x30c4bc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x30c4bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30c4c0:
    // 0x30c4c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30c4c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30c4c4:
    // 0x30c4c4: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x30c4c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_30c4c8:
    // 0x30c4c8: 0x3e00008  jr          $ra
label_30c4cc:
    if (ctx->pc == 0x30C4CCu) {
        ctx->pc = 0x30C4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C4C8u;
        // 0x30c4cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C4D0u;
        goto label_30c4d0;
    }
    ctx->pc = 0x30C4C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30C4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C4C8u;
        // 0x30c4cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30C4C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30C4D0u;
label_30c4d0:
    // 0x30c4d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x30c4d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_30c4d4:
    // 0x30c4d4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x30c4d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_30c4d8:
    // 0x30c4d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x30c4d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_30c4dc:
    // 0x30c4dc: 0x1ca00004  bgtz        $a1, . + 4 + (0x4 << 2)
label_30c4e0:
    if (ctx->pc == 0x30C4E0u) {
        ctx->pc = 0x30C4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C4DCu;
        // 0x30c4e0: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C4E4u;
        goto label_30c4e4;
    }
    ctx->pc = 0x30C4DCu;
    {
        const bool branch_taken_0x30c4dc = (GPR_S32(ctx, 5) > 0);
        ctx->pc = 0x30C4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C4DCu;
        // 0x30c4e0: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c4dc) {
            ctx->pc = 0x30C4F0u;
            goto label_30c4f0;
        }
    }
    ctx->pc = 0x30C4E4u;
label_30c4e4:
    // 0x30c4e4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30c4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30c4e8:
    // 0x30c4e8: 0x10000036  b           . + 4 + (0x36 << 2)
label_30c4ec:
    if (ctx->pc == 0x30C4ECu) {
        ctx->pc = 0x30C4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C4E8u;
        // 0x30c4ec: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C4F0u;
        goto label_30c4f0;
    }
    ctx->pc = 0x30C4E8u;
    {
        const bool branch_taken_0x30c4e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C4E8u;
        // 0x30c4ec: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c4e8) {
            ctx->pc = 0x30C5C4u;
            goto label_30c5c4;
        }
    }
    ctx->pc = 0x30C4F0u;
label_30c4f0:
    // 0x30c4f0: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30c4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30c4f4:
    // 0x30c4f4: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x30c4f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_30c4f8:
    // 0x30c4f8: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x30c4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_30c4fc:
    // 0x30c4fc: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x30c4fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_30c500:
    // 0x30c500: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x30c500u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_30c504:
    // 0x30c504: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x30c504u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_30c508:
    // 0x30c508: 0xc0c5bba  jal         func_316EE8
label_30c50c:
    if (ctx->pc == 0x30C50Cu) {
        ctx->pc = 0x30C50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C508u;
        // 0x30c50c: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C510u;
        goto label_30c510;
    }
    ctx->pc = 0x30C508u;
    SET_GPR_U32(ctx, 31, 0x30C510u);
    ctx->pc = 0x30C50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C508u;
    // 0x30c50c: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x30C508u, 0x30C510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C510u;
label_30c510:
    // 0x30c510: 0xc20cc78  jal         func_8331E0
label_30c514:
    if (ctx->pc == 0x30C514u) {
        ctx->pc = 0x30C514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C510u;
        // 0x30c514: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C518u;
        goto label_30c518;
    }
    ctx->pc = 0x30C510u;
    SET_GPR_U32(ctx, 31, 0x30C518u);
    ctx->pc = 0x30C514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C510u;
    // 0x30c514: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8331E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8331E0u, 0x30C510u, 0x30C518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C518u;
label_30c518:
    // 0x30c518: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30c518u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30c51c:
    // 0x30c51c: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x30c51cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_30c520:
    // 0x30c520: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_30c524:
    if (ctx->pc == 0x30C524u) {
        ctx->pc = 0x30C524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C520u;
        // 0x30c524: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C528u;
        goto label_30c528;
    }
    ctx->pc = 0x30C520u;
    {
        const bool branch_taken_0x30c520 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C520u;
        // 0x30c524: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c520) {
            ctx->pc = 0x30C590u;
            goto label_30c590;
        }
    }
    ctx->pc = 0x30C528u;
label_30c528:
    // 0x30c528: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30c528u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30c52c:
    // 0x30c52c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30c52cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30c530:
    // 0x30c530: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30c530u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30c534:
    // 0x30c534: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30c534u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30c538:
    // 0x30c538: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30c538u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30c53c:
    // 0x30c53c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30c53cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30c540:
    // 0x30c540: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x30c540u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_30c544:
    // 0x30c544: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30c544u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30c548:
    // 0x30c548: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30c548u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30c54c:
    // 0x30c54c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30c54cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30c550:
    // 0x30c550: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30c550u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30c554:
    // 0x30c554: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30c558:
    if (ctx->pc == 0x30C558u) {
        ctx->pc = 0x30C558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C554u;
        // 0x30c558: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C55Cu;
        goto label_30c55c;
    }
    ctx->pc = 0x30C554u;
    {
        const bool branch_taken_0x30c554 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30c554) {
            ctx->pc = 0x30C558u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30C554u;
            // 0x30c558: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30C570u;
            goto label_30c570;
        }
    }
    ctx->pc = 0x30C55Cu;
label_30c55c:
    // 0x30c55c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30c55cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30c560:
    // 0x30c560: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30c560u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30c564:
    // 0x30c564: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30c564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30c568:
    // 0x30c568: 0x10000006  b           . + 4 + (0x6 << 2)
label_30c56c:
    if (ctx->pc == 0x30C56Cu) {
        ctx->pc = 0x30C56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C568u;
        // 0x30c56c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C570u;
        goto label_30c570;
    }
    ctx->pc = 0x30C568u;
    {
        const bool branch_taken_0x30c568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C568u;
        // 0x30c56c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c568) {
            ctx->pc = 0x30C584u;
            goto label_30c584;
        }
    }
    ctx->pc = 0x30C570u;
label_30c570:
    // 0x30c570: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30c570u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30c574:
    // 0x30c574: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30c574u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30c578:
    // 0x30c578: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30c578u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30c57c:
    // 0x30c57c: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30c57cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30c580:
    // 0x30c580: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30c580u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30c584:
    // 0x30c584: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30c584u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30c588:
    // 0x30c588: 0x1000000e  b           . + 4 + (0xE << 2)
label_30c58c:
    if (ctx->pc == 0x30C58Cu) {
        ctx->pc = 0x30C58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C588u;
        // 0x30c58c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C590u;
        goto label_30c590;
    }
    ctx->pc = 0x30C588u;
    {
        const bool branch_taken_0x30c588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C588u;
        // 0x30c58c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c588) {
            ctx->pc = 0x30C5C4u;
            goto label_30c5c4;
        }
    }
    ctx->pc = 0x30C590u;
label_30c590:
    // 0x30c590: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30c590u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30c594:
    // 0x30c594: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30c594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30c598:
    // 0x30c598: 0x40f809  jalr        $v0
label_30c59c:
    if (ctx->pc == 0x30C59Cu) {
        ctx->pc = 0x30C59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C598u;
        // 0x30c59c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C5A0u;
        goto label_30c5a0;
    }
    ctx->pc = 0x30C598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30C5A0u);
        ctx->pc = 0x30C59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C598u;
        // 0x30c59c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30C598u, 0x30C5A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30C5A0u;
label_30c5a0:
    // 0x30c5a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30c5a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30c5a4:
    // 0x30c5a4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x30c5a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_30c5a8:
    // 0x30c5a8: 0xc0ca318  jal         func_328C60
label_30c5ac:
    if (ctx->pc == 0x30C5ACu) {
        ctx->pc = 0x30C5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C5A8u;
        // 0x30c5ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C5B0u;
        goto label_30c5b0;
    }
    ctx->pc = 0x30C5A8u;
    SET_GPR_U32(ctx, 31, 0x30C5B0u);
    ctx->pc = 0x30C5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C5A8u;
    // 0x30c5ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30C5A8u, 0x30C5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C5B0u;
label_30c5b0:
    // 0x30c5b0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30c5b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30c5b4:
    // 0x30c5b4: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30c5b4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30c5b8:
    // 0x30c5b8: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x30c5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_30c5bc:
    // 0x30c5bc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30c5bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30c5c0:
    // 0x30c5c0: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30c5c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30c5c4:
    // 0x30c5c4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x30c5c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30c5c8:
    // 0x30c5c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30c5c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30c5cc:
    // 0x30c5cc: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x30c5ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_30c5d0:
    // 0x30c5d0: 0x3e00008  jr          $ra
label_30c5d4:
    if (ctx->pc == 0x30C5D4u) {
        ctx->pc = 0x30C5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C5D0u;
        // 0x30c5d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C5D8u;
        goto label_30c5d8;
    }
    ctx->pc = 0x30C5D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30C5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C5D0u;
        // 0x30c5d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30C5D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30C5D8u;
label_30c5d8:
    // 0x30c5d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x30c5d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_30c5dc:
    // 0x30c5dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x30c5dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_30c5e0:
    // 0x30c5e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x30c5e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_30c5e4:
    // 0x30c5e4: 0x1ca00004  bgtz        $a1, . + 4 + (0x4 << 2)
label_30c5e8:
    if (ctx->pc == 0x30C5E8u) {
        ctx->pc = 0x30C5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C5E4u;
        // 0x30c5e8: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C5ECu;
        goto label_30c5ec;
    }
    ctx->pc = 0x30C5E4u;
    {
        const bool branch_taken_0x30c5e4 = (GPR_S32(ctx, 5) > 0);
        ctx->pc = 0x30C5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C5E4u;
        // 0x30c5e8: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c5e4) {
            ctx->pc = 0x30C5F8u;
            goto label_30c5f8;
        }
    }
    ctx->pc = 0x30C5ECu;
label_30c5ec:
    // 0x30c5ec: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30c5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30c5f0:
    // 0x30c5f0: 0x10000036  b           . + 4 + (0x36 << 2)
label_30c5f4:
    if (ctx->pc == 0x30C5F4u) {
        ctx->pc = 0x30C5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C5F0u;
        // 0x30c5f4: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C5F8u;
        goto label_30c5f8;
    }
    ctx->pc = 0x30C5F0u;
    {
        const bool branch_taken_0x30c5f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C5F0u;
        // 0x30c5f4: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c5f0) {
            ctx->pc = 0x30C6CCu;
            goto label_30c6cc;
        }
    }
    ctx->pc = 0x30C5F8u;
label_30c5f8:
    // 0x30c5f8: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30c5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30c5fc:
    // 0x30c5fc: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x30c5fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_30c600:
    // 0x30c600: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x30c600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_30c604:
    // 0x30c604: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x30c604u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_30c608:
    // 0x30c608: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x30c608u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_30c60c:
    // 0x30c60c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x30c60cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_30c610:
    // 0x30c610: 0xc0c5bba  jal         func_316EE8
label_30c614:
    if (ctx->pc == 0x30C614u) {
        ctx->pc = 0x30C614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C610u;
        // 0x30c614: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C618u;
        goto label_30c618;
    }
    ctx->pc = 0x30C610u;
    SET_GPR_U32(ctx, 31, 0x30C618u);
    ctx->pc = 0x30C614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C610u;
    // 0x30c614: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x30C610u, 0x30C618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C618u;
label_30c618:
    // 0x30c618: 0xc1e1f80  jal         func_787E00
label_30c61c:
    if (ctx->pc == 0x30C61Cu) {
        ctx->pc = 0x30C61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C618u;
        // 0x30c61c: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C620u;
        goto label_30c620;
    }
    ctx->pc = 0x30C618u;
    SET_GPR_U32(ctx, 31, 0x30C620u);
    ctx->pc = 0x30C61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C618u;
    // 0x30c61c: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x787E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x787E00u, 0x30C618u, 0x30C620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C620u;
label_30c620:
    // 0x30c620: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30c620u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30c624:
    // 0x30c624: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x30c624u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_30c628:
    // 0x30c628: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_30c62c:
    if (ctx->pc == 0x30C62Cu) {
        ctx->pc = 0x30C62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C628u;
        // 0x30c62c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C630u;
        goto label_30c630;
    }
    ctx->pc = 0x30C628u;
    {
        const bool branch_taken_0x30c628 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C628u;
        // 0x30c62c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c628) {
            ctx->pc = 0x30C698u;
            goto label_30c698;
        }
    }
    ctx->pc = 0x30C630u;
label_30c630:
    // 0x30c630: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30c630u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30c634:
    // 0x30c634: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30c634u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30c638:
    // 0x30c638: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30c638u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30c63c:
    // 0x30c63c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30c63cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30c640:
    // 0x30c640: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30c640u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30c644:
    // 0x30c644: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30c644u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30c648:
    // 0x30c648: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x30c648u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_30c64c:
    // 0x30c64c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30c64cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30c650:
    // 0x30c650: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30c650u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30c654:
    // 0x30c654: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30c654u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30c658:
    // 0x30c658: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30c658u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30c65c:
    // 0x30c65c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30c660:
    if (ctx->pc == 0x30C660u) {
        ctx->pc = 0x30C660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C65Cu;
        // 0x30c660: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C664u;
        goto label_30c664;
    }
    ctx->pc = 0x30C65Cu;
    {
        const bool branch_taken_0x30c65c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30c65c) {
            ctx->pc = 0x30C660u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30C65Cu;
            // 0x30c660: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30C678u;
            goto label_30c678;
        }
    }
    ctx->pc = 0x30C664u;
label_30c664:
    // 0x30c664: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30c664u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30c668:
    // 0x30c668: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30c668u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30c66c:
    // 0x30c66c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30c66cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30c670:
    // 0x30c670: 0x10000006  b           . + 4 + (0x6 << 2)
label_30c674:
    if (ctx->pc == 0x30C674u) {
        ctx->pc = 0x30C674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C670u;
        // 0x30c674: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C678u;
        goto label_30c678;
    }
    ctx->pc = 0x30C670u;
    {
        const bool branch_taken_0x30c670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C670u;
        // 0x30c674: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c670) {
            ctx->pc = 0x30C68Cu;
            goto label_30c68c;
        }
    }
    ctx->pc = 0x30C678u;
label_30c678:
    // 0x30c678: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30c678u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30c67c:
    // 0x30c67c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30c67cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30c680:
    // 0x30c680: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30c680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30c684:
    // 0x30c684: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30c684u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30c688:
    // 0x30c688: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30c688u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30c68c:
    // 0x30c68c: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30c68cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30c690:
    // 0x30c690: 0x1000000e  b           . + 4 + (0xE << 2)
label_30c694:
    if (ctx->pc == 0x30C694u) {
        ctx->pc = 0x30C694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C690u;
        // 0x30c694: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C698u;
        goto label_30c698;
    }
    ctx->pc = 0x30C690u;
    {
        const bool branch_taken_0x30c690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C690u;
        // 0x30c694: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c690) {
            ctx->pc = 0x30C6CCu;
            goto label_30c6cc;
        }
    }
    ctx->pc = 0x30C698u;
label_30c698:
    // 0x30c698: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30c698u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30c69c:
    // 0x30c69c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30c69cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30c6a0:
    // 0x30c6a0: 0x40f809  jalr        $v0
label_30c6a4:
    if (ctx->pc == 0x30C6A4u) {
        ctx->pc = 0x30C6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C6A0u;
        // 0x30c6a4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C6A8u;
        goto label_30c6a8;
    }
    ctx->pc = 0x30C6A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30C6A8u);
        ctx->pc = 0x30C6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C6A0u;
        // 0x30c6a4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30C6A0u, 0x30C6A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30C6A8u;
label_30c6a8:
    // 0x30c6a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30c6a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30c6ac:
    // 0x30c6ac: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x30c6acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_30c6b0:
    // 0x30c6b0: 0xc0ca318  jal         func_328C60
label_30c6b4:
    if (ctx->pc == 0x30C6B4u) {
        ctx->pc = 0x30C6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C6B0u;
        // 0x30c6b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C6B8u;
        goto label_30c6b8;
    }
    ctx->pc = 0x30C6B0u;
    SET_GPR_U32(ctx, 31, 0x30C6B8u);
    ctx->pc = 0x30C6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C6B0u;
    // 0x30c6b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30C6B0u, 0x30C6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C6B8u;
label_30c6b8:
    // 0x30c6b8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30c6b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30c6bc:
    // 0x30c6bc: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30c6bcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30c6c0:
    // 0x30c6c0: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x30c6c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_30c6c4:
    // 0x30c6c4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30c6c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30c6c8:
    // 0x30c6c8: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30c6c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30c6cc:
    // 0x30c6cc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x30c6ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30c6d0:
    // 0x30c6d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30c6d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30c6d4:
    // 0x30c6d4: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x30c6d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_30c6d8:
    // 0x30c6d8: 0x3e00008  jr          $ra
label_30c6dc:
    if (ctx->pc == 0x30C6DCu) {
        ctx->pc = 0x30C6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C6D8u;
        // 0x30c6dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C6E0u;
        goto label_30c6e0;
    }
    ctx->pc = 0x30C6D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30C6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C6D8u;
        // 0x30c6dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30C6D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30C6E0u;
label_30c6e0:
    // 0x30c6e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x30c6e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_30c6e4:
    // 0x30c6e4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x30c6e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_30c6e8:
    // 0x30c6e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x30c6e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_30c6ec:
    // 0x30c6ec: 0x1ca00004  bgtz        $a1, . + 4 + (0x4 << 2)
label_30c6f0:
    if (ctx->pc == 0x30C6F0u) {
        ctx->pc = 0x30C6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C6ECu;
        // 0x30c6f0: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C6F4u;
        goto label_30c6f4;
    }
    ctx->pc = 0x30C6ECu;
    {
        const bool branch_taken_0x30c6ec = (GPR_S32(ctx, 5) > 0);
        ctx->pc = 0x30C6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C6ECu;
        // 0x30c6f0: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c6ec) {
            ctx->pc = 0x30C700u;
            goto label_30c700;
        }
    }
    ctx->pc = 0x30C6F4u;
label_30c6f4:
    // 0x30c6f4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30c6f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30c6f8:
    // 0x30c6f8: 0x10000036  b           . + 4 + (0x36 << 2)
label_30c6fc:
    if (ctx->pc == 0x30C6FCu) {
        ctx->pc = 0x30C6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C6F8u;
        // 0x30c6fc: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C700u;
        goto label_30c700;
    }
    ctx->pc = 0x30C6F8u;
    {
        const bool branch_taken_0x30c6f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C6F8u;
        // 0x30c6fc: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c6f8) {
            ctx->pc = 0x30C7D4u;
            goto label_30c7d4;
        }
    }
    ctx->pc = 0x30C700u;
label_30c700:
    // 0x30c700: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30c700u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30c704:
    // 0x30c704: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x30c704u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_30c708:
    // 0x30c708: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x30c708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_30c70c:
    // 0x30c70c: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x30c70cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_30c710:
    // 0x30c710: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x30c710u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_30c714:
    // 0x30c714: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x30c714u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_30c718:
    // 0x30c718: 0xc0c5bba  jal         func_316EE8
label_30c71c:
    if (ctx->pc == 0x30C71Cu) {
        ctx->pc = 0x30C71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C718u;
        // 0x30c71c: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C720u;
        goto label_30c720;
    }
    ctx->pc = 0x30C718u;
    SET_GPR_U32(ctx, 31, 0x30C720u);
    ctx->pc = 0x30C71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C718u;
    // 0x30c71c: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x30C718u, 0x30C720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C720u;
label_30c720:
    // 0x30c720: 0xc20cd26  jal         func_833498
label_30c724:
    if (ctx->pc == 0x30C724u) {
        ctx->pc = 0x30C724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C720u;
        // 0x30c724: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C728u;
        goto label_30c728;
    }
    ctx->pc = 0x30C720u;
    SET_GPR_U32(ctx, 31, 0x30C728u);
    ctx->pc = 0x30C724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C720u;
    // 0x30c724: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x833498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x833498u, 0x30C720u, 0x30C728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C728u;
label_30c728:
    // 0x30c728: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30c728u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30c72c:
    // 0x30c72c: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x30c72cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_30c730:
    // 0x30c730: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_30c734:
    if (ctx->pc == 0x30C734u) {
        ctx->pc = 0x30C734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C730u;
        // 0x30c734: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C738u;
        goto label_30c738;
    }
    ctx->pc = 0x30C730u;
    {
        const bool branch_taken_0x30c730 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C730u;
        // 0x30c734: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c730) {
            ctx->pc = 0x30C7A0u;
            goto label_30c7a0;
        }
    }
    ctx->pc = 0x30C738u;
label_30c738:
    // 0x30c738: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30c738u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30c73c:
    // 0x30c73c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30c73cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30c740:
    // 0x30c740: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30c740u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30c744:
    // 0x30c744: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30c744u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30c748:
    // 0x30c748: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30c748u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30c74c:
    // 0x30c74c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30c74cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30c750:
    // 0x30c750: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x30c750u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_30c754:
    // 0x30c754: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30c754u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30c758:
    // 0x30c758: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30c758u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30c75c:
    // 0x30c75c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30c75cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30c760:
    // 0x30c760: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30c760u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30c764:
    // 0x30c764: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30c768:
    if (ctx->pc == 0x30C768u) {
        ctx->pc = 0x30C768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C764u;
        // 0x30c768: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C76Cu;
        goto label_30c76c;
    }
    ctx->pc = 0x30C764u;
    {
        const bool branch_taken_0x30c764 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30c764) {
            ctx->pc = 0x30C768u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30C764u;
            // 0x30c768: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30C780u;
            goto label_30c780;
        }
    }
    ctx->pc = 0x30C76Cu;
label_30c76c:
    // 0x30c76c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30c76cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30c770:
    // 0x30c770: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30c770u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30c774:
    // 0x30c774: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30c774u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30c778:
    // 0x30c778: 0x10000006  b           . + 4 + (0x6 << 2)
label_30c77c:
    if (ctx->pc == 0x30C77Cu) {
        ctx->pc = 0x30C77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C778u;
        // 0x30c77c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C780u;
        goto label_30c780;
    }
    ctx->pc = 0x30C778u;
    {
        const bool branch_taken_0x30c778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C778u;
        // 0x30c77c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c778) {
            ctx->pc = 0x30C794u;
            goto label_30c794;
        }
    }
    ctx->pc = 0x30C780u;
label_30c780:
    // 0x30c780: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30c780u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30c784:
    // 0x30c784: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30c784u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30c788:
    // 0x30c788: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30c788u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30c78c:
    // 0x30c78c: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30c78cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30c790:
    // 0x30c790: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30c790u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30c794:
    // 0x30c794: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30c794u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30c798:
    // 0x30c798: 0x1000000e  b           . + 4 + (0xE << 2)
label_30c79c:
    if (ctx->pc == 0x30C79Cu) {
        ctx->pc = 0x30C79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C798u;
        // 0x30c79c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C7A0u;
        goto label_30c7a0;
    }
    ctx->pc = 0x30C798u;
    {
        const bool branch_taken_0x30c798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C798u;
        // 0x30c79c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c798) {
            ctx->pc = 0x30C7D4u;
            goto label_30c7d4;
        }
    }
    ctx->pc = 0x30C7A0u;
label_30c7a0:
    // 0x30c7a0: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30c7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30c7a4:
    // 0x30c7a4: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30c7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30c7a8:
    // 0x30c7a8: 0x40f809  jalr        $v0
label_30c7ac:
    if (ctx->pc == 0x30C7ACu) {
        ctx->pc = 0x30C7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C7A8u;
        // 0x30c7ac: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C7B0u;
        goto label_30c7b0;
    }
    ctx->pc = 0x30C7A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30C7B0u);
        ctx->pc = 0x30C7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C7A8u;
        // 0x30c7ac: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30C7A8u, 0x30C7B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30C7B0u;
label_30c7b0:
    // 0x30c7b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30c7b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30c7b4:
    // 0x30c7b4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x30c7b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_30c7b8:
    // 0x30c7b8: 0xc0ca318  jal         func_328C60
label_30c7bc:
    if (ctx->pc == 0x30C7BCu) {
        ctx->pc = 0x30C7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C7B8u;
        // 0x30c7bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C7C0u;
        goto label_30c7c0;
    }
    ctx->pc = 0x30C7B8u;
    SET_GPR_U32(ctx, 31, 0x30C7C0u);
    ctx->pc = 0x30C7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C7B8u;
    // 0x30c7bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30C7B8u, 0x30C7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C7C0u;
label_30c7c0:
    // 0x30c7c0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30c7c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30c7c4:
    // 0x30c7c4: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30c7c4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30c7c8:
    // 0x30c7c8: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x30c7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_30c7cc:
    // 0x30c7cc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30c7ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30c7d0:
    // 0x30c7d0: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30c7d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30c7d4:
    // 0x30c7d4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x30c7d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30c7d8:
    // 0x30c7d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30c7d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30c7dc:
    // 0x30c7dc: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x30c7dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_30c7e0:
    // 0x30c7e0: 0x3e00008  jr          $ra
label_30c7e4:
    if (ctx->pc == 0x30C7E4u) {
        ctx->pc = 0x30C7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C7E0u;
        // 0x30c7e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C7E8u;
        goto label_30c7e8;
    }
    ctx->pc = 0x30C7E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30C7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C7E0u;
        // 0x30c7e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30C7E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30C7E8u;
label_30c7e8:
    // 0x30c7e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x30c7e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_30c7ec:
    // 0x30c7ec: 0x28a50002  slti        $a1, $a1, 0x2
    ctx->pc = 0x30c7ecu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
label_30c7f0:
    // 0x30c7f0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x30c7f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_30c7f4:
    // 0x30c7f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x30c7f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_30c7f8:
    // 0x30c7f8: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
label_30c7fc:
    if (ctx->pc == 0x30C7FCu) {
        ctx->pc = 0x30C7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C7F8u;
        // 0x30c7fc: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C800u;
        goto label_30c800;
    }
    ctx->pc = 0x30C7F8u;
    {
        const bool branch_taken_0x30c7f8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C7F8u;
        // 0x30c7fc: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c7f8) {
            ctx->pc = 0x30C80Cu;
            goto label_30c80c;
        }
    }
    ctx->pc = 0x30C800u;
label_30c800:
    // 0x30c800: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30c800u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30c804:
    // 0x30c804: 0x1000003e  b           . + 4 + (0x3E << 2)
label_30c808:
    if (ctx->pc == 0x30C808u) {
        ctx->pc = 0x30C808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C804u;
        // 0x30c808: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C80Cu;
        goto label_30c80c;
    }
    ctx->pc = 0x30C804u;
    {
        const bool branch_taken_0x30c804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C804u;
        // 0x30c808: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c804) {
            ctx->pc = 0x30C900u;
            goto label_30c900;
        }
    }
    ctx->pc = 0x30C80Cu;
label_30c80c:
    // 0x30c80c: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30c80cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30c810:
    // 0x30c810: 0x8c453148  lw          $a1, 0x3148($v0)
    ctx->pc = 0x30c810u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_30c814:
    // 0x30c814: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x30c814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_30c818:
    // 0x30c818: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x30c818u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_30c81c:
    // 0x30c81c: 0x24a3ffff  addiu       $v1, $a1, -0x1
    ctx->pc = 0x30c81cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_30c820:
    // 0x30c820: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x30c820u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_30c824:
    // 0x30c824: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x30c824u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_30c828:
    // 0x30c828: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x30c828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_30c82c:
    // 0x30c82c: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x30c82cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_30c830:
    // 0x30c830: 0x8ca4fffc  lw          $a0, -0x4($a1)
    ctx->pc = 0x30c830u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967292)));
label_30c834:
    // 0x30c834: 0xc0c5bba  jal         func_316EE8
label_30c838:
    if (ctx->pc == 0x30C838u) {
        ctx->pc = 0x30C838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C834u;
        // 0x30c838: 0x8c70fffc  lw          $s0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C83Cu;
        goto label_30c83c;
    }
    ctx->pc = 0x30C834u;
    SET_GPR_U32(ctx, 31, 0x30C83Cu);
    ctx->pc = 0x30C838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C834u;
    // 0x30c838: 0x8c70fffc  lw          $s0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x30C834u, 0x30C83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C83Cu;
label_30c83c:
    // 0x30c83c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x30c83cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_30c840:
    // 0x30c840: 0xc0c5bba  jal         func_316EE8
label_30c844:
    if (ctx->pc == 0x30C844u) {
        ctx->pc = 0x30C844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C840u;
        // 0x30c844: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C848u;
        goto label_30c848;
    }
    ctx->pc = 0x30C840u;
    SET_GPR_U32(ctx, 31, 0x30C848u);
    ctx->pc = 0x30C844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C840u;
    // 0x30c844: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x30C840u, 0x30C848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C848u;
label_30c848:
    // 0x30c848: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x30c848u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_30c84c:
    // 0x30c84c: 0xc1e1fba  jal         func_787EE8
label_30c850:
    if (ctx->pc == 0x30C850u) {
        ctx->pc = 0x30C850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C84Cu;
        // 0x30c850: 0x46000346  mov.s       $f13, $f0 (Delay Slot)
        ctx->f[13] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C854u;
        goto label_30c854;
    }
    ctx->pc = 0x30C84Cu;
    SET_GPR_U32(ctx, 31, 0x30C854u);
    ctx->pc = 0x30C850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C84Cu;
    // 0x30c850: 0x46000346  mov.s       $f13, $f0 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x787EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x787EE8u, 0x30C84Cu, 0x30C854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C854u;
label_30c854:
    // 0x30c854: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30c854u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30c858:
    // 0x30c858: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x30c858u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_30c85c:
    // 0x30c85c: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_30c860:
    if (ctx->pc == 0x30C860u) {
        ctx->pc = 0x30C860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C85Cu;
        // 0x30c860: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C864u;
        goto label_30c864;
    }
    ctx->pc = 0x30C85Cu;
    {
        const bool branch_taken_0x30c85c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C85Cu;
        // 0x30c860: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c85c) {
            ctx->pc = 0x30C8CCu;
            goto label_30c8cc;
        }
    }
    ctx->pc = 0x30C864u;
label_30c864:
    // 0x30c864: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30c864u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30c868:
    // 0x30c868: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30c868u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30c86c:
    // 0x30c86c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30c86cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30c870:
    // 0x30c870: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30c870u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30c874:
    // 0x30c874: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30c874u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30c878:
    // 0x30c878: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30c878u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30c87c:
    // 0x30c87c: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x30c87cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_30c880:
    // 0x30c880: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30c880u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30c884:
    // 0x30c884: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30c884u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30c888:
    // 0x30c888: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30c888u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30c88c:
    // 0x30c88c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30c88cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30c890:
    // 0x30c890: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30c894:
    if (ctx->pc == 0x30C894u) {
        ctx->pc = 0x30C894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C890u;
        // 0x30c894: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C898u;
        goto label_30c898;
    }
    ctx->pc = 0x30C890u;
    {
        const bool branch_taken_0x30c890 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30c890) {
            ctx->pc = 0x30C894u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30C890u;
            // 0x30c894: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30C8ACu;
            goto label_30c8ac;
        }
    }
    ctx->pc = 0x30C898u;
label_30c898:
    // 0x30c898: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30c898u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30c89c:
    // 0x30c89c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30c89cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30c8a0:
    // 0x30c8a0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30c8a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30c8a4:
    // 0x30c8a4: 0x10000006  b           . + 4 + (0x6 << 2)
label_30c8a8:
    if (ctx->pc == 0x30C8A8u) {
        ctx->pc = 0x30C8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C8A4u;
        // 0x30c8a8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C8ACu;
        goto label_30c8ac;
    }
    ctx->pc = 0x30C8A4u;
    {
        const bool branch_taken_0x30c8a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C8A4u;
        // 0x30c8a8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c8a4) {
            ctx->pc = 0x30C8C0u;
            goto label_30c8c0;
        }
    }
    ctx->pc = 0x30C8ACu;
label_30c8ac:
    // 0x30c8ac: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30c8acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30c8b0:
    // 0x30c8b0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30c8b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30c8b4:
    // 0x30c8b4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30c8b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30c8b8:
    // 0x30c8b8: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30c8b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30c8bc:
    // 0x30c8bc: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30c8bcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30c8c0:
    // 0x30c8c0: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30c8c0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30c8c4:
    // 0x30c8c4: 0x1000000e  b           . + 4 + (0xE << 2)
label_30c8c8:
    if (ctx->pc == 0x30C8C8u) {
        ctx->pc = 0x30C8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C8C4u;
        // 0x30c8c8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C8CCu;
        goto label_30c8cc;
    }
    ctx->pc = 0x30C8C4u;
    {
        const bool branch_taken_0x30c8c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C8C4u;
        // 0x30c8c8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c8c4) {
            ctx->pc = 0x30C900u;
            goto label_30c900;
        }
    }
    ctx->pc = 0x30C8CCu;
label_30c8cc:
    // 0x30c8cc: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30c8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30c8d0:
    // 0x30c8d0: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30c8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30c8d4:
    // 0x30c8d4: 0x40f809  jalr        $v0
label_30c8d8:
    if (ctx->pc == 0x30C8D8u) {
        ctx->pc = 0x30C8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C8D4u;
        // 0x30c8d8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C8DCu;
        goto label_30c8dc;
    }
    ctx->pc = 0x30C8D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30C8DCu);
        ctx->pc = 0x30C8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C8D4u;
        // 0x30c8d8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30C8D4u, 0x30C8DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30C8DCu;
label_30c8dc:
    // 0x30c8dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30c8dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30c8e0:
    // 0x30c8e0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x30c8e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_30c8e4:
    // 0x30c8e4: 0xc0ca318  jal         func_328C60
label_30c8e8:
    if (ctx->pc == 0x30C8E8u) {
        ctx->pc = 0x30C8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C8E4u;
        // 0x30c8e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C8ECu;
        goto label_30c8ec;
    }
    ctx->pc = 0x30C8E4u;
    SET_GPR_U32(ctx, 31, 0x30C8ECu);
    ctx->pc = 0x30C8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C8E4u;
    // 0x30c8e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30C8E4u, 0x30C8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C8ECu;
label_30c8ec:
    // 0x30c8ec: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30c8ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30c8f0:
    // 0x30c8f0: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30c8f0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30c8f4:
    // 0x30c8f4: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x30c8f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_30c8f8:
    // 0x30c8f8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30c8f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30c8fc:
    // 0x30c8fc: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30c8fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30c900:
    // 0x30c900: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x30c900u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30c904:
    // 0x30c904: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30c904u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30c908:
    // 0x30c908: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x30c908u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_30c90c:
    // 0x30c90c: 0x3e00008  jr          $ra
label_30c910:
    if (ctx->pc == 0x30C910u) {
        ctx->pc = 0x30C910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C90Cu;
        // 0x30c910: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C914u;
        goto label_30c914;
    }
    ctx->pc = 0x30C90Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30C910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C90Cu;
        // 0x30c910: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30C90Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30C914u;
label_30c914:
    // 0x30c914: 0x0  nop
    ctx->pc = 0x30c914u;
    // NOP
label_30c918:
    // 0x30c918: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x30c918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_30c91c:
    // 0x30c91c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x30c91cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_30c920:
    // 0x30c920: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x30c920u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_30c924:
    // 0x30c924: 0xc0c4930  jal         func_3124C0
label_30c928:
    if (ctx->pc == 0x30C928u) {
        ctx->pc = 0x30C928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C924u;
        // 0x30c928: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C92Cu;
        goto label_30c92c;
    }
    ctx->pc = 0x30C924u;
    SET_GPR_U32(ctx, 31, 0x30C92Cu);
    ctx->pc = 0x30C928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C924u;
    // 0x30c928: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x3124C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3124C0u, 0x30C924u, 0x30C92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C92Cu;
label_30c92c:
    // 0x30c92c: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
label_30c930:
    if (ctx->pc == 0x30C930u) {
        ctx->pc = 0x30C930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C92Cu;
        // 0x30c930: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C934u;
        goto label_30c934;
    }
    ctx->pc = 0x30C92Cu;
    {
        const bool branch_taken_0x30c92c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x30C930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C92Cu;
        // 0x30c930: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c92c) {
            ctx->pc = 0x30C944u;
            goto label_30c944;
        }
    }
    ctx->pc = 0x30C934u;
label_30c934:
    // 0x30c934: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x30c934u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_30c938:
    // 0x30c938: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x30c938u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_30c93c:
    // 0x30c93c: 0x10000006  b           . + 4 + (0x6 << 2)
label_30c940:
    if (ctx->pc == 0x30C940u) {
        ctx->pc = 0x30C944u;
        goto label_30c944;
    }
    ctx->pc = 0x30C93Cu;
    {
        const bool branch_taken_0x30c93c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x30c93c) {
            ctx->pc = 0x30C958u;
            goto label_30c958;
        }
    }
    ctx->pc = 0x30C944u;
label_30c944:
    // 0x30c944: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x30c944u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_30c948:
    // 0x30c948: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x30c948u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_30c94c:
    // 0x30c94c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x30c94cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_30c950:
    // 0x30c950: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x30c950u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_30c954:
    // 0x30c954: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x30c954u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_30c958:
    // 0x30c958: 0x3c012f80  lui         $at, 0x2F80
    ctx->pc = 0x30c958u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)12160 << 16));
label_30c95c:
    // 0x30c95c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x30c95cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_30c960:
    // 0x30c960: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30c960u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30c964:
    // 0x30c964: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x30c964u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_30c968:
    // 0x30c968: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_30c96c:
    if (ctx->pc == 0x30C96Cu) {
        ctx->pc = 0x30C96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C968u;
        // 0x30c96c: 0x46000d02  mul.s       $f20, $f1, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C970u;
        goto label_30c970;
    }
    ctx->pc = 0x30C968u;
    {
        const bool branch_taken_0x30c968 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C968u;
        // 0x30c96c: 0x46000d02  mul.s       $f20, $f1, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c968) {
            ctx->pc = 0x30C9D8u;
            goto label_30c9d8;
        }
    }
    ctx->pc = 0x30C970u;
label_30c970:
    // 0x30c970: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30c970u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30c974:
    // 0x30c974: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30c974u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30c978:
    // 0x30c978: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30c978u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30c97c:
    // 0x30c97c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30c97cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30c980:
    // 0x30c980: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30c980u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30c984:
    // 0x30c984: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30c984u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30c988:
    // 0x30c988: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x30c988u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_30c98c:
    // 0x30c98c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30c98cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30c990:
    // 0x30c990: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30c990u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30c994:
    // 0x30c994: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30c994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30c998:
    // 0x30c998: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30c998u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30c99c:
    // 0x30c99c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30c9a0:
    if (ctx->pc == 0x30C9A0u) {
        ctx->pc = 0x30C9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C99Cu;
        // 0x30c9a0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C9A4u;
        goto label_30c9a4;
    }
    ctx->pc = 0x30C99Cu;
    {
        const bool branch_taken_0x30c99c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30c99c) {
            ctx->pc = 0x30C9A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30C99Cu;
            // 0x30c9a0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30C9B8u;
            goto label_30c9b8;
        }
    }
    ctx->pc = 0x30C9A4u;
label_30c9a4:
    // 0x30c9a4: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30c9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30c9a8:
    // 0x30c9a8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30c9a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30c9ac:
    // 0x30c9ac: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30c9acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30c9b0:
    // 0x30c9b0: 0x10000006  b           . + 4 + (0x6 << 2)
label_30c9b4:
    if (ctx->pc == 0x30C9B4u) {
        ctx->pc = 0x30C9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C9B0u;
        // 0x30c9b4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C9B8u;
        goto label_30c9b8;
    }
    ctx->pc = 0x30C9B0u;
    {
        const bool branch_taken_0x30c9b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C9B0u;
        // 0x30c9b4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c9b0) {
            ctx->pc = 0x30C9CCu;
            goto label_30c9cc;
        }
    }
    ctx->pc = 0x30C9B8u;
label_30c9b8:
    // 0x30c9b8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30c9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30c9bc:
    // 0x30c9bc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30c9bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30c9c0:
    // 0x30c9c0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30c9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30c9c4:
    // 0x30c9c4: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30c9c4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30c9c8:
    // 0x30c9c8: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30c9c8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30c9cc:
    // 0x30c9cc: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30c9ccu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30c9d0:
    // 0x30c9d0: 0x1000000e  b           . + 4 + (0xE << 2)
label_30c9d4:
    if (ctx->pc == 0x30C9D4u) {
        ctx->pc = 0x30C9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C9D0u;
        // 0x30c9d4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C9D8u;
        goto label_30c9d8;
    }
    ctx->pc = 0x30C9D0u;
    {
        const bool branch_taken_0x30c9d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C9D0u;
        // 0x30c9d4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c9d0) {
            ctx->pc = 0x30CA0Cu;
            goto label_30ca0c;
        }
    }
    ctx->pc = 0x30C9D8u;
label_30c9d8:
    // 0x30c9d8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30c9d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30c9dc:
    // 0x30c9dc: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30c9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30c9e0:
    // 0x30c9e0: 0x40f809  jalr        $v0
label_30c9e4:
    if (ctx->pc == 0x30C9E4u) {
        ctx->pc = 0x30C9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C9E0u;
        // 0x30c9e4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C9E8u;
        goto label_30c9e8;
    }
    ctx->pc = 0x30C9E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30C9E8u);
        ctx->pc = 0x30C9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C9E0u;
        // 0x30c9e4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30C9E0u, 0x30C9E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30C9E8u;
label_30c9e8:
    // 0x30c9e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30c9e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30c9ec:
    // 0x30c9ec: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x30c9ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_30c9f0:
    // 0x30c9f0: 0xc0ca318  jal         func_328C60
label_30c9f4:
    if (ctx->pc == 0x30C9F4u) {
        ctx->pc = 0x30C9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C9F0u;
        // 0x30c9f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C9F8u;
        goto label_30c9f8;
    }
    ctx->pc = 0x30C9F0u;
    SET_GPR_U32(ctx, 31, 0x30C9F8u);
    ctx->pc = 0x30C9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C9F0u;
    // 0x30c9f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30C9F0u, 0x30C9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C9F8u;
label_30c9f8:
    // 0x30c9f8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30c9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30c9fc:
    // 0x30c9fc: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30c9fcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30ca00:
    // 0x30ca00: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x30ca00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_30ca04:
    // 0x30ca04: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30ca04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30ca08:
    // 0x30ca08: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30ca08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30ca0c:
    // 0x30ca0c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x30ca0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30ca10:
    // 0x30ca10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30ca10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30ca14:
    // 0x30ca14: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x30ca14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_30ca18:
    // 0x30ca18: 0x3e00008  jr          $ra
label_30ca1c:
    if (ctx->pc == 0x30CA1Cu) {
        ctx->pc = 0x30CA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CA18u;
        // 0x30ca1c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CA20u;
        goto label_30ca20;
    }
    ctx->pc = 0x30CA18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30CA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CA18u;
        // 0x30ca1c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30CA18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30CA20u;
label_30ca20:
    // 0x30ca20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x30ca20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_30ca24:
    // 0x30ca24: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x30ca24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_30ca28:
    // 0x30ca28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x30ca28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_30ca2c:
    // 0x30ca2c: 0x1ca00004  bgtz        $a1, . + 4 + (0x4 << 2)
label_30ca30:
    if (ctx->pc == 0x30CA30u) {
        ctx->pc = 0x30CA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CA2Cu;
        // 0x30ca30: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CA34u;
        goto label_30ca34;
    }
    ctx->pc = 0x30CA2Cu;
    {
        const bool branch_taken_0x30ca2c = (GPR_S32(ctx, 5) > 0);
        ctx->pc = 0x30CA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CA2Cu;
        // 0x30ca30: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ca2c) {
            ctx->pc = 0x30CA40u;
            goto label_30ca40;
        }
    }
    ctx->pc = 0x30CA34u;
label_30ca34:
    // 0x30ca34: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30ca34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30ca38:
    // 0x30ca38: 0x10000034  b           . + 4 + (0x34 << 2)
label_30ca3c:
    if (ctx->pc == 0x30CA3Cu) {
        ctx->pc = 0x30CA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CA38u;
        // 0x30ca3c: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CA40u;
        goto label_30ca40;
    }
    ctx->pc = 0x30CA38u;
    {
        const bool branch_taken_0x30ca38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30CA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CA38u;
        // 0x30ca3c: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ca38) {
            ctx->pc = 0x30CB0Cu;
            goto label_30cb0c;
        }
    }
    ctx->pc = 0x30CA40u;
label_30ca40:
    // 0x30ca40: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30ca40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30ca44:
    // 0x30ca44: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x30ca44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_30ca48:
    // 0x30ca48: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x30ca48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_30ca4c:
    // 0x30ca4c: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x30ca4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_30ca50:
    // 0x30ca50: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x30ca50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_30ca54:
    // 0x30ca54: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x30ca54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_30ca58:
    // 0x30ca58: 0xc0c5bba  jal         func_316EE8
label_30ca5c:
    if (ctx->pc == 0x30CA5Cu) {
        ctx->pc = 0x30CA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CA58u;
        // 0x30ca5c: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CA60u;
        goto label_30ca60;
    }
    ctx->pc = 0x30CA58u;
    SET_GPR_U32(ctx, 31, 0x30CA60u);
    ctx->pc = 0x30CA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CA58u;
    // 0x30ca5c: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x30CA58u, 0x30CA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CA60u;
label_30ca60:
    // 0x30ca60: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30ca60u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30ca64:
    // 0x30ca64: 0x46000504  c1          0x504
    ctx->pc = 0x30ca64u;
    ctx->f[20] = FPU_SQRT_S(ctx->f[0]);
label_30ca68:
    // 0x30ca68: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x30ca68u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_30ca6c:
    // 0x30ca6c: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
label_30ca70:
    if (ctx->pc == 0x30CA70u) {
        ctx->pc = 0x30CA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CA6Cu;
        // 0x30ca70: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CA74u;
        goto label_30ca74;
    }
    ctx->pc = 0x30CA6Cu;
    {
        const bool branch_taken_0x30ca6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30CA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CA6Cu;
        // 0x30ca70: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ca6c) {
            ctx->pc = 0x30CAD8u;
            goto label_30cad8;
        }
    }
    ctx->pc = 0x30CA74u;
label_30ca74:
    // 0x30ca74: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30ca74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30ca78:
    // 0x30ca78: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30ca78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30ca7c:
    // 0x30ca7c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30ca7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30ca80:
    // 0x30ca80: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30ca80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30ca84:
    // 0x30ca84: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30ca84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30ca88:
    // 0x30ca88: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x30ca88u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_30ca8c:
    // 0x30ca8c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30ca8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30ca90:
    // 0x30ca90: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30ca90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30ca94:
    // 0x30ca94: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30ca94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30ca98:
    // 0x30ca98: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30ca98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30ca9c:
    // 0x30ca9c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30caa0:
    if (ctx->pc == 0x30CAA0u) {
        ctx->pc = 0x30CAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CA9Cu;
        // 0x30caa0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CAA4u;
        goto label_30caa4;
    }
    ctx->pc = 0x30CA9Cu;
    {
        const bool branch_taken_0x30ca9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30ca9c) {
            ctx->pc = 0x30CAA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30CA9Cu;
            // 0x30caa0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30CAB8u;
            goto label_30cab8;
        }
    }
    ctx->pc = 0x30CAA4u;
label_30caa4:
    // 0x30caa4: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30caa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30caa8:
    // 0x30caa8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30caa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30caac:
    // 0x30caac: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30caacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30cab0:
    // 0x30cab0: 0x10000006  b           . + 4 + (0x6 << 2)
label_30cab4:
    if (ctx->pc == 0x30CAB4u) {
        ctx->pc = 0x30CAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CAB0u;
        // 0x30cab4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CAB8u;
        goto label_30cab8;
    }
    ctx->pc = 0x30CAB0u;
    {
        const bool branch_taken_0x30cab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30CAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CAB0u;
        // 0x30cab4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30cab0) {
            ctx->pc = 0x30CACCu;
            goto label_30cacc;
        }
    }
    ctx->pc = 0x30CAB8u;
label_30cab8:
    // 0x30cab8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30cab8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30cabc:
    // 0x30cabc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30cabcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30cac0:
    // 0x30cac0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30cac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30cac4:
    // 0x30cac4: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30cac4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30cac8:
    // 0x30cac8: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30cac8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30cacc:
    // 0x30cacc: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30caccu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30cad0:
    // 0x30cad0: 0x1000000e  b           . + 4 + (0xE << 2)
label_30cad4:
    if (ctx->pc == 0x30CAD4u) {
        ctx->pc = 0x30CAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CAD0u;
        // 0x30cad4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CAD8u;
        goto label_30cad8;
    }
    ctx->pc = 0x30CAD0u;
    {
        const bool branch_taken_0x30cad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30CAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CAD0u;
        // 0x30cad4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30cad0) {
            ctx->pc = 0x30CB0Cu;
            goto label_30cb0c;
        }
    }
    ctx->pc = 0x30CAD8u;
label_30cad8:
    // 0x30cad8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30cad8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30cadc:
    // 0x30cadc: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30cadcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30cae0:
    // 0x30cae0: 0x40f809  jalr        $v0
label_30cae4:
    if (ctx->pc == 0x30CAE4u) {
        ctx->pc = 0x30CAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CAE0u;
        // 0x30cae4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CAE8u;
        goto label_30cae8;
    }
    ctx->pc = 0x30CAE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30CAE8u);
        ctx->pc = 0x30CAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CAE0u;
        // 0x30cae4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30CAE0u, 0x30CAE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30CAE8u;
label_30cae8:
    // 0x30cae8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30cae8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30caec:
    // 0x30caec: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x30caecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_30caf0:
    // 0x30caf0: 0xc0ca318  jal         func_328C60
label_30caf4:
    if (ctx->pc == 0x30CAF4u) {
        ctx->pc = 0x30CAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CAF0u;
        // 0x30caf4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CAF8u;
        goto label_30caf8;
    }
    ctx->pc = 0x30CAF0u;
    SET_GPR_U32(ctx, 31, 0x30CAF8u);
    ctx->pc = 0x30CAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CAF0u;
    // 0x30caf4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30CAF0u, 0x30CAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CAF8u;
label_30caf8:
    // 0x30caf8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30caf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30cafc:
    // 0x30cafc: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30cafcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30cb00:
    // 0x30cb00: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x30cb00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_30cb04:
    // 0x30cb04: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30cb04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30cb08:
    // 0x30cb08: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30cb08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30cb0c:
    // 0x30cb0c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x30cb0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30cb10:
    // 0x30cb10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30cb10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30cb14:
    // 0x30cb14: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x30cb14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_30cb18:
    // 0x30cb18: 0x3e00008  jr          $ra
label_30cb1c:
    if (ctx->pc == 0x30CB1Cu) {
        ctx->pc = 0x30CB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CB18u;
        // 0x30cb1c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CB20u;
        goto label_30cb20;
    }
    ctx->pc = 0x30CB18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30CB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CB18u;
        // 0x30cb1c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30CB18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30CB20u;
label_30cb20:
    // 0x30cb20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x30cb20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_30cb24:
    // 0x30cb24: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x30cb24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_30cb28:
    // 0x30cb28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x30cb28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_30cb2c:
    // 0x30cb2c: 0x1ca00004  bgtz        $a1, . + 4 + (0x4 << 2)
label_30cb30:
    if (ctx->pc == 0x30CB30u) {
        ctx->pc = 0x30CB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CB2Cu;
        // 0x30cb30: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CB34u;
        goto label_30cb34;
    }
    ctx->pc = 0x30CB2Cu;
    {
        const bool branch_taken_0x30cb2c = (GPR_S32(ctx, 5) > 0);
        ctx->pc = 0x30CB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CB2Cu;
        // 0x30cb30: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x30cb2c) {
            ctx->pc = 0x30CB40u;
            goto label_30cb40;
        }
    }
    ctx->pc = 0x30CB34u;
label_30cb34:
    // 0x30cb34: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30cb34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30cb38:
    // 0x30cb38: 0x10000036  b           . + 4 + (0x36 << 2)
label_30cb3c:
    if (ctx->pc == 0x30CB3Cu) {
        ctx->pc = 0x30CB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CB38u;
        // 0x30cb3c: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CB40u;
        goto label_30cb40;
    }
    ctx->pc = 0x30CB38u;
    {
        const bool branch_taken_0x30cb38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30CB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CB38u;
        // 0x30cb3c: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30cb38) {
            ctx->pc = 0x30CC14u;
            goto label_30cc14;
        }
    }
    ctx->pc = 0x30CB40u;
label_30cb40:
    // 0x30cb40: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30cb40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30cb44:
    // 0x30cb44: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x30cb44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_30cb48:
    // 0x30cb48: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x30cb48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_30cb4c:
    // 0x30cb4c: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x30cb4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_30cb50:
    // 0x30cb50: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x30cb50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_30cb54:
    // 0x30cb54: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x30cb54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_30cb58:
    // 0x30cb58: 0xc0c5bba  jal         func_316EE8
label_30cb5c:
    if (ctx->pc == 0x30CB5Cu) {
        ctx->pc = 0x30CB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CB58u;
        // 0x30cb5c: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CB60u;
        goto label_30cb60;
    }
    ctx->pc = 0x30CB58u;
    SET_GPR_U32(ctx, 31, 0x30CB60u);
    ctx->pc = 0x30CB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CB58u;
    // 0x30cb5c: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x30CB58u, 0x30CB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CB60u;
label_30cb60:
    // 0x30cb60: 0xc20cb00  jal         func_832C00
label_30cb64:
    if (ctx->pc == 0x30CB64u) {
        ctx->pc = 0x30CB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CB60u;
        // 0x30cb64: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CB68u;
        goto label_30cb68;
    }
    ctx->pc = 0x30CB60u;
    SET_GPR_U32(ctx, 31, 0x30CB68u);
    ctx->pc = 0x30CB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CB60u;
    // 0x30cb64: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x832C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x832C00u, 0x30CB60u, 0x30CB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CB68u;
label_30cb68:
    // 0x30cb68: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30cb68u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30cb6c:
    // 0x30cb6c: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x30cb6cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_30cb70:
    // 0x30cb70: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_30cb74:
    if (ctx->pc == 0x30CB74u) {
        ctx->pc = 0x30CB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CB70u;
        // 0x30cb74: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CB78u;
        goto label_30cb78;
    }
    ctx->pc = 0x30CB70u;
    {
        const bool branch_taken_0x30cb70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30CB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CB70u;
        // 0x30cb74: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x30cb70) {
            ctx->pc = 0x30CBE0u;
            goto label_30cbe0;
        }
    }
    ctx->pc = 0x30CB78u;
label_30cb78:
    // 0x30cb78: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30cb78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30cb7c:
    // 0x30cb7c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30cb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30cb80:
    // 0x30cb80: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30cb80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30cb84:
    // 0x30cb84: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30cb84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30cb88:
    // 0x30cb88: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30cb88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30cb8c:
    // 0x30cb8c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30cb8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30cb90:
    // 0x30cb90: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x30cb90u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_30cb94:
    // 0x30cb94: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30cb94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30cb98:
    // 0x30cb98: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30cb98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30cb9c:
    // 0x30cb9c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30cb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30cba0:
    // 0x30cba0: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30cba0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30cba4:
    // 0x30cba4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30cba8:
    if (ctx->pc == 0x30CBA8u) {
        ctx->pc = 0x30CBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CBA4u;
        // 0x30cba8: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CBACu;
        goto label_30cbac;
    }
    ctx->pc = 0x30CBA4u;
    {
        const bool branch_taken_0x30cba4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30cba4) {
            ctx->pc = 0x30CBA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30CBA4u;
            // 0x30cba8: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30CBC0u;
            goto label_30cbc0;
        }
    }
    ctx->pc = 0x30CBACu;
label_30cbac:
    // 0x30cbac: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30cbacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30cbb0:
    // 0x30cbb0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30cbb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30cbb4:
    // 0x30cbb4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30cbb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30cbb8:
    // 0x30cbb8: 0x10000006  b           . + 4 + (0x6 << 2)
label_30cbbc:
    if (ctx->pc == 0x30CBBCu) {
        ctx->pc = 0x30CBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CBB8u;
        // 0x30cbbc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CBC0u;
        goto label_30cbc0;
    }
    ctx->pc = 0x30CBB8u;
    {
        const bool branch_taken_0x30cbb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30CBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CBB8u;
        // 0x30cbbc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30cbb8) {
            ctx->pc = 0x30CBD4u;
            goto label_30cbd4;
        }
    }
    ctx->pc = 0x30CBC0u;
label_30cbc0:
    // 0x30cbc0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30cbc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30cbc4:
    // 0x30cbc4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30cbc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30cbc8:
    // 0x30cbc8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30cbc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30cbcc:
    // 0x30cbcc: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30cbccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30cbd0:
    // 0x30cbd0: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30cbd0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30cbd4:
    // 0x30cbd4: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30cbd4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30cbd8:
    // 0x30cbd8: 0x1000000e  b           . + 4 + (0xE << 2)
label_30cbdc:
    if (ctx->pc == 0x30CBDCu) {
        ctx->pc = 0x30CBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CBD8u;
        // 0x30cbdc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CBE0u;
        goto label_30cbe0;
    }
    ctx->pc = 0x30CBD8u;
    {
        const bool branch_taken_0x30cbd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30CBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CBD8u;
        // 0x30cbdc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30cbd8) {
            ctx->pc = 0x30CC14u;
            goto label_30cc14;
        }
    }
    ctx->pc = 0x30CBE0u;
label_30cbe0:
    // 0x30cbe0: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30cbe0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30cbe4:
    // 0x30cbe4: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30cbe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30cbe8:
    // 0x30cbe8: 0x40f809  jalr        $v0
label_30cbec:
    if (ctx->pc == 0x30CBECu) {
        ctx->pc = 0x30CBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CBE8u;
        // 0x30cbec: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CBF0u;
        goto label_30cbf0;
    }
    ctx->pc = 0x30CBE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30CBF0u);
        ctx->pc = 0x30CBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CBE8u;
        // 0x30cbec: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30CBE8u, 0x30CBF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30CBF0u;
label_30cbf0:
    // 0x30cbf0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30cbf0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30cbf4:
    // 0x30cbf4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x30cbf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_30cbf8:
    // 0x30cbf8: 0xc0ca318  jal         func_328C60
label_30cbfc:
    if (ctx->pc == 0x30CBFCu) {
        ctx->pc = 0x30CBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CBF8u;
        // 0x30cbfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CC00u;
        goto label_30cc00;
    }
    ctx->pc = 0x30CBF8u;
    SET_GPR_U32(ctx, 31, 0x30CC00u);
    ctx->pc = 0x30CBFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CBF8u;
    // 0x30cbfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30CBF8u, 0x30CC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CC00u;
label_30cc00:
    // 0x30cc00: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30cc00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30cc04:
    // 0x30cc04: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30cc04u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30cc08:
    // 0x30cc08: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x30cc08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_30cc0c:
    // 0x30cc0c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30cc0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30cc10:
    // 0x30cc10: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30cc10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30cc14:
    // 0x30cc14: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x30cc14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30cc18:
    // 0x30cc18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30cc18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30cc1c:
    // 0x30cc1c: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x30cc1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_30cc20:
    // 0x30cc20: 0x3e00008  jr          $ra
label_30cc24:
    if (ctx->pc == 0x30CC24u) {
        ctx->pc = 0x30CC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CC20u;
        // 0x30cc24: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CC28u;
        goto label_fallthrough_0x30cc20;
    }
    ctx->pc = 0x30CC20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30CC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CC20u;
        // 0x30cc24: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30CC20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x30cc20:
    ctx->pc = 0x30CC28u;
}
