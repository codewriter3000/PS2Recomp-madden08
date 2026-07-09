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

// Function: sub_0034A798
// Address: 0x34a798 - 0x34b638
void sub_0034A798_0x34a798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034A798_0x34a798");
#endif

    switch (ctx->pc) {
        case 0x34a798u: goto label_34a798;
        case 0x34a79cu: goto label_34a79c;
        case 0x34a7a0u: goto label_34a7a0;
        case 0x34a7a4u: goto label_34a7a4;
        case 0x34a7a8u: goto label_34a7a8;
        case 0x34a7acu: goto label_34a7ac;
        case 0x34a7b0u: goto label_34a7b0;
        case 0x34a7b4u: goto label_34a7b4;
        case 0x34a7b8u: goto label_34a7b8;
        case 0x34a7bcu: goto label_34a7bc;
        case 0x34a7c0u: goto label_34a7c0;
        case 0x34a7c4u: goto label_34a7c4;
        case 0x34a7c8u: goto label_34a7c8;
        case 0x34a7ccu: goto label_34a7cc;
        case 0x34a7d0u: goto label_34a7d0;
        case 0x34a7d4u: goto label_34a7d4;
        case 0x34a7d8u: goto label_34a7d8;
        case 0x34a7dcu: goto label_34a7dc;
        case 0x34a7e0u: goto label_34a7e0;
        case 0x34a7e4u: goto label_34a7e4;
        case 0x34a7e8u: goto label_34a7e8;
        case 0x34a7ecu: goto label_34a7ec;
        case 0x34a7f0u: goto label_34a7f0;
        case 0x34a7f4u: goto label_34a7f4;
        case 0x34a7f8u: goto label_34a7f8;
        case 0x34a7fcu: goto label_34a7fc;
        case 0x34a800u: goto label_34a800;
        case 0x34a804u: goto label_34a804;
        case 0x34a808u: goto label_34a808;
        case 0x34a80cu: goto label_34a80c;
        case 0x34a810u: goto label_34a810;
        case 0x34a814u: goto label_34a814;
        case 0x34a818u: goto label_34a818;
        case 0x34a81cu: goto label_34a81c;
        case 0x34a820u: goto label_34a820;
        case 0x34a824u: goto label_34a824;
        case 0x34a828u: goto label_34a828;
        case 0x34a82cu: goto label_34a82c;
        case 0x34a830u: goto label_34a830;
        case 0x34a834u: goto label_34a834;
        case 0x34a838u: goto label_34a838;
        case 0x34a83cu: goto label_34a83c;
        case 0x34a840u: goto label_34a840;
        case 0x34a844u: goto label_34a844;
        case 0x34a848u: goto label_34a848;
        case 0x34a84cu: goto label_34a84c;
        case 0x34a850u: goto label_34a850;
        case 0x34a854u: goto label_34a854;
        case 0x34a858u: goto label_34a858;
        case 0x34a85cu: goto label_34a85c;
        case 0x34a860u: goto label_34a860;
        case 0x34a864u: goto label_34a864;
        case 0x34a868u: goto label_34a868;
        case 0x34a86cu: goto label_34a86c;
        case 0x34a870u: goto label_34a870;
        case 0x34a874u: goto label_34a874;
        case 0x34a878u: goto label_34a878;
        case 0x34a87cu: goto label_34a87c;
        case 0x34a880u: goto label_34a880;
        case 0x34a884u: goto label_34a884;
        case 0x34a888u: goto label_34a888;
        case 0x34a88cu: goto label_34a88c;
        case 0x34a890u: goto label_34a890;
        case 0x34a894u: goto label_34a894;
        case 0x34a898u: goto label_34a898;
        case 0x34a89cu: goto label_34a89c;
        case 0x34a8a0u: goto label_34a8a0;
        case 0x34a8a4u: goto label_34a8a4;
        case 0x34a8a8u: goto label_34a8a8;
        case 0x34a8acu: goto label_34a8ac;
        case 0x34a8b0u: goto label_34a8b0;
        case 0x34a8b4u: goto label_34a8b4;
        case 0x34a8b8u: goto label_34a8b8;
        case 0x34a8bcu: goto label_34a8bc;
        case 0x34a8c0u: goto label_34a8c0;
        case 0x34a8c4u: goto label_34a8c4;
        case 0x34a8c8u: goto label_34a8c8;
        case 0x34a8ccu: goto label_34a8cc;
        case 0x34a8d0u: goto label_34a8d0;
        case 0x34a8d4u: goto label_34a8d4;
        case 0x34a8d8u: goto label_34a8d8;
        case 0x34a8dcu: goto label_34a8dc;
        case 0x34a8e0u: goto label_34a8e0;
        case 0x34a8e4u: goto label_34a8e4;
        case 0x34a8e8u: goto label_34a8e8;
        case 0x34a8ecu: goto label_34a8ec;
        case 0x34a8f0u: goto label_34a8f0;
        case 0x34a8f4u: goto label_34a8f4;
        case 0x34a8f8u: goto label_34a8f8;
        case 0x34a8fcu: goto label_34a8fc;
        case 0x34a900u: goto label_34a900;
        case 0x34a904u: goto label_34a904;
        case 0x34a908u: goto label_34a908;
        case 0x34a90cu: goto label_34a90c;
        case 0x34a910u: goto label_34a910;
        case 0x34a914u: goto label_34a914;
        case 0x34a918u: goto label_34a918;
        case 0x34a91cu: goto label_34a91c;
        case 0x34a920u: goto label_34a920;
        case 0x34a924u: goto label_34a924;
        case 0x34a928u: goto label_34a928;
        case 0x34a92cu: goto label_34a92c;
        case 0x34a930u: goto label_34a930;
        case 0x34a934u: goto label_34a934;
        case 0x34a938u: goto label_34a938;
        case 0x34a93cu: goto label_34a93c;
        case 0x34a940u: goto label_34a940;
        case 0x34a944u: goto label_34a944;
        case 0x34a948u: goto label_34a948;
        case 0x34a94cu: goto label_34a94c;
        case 0x34a950u: goto label_34a950;
        case 0x34a954u: goto label_34a954;
        case 0x34a958u: goto label_34a958;
        case 0x34a95cu: goto label_34a95c;
        case 0x34a960u: goto label_34a960;
        case 0x34a964u: goto label_34a964;
        case 0x34a968u: goto label_34a968;
        case 0x34a96cu: goto label_34a96c;
        case 0x34a970u: goto label_34a970;
        case 0x34a974u: goto label_34a974;
        case 0x34a978u: goto label_34a978;
        case 0x34a97cu: goto label_34a97c;
        case 0x34a980u: goto label_34a980;
        case 0x34a984u: goto label_34a984;
        case 0x34a988u: goto label_34a988;
        case 0x34a98cu: goto label_34a98c;
        case 0x34a990u: goto label_34a990;
        case 0x34a994u: goto label_34a994;
        case 0x34a998u: goto label_34a998;
        case 0x34a99cu: goto label_34a99c;
        case 0x34a9a0u: goto label_34a9a0;
        case 0x34a9a4u: goto label_34a9a4;
        case 0x34a9a8u: goto label_34a9a8;
        case 0x34a9acu: goto label_34a9ac;
        case 0x34a9b0u: goto label_34a9b0;
        case 0x34a9b4u: goto label_34a9b4;
        case 0x34a9b8u: goto label_34a9b8;
        case 0x34a9bcu: goto label_34a9bc;
        case 0x34a9c0u: goto label_34a9c0;
        case 0x34a9c4u: goto label_34a9c4;
        case 0x34a9c8u: goto label_34a9c8;
        case 0x34a9ccu: goto label_34a9cc;
        case 0x34a9d0u: goto label_34a9d0;
        case 0x34a9d4u: goto label_34a9d4;
        case 0x34a9d8u: goto label_34a9d8;
        case 0x34a9dcu: goto label_34a9dc;
        case 0x34a9e0u: goto label_34a9e0;
        case 0x34a9e4u: goto label_34a9e4;
        case 0x34a9e8u: goto label_34a9e8;
        case 0x34a9ecu: goto label_34a9ec;
        case 0x34a9f0u: goto label_34a9f0;
        case 0x34a9f4u: goto label_34a9f4;
        case 0x34a9f8u: goto label_34a9f8;
        case 0x34a9fcu: goto label_34a9fc;
        case 0x34aa00u: goto label_34aa00;
        case 0x34aa04u: goto label_34aa04;
        case 0x34aa08u: goto label_34aa08;
        case 0x34aa0cu: goto label_34aa0c;
        case 0x34aa10u: goto label_34aa10;
        case 0x34aa14u: goto label_34aa14;
        case 0x34aa18u: goto label_34aa18;
        case 0x34aa1cu: goto label_34aa1c;
        case 0x34aa20u: goto label_34aa20;
        case 0x34aa24u: goto label_34aa24;
        case 0x34aa28u: goto label_34aa28;
        case 0x34aa2cu: goto label_34aa2c;
        case 0x34aa30u: goto label_34aa30;
        case 0x34aa34u: goto label_34aa34;
        case 0x34aa38u: goto label_34aa38;
        case 0x34aa3cu: goto label_34aa3c;
        case 0x34aa40u: goto label_34aa40;
        case 0x34aa44u: goto label_34aa44;
        case 0x34aa48u: goto label_34aa48;
        case 0x34aa4cu: goto label_34aa4c;
        case 0x34aa50u: goto label_34aa50;
        case 0x34aa54u: goto label_34aa54;
        case 0x34aa58u: goto label_34aa58;
        case 0x34aa5cu: goto label_34aa5c;
        case 0x34aa60u: goto label_34aa60;
        case 0x34aa64u: goto label_34aa64;
        case 0x34aa68u: goto label_34aa68;
        case 0x34aa6cu: goto label_34aa6c;
        case 0x34aa70u: goto label_34aa70;
        case 0x34aa74u: goto label_34aa74;
        case 0x34aa78u: goto label_34aa78;
        case 0x34aa7cu: goto label_34aa7c;
        case 0x34aa80u: goto label_34aa80;
        case 0x34aa84u: goto label_34aa84;
        case 0x34aa88u: goto label_34aa88;
        case 0x34aa8cu: goto label_34aa8c;
        case 0x34aa90u: goto label_34aa90;
        case 0x34aa94u: goto label_34aa94;
        case 0x34aa98u: goto label_34aa98;
        case 0x34aa9cu: goto label_34aa9c;
        case 0x34aaa0u: goto label_34aaa0;
        case 0x34aaa4u: goto label_34aaa4;
        case 0x34aaa8u: goto label_34aaa8;
        case 0x34aaacu: goto label_34aaac;
        case 0x34aab0u: goto label_34aab0;
        case 0x34aab4u: goto label_34aab4;
        case 0x34aab8u: goto label_34aab8;
        case 0x34aabcu: goto label_34aabc;
        case 0x34aac0u: goto label_34aac0;
        case 0x34aac4u: goto label_34aac4;
        case 0x34aac8u: goto label_34aac8;
        case 0x34aaccu: goto label_34aacc;
        case 0x34aad0u: goto label_34aad0;
        case 0x34aad4u: goto label_34aad4;
        case 0x34aad8u: goto label_34aad8;
        case 0x34aadcu: goto label_34aadc;
        case 0x34aae0u: goto label_34aae0;
        case 0x34aae4u: goto label_34aae4;
        case 0x34aae8u: goto label_34aae8;
        case 0x34aaecu: goto label_34aaec;
        case 0x34aaf0u: goto label_34aaf0;
        case 0x34aaf4u: goto label_34aaf4;
        case 0x34aaf8u: goto label_34aaf8;
        case 0x34aafcu: goto label_34aafc;
        case 0x34ab00u: goto label_34ab00;
        case 0x34ab04u: goto label_34ab04;
        case 0x34ab08u: goto label_34ab08;
        case 0x34ab0cu: goto label_34ab0c;
        case 0x34ab10u: goto label_34ab10;
        case 0x34ab14u: goto label_34ab14;
        case 0x34ab18u: goto label_34ab18;
        case 0x34ab1cu: goto label_34ab1c;
        case 0x34ab20u: goto label_34ab20;
        case 0x34ab24u: goto label_34ab24;
        case 0x34ab28u: goto label_34ab28;
        case 0x34ab2cu: goto label_34ab2c;
        case 0x34ab30u: goto label_34ab30;
        case 0x34ab34u: goto label_34ab34;
        case 0x34ab38u: goto label_34ab38;
        case 0x34ab3cu: goto label_34ab3c;
        case 0x34ab40u: goto label_34ab40;
        case 0x34ab44u: goto label_34ab44;
        case 0x34ab48u: goto label_34ab48;
        case 0x34ab4cu: goto label_34ab4c;
        case 0x34ab50u: goto label_34ab50;
        case 0x34ab54u: goto label_34ab54;
        case 0x34ab58u: goto label_34ab58;
        case 0x34ab5cu: goto label_34ab5c;
        case 0x34ab60u: goto label_34ab60;
        case 0x34ab64u: goto label_34ab64;
        case 0x34ab68u: goto label_34ab68;
        case 0x34ab6cu: goto label_34ab6c;
        case 0x34ab70u: goto label_34ab70;
        case 0x34ab74u: goto label_34ab74;
        case 0x34ab78u: goto label_34ab78;
        case 0x34ab7cu: goto label_34ab7c;
        case 0x34ab80u: goto label_34ab80;
        case 0x34ab84u: goto label_34ab84;
        case 0x34ab88u: goto label_34ab88;
        case 0x34ab8cu: goto label_34ab8c;
        case 0x34ab90u: goto label_34ab90;
        case 0x34ab94u: goto label_34ab94;
        case 0x34ab98u: goto label_34ab98;
        case 0x34ab9cu: goto label_34ab9c;
        case 0x34aba0u: goto label_34aba0;
        case 0x34aba4u: goto label_34aba4;
        case 0x34aba8u: goto label_34aba8;
        case 0x34abacu: goto label_34abac;
        case 0x34abb0u: goto label_34abb0;
        case 0x34abb4u: goto label_34abb4;
        case 0x34abb8u: goto label_34abb8;
        case 0x34abbcu: goto label_34abbc;
        case 0x34abc0u: goto label_34abc0;
        case 0x34abc4u: goto label_34abc4;
        case 0x34abc8u: goto label_34abc8;
        case 0x34abccu: goto label_34abcc;
        case 0x34abd0u: goto label_34abd0;
        case 0x34abd4u: goto label_34abd4;
        case 0x34abd8u: goto label_34abd8;
        case 0x34abdcu: goto label_34abdc;
        case 0x34abe0u: goto label_34abe0;
        case 0x34abe4u: goto label_34abe4;
        case 0x34abe8u: goto label_34abe8;
        case 0x34abecu: goto label_34abec;
        case 0x34abf0u: goto label_34abf0;
        case 0x34abf4u: goto label_34abf4;
        case 0x34abf8u: goto label_34abf8;
        case 0x34abfcu: goto label_34abfc;
        case 0x34ac00u: goto label_34ac00;
        case 0x34ac04u: goto label_34ac04;
        case 0x34ac08u: goto label_34ac08;
        case 0x34ac0cu: goto label_34ac0c;
        case 0x34ac10u: goto label_34ac10;
        case 0x34ac14u: goto label_34ac14;
        case 0x34ac18u: goto label_34ac18;
        case 0x34ac1cu: goto label_34ac1c;
        case 0x34ac20u: goto label_34ac20;
        case 0x34ac24u: goto label_34ac24;
        case 0x34ac28u: goto label_34ac28;
        case 0x34ac2cu: goto label_34ac2c;
        case 0x34ac30u: goto label_34ac30;
        case 0x34ac34u: goto label_34ac34;
        case 0x34ac38u: goto label_34ac38;
        case 0x34ac3cu: goto label_34ac3c;
        case 0x34ac40u: goto label_34ac40;
        case 0x34ac44u: goto label_34ac44;
        case 0x34ac48u: goto label_34ac48;
        case 0x34ac4cu: goto label_34ac4c;
        case 0x34ac50u: goto label_34ac50;
        case 0x34ac54u: goto label_34ac54;
        case 0x34ac58u: goto label_34ac58;
        case 0x34ac5cu: goto label_34ac5c;
        case 0x34ac60u: goto label_34ac60;
        case 0x34ac64u: goto label_34ac64;
        case 0x34ac68u: goto label_34ac68;
        case 0x34ac6cu: goto label_34ac6c;
        case 0x34ac70u: goto label_34ac70;
        case 0x34ac74u: goto label_34ac74;
        case 0x34ac78u: goto label_34ac78;
        case 0x34ac7cu: goto label_34ac7c;
        case 0x34ac80u: goto label_34ac80;
        case 0x34ac84u: goto label_34ac84;
        case 0x34ac88u: goto label_34ac88;
        case 0x34ac8cu: goto label_34ac8c;
        case 0x34ac90u: goto label_34ac90;
        case 0x34ac94u: goto label_34ac94;
        case 0x34ac98u: goto label_34ac98;
        case 0x34ac9cu: goto label_34ac9c;
        case 0x34aca0u: goto label_34aca0;
        case 0x34aca4u: goto label_34aca4;
        case 0x34aca8u: goto label_34aca8;
        case 0x34acacu: goto label_34acac;
        case 0x34acb0u: goto label_34acb0;
        case 0x34acb4u: goto label_34acb4;
        case 0x34acb8u: goto label_34acb8;
        case 0x34acbcu: goto label_34acbc;
        case 0x34acc0u: goto label_34acc0;
        case 0x34acc4u: goto label_34acc4;
        case 0x34acc8u: goto label_34acc8;
        case 0x34acccu: goto label_34accc;
        case 0x34acd0u: goto label_34acd0;
        case 0x34acd4u: goto label_34acd4;
        case 0x34acd8u: goto label_34acd8;
        case 0x34acdcu: goto label_34acdc;
        case 0x34ace0u: goto label_34ace0;
        case 0x34ace4u: goto label_34ace4;
        case 0x34ace8u: goto label_34ace8;
        case 0x34acecu: goto label_34acec;
        case 0x34acf0u: goto label_34acf0;
        case 0x34acf4u: goto label_34acf4;
        case 0x34acf8u: goto label_34acf8;
        case 0x34acfcu: goto label_34acfc;
        case 0x34ad00u: goto label_34ad00;
        case 0x34ad04u: goto label_34ad04;
        case 0x34ad08u: goto label_34ad08;
        case 0x34ad0cu: goto label_34ad0c;
        case 0x34ad10u: goto label_34ad10;
        case 0x34ad14u: goto label_34ad14;
        case 0x34ad18u: goto label_34ad18;
        case 0x34ad1cu: goto label_34ad1c;
        case 0x34ad20u: goto label_34ad20;
        case 0x34ad24u: goto label_34ad24;
        case 0x34ad28u: goto label_34ad28;
        case 0x34ad2cu: goto label_34ad2c;
        case 0x34ad30u: goto label_34ad30;
        case 0x34ad34u: goto label_34ad34;
        case 0x34ad38u: goto label_34ad38;
        case 0x34ad3cu: goto label_34ad3c;
        case 0x34ad40u: goto label_34ad40;
        case 0x34ad44u: goto label_34ad44;
        case 0x34ad48u: goto label_34ad48;
        case 0x34ad4cu: goto label_34ad4c;
        case 0x34ad50u: goto label_34ad50;
        case 0x34ad54u: goto label_34ad54;
        case 0x34ad58u: goto label_34ad58;
        case 0x34ad5cu: goto label_34ad5c;
        case 0x34ad60u: goto label_34ad60;
        case 0x34ad64u: goto label_34ad64;
        case 0x34ad68u: goto label_34ad68;
        case 0x34ad6cu: goto label_34ad6c;
        case 0x34ad70u: goto label_34ad70;
        case 0x34ad74u: goto label_34ad74;
        case 0x34ad78u: goto label_34ad78;
        case 0x34ad7cu: goto label_34ad7c;
        case 0x34ad80u: goto label_34ad80;
        case 0x34ad84u: goto label_34ad84;
        case 0x34ad88u: goto label_34ad88;
        case 0x34ad8cu: goto label_34ad8c;
        case 0x34ad90u: goto label_34ad90;
        case 0x34ad94u: goto label_34ad94;
        case 0x34ad98u: goto label_34ad98;
        case 0x34ad9cu: goto label_34ad9c;
        case 0x34ada0u: goto label_34ada0;
        case 0x34ada4u: goto label_34ada4;
        case 0x34ada8u: goto label_34ada8;
        case 0x34adacu: goto label_34adac;
        case 0x34adb0u: goto label_34adb0;
        case 0x34adb4u: goto label_34adb4;
        case 0x34adb8u: goto label_34adb8;
        case 0x34adbcu: goto label_34adbc;
        case 0x34adc0u: goto label_34adc0;
        case 0x34adc4u: goto label_34adc4;
        case 0x34adc8u: goto label_34adc8;
        case 0x34adccu: goto label_34adcc;
        case 0x34add0u: goto label_34add0;
        case 0x34add4u: goto label_34add4;
        case 0x34add8u: goto label_34add8;
        case 0x34addcu: goto label_34addc;
        case 0x34ade0u: goto label_34ade0;
        case 0x34ade4u: goto label_34ade4;
        case 0x34ade8u: goto label_34ade8;
        case 0x34adecu: goto label_34adec;
        case 0x34adf0u: goto label_34adf0;
        case 0x34adf4u: goto label_34adf4;
        case 0x34adf8u: goto label_34adf8;
        case 0x34adfcu: goto label_34adfc;
        case 0x34ae00u: goto label_34ae00;
        case 0x34ae04u: goto label_34ae04;
        case 0x34ae08u: goto label_34ae08;
        case 0x34ae0cu: goto label_34ae0c;
        case 0x34ae10u: goto label_34ae10;
        case 0x34ae14u: goto label_34ae14;
        case 0x34ae18u: goto label_34ae18;
        case 0x34ae1cu: goto label_34ae1c;
        case 0x34ae20u: goto label_34ae20;
        case 0x34ae24u: goto label_34ae24;
        case 0x34ae28u: goto label_34ae28;
        case 0x34ae2cu: goto label_34ae2c;
        case 0x34ae30u: goto label_34ae30;
        case 0x34ae34u: goto label_34ae34;
        case 0x34ae38u: goto label_34ae38;
        case 0x34ae3cu: goto label_34ae3c;
        case 0x34ae40u: goto label_34ae40;
        case 0x34ae44u: goto label_34ae44;
        case 0x34ae48u: goto label_34ae48;
        case 0x34ae4cu: goto label_34ae4c;
        case 0x34ae50u: goto label_34ae50;
        case 0x34ae54u: goto label_34ae54;
        case 0x34ae58u: goto label_34ae58;
        case 0x34ae5cu: goto label_34ae5c;
        case 0x34ae60u: goto label_34ae60;
        case 0x34ae64u: goto label_34ae64;
        case 0x34ae68u: goto label_34ae68;
        case 0x34ae6cu: goto label_34ae6c;
        case 0x34ae70u: goto label_34ae70;
        case 0x34ae74u: goto label_34ae74;
        case 0x34ae78u: goto label_34ae78;
        case 0x34ae7cu: goto label_34ae7c;
        case 0x34ae80u: goto label_34ae80;
        case 0x34ae84u: goto label_34ae84;
        case 0x34ae88u: goto label_34ae88;
        case 0x34ae8cu: goto label_34ae8c;
        case 0x34ae90u: goto label_34ae90;
        case 0x34ae94u: goto label_34ae94;
        case 0x34ae98u: goto label_34ae98;
        case 0x34ae9cu: goto label_34ae9c;
        case 0x34aea0u: goto label_34aea0;
        case 0x34aea4u: goto label_34aea4;
        case 0x34aea8u: goto label_34aea8;
        case 0x34aeacu: goto label_34aeac;
        case 0x34aeb0u: goto label_34aeb0;
        case 0x34aeb4u: goto label_34aeb4;
        case 0x34aeb8u: goto label_34aeb8;
        case 0x34aebcu: goto label_34aebc;
        case 0x34aec0u: goto label_34aec0;
        case 0x34aec4u: goto label_34aec4;
        case 0x34aec8u: goto label_34aec8;
        case 0x34aeccu: goto label_34aecc;
        case 0x34aed0u: goto label_34aed0;
        case 0x34aed4u: goto label_34aed4;
        case 0x34aed8u: goto label_34aed8;
        case 0x34aedcu: goto label_34aedc;
        case 0x34aee0u: goto label_34aee0;
        case 0x34aee4u: goto label_34aee4;
        case 0x34aee8u: goto label_34aee8;
        case 0x34aeecu: goto label_34aeec;
        case 0x34aef0u: goto label_34aef0;
        case 0x34aef4u: goto label_34aef4;
        case 0x34aef8u: goto label_34aef8;
        case 0x34aefcu: goto label_34aefc;
        case 0x34af00u: goto label_34af00;
        case 0x34af04u: goto label_34af04;
        case 0x34af08u: goto label_34af08;
        case 0x34af0cu: goto label_34af0c;
        case 0x34af10u: goto label_34af10;
        case 0x34af14u: goto label_34af14;
        case 0x34af18u: goto label_34af18;
        case 0x34af1cu: goto label_34af1c;
        case 0x34af20u: goto label_34af20;
        case 0x34af24u: goto label_34af24;
        case 0x34af28u: goto label_34af28;
        case 0x34af2cu: goto label_34af2c;
        case 0x34af30u: goto label_34af30;
        case 0x34af34u: goto label_34af34;
        case 0x34af38u: goto label_34af38;
        case 0x34af3cu: goto label_34af3c;
        case 0x34af40u: goto label_34af40;
        case 0x34af44u: goto label_34af44;
        case 0x34af48u: goto label_34af48;
        case 0x34af4cu: goto label_34af4c;
        case 0x34af50u: goto label_34af50;
        case 0x34af54u: goto label_34af54;
        case 0x34af58u: goto label_34af58;
        case 0x34af5cu: goto label_34af5c;
        case 0x34af60u: goto label_34af60;
        case 0x34af64u: goto label_34af64;
        case 0x34af68u: goto label_34af68;
        case 0x34af6cu: goto label_34af6c;
        case 0x34af70u: goto label_34af70;
        case 0x34af74u: goto label_34af74;
        case 0x34af78u: goto label_34af78;
        case 0x34af7cu: goto label_34af7c;
        case 0x34af80u: goto label_34af80;
        case 0x34af84u: goto label_34af84;
        case 0x34af88u: goto label_34af88;
        case 0x34af8cu: goto label_34af8c;
        case 0x34af90u: goto label_34af90;
        case 0x34af94u: goto label_34af94;
        case 0x34af98u: goto label_34af98;
        case 0x34af9cu: goto label_34af9c;
        case 0x34afa0u: goto label_34afa0;
        case 0x34afa4u: goto label_34afa4;
        case 0x34afa8u: goto label_34afa8;
        case 0x34afacu: goto label_34afac;
        case 0x34afb0u: goto label_34afb0;
        case 0x34afb4u: goto label_34afb4;
        case 0x34afb8u: goto label_34afb8;
        case 0x34afbcu: goto label_34afbc;
        case 0x34afc0u: goto label_34afc0;
        case 0x34afc4u: goto label_34afc4;
        case 0x34afc8u: goto label_34afc8;
        case 0x34afccu: goto label_34afcc;
        case 0x34afd0u: goto label_34afd0;
        case 0x34afd4u: goto label_34afd4;
        case 0x34afd8u: goto label_34afd8;
        case 0x34afdcu: goto label_34afdc;
        case 0x34afe0u: goto label_34afe0;
        case 0x34afe4u: goto label_34afe4;
        case 0x34afe8u: goto label_34afe8;
        case 0x34afecu: goto label_34afec;
        case 0x34aff0u: goto label_34aff0;
        case 0x34aff4u: goto label_34aff4;
        case 0x34aff8u: goto label_34aff8;
        case 0x34affcu: goto label_34affc;
        case 0x34b000u: goto label_34b000;
        case 0x34b004u: goto label_34b004;
        case 0x34b008u: goto label_34b008;
        case 0x34b00cu: goto label_34b00c;
        case 0x34b010u: goto label_34b010;
        case 0x34b014u: goto label_34b014;
        case 0x34b018u: goto label_34b018;
        case 0x34b01cu: goto label_34b01c;
        case 0x34b020u: goto label_34b020;
        case 0x34b024u: goto label_34b024;
        case 0x34b028u: goto label_34b028;
        case 0x34b02cu: goto label_34b02c;
        case 0x34b030u: goto label_34b030;
        case 0x34b034u: goto label_34b034;
        case 0x34b038u: goto label_34b038;
        case 0x34b03cu: goto label_34b03c;
        case 0x34b040u: goto label_34b040;
        case 0x34b044u: goto label_34b044;
        case 0x34b048u: goto label_34b048;
        case 0x34b04cu: goto label_34b04c;
        case 0x34b050u: goto label_34b050;
        case 0x34b054u: goto label_34b054;
        case 0x34b058u: goto label_34b058;
        case 0x34b05cu: goto label_34b05c;
        case 0x34b060u: goto label_34b060;
        case 0x34b064u: goto label_34b064;
        case 0x34b068u: goto label_34b068;
        case 0x34b06cu: goto label_34b06c;
        case 0x34b070u: goto label_34b070;
        case 0x34b074u: goto label_34b074;
        case 0x34b078u: goto label_34b078;
        case 0x34b07cu: goto label_34b07c;
        case 0x34b080u: goto label_34b080;
        case 0x34b084u: goto label_34b084;
        case 0x34b088u: goto label_34b088;
        case 0x34b08cu: goto label_34b08c;
        case 0x34b090u: goto label_34b090;
        case 0x34b094u: goto label_34b094;
        case 0x34b098u: goto label_34b098;
        case 0x34b09cu: goto label_34b09c;
        case 0x34b0a0u: goto label_34b0a0;
        case 0x34b0a4u: goto label_34b0a4;
        case 0x34b0a8u: goto label_34b0a8;
        case 0x34b0acu: goto label_34b0ac;
        case 0x34b0b0u: goto label_34b0b0;
        case 0x34b0b4u: goto label_34b0b4;
        case 0x34b0b8u: goto label_34b0b8;
        case 0x34b0bcu: goto label_34b0bc;
        case 0x34b0c0u: goto label_34b0c0;
        case 0x34b0c4u: goto label_34b0c4;
        case 0x34b0c8u: goto label_34b0c8;
        case 0x34b0ccu: goto label_34b0cc;
        case 0x34b0d0u: goto label_34b0d0;
        case 0x34b0d4u: goto label_34b0d4;
        case 0x34b0d8u: goto label_34b0d8;
        case 0x34b0dcu: goto label_34b0dc;
        case 0x34b0e0u: goto label_34b0e0;
        case 0x34b0e4u: goto label_34b0e4;
        case 0x34b0e8u: goto label_34b0e8;
        case 0x34b0ecu: goto label_34b0ec;
        case 0x34b0f0u: goto label_34b0f0;
        case 0x34b0f4u: goto label_34b0f4;
        case 0x34b0f8u: goto label_34b0f8;
        case 0x34b0fcu: goto label_34b0fc;
        case 0x34b100u: goto label_34b100;
        case 0x34b104u: goto label_34b104;
        case 0x34b108u: goto label_34b108;
        case 0x34b10cu: goto label_34b10c;
        case 0x34b110u: goto label_34b110;
        case 0x34b114u: goto label_34b114;
        case 0x34b118u: goto label_34b118;
        case 0x34b11cu: goto label_34b11c;
        case 0x34b120u: goto label_34b120;
        case 0x34b124u: goto label_34b124;
        case 0x34b128u: goto label_34b128;
        case 0x34b12cu: goto label_34b12c;
        case 0x34b130u: goto label_34b130;
        case 0x34b134u: goto label_34b134;
        case 0x34b138u: goto label_34b138;
        case 0x34b13cu: goto label_34b13c;
        case 0x34b140u: goto label_34b140;
        case 0x34b144u: goto label_34b144;
        case 0x34b148u: goto label_34b148;
        case 0x34b14cu: goto label_34b14c;
        case 0x34b150u: goto label_34b150;
        case 0x34b154u: goto label_34b154;
        case 0x34b158u: goto label_34b158;
        case 0x34b15cu: goto label_34b15c;
        case 0x34b160u: goto label_34b160;
        case 0x34b164u: goto label_34b164;
        case 0x34b168u: goto label_34b168;
        case 0x34b16cu: goto label_34b16c;
        case 0x34b170u: goto label_34b170;
        case 0x34b174u: goto label_34b174;
        case 0x34b178u: goto label_34b178;
        case 0x34b17cu: goto label_34b17c;
        case 0x34b180u: goto label_34b180;
        case 0x34b184u: goto label_34b184;
        case 0x34b188u: goto label_34b188;
        case 0x34b18cu: goto label_34b18c;
        case 0x34b190u: goto label_34b190;
        case 0x34b194u: goto label_34b194;
        case 0x34b198u: goto label_34b198;
        case 0x34b19cu: goto label_34b19c;
        case 0x34b1a0u: goto label_34b1a0;
        case 0x34b1a4u: goto label_34b1a4;
        case 0x34b1a8u: goto label_34b1a8;
        case 0x34b1acu: goto label_34b1ac;
        case 0x34b1b0u: goto label_34b1b0;
        case 0x34b1b4u: goto label_34b1b4;
        case 0x34b1b8u: goto label_34b1b8;
        case 0x34b1bcu: goto label_34b1bc;
        case 0x34b1c0u: goto label_34b1c0;
        case 0x34b1c4u: goto label_34b1c4;
        case 0x34b1c8u: goto label_34b1c8;
        case 0x34b1ccu: goto label_34b1cc;
        case 0x34b1d0u: goto label_34b1d0;
        case 0x34b1d4u: goto label_34b1d4;
        case 0x34b1d8u: goto label_34b1d8;
        case 0x34b1dcu: goto label_34b1dc;
        case 0x34b1e0u: goto label_34b1e0;
        case 0x34b1e4u: goto label_34b1e4;
        case 0x34b1e8u: goto label_34b1e8;
        case 0x34b1ecu: goto label_34b1ec;
        case 0x34b1f0u: goto label_34b1f0;
        case 0x34b1f4u: goto label_34b1f4;
        case 0x34b1f8u: goto label_34b1f8;
        case 0x34b1fcu: goto label_34b1fc;
        case 0x34b200u: goto label_34b200;
        case 0x34b204u: goto label_34b204;
        case 0x34b208u: goto label_34b208;
        case 0x34b20cu: goto label_34b20c;
        case 0x34b210u: goto label_34b210;
        case 0x34b214u: goto label_34b214;
        case 0x34b218u: goto label_34b218;
        case 0x34b21cu: goto label_34b21c;
        case 0x34b220u: goto label_34b220;
        case 0x34b224u: goto label_34b224;
        case 0x34b228u: goto label_34b228;
        case 0x34b22cu: goto label_34b22c;
        case 0x34b230u: goto label_34b230;
        case 0x34b234u: goto label_34b234;
        case 0x34b238u: goto label_34b238;
        case 0x34b23cu: goto label_34b23c;
        case 0x34b240u: goto label_34b240;
        case 0x34b244u: goto label_34b244;
        case 0x34b248u: goto label_34b248;
        case 0x34b24cu: goto label_34b24c;
        case 0x34b250u: goto label_34b250;
        case 0x34b254u: goto label_34b254;
        case 0x34b258u: goto label_34b258;
        case 0x34b25cu: goto label_34b25c;
        case 0x34b260u: goto label_34b260;
        case 0x34b264u: goto label_34b264;
        case 0x34b268u: goto label_34b268;
        case 0x34b26cu: goto label_34b26c;
        case 0x34b270u: goto label_34b270;
        case 0x34b274u: goto label_34b274;
        case 0x34b278u: goto label_34b278;
        case 0x34b27cu: goto label_34b27c;
        case 0x34b280u: goto label_34b280;
        case 0x34b284u: goto label_34b284;
        case 0x34b288u: goto label_34b288;
        case 0x34b28cu: goto label_34b28c;
        case 0x34b290u: goto label_34b290;
        case 0x34b294u: goto label_34b294;
        case 0x34b298u: goto label_34b298;
        case 0x34b29cu: goto label_34b29c;
        case 0x34b2a0u: goto label_34b2a0;
        case 0x34b2a4u: goto label_34b2a4;
        case 0x34b2a8u: goto label_34b2a8;
        case 0x34b2acu: goto label_34b2ac;
        case 0x34b2b0u: goto label_34b2b0;
        case 0x34b2b4u: goto label_34b2b4;
        case 0x34b2b8u: goto label_34b2b8;
        case 0x34b2bcu: goto label_34b2bc;
        case 0x34b2c0u: goto label_34b2c0;
        case 0x34b2c4u: goto label_34b2c4;
        case 0x34b2c8u: goto label_34b2c8;
        case 0x34b2ccu: goto label_34b2cc;
        case 0x34b2d0u: goto label_34b2d0;
        case 0x34b2d4u: goto label_34b2d4;
        case 0x34b2d8u: goto label_34b2d8;
        case 0x34b2dcu: goto label_34b2dc;
        case 0x34b2e0u: goto label_34b2e0;
        case 0x34b2e4u: goto label_34b2e4;
        case 0x34b2e8u: goto label_34b2e8;
        case 0x34b2ecu: goto label_34b2ec;
        case 0x34b2f0u: goto label_34b2f0;
        case 0x34b2f4u: goto label_34b2f4;
        case 0x34b2f8u: goto label_34b2f8;
        case 0x34b2fcu: goto label_34b2fc;
        case 0x34b300u: goto label_34b300;
        case 0x34b304u: goto label_34b304;
        case 0x34b308u: goto label_34b308;
        case 0x34b30cu: goto label_34b30c;
        case 0x34b310u: goto label_34b310;
        case 0x34b314u: goto label_34b314;
        case 0x34b318u: goto label_34b318;
        case 0x34b31cu: goto label_34b31c;
        case 0x34b320u: goto label_34b320;
        case 0x34b324u: goto label_34b324;
        case 0x34b328u: goto label_34b328;
        case 0x34b32cu: goto label_34b32c;
        case 0x34b330u: goto label_34b330;
        case 0x34b334u: goto label_34b334;
        case 0x34b338u: goto label_34b338;
        case 0x34b33cu: goto label_34b33c;
        case 0x34b340u: goto label_34b340;
        case 0x34b344u: goto label_34b344;
        case 0x34b348u: goto label_34b348;
        case 0x34b34cu: goto label_34b34c;
        case 0x34b350u: goto label_34b350;
        case 0x34b354u: goto label_34b354;
        case 0x34b358u: goto label_34b358;
        case 0x34b35cu: goto label_34b35c;
        case 0x34b360u: goto label_34b360;
        case 0x34b364u: goto label_34b364;
        case 0x34b368u: goto label_34b368;
        case 0x34b36cu: goto label_34b36c;
        case 0x34b370u: goto label_34b370;
        case 0x34b374u: goto label_34b374;
        case 0x34b378u: goto label_34b378;
        case 0x34b37cu: goto label_34b37c;
        case 0x34b380u: goto label_34b380;
        case 0x34b384u: goto label_34b384;
        case 0x34b388u: goto label_34b388;
        case 0x34b38cu: goto label_34b38c;
        case 0x34b390u: goto label_34b390;
        case 0x34b394u: goto label_34b394;
        case 0x34b398u: goto label_34b398;
        case 0x34b39cu: goto label_34b39c;
        case 0x34b3a0u: goto label_34b3a0;
        case 0x34b3a4u: goto label_34b3a4;
        case 0x34b3a8u: goto label_34b3a8;
        case 0x34b3acu: goto label_34b3ac;
        case 0x34b3b0u: goto label_34b3b0;
        case 0x34b3b4u: goto label_34b3b4;
        case 0x34b3b8u: goto label_34b3b8;
        case 0x34b3bcu: goto label_34b3bc;
        case 0x34b3c0u: goto label_34b3c0;
        case 0x34b3c4u: goto label_34b3c4;
        case 0x34b3c8u: goto label_34b3c8;
        case 0x34b3ccu: goto label_34b3cc;
        case 0x34b3d0u: goto label_34b3d0;
        case 0x34b3d4u: goto label_34b3d4;
        case 0x34b3d8u: goto label_34b3d8;
        case 0x34b3dcu: goto label_34b3dc;
        case 0x34b3e0u: goto label_34b3e0;
        case 0x34b3e4u: goto label_34b3e4;
        case 0x34b3e8u: goto label_34b3e8;
        case 0x34b3ecu: goto label_34b3ec;
        case 0x34b3f0u: goto label_34b3f0;
        case 0x34b3f4u: goto label_34b3f4;
        case 0x34b3f8u: goto label_34b3f8;
        case 0x34b3fcu: goto label_34b3fc;
        case 0x34b400u: goto label_34b400;
        case 0x34b404u: goto label_34b404;
        case 0x34b408u: goto label_34b408;
        case 0x34b40cu: goto label_34b40c;
        case 0x34b410u: goto label_34b410;
        case 0x34b414u: goto label_34b414;
        case 0x34b418u: goto label_34b418;
        case 0x34b41cu: goto label_34b41c;
        case 0x34b420u: goto label_34b420;
        case 0x34b424u: goto label_34b424;
        case 0x34b428u: goto label_34b428;
        case 0x34b42cu: goto label_34b42c;
        case 0x34b430u: goto label_34b430;
        case 0x34b434u: goto label_34b434;
        case 0x34b438u: goto label_34b438;
        case 0x34b43cu: goto label_34b43c;
        case 0x34b440u: goto label_34b440;
        case 0x34b444u: goto label_34b444;
        case 0x34b448u: goto label_34b448;
        case 0x34b44cu: goto label_34b44c;
        case 0x34b450u: goto label_34b450;
        case 0x34b454u: goto label_34b454;
        case 0x34b458u: goto label_34b458;
        case 0x34b45cu: goto label_34b45c;
        case 0x34b460u: goto label_34b460;
        case 0x34b464u: goto label_34b464;
        case 0x34b468u: goto label_34b468;
        case 0x34b46cu: goto label_34b46c;
        case 0x34b470u: goto label_34b470;
        case 0x34b474u: goto label_34b474;
        case 0x34b478u: goto label_34b478;
        case 0x34b47cu: goto label_34b47c;
        case 0x34b480u: goto label_34b480;
        case 0x34b484u: goto label_34b484;
        case 0x34b488u: goto label_34b488;
        case 0x34b48cu: goto label_34b48c;
        case 0x34b490u: goto label_34b490;
        case 0x34b494u: goto label_34b494;
        case 0x34b498u: goto label_34b498;
        case 0x34b49cu: goto label_34b49c;
        case 0x34b4a0u: goto label_34b4a0;
        case 0x34b4a4u: goto label_34b4a4;
        case 0x34b4a8u: goto label_34b4a8;
        case 0x34b4acu: goto label_34b4ac;
        case 0x34b4b0u: goto label_34b4b0;
        case 0x34b4b4u: goto label_34b4b4;
        case 0x34b4b8u: goto label_34b4b8;
        case 0x34b4bcu: goto label_34b4bc;
        case 0x34b4c0u: goto label_34b4c0;
        case 0x34b4c4u: goto label_34b4c4;
        case 0x34b4c8u: goto label_34b4c8;
        case 0x34b4ccu: goto label_34b4cc;
        case 0x34b4d0u: goto label_34b4d0;
        case 0x34b4d4u: goto label_34b4d4;
        case 0x34b4d8u: goto label_34b4d8;
        case 0x34b4dcu: goto label_34b4dc;
        case 0x34b4e0u: goto label_34b4e0;
        case 0x34b4e4u: goto label_34b4e4;
        case 0x34b4e8u: goto label_34b4e8;
        case 0x34b4ecu: goto label_34b4ec;
        case 0x34b4f0u: goto label_34b4f0;
        case 0x34b4f4u: goto label_34b4f4;
        case 0x34b4f8u: goto label_34b4f8;
        case 0x34b4fcu: goto label_34b4fc;
        case 0x34b500u: goto label_34b500;
        case 0x34b504u: goto label_34b504;
        case 0x34b508u: goto label_34b508;
        case 0x34b50cu: goto label_34b50c;
        case 0x34b510u: goto label_34b510;
        case 0x34b514u: goto label_34b514;
        case 0x34b518u: goto label_34b518;
        case 0x34b51cu: goto label_34b51c;
        case 0x34b520u: goto label_34b520;
        case 0x34b524u: goto label_34b524;
        case 0x34b528u: goto label_34b528;
        case 0x34b52cu: goto label_34b52c;
        case 0x34b530u: goto label_34b530;
        case 0x34b534u: goto label_34b534;
        case 0x34b538u: goto label_34b538;
        case 0x34b53cu: goto label_34b53c;
        case 0x34b540u: goto label_34b540;
        case 0x34b544u: goto label_34b544;
        case 0x34b548u: goto label_34b548;
        case 0x34b54cu: goto label_34b54c;
        case 0x34b550u: goto label_34b550;
        case 0x34b554u: goto label_34b554;
        case 0x34b558u: goto label_34b558;
        case 0x34b55cu: goto label_34b55c;
        case 0x34b560u: goto label_34b560;
        case 0x34b564u: goto label_34b564;
        case 0x34b568u: goto label_34b568;
        case 0x34b56cu: goto label_34b56c;
        case 0x34b570u: goto label_34b570;
        case 0x34b574u: goto label_34b574;
        case 0x34b578u: goto label_34b578;
        case 0x34b57cu: goto label_34b57c;
        case 0x34b580u: goto label_34b580;
        case 0x34b584u: goto label_34b584;
        case 0x34b588u: goto label_34b588;
        case 0x34b58cu: goto label_34b58c;
        case 0x34b590u: goto label_34b590;
        case 0x34b594u: goto label_34b594;
        case 0x34b598u: goto label_34b598;
        case 0x34b59cu: goto label_34b59c;
        case 0x34b5a0u: goto label_34b5a0;
        case 0x34b5a4u: goto label_34b5a4;
        case 0x34b5a8u: goto label_34b5a8;
        case 0x34b5acu: goto label_34b5ac;
        case 0x34b5b0u: goto label_34b5b0;
        case 0x34b5b4u: goto label_34b5b4;
        case 0x34b5b8u: goto label_34b5b8;
        case 0x34b5bcu: goto label_34b5bc;
        case 0x34b5c0u: goto label_34b5c0;
        case 0x34b5c4u: goto label_34b5c4;
        case 0x34b5c8u: goto label_34b5c8;
        case 0x34b5ccu: goto label_34b5cc;
        case 0x34b5d0u: goto label_34b5d0;
        case 0x34b5d4u: goto label_34b5d4;
        case 0x34b5d8u: goto label_34b5d8;
        case 0x34b5dcu: goto label_34b5dc;
        case 0x34b5e0u: goto label_34b5e0;
        case 0x34b5e4u: goto label_34b5e4;
        case 0x34b5e8u: goto label_34b5e8;
        case 0x34b5ecu: goto label_34b5ec;
        case 0x34b5f0u: goto label_34b5f0;
        case 0x34b5f4u: goto label_34b5f4;
        case 0x34b5f8u: goto label_34b5f8;
        case 0x34b5fcu: goto label_34b5fc;
        case 0x34b600u: goto label_34b600;
        case 0x34b604u: goto label_34b604;
        case 0x34b608u: goto label_34b608;
        case 0x34b60cu: goto label_34b60c;
        case 0x34b610u: goto label_34b610;
        case 0x34b614u: goto label_34b614;
        case 0x34b618u: goto label_34b618;
        case 0x34b61cu: goto label_34b61c;
        case 0x34b620u: goto label_34b620;
        case 0x34b624u: goto label_34b624;
        case 0x34b628u: goto label_34b628;
        case 0x34b62cu: goto label_34b62c;
        case 0x34b630u: goto label_34b630;
        case 0x34b634u: goto label_34b634;
        default: break;
    }

    ctx->pc = 0x34a798u;

label_34a798:
    // 0x34a798: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x34a798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_34a79c:
    // 0x34a79c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x34a79cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_34a7a0:
    // 0x34a7a0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x34a7a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_34a7a4:
    // 0x34a7a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x34a7a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34a7a8:
    // 0x34a7a8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x34a7a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_34a7ac:
    // 0x34a7ac: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x34a7acu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_34a7b0:
    // 0x34a7b0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x34a7b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_34a7b4:
    // 0x34a7b4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x34a7b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_34a7b8:
    // 0x34a7b8: 0x2611066c  addiu       $s1, $s0, 0x66C
    ctx->pc = 0x34a7b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 1644));
label_34a7bc:
    // 0x34a7bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34a7bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34a7c0:
    // 0x34a7c0: 0xc0dbe06  jal         func_36F818
label_34a7c4:
    if (ctx->pc == 0x34A7C4u) {
        ctx->pc = 0x34A7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A7C0u;
        // 0x34a7c4: 0x2612068c  addiu       $s2, $s0, 0x68C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 1676));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A7C8u;
        goto label_34a7c8;
    }
    ctx->pc = 0x34A7C0u;
    SET_GPR_U32(ctx, 31, 0x34A7C8u);
    ctx->pc = 0x34A7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A7C0u;
    // 0x34a7c4: 0x2612068c  addiu       $s2, $s0, 0x68C (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 1676));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36F818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36F818u, 0x34A7C0u, 0x34A7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A7C8u;
label_34a7c8:
    // 0x34a7c8: 0x26130694  addiu       $s3, $s0, 0x694
    ctx->pc = 0x34a7c8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 1684));
label_34a7cc:
    // 0x34a7cc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x34a7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_34a7d0:
    // 0x34a7d0: 0x24428950  addiu       $v0, $v0, -0x76B0
    ctx->pc = 0x34a7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936912));
label_34a7d4:
    // 0x34a7d4: 0xc117170  jal         func_45C5C0
label_34a7d8:
    if (ctx->pc == 0x34A7D8u) {
        ctx->pc = 0x34A7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A7D4u;
        // 0x34a7d8: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A7DCu;
        goto label_34a7dc;
    }
    ctx->pc = 0x34A7D4u;
    SET_GPR_U32(ctx, 31, 0x34A7DCu);
    ctx->pc = 0x34A7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A7D4u;
    // 0x34a7d8: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34A7D4u, 0x34A7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A7DCu;
label_34a7dc:
    // 0x34a7dc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34a7dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34a7e0:
    // 0x34a7e0: 0x24050180  addiu       $a1, $zero, 0x180
    ctx->pc = 0x34a7e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 384));
label_34a7e4:
    // 0x34a7e4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x34a7e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34a7e8:
    // 0x34a7e8: 0xc11600c  jal         func_458030
label_34a7ec:
    if (ctx->pc == 0x34A7ECu) {
        ctx->pc = 0x34A7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A7E8u;
        // 0x34a7ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A7F0u;
        goto label_34a7f0;
    }
    ctx->pc = 0x34A7E8u;
    SET_GPR_U32(ctx, 31, 0x34A7F0u);
    ctx->pc = 0x34A7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A7E8u;
    // 0x34a7ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x34A7E8u, 0x34A7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A7F0u;
label_34a7f0:
    // 0x34a7f0: 0xc115cd0  jal         func_457340
label_34a7f4:
    if (ctx->pc == 0x34A7F4u) {
        ctx->pc = 0x34A7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A7F0u;
        // 0x34a7f4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A7F8u;
        goto label_34a7f8;
    }
    ctx->pc = 0x34A7F0u;
    SET_GPR_U32(ctx, 31, 0x34A7F8u);
    ctx->pc = 0x34A7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A7F0u;
    // 0x34a7f4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x34A7F0u, 0x34A7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A7F8u;
label_34a7f8:
    // 0x34a7f8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x34a7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_34a7fc:
    // 0x34a7fc: 0x24635cf0  addiu       $v1, $v1, 0x5CF0
    ctx->pc = 0x34a7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23792));
label_34a800:
    // 0x34a800: 0xc117170  jal         func_45C5C0
label_34a804:
    if (ctx->pc == 0x34A804u) {
        ctx->pc = 0x34A804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A800u;
        // 0x34a804: 0xae430004  sw          $v1, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A808u;
        goto label_34a808;
    }
    ctx->pc = 0x34A800u;
    SET_GPR_U32(ctx, 31, 0x34A808u);
    ctx->pc = 0x34A804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A800u;
    // 0x34a804: 0xae430004  sw          $v1, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34A800u, 0x34A808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A808u;
label_34a808:
    // 0x34a808: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x34a808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_34a80c:
    // 0x34a80c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34a80cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34a810:
    // 0x34a810: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x34a810u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34a814:
    // 0x34a814: 0xc116ece  jal         func_45BB38
label_34a818:
    if (ctx->pc == 0x34A818u) {
        ctx->pc = 0x34A818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A814u;
        // 0x34a818: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A81Cu;
        goto label_34a81c;
    }
    ctx->pc = 0x34A814u;
    SET_GPR_U32(ctx, 31, 0x34A81Cu);
    ctx->pc = 0x34A818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A814u;
    // 0x34a818: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x34A814u, 0x34A81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A81Cu;
label_34a81c:
    // 0x34a81c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x34a81cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_34a820:
    // 0x34a820: 0xc0d28c2  jal         func_34A308
label_34a824:
    if (ctx->pc == 0x34A824u) {
        ctx->pc = 0x34A824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A820u;
        // 0x34a824: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A828u;
        goto label_34a828;
    }
    ctx->pc = 0x34A820u;
    SET_GPR_U32(ctx, 31, 0x34A828u);
    ctx->pc = 0x34A824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A820u;
    // 0x34a824: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34A308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34A308u, 0x34A820u, 0x34A828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A828u;
label_34a828:
    // 0x34a828: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x34a828u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34a82c:
    // 0x34a82c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x34a82cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34a830:
    // 0x34a830: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x34a830u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_34a834:
    // 0x34a834: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x34a834u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34a838:
    // 0x34a838: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x34a838u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34a83c:
    // 0x34a83c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x34a83cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34a840:
    // 0x34a840: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34a840u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34a844:
    // 0x34a844: 0x3e00008  jr          $ra
label_34a848:
    if (ctx->pc == 0x34A848u) {
        ctx->pc = 0x34A848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A844u;
        // 0x34a848: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A84Cu;
        goto label_34a84c;
    }
    ctx->pc = 0x34A844u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34A848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A844u;
        // 0x34a848: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34A844u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34A84Cu;
label_34a84c:
    // 0x34a84c: 0x0  nop
    ctx->pc = 0x34a84cu;
    // NOP
label_34a850:
    // 0x34a850: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x34a850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_34a854:
    // 0x34a854: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x34a854u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_34a858:
    // 0x34a858: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x34a858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_34a85c:
    // 0x34a85c: 0x24428950  addiu       $v0, $v0, -0x76B0
    ctx->pc = 0x34a85cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936912));
label_34a860:
    // 0x34a860: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x34a860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_34a864:
    // 0x34a864: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x34a864u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_34a868:
    // 0x34a868: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34a868u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34a86c:
    // 0x34a86c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x34a86cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34a870:
    // 0x34a870: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x34a870u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_34a874:
    // 0x34a874: 0x2624068c  addiu       $a0, $s1, 0x68C
    ctx->pc = 0x34a874u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1676));
label_34a878:
    // 0x34a878: 0xc119b7c  jal         func_466DF0
label_34a87c:
    if (ctx->pc == 0x34A87Cu) {
        ctx->pc = 0x34A87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A878u;
        // 0x34a87c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A880u;
        goto label_34a880;
    }
    ctx->pc = 0x34A878u;
    SET_GPR_U32(ctx, 31, 0x34A880u);
    ctx->pc = 0x34A87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A878u;
    // 0x34a87c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x466DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x466DF0u, 0x34A878u, 0x34A880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A880u;
label_34a880:
    // 0x34a880: 0x2624066c  addiu       $a0, $s1, 0x66C
    ctx->pc = 0x34a880u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1644));
label_34a884:
    // 0x34a884: 0xc11608c  jal         func_458230
label_34a888:
    if (ctx->pc == 0x34A888u) {
        ctx->pc = 0x34A888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A884u;
        // 0x34a888: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A88Cu;
        goto label_34a88c;
    }
    ctx->pc = 0x34A884u;
    SET_GPR_U32(ctx, 31, 0x34A88Cu);
    ctx->pc = 0x34A888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A884u;
    // 0x34a888: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x34A884u, 0x34A88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A88Cu;
label_34a88c:
    // 0x34a88c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34a88cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34a890:
    // 0x34a890: 0xc0dbe14  jal         func_36F850
label_34a894:
    if (ctx->pc == 0x34A894u) {
        ctx->pc = 0x34A894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A890u;
        // 0x34a894: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A898u;
        goto label_34a898;
    }
    ctx->pc = 0x34A890u;
    SET_GPR_U32(ctx, 31, 0x34A898u);
    ctx->pc = 0x34A894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A890u;
    // 0x34a894: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36F850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36F850u, 0x34A890u, 0x34A898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A898u;
label_34a898:
    // 0x34a898: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x34a898u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_34a89c:
    // 0x34a89c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_34a8a0:
    if (ctx->pc == 0x34A8A0u) {
        ctx->pc = 0x34A8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A89Cu;
        // 0x34a8a0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A8A4u;
        goto label_34a8a4;
    }
    ctx->pc = 0x34A89Cu;
    {
        const bool branch_taken_0x34a89c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A89Cu;
        // 0x34a8a0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a89c) {
            ctx->pc = 0x34A8B0u;
            goto label_34a8b0;
        }
    }
    ctx->pc = 0x34A8A4u;
label_34a8a4:
    // 0x34a8a4: 0xc115cfa  jal         func_4573E8
label_34a8a8:
    if (ctx->pc == 0x34A8A8u) {
        ctx->pc = 0x34A8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A8A4u;
        // 0x34a8a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A8ACu;
        goto label_34a8ac;
    }
    ctx->pc = 0x34A8A4u;
    SET_GPR_U32(ctx, 31, 0x34A8ACu);
    ctx->pc = 0x34A8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A8A4u;
    // 0x34a8a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x34A8A4u, 0x34A8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A8ACu;
label_34a8ac:
    // 0x34a8ac: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x34a8acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34a8b0:
    // 0x34a8b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34a8b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34a8b4:
    // 0x34a8b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34a8b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34a8b8:
    // 0x34a8b8: 0x3e00008  jr          $ra
label_34a8bc:
    if (ctx->pc == 0x34A8BCu) {
        ctx->pc = 0x34A8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A8B8u;
        // 0x34a8bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A8C0u;
        goto label_34a8c0;
    }
    ctx->pc = 0x34A8B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34A8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A8B8u;
        // 0x34a8bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34A8B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34A8C0u;
label_34a8c0:
    // 0x34a8c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x34a8c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_34a8c4:
    // 0x34a8c4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x34a8c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_34a8c8:
    // 0x34a8c8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x34a8c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_34a8cc:
    // 0x34a8cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x34a8ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34a8d0:
    // 0x34a8d0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x34a8d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_34a8d4:
    // 0x34a8d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34a8d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34a8d8:
    // 0x34a8d8: 0xc117a02  jal         func_45E808
label_34a8dc:
    if (ctx->pc == 0x34A8DCu) {
        ctx->pc = 0x34A8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A8D8u;
        // 0x34a8dc: 0x2610066c  addiu       $s0, $s0, 0x66C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1644));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A8E0u;
        goto label_34a8e0;
    }
    ctx->pc = 0x34A8D8u;
    SET_GPR_U32(ctx, 31, 0x34A8E0u);
    ctx->pc = 0x34A8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A8D8u;
    // 0x34a8dc: 0x2610066c  addiu       $s0, $s0, 0x66C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1644));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34A8D8u, 0x34A8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A8E0u;
label_34a8e0:
    // 0x34a8e0: 0xc117170  jal         func_45C5C0
label_34a8e4:
    if (ctx->pc == 0x34A8E4u) {
        ctx->pc = 0x34A8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A8E0u;
        // 0x34a8e4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A8E8u;
        goto label_34a8e8;
    }
    ctx->pc = 0x34A8E0u;
    SET_GPR_U32(ctx, 31, 0x34A8E8u);
    ctx->pc = 0x34A8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A8E0u;
    // 0x34a8e4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34A8E0u, 0x34A8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A8E8u;
label_34a8e8:
    // 0x34a8e8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34a8e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34a8ec:
    // 0x34a8ec: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x34a8ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_34a8f0:
    // 0x34a8f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34a8f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34a8f4:
    // 0x34a8f4: 0xc115ce6  jal         func_457398
label_34a8f8:
    if (ctx->pc == 0x34A8F8u) {
        ctx->pc = 0x34A8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A8F4u;
        // 0x34a8f8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A8FCu;
        goto label_34a8fc;
    }
    ctx->pc = 0x34A8F4u;
    SET_GPR_U32(ctx, 31, 0x34A8FCu);
    ctx->pc = 0x34A8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A8F4u;
    // 0x34a8f8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34A8F4u, 0x34A8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A8FCu;
label_34a8fc:
    // 0x34a8fc: 0xc117170  jal         func_45C5C0
label_34a900:
    if (ctx->pc == 0x34A900u) {
        ctx->pc = 0x34A900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A8FCu;
        // 0x34a900: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A904u;
        goto label_34a904;
    }
    ctx->pc = 0x34A8FCu;
    SET_GPR_U32(ctx, 31, 0x34A904u);
    ctx->pc = 0x34A900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A8FCu;
    // 0x34a900: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34A8FCu, 0x34A904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A904u;
label_34a904:
    // 0x34a904: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34a904u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34a908:
    // 0x34a908: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34a908u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34a90c:
    // 0x34a90c: 0xc11606c  jal         func_4581B0
label_34a910:
    if (ctx->pc == 0x34A910u) {
        ctx->pc = 0x34A910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A90Cu;
        // 0x34a910: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A914u;
        goto label_34a914;
    }
    ctx->pc = 0x34A90Cu;
    SET_GPR_U32(ctx, 31, 0x34A914u);
    ctx->pc = 0x34A910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A90Cu;
    // 0x34a910: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4581B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4581B0u, 0x34A90Cu, 0x34A914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A914u;
label_34a914:
    // 0x34a914: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34a914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_34a918:
    // 0x34a918: 0xc117a4c  jal         func_45E930
label_34a91c:
    if (ctx->pc == 0x34A91Cu) {
        ctx->pc = 0x34A91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A918u;
        // 0x34a91c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A920u;
        goto label_34a920;
    }
    ctx->pc = 0x34A918u;
    SET_GPR_U32(ctx, 31, 0x34A920u);
    ctx->pc = 0x34A91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A918u;
    // 0x34a91c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x34A918u, 0x34A920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A920u;
label_34a920:
    // 0x34a920: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x34a920u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34a924:
    // 0x34a924: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x34a924u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34a928:
    // 0x34a928: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x34a928u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34a92c:
    // 0x34a92c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34a92cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34a930:
    // 0x34a930: 0x3e00008  jr          $ra
label_34a934:
    if (ctx->pc == 0x34A934u) {
        ctx->pc = 0x34A934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A930u;
        // 0x34a934: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A938u;
        goto label_34a938;
    }
    ctx->pc = 0x34A930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34A934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A930u;
        // 0x34a934: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34A930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34A938u;
label_34a938:
    // 0x34a938: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x34a938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_34a93c:
    // 0x34a93c: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x34a93cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_34a940:
    // 0x34a940: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34a940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34a944:
    // 0x34a944: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x34a944u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_34a948:
    // 0x34a948: 0x8c850040  lw          $a1, 0x40($a0)
    ctx->pc = 0x34a948u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
label_34a94c:
    // 0x34a94c: 0x8c640034  lw          $a0, 0x34($v1)
    ctx->pc = 0x34a94cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_34a950:
    // 0x34a950: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
label_34a954:
    if (ctx->pc == 0x34A954u) {
        ctx->pc = 0x34A954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A950u;
        // 0x34a954: 0x8c860014  lw          $a2, 0x14($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A958u;
        goto label_34a958;
    }
    ctx->pc = 0x34A950u;
    {
        const bool branch_taken_0x34a950 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x34A954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A950u;
        // 0x34a954: 0x8c860014  lw          $a2, 0x14($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a950) {
            ctx->pc = 0x34A960u;
            goto label_34a960;
        }
    }
    ctx->pc = 0x34A958u;
label_34a958:
    // 0x34a958: 0x10000006  b           . + 4 + (0x6 << 2)
label_34a95c:
    if (ctx->pc == 0x34A95Cu) {
        ctx->pc = 0x34A95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A958u;
        // 0x34a95c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A960u;
        goto label_34a960;
    }
    ctx->pc = 0x34A958u;
    {
        const bool branch_taken_0x34a958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A958u;
        // 0x34a95c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a958) {
            ctx->pc = 0x34A974u;
            goto label_34a974;
        }
    }
    ctx->pc = 0x34A960u;
label_34a960:
    // 0x34a960: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x34a960u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_34a964:
    // 0x34a964: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x34a964u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_34a968:
    // 0x34a968: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x34a968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_34a96c:
    // 0x34a96c: 0x40f809  jalr        $v0
label_34a970:
    if (ctx->pc == 0x34A970u) {
        ctx->pc = 0x34A970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A96Cu;
        // 0x34a970: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A974u;
        goto label_34a974;
    }
    ctx->pc = 0x34A96Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34A974u);
        ctx->pc = 0x34A970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A96Cu;
        // 0x34a970: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34A96Cu, 0x34A974u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34A974u;
label_34a974:
    // 0x34a974: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34a974u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34a978:
    // 0x34a978: 0x3e00008  jr          $ra
label_34a97c:
    if (ctx->pc == 0x34A97Cu) {
        ctx->pc = 0x34A97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A978u;
        // 0x34a97c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A980u;
        goto label_34a980;
    }
    ctx->pc = 0x34A978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34A97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A978u;
        // 0x34a97c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34A978u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34A980u;
label_34a980:
    // 0x34a980: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x34a980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_34a984:
    // 0x34a984: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x34a984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_34a988:
    // 0x34a988: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x34a988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_34a98c:
    // 0x34a98c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x34a98cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_34a990:
    // 0x34a990: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x34a990u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34a994:
    // 0x34a994: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x34a994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_34a998:
    // 0x34a998: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x34a998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_34a99c:
    // 0x34a99c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x34a99cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34a9a0:
    // 0x34a9a0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x34a9a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_34a9a4:
    // 0x34a9a4: 0x26a50030  addiu       $a1, $s5, 0x30
    ctx->pc = 0x34a9a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 48));
label_34a9a8:
    // 0x34a9a8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x34a9a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_34a9ac:
    // 0x34a9ac: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x34a9acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_34a9b0:
    // 0x34a9b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34a9b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34a9b4:
    // 0x34a9b4: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x34a9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_34a9b8:
    // 0x34a9b8: 0x8eb606a0  lw          $s6, 0x6A0($s5)
    ctx->pc = 0x34a9b8u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1696)));
label_34a9bc:
    // 0x34a9bc: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x34a9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_34a9c0:
    // 0x34a9c0: 0x8c460028  lw          $a2, 0x28($v0)
    ctx->pc = 0x34a9c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_34a9c4:
    // 0x34a9c4: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x34a9c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_34a9c8:
    // 0x34a9c8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x34a9c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_34a9cc:
    // 0x34a9cc: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x34a9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_34a9d0:
    // 0x34a9d0: 0x40f809  jalr        $v0
label_34a9d4:
    if (ctx->pc == 0x34A9D4u) {
        ctx->pc = 0x34A9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A9D0u;
        // 0x34a9d4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A9D8u;
        goto label_34a9d8;
    }
    ctx->pc = 0x34A9D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34A9D8u);
        ctx->pc = 0x34A9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A9D0u;
        // 0x34a9d4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34A9D0u, 0x34A9D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34A9D8u;
label_34a9d8:
    // 0x34a9d8: 0x12c00019  beqz        $s6, . + 4 + (0x19 << 2)
label_34a9dc:
    if (ctx->pc == 0x34A9DCu) {
        ctx->pc = 0x34A9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A9D8u;
        // 0x34a9dc: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A9E0u;
        goto label_34a9e0;
    }
    ctx->pc = 0x34A9D8u;
    {
        const bool branch_taken_0x34a9d8 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A9D8u;
        // 0x34a9dc: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a9d8) {
            ctx->pc = 0x34AA40u;
            goto label_34aa40;
        }
    }
    ctx->pc = 0x34A9E0u;
label_34a9e0:
    // 0x34a9e0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x34a9e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_34a9e4:
    // 0x34a9e4: 0x0  nop
    ctx->pc = 0x34a9e4u;
    // NOP
label_34a9e8:
    // 0x34a9e8: 0xc116efa  jal         func_45BBE8
label_34a9ec:
    if (ctx->pc == 0x34A9ECu) {
        ctx->pc = 0x34A9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A9E8u;
        // 0x34a9ec: 0x26a40694  addiu       $a0, $s5, 0x694 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 1684));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A9F0u;
        goto label_34a9f0;
    }
    ctx->pc = 0x34A9E8u;
    SET_GPR_U32(ctx, 31, 0x34A9F0u);
    ctx->pc = 0x34A9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A9E8u;
    // 0x34a9ec: 0x26a40694  addiu       $a0, $s5, 0x694 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 1684));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x34A9E8u, 0x34A9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A9F0u;
label_34a9f0:
    // 0x34a9f0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x34a9f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34a9f4:
    // 0x34a9f4: 0x8e900004  lw          $s0, 0x4($s4)
    ctx->pc = 0x34a9f4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_34a9f8:
    // 0x34a9f8: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x34a9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_34a9fc:
    // 0x34a9fc: 0x86110038  lh          $s1, 0x38($s0)
    ctx->pc = 0x34a9fcu;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 56)));
label_34aa00:
    // 0x34aa00: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x34aa00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_34aa04:
    // 0x34aa04: 0x26100038  addiu       $s0, $s0, 0x38
    ctx->pc = 0x34aa04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
label_34aa08:
    // 0x34aa08: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x34aa08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_34aa0c:
    // 0x34aa0c: 0x2918821  addu        $s1, $s4, $s1
    ctx->pc = 0x34aa0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
label_34aa10:
    // 0x34aa10: 0x40f809  jalr        $v0
label_34aa14:
    if (ctx->pc == 0x34AA14u) {
        ctx->pc = 0x34AA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AA10u;
        // 0x34aa14: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AA18u;
        goto label_34aa18;
    }
    ctx->pc = 0x34AA10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34AA18u);
        ctx->pc = 0x34AA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AA10u;
        // 0x34aa14: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34AA10u, 0x34AA18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34AA18u;
label_34aa18:
    // 0x34aa18: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x34aa18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_34aa1c:
    // 0x34aa1c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34aa1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34aa20:
    // 0x34aa20: 0x60f809  jalr        $v1
label_34aa24:
    if (ctx->pc == 0x34AA24u) {
        ctx->pc = 0x34AA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AA20u;
        // 0x34aa24: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AA28u;
        goto label_34aa28;
    }
    ctx->pc = 0x34AA20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34AA28u);
        ctx->pc = 0x34AA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AA20u;
        // 0x34aa24: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34AA20u, 0x34AA28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34AA28u;
label_34aa28:
    // 0x34aa28: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_34aa2c:
    if (ctx->pc == 0x34AA2Cu) {
        ctx->pc = 0x34AA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AA28u;
        // 0x34aa2c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AA30u;
        goto label_34aa30;
    }
    ctx->pc = 0x34AA28u;
    {
        const bool branch_taken_0x34aa28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34AA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AA28u;
        // 0x34aa2c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34aa28) {
            ctx->pc = 0x34AA44u;
            goto label_34aa44;
        }
    }
    ctx->pc = 0x34AA30u;
label_34aa30:
    // 0x34aa30: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x34aa30u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_34aa34:
    // 0x34aa34: 0x276102b  sltu        $v0, $s3, $s6
    ctx->pc = 0x34aa34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
label_34aa38:
    // 0x34aa38: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
label_34aa3c:
    if (ctx->pc == 0x34AA3Cu) {
        ctx->pc = 0x34AA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AA38u;
        // 0x34aa3c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AA40u;
        goto label_34aa40;
    }
    ctx->pc = 0x34AA38u;
    {
        const bool branch_taken_0x34aa38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34AA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AA38u;
        // 0x34aa3c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34aa38) {
            ctx->pc = 0x34A9E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34a9e8;
        }
    }
    ctx->pc = 0x34AA40u;
label_34aa40:
    // 0x34aa40: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x34aa40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34aa44:
    // 0x34aa44: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x34aa44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_34aa48:
    // 0x34aa48: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x34aa48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_34aa4c:
    // 0x34aa4c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x34aa4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_34aa50:
    // 0x34aa50: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x34aa50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34aa54:
    // 0x34aa54: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x34aa54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34aa58:
    // 0x34aa58: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x34aa58u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34aa5c:
    // 0x34aa5c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x34aa5cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34aa60:
    // 0x34aa60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34aa60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34aa64:
    // 0x34aa64: 0x3e00008  jr          $ra
label_34aa68:
    if (ctx->pc == 0x34AA68u) {
        ctx->pc = 0x34AA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AA64u;
        // 0x34aa68: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AA6Cu;
        goto label_34aa6c;
    }
    ctx->pc = 0x34AA64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34AA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AA64u;
        // 0x34aa68: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34AA64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34AA6Cu;
label_34aa6c:
    // 0x34aa6c: 0x0  nop
    ctx->pc = 0x34aa6cu;
    // NOP
label_34aa70:
    // 0x34aa70: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x34aa70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_34aa74:
    // 0x34aa74: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x34aa74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_34aa78:
    // 0x34aa78: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x34aa78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_34aa7c:
    // 0x34aa7c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x34aa7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_34aa80:
    // 0x34aa80: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x34aa80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_34aa84:
    // 0x34aa84: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x34aa84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34aa88:
    // 0x34aa88: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x34aa88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_34aa8c:
    // 0x34aa8c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x34aa8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_34aa90:
    // 0x34aa90: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x34aa90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_34aa94:
    // 0x34aa94: 0xc117170  jal         func_45C5C0
label_34aa98:
    if (ctx->pc == 0x34AA98u) {
        ctx->pc = 0x34AA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AA94u;
        // 0x34aa98: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AA9Cu;
        goto label_34aa9c;
    }
    ctx->pc = 0x34AA94u;
    SET_GPR_U32(ctx, 31, 0x34AA9Cu);
    ctx->pc = 0x34AA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AA94u;
    // 0x34aa98: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34AA94u, 0x34AA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AA9Cu;
label_34aa9c:
    // 0x34aa9c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34aa9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34aaa0:
    // 0x34aaa0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34aaa0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34aaa4:
    // 0x34aaa4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x34aaa4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34aaa8:
    // 0x34aaa8: 0xc11600c  jal         func_458030
label_34aaac:
    if (ctx->pc == 0x34AAACu) {
        ctx->pc = 0x34AAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AAA8u;
        // 0x34aaac: 0x24050180  addiu       $a1, $zero, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 384));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AAB0u;
        goto label_34aab0;
    }
    ctx->pc = 0x34AAA8u;
    SET_GPR_U32(ctx, 31, 0x34AAB0u);
    ctx->pc = 0x34AAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AAA8u;
    // 0x34aaac: 0x24050180  addiu       $a1, $zero, 0x180 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x34AAA8u, 0x34AAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AAB0u;
label_34aab0:
    // 0x34aab0: 0xc116272  jal         func_4589C8
label_34aab4:
    if (ctx->pc == 0x34AAB4u) {
        ctx->pc = 0x34AAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AAB0u;
        // 0x34aab4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AAB8u;
        goto label_34aab8;
    }
    ctx->pc = 0x34AAB0u;
    SET_GPR_U32(ctx, 31, 0x34AAB8u);
    ctx->pc = 0x34AAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AAB0u;
    // 0x34aab4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4589C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4589C8u, 0x34AAB0u, 0x34AAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AAB8u;
label_34aab8:
    // 0x34aab8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34aab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34aabc:
    // 0x34aabc: 0xc116332  jal         func_458CC8
label_34aac0:
    if (ctx->pc == 0x34AAC0u) {
        ctx->pc = 0x34AAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AABCu;
        // 0x34aac0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AAC4u;
        goto label_34aac4;
    }
    ctx->pc = 0x34AABCu;
    SET_GPR_U32(ctx, 31, 0x34AAC4u);
    ctx->pc = 0x34AAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AABCu;
    // 0x34aac0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458CC8u, 0x34AABCu, 0x34AAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AAC4u;
label_34aac4:
    // 0x34aac4: 0xc0d2ef0  jal         func_34BBC0
label_34aac8:
    if (ctx->pc == 0x34AAC8u) {
        ctx->pc = 0x34AAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AAC4u;
        // 0x34aac8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AACCu;
        goto label_34aacc;
    }
    ctx->pc = 0x34AAC4u;
    SET_GPR_U32(ctx, 31, 0x34AACCu);
    ctx->pc = 0x34AAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AAC4u;
    // 0x34aac8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34BBC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34BBC0u, 0x34AAC4u, 0x34AACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AACCu;
label_34aacc:
    // 0x34aacc: 0xc117170  jal         func_45C5C0
label_34aad0:
    if (ctx->pc == 0x34AAD0u) {
        ctx->pc = 0x34AAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AACCu;
        // 0x34aad0: 0x27b20020  addiu       $s2, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AAD4u;
        goto label_34aad4;
    }
    ctx->pc = 0x34AACCu;
    SET_GPR_U32(ctx, 31, 0x34AAD4u);
    ctx->pc = 0x34AAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AACCu;
    // 0x34aad0: 0x27b20020  addiu       $s2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34AACCu, 0x34AAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AAD4u;
label_34aad4:
    // 0x34aad4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34aad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_34aad8:
    // 0x34aad8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34aad8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34aadc:
    // 0x34aadc: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x34aadcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_34aae0:
    // 0x34aae0: 0xc11600c  jal         func_458030
label_34aae4:
    if (ctx->pc == 0x34AAE4u) {
        ctx->pc = 0x34AAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AAE0u;
        // 0x34aae4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AAE8u;
        goto label_34aae8;
    }
    ctx->pc = 0x34AAE0u;
    SET_GPR_U32(ctx, 31, 0x34AAE8u);
    ctx->pc = 0x34AAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AAE0u;
    // 0x34aae4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x34AAE0u, 0x34AAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AAE8u;
label_34aae8:
    // 0x34aae8: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x34aae8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_34aaec:
    // 0x34aaec: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x34aaecu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_34aaf0:
    // 0x34aaf0: 0x2610fbf8  addiu       $s0, $s0, -0x408
    ctx->pc = 0x34aaf0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294966264));
label_34aaf4:
    // 0x34aaf4: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x34aaf4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_34aaf8:
    // 0x34aaf8: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x34aaf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_34aafc:
    // 0x34aafc: 0x40f809  jalr        $v0
label_34ab00:
    if (ctx->pc == 0x34AB00u) {
        ctx->pc = 0x34AB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AAFCu;
        // 0x34ab00: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AB04u;
        goto label_34ab04;
    }
    ctx->pc = 0x34AAFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34AB04u);
        ctx->pc = 0x34AB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AAFCu;
        // 0x34ab00: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34AAFCu, 0x34AB04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34AB04u;
label_34ab04:
    // 0x34ab04: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x34ab04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_34ab08:
    // 0x34ab08: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34ab08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34ab0c:
    // 0x34ab0c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34ab0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34ab10:
    // 0x34ab10: 0xc1161a0  jal         func_458680
label_34ab14:
    if (ctx->pc == 0x34AB14u) {
        ctx->pc = 0x34AB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AB10u;
        // 0x34ab14: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AB18u;
        goto label_34ab18;
    }
    ctx->pc = 0x34AB10u;
    SET_GPR_U32(ctx, 31, 0x34AB18u);
    ctx->pc = 0x34AB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AB10u;
    // 0x34ab14: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x34AB10u, 0x34AB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AB18u;
label_34ab18:
    // 0x34ab18: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x34ab18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_34ab1c:
    // 0x34ab1c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x34ab1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34ab20:
    // 0x34ab20: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34ab20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_34ab24:
    // 0x34ab24: 0xc1163e8  jal         func_458FA0
label_34ab28:
    if (ctx->pc == 0x34AB28u) {
        ctx->pc = 0x34AB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AB24u;
        // 0x34ab28: 0x24a5fc00  addiu       $a1, $a1, -0x400 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AB2Cu;
        goto label_34ab2c;
    }
    ctx->pc = 0x34AB24u;
    SET_GPR_U32(ctx, 31, 0x34AB2Cu);
    ctx->pc = 0x34AB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AB24u;
    // 0x34ab28: 0x24a5fc00  addiu       $a1, $a1, -0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458FA0u, 0x34AB24u, 0x34AB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AB2Cu;
label_34ab2c:
    // 0x34ab2c: 0xc117a02  jal         func_45E808
label_34ab30:
    if (ctx->pc == 0x34AB30u) {
        ctx->pc = 0x34AB34u;
        goto label_34ab34;
    }
    ctx->pc = 0x34AB2Cu;
    SET_GPR_U32(ctx, 31, 0x34AB34u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34AB2Cu, 0x34AB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AB34u;
label_34ab34:
    // 0x34ab34: 0xc117170  jal         func_45C5C0
label_34ab38:
    if (ctx->pc == 0x34AB38u) {
        ctx->pc = 0x34AB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AB34u;
        // 0x34ab38: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AB3Cu;
        goto label_34ab3c;
    }
    ctx->pc = 0x34AB34u;
    SET_GPR_U32(ctx, 31, 0x34AB3Cu);
    ctx->pc = 0x34AB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AB34u;
    // 0x34ab38: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34AB34u, 0x34AB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AB3Cu;
label_34ab3c:
    // 0x34ab3c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34ab3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34ab40:
    // 0x34ab40: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34ab40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34ab44:
    // 0x34ab44: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34ab44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34ab48:
    // 0x34ab48: 0xc115ce6  jal         func_457398
label_34ab4c:
    if (ctx->pc == 0x34AB4Cu) {
        ctx->pc = 0x34AB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AB48u;
        // 0x34ab4c: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AB50u;
        goto label_34ab50;
    }
    ctx->pc = 0x34AB48u;
    SET_GPR_U32(ctx, 31, 0x34AB50u);
    ctx->pc = 0x34AB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AB48u;
    // 0x34ab4c: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34AB48u, 0x34AB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AB50u;
label_34ab50:
    // 0x34ab50: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x34ab50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_34ab54:
    // 0x34ab54: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34ab54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34ab58:
    // 0x34ab58: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x34ab58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_34ab5c:
    // 0x34ab5c: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x34ab5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_34ab60:
    // 0x34ab60: 0x40f809  jalr        $v0
label_34ab64:
    if (ctx->pc == 0x34AB64u) {
        ctx->pc = 0x34AB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AB60u;
        // 0x34ab64: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AB68u;
        goto label_34ab68;
    }
    ctx->pc = 0x34AB60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34AB68u);
        ctx->pc = 0x34AB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AB60u;
        // 0x34ab64: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34AB60u, 0x34AB68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34AB68u;
label_34ab68:
    // 0x34ab68: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x34ab68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34ab6c:
    // 0x34ab6c: 0xc1196ec  jal         func_465BB0
label_34ab70:
    if (ctx->pc == 0x34AB70u) {
        ctx->pc = 0x34AB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AB6Cu;
        // 0x34ab70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AB74u;
        goto label_34ab74;
    }
    ctx->pc = 0x34AB6Cu;
    SET_GPR_U32(ctx, 31, 0x34AB74u);
    ctx->pc = 0x34AB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AB6Cu;
    // 0x34ab70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465BB0u, 0x34AB6Cu, 0x34AB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AB74u;
label_34ab74:
    // 0x34ab74: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x34ab74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_34ab78:
    // 0x34ab78: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x34ab78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_34ab7c:
    // 0x34ab7c: 0x24638798  addiu       $v1, $v1, -0x7868
    ctx->pc = 0x34ab7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936472));
label_34ab80:
    // 0x34ab80: 0x244287c8  addiu       $v0, $v0, -0x7838
    ctx->pc = 0x34ab80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936520));
label_34ab84:
    // 0x34ab84: 0xae140018  sw          $s4, 0x18($s0)
    ctx->pc = 0x34ab84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 20));
label_34ab88:
    // 0x34ab88: 0x3c056773  lui         $a1, 0x6773
    ctx->pc = 0x34ab88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26483 << 16));
label_34ab8c:
    // 0x34ab8c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x34ab8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34ab90:
    // 0x34ab90: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x34ab90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_34ab94:
    // 0x34ab94: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x34ab94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_34ab98:
    // 0x34ab98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34ab98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34ab9c:
    // 0x34ab9c: 0xc119724  jal         func_465C90
label_34aba0:
    if (ctx->pc == 0x34ABA0u) {
        ctx->pc = 0x34ABA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AB9Cu;
        // 0x34aba0: 0x34a56574  ori         $a1, $a1, 0x6574 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25972);
        ctx->in_delay_slot = false;
        ctx->pc = 0x34ABA4u;
        goto label_34aba4;
    }
    ctx->pc = 0x34AB9Cu;
    SET_GPR_U32(ctx, 31, 0x34ABA4u);
    ctx->pc = 0x34ABA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AB9Cu;
    // 0x34aba0: 0x34a56574  ori         $a1, $a1, 0x6574 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25972);
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C90u, 0x34AB9Cu, 0x34ABA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34ABA4u;
label_34aba4:
    // 0x34aba4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34aba4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34aba8:
    // 0x34aba8: 0xc117a4c  jal         func_45E930
label_34abac:
    if (ctx->pc == 0x34ABACu) {
        ctx->pc = 0x34ABACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ABA8u;
        // 0x34abac: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34ABB0u;
        goto label_34abb0;
    }
    ctx->pc = 0x34ABA8u;
    SET_GPR_U32(ctx, 31, 0x34ABB0u);
    ctx->pc = 0x34ABACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34ABA8u;
    // 0x34abac: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x34ABA8u, 0x34ABB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34ABB0u;
label_34abb0:
    // 0x34abb0: 0xc1197a2  jal         func_465E88
label_34abb4:
    if (ctx->pc == 0x34ABB4u) {
        ctx->pc = 0x34ABB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ABB0u;
        // 0x34abb4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34ABB8u;
        goto label_34abb8;
    }
    ctx->pc = 0x34ABB0u;
    SET_GPR_U32(ctx, 31, 0x34ABB8u);
    ctx->pc = 0x34ABB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34ABB0u;
    // 0x34abb4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E88u, 0x34ABB0u, 0x34ABB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34ABB8u;
label_34abb8:
    // 0x34abb8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34abb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34abbc:
    // 0x34abbc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34abbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_34abc0:
    // 0x34abc0: 0xc11608c  jal         func_458230
label_34abc4:
    if (ctx->pc == 0x34ABC4u) {
        ctx->pc = 0x34ABC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ABC0u;
        // 0x34abc4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34ABC8u;
        goto label_34abc8;
    }
    ctx->pc = 0x34ABC0u;
    SET_GPR_U32(ctx, 31, 0x34ABC8u);
    ctx->pc = 0x34ABC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34ABC0u;
    // 0x34abc4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x34ABC0u, 0x34ABC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34ABC8u;
label_34abc8:
    // 0x34abc8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34abc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34abcc:
    // 0x34abcc: 0xc11608c  jal         func_458230
label_34abd0:
    if (ctx->pc == 0x34ABD0u) {
        ctx->pc = 0x34ABD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ABCCu;
        // 0x34abd0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34ABD4u;
        goto label_34abd4;
    }
    ctx->pc = 0x34ABCCu;
    SET_GPR_U32(ctx, 31, 0x34ABD4u);
    ctx->pc = 0x34ABD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34ABCCu;
    // 0x34abd0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x34ABCCu, 0x34ABD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34ABD4u;
label_34abd4:
    // 0x34abd4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x34abd4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34abd8:
    // 0x34abd8: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x34abd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_34abdc:
    // 0x34abdc: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x34abdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_34abe0:
    // 0x34abe0: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x34abe0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_34abe4:
    // 0x34abe4: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x34abe4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_34abe8:
    // 0x34abe8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x34abe8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_34abec:
    // 0x34abec: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x34abecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_34abf0:
    // 0x34abf0: 0x3e00008  jr          $ra
label_34abf4:
    if (ctx->pc == 0x34ABF4u) {
        ctx->pc = 0x34ABF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ABF0u;
        // 0x34abf4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34ABF8u;
        goto label_34abf8;
    }
    ctx->pc = 0x34ABF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34ABF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ABF0u;
        // 0x34abf4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34ABF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34ABF8u;
label_34abf8:
    // 0x34abf8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x34abf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_34abfc:
    // 0x34abfc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x34abfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_34ac00:
    // 0x34ac00: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x34ac00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_34ac04:
    // 0x34ac04: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x34ac04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34ac08:
    // 0x34ac08: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x34ac08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_34ac0c:
    // 0x34ac0c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x34ac0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_34ac10:
    // 0x34ac10: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x34ac10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_34ac14:
    // 0x34ac14: 0xc117170  jal         func_45C5C0
label_34ac18:
    if (ctx->pc == 0x34AC18u) {
        ctx->pc = 0x34AC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AC14u;
        // 0x34ac18: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AC1Cu;
        goto label_34ac1c;
    }
    ctx->pc = 0x34AC14u;
    SET_GPR_U32(ctx, 31, 0x34AC1Cu);
    ctx->pc = 0x34AC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AC14u;
    // 0x34ac18: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34AC14u, 0x34AC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AC1Cu;
label_34ac1c:
    // 0x34ac1c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34ac1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34ac20:
    // 0x34ac20: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x34ac20u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34ac24:
    // 0x34ac24: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34ac24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34ac28:
    // 0x34ac28: 0xc11600c  jal         func_458030
label_34ac2c:
    if (ctx->pc == 0x34AC2Cu) {
        ctx->pc = 0x34AC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AC28u;
        // 0x34ac2c: 0x24050800  addiu       $a1, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AC30u;
        goto label_34ac30;
    }
    ctx->pc = 0x34AC28u;
    SET_GPR_U32(ctx, 31, 0x34AC30u);
    ctx->pc = 0x34AC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AC28u;
    // 0x34ac2c: 0x24050800  addiu       $a1, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x34AC28u, 0x34AC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AC30u;
label_34ac30:
    // 0x34ac30: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x34ac30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_34ac34:
    // 0x34ac34: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x34ac34u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_34ac38:
    // 0x34ac38: 0x2610fc08  addiu       $s0, $s0, -0x3F8
    ctx->pc = 0x34ac38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294966280));
label_34ac3c:
    // 0x34ac3c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x34ac3cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_34ac40:
    // 0x34ac40: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x34ac40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_34ac44:
    // 0x34ac44: 0x40f809  jalr        $v0
label_34ac48:
    if (ctx->pc == 0x34AC48u) {
        ctx->pc = 0x34AC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AC44u;
        // 0x34ac48: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AC4Cu;
        goto label_34ac4c;
    }
    ctx->pc = 0x34AC44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34AC4Cu);
        ctx->pc = 0x34AC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AC44u;
        // 0x34ac48: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34AC44u, 0x34AC4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34AC4Cu;
label_34ac4c:
    // 0x34ac4c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34ac4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34ac50:
    // 0x34ac50: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34ac50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34ac54:
    // 0x34ac54: 0xc116110  jal         func_458440
label_34ac58:
    if (ctx->pc == 0x34AC58u) {
        ctx->pc = 0x34AC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AC54u;
        // 0x34ac58: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AC5Cu;
        goto label_34ac5c;
    }
    ctx->pc = 0x34AC54u;
    SET_GPR_U32(ctx, 31, 0x34AC5Cu);
    ctx->pc = 0x34AC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AC54u;
    // 0x34ac58: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458440u, 0x34AC54u, 0x34AC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AC5Cu;
label_34ac5c:
    // 0x34ac5c: 0xc117a02  jal         func_45E808
label_34ac60:
    if (ctx->pc == 0x34AC60u) {
        ctx->pc = 0x34AC64u;
        goto label_34ac64;
    }
    ctx->pc = 0x34AC5Cu;
    SET_GPR_U32(ctx, 31, 0x34AC64u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34AC5Cu, 0x34AC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AC64u;
label_34ac64:
    // 0x34ac64: 0xc117170  jal         func_45C5C0
label_34ac68:
    if (ctx->pc == 0x34AC68u) {
        ctx->pc = 0x34AC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AC64u;
        // 0x34ac68: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AC6Cu;
        goto label_34ac6c;
    }
    ctx->pc = 0x34AC64u;
    SET_GPR_U32(ctx, 31, 0x34AC6Cu);
    ctx->pc = 0x34AC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AC64u;
    // 0x34ac68: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34AC64u, 0x34AC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AC6Cu;
label_34ac6c:
    // 0x34ac6c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34ac6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34ac70:
    // 0x34ac70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34ac70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34ac74:
    // 0x34ac74: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34ac74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34ac78:
    // 0x34ac78: 0xc115ce6  jal         func_457398
label_34ac7c:
    if (ctx->pc == 0x34AC7Cu) {
        ctx->pc = 0x34AC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AC78u;
        // 0x34ac7c: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AC80u;
        goto label_34ac80;
    }
    ctx->pc = 0x34AC78u;
    SET_GPR_U32(ctx, 31, 0x34AC80u);
    ctx->pc = 0x34AC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AC78u;
    // 0x34ac7c: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34AC78u, 0x34AC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AC80u;
label_34ac80:
    // 0x34ac80: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x34ac80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_34ac84:
    // 0x34ac84: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34ac84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34ac88:
    // 0x34ac88: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x34ac88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_34ac8c:
    // 0x34ac8c: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x34ac8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_34ac90:
    // 0x34ac90: 0x40f809  jalr        $v0
label_34ac94:
    if (ctx->pc == 0x34AC94u) {
        ctx->pc = 0x34AC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AC90u;
        // 0x34ac94: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AC98u;
        goto label_34ac98;
    }
    ctx->pc = 0x34AC90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34AC98u);
        ctx->pc = 0x34AC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AC90u;
        // 0x34ac94: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34AC90u, 0x34AC98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34AC98u;
label_34ac98:
    // 0x34ac98: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x34ac98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34ac9c:
    // 0x34ac9c: 0xc1196ec  jal         func_465BB0
label_34aca0:
    if (ctx->pc == 0x34ACA0u) {
        ctx->pc = 0x34ACA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AC9Cu;
        // 0x34aca0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34ACA4u;
        goto label_34aca4;
    }
    ctx->pc = 0x34AC9Cu;
    SET_GPR_U32(ctx, 31, 0x34ACA4u);
    ctx->pc = 0x34ACA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AC9Cu;
    // 0x34aca0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465BB0u, 0x34AC9Cu, 0x34ACA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34ACA4u;
label_34aca4:
    // 0x34aca4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x34aca4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_34aca8:
    // 0x34aca8: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x34aca8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_34acac:
    // 0x34acac: 0x246388f8  addiu       $v1, $v1, -0x7708
    ctx->pc = 0x34acacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936824));
label_34acb0:
    // 0x34acb0: 0x24428928  addiu       $v0, $v0, -0x76D8
    ctx->pc = 0x34acb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936872));
label_34acb4:
    // 0x34acb4: 0xae130018  sw          $s3, 0x18($s0)
    ctx->pc = 0x34acb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 19));
label_34acb8:
    // 0x34acb8: 0x3c056773  lui         $a1, 0x6773
    ctx->pc = 0x34acb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26483 << 16));
label_34acbc:
    // 0x34acbc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x34acbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34acc0:
    // 0x34acc0: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x34acc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_34acc4:
    // 0x34acc4: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x34acc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_34acc8:
    // 0x34acc8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34acc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34accc:
    // 0x34accc: 0xc119724  jal         func_465C90
label_34acd0:
    if (ctx->pc == 0x34ACD0u) {
        ctx->pc = 0x34ACD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ACCCu;
        // 0x34acd0: 0x34a57461  ori         $a1, $a1, 0x7461 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29793);
        ctx->in_delay_slot = false;
        ctx->pc = 0x34ACD4u;
        goto label_34acd4;
    }
    ctx->pc = 0x34ACCCu;
    SET_GPR_U32(ctx, 31, 0x34ACD4u);
    ctx->pc = 0x34ACD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34ACCCu;
    // 0x34acd0: 0x34a57461  ori         $a1, $a1, 0x7461 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29793);
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C90u, 0x34ACCCu, 0x34ACD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34ACD4u;
label_34acd4:
    // 0x34acd4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34acd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34acd8:
    // 0x34acd8: 0xc117a4c  jal         func_45E930
label_34acdc:
    if (ctx->pc == 0x34ACDCu) {
        ctx->pc = 0x34ACDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ACD8u;
        // 0x34acdc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34ACE0u;
        goto label_34ace0;
    }
    ctx->pc = 0x34ACD8u;
    SET_GPR_U32(ctx, 31, 0x34ACE0u);
    ctx->pc = 0x34ACDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34ACD8u;
    // 0x34acdc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x34ACD8u, 0x34ACE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34ACE0u;
label_34ace0:
    // 0x34ace0: 0xc1197a2  jal         func_465E88
label_34ace4:
    if (ctx->pc == 0x34ACE4u) {
        ctx->pc = 0x34ACE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ACE0u;
        // 0x34ace4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34ACE8u;
        goto label_34ace8;
    }
    ctx->pc = 0x34ACE0u;
    SET_GPR_U32(ctx, 31, 0x34ACE8u);
    ctx->pc = 0x34ACE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34ACE0u;
    // 0x34ace4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E88u, 0x34ACE0u, 0x34ACE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34ACE8u;
label_34ace8:
    // 0x34ace8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34ace8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34acec:
    // 0x34acec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34acecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34acf0:
    // 0x34acf0: 0xc11608c  jal         func_458230
label_34acf4:
    if (ctx->pc == 0x34ACF4u) {
        ctx->pc = 0x34ACF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ACF0u;
        // 0x34acf4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34ACF8u;
        goto label_34acf8;
    }
    ctx->pc = 0x34ACF0u;
    SET_GPR_U32(ctx, 31, 0x34ACF8u);
    ctx->pc = 0x34ACF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34ACF0u;
    // 0x34acf4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x34ACF0u, 0x34ACF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34ACF8u;
label_34acf8:
    // 0x34acf8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x34acf8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34acfc:
    // 0x34acfc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x34acfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_34ad00:
    // 0x34ad00: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x34ad00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_34ad04:
    // 0x34ad04: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x34ad04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34ad08:
    // 0x34ad08: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x34ad08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34ad0c:
    // 0x34ad0c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x34ad0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_34ad10:
    // 0x34ad10: 0x3e00008  jr          $ra
label_34ad14:
    if (ctx->pc == 0x34AD14u) {
        ctx->pc = 0x34AD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AD10u;
        // 0x34ad14: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AD18u;
        goto label_34ad18;
    }
    ctx->pc = 0x34AD10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34AD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AD10u;
        // 0x34ad14: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34AD10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34AD18u;
label_34ad18:
    // 0x34ad18: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x34ad18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_34ad1c:
    // 0x34ad1c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x34ad1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_34ad20:
    // 0x34ad20: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x34ad20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_34ad24:
    // 0x34ad24: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x34ad24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_34ad28:
    // 0x34ad28: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x34ad28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_34ad2c:
    // 0x34ad2c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x34ad2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_34ad30:
    // 0x34ad30: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x34ad30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_34ad34:
    // 0x34ad34: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x34ad34u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34ad38:
    // 0x34ad38: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x34ad38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_34ad3c:
    // 0x34ad3c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x34ad3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_34ad40:
    // 0x34ad40: 0xc117170  jal         func_45C5C0
label_34ad44:
    if (ctx->pc == 0x34AD44u) {
        ctx->pc = 0x34AD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AD40u;
        // 0x34ad44: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AD48u;
        goto label_34ad48;
    }
    ctx->pc = 0x34AD40u;
    SET_GPR_U32(ctx, 31, 0x34AD48u);
    ctx->pc = 0x34AD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AD40u;
    // 0x34ad44: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34AD40u, 0x34AD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AD48u;
label_34ad48:
    // 0x34ad48: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x34ad48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_34ad4c:
    // 0x34ad4c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34ad4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34ad50:
    // 0x34ad50: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34ad50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34ad54:
    // 0x34ad54: 0xc11600c  jal         func_458030
label_34ad58:
    if (ctx->pc == 0x34AD58u) {
        ctx->pc = 0x34AD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AD54u;
        // 0x34ad58: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AD5Cu;
        goto label_34ad5c;
    }
    ctx->pc = 0x34AD54u;
    SET_GPR_U32(ctx, 31, 0x34AD5Cu);
    ctx->pc = 0x34AD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AD54u;
    // 0x34ad58: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x34AD54u, 0x34AD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AD5Cu;
label_34ad5c:
    // 0x34ad5c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x34ad5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_34ad60:
    // 0x34ad60: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x34ad60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_34ad64:
    // 0x34ad64: 0x24a5fbf8  addiu       $a1, $a1, -0x408
    ctx->pc = 0x34ad64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966264));
label_34ad68:
    // 0x34ad68: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34ad68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34ad6c:
    // 0x34ad6c: 0xc1161a0  jal         func_458680
label_34ad70:
    if (ctx->pc == 0x34AD70u) {
        ctx->pc = 0x34AD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AD6Cu;
        // 0x34ad70: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AD74u;
        goto label_34ad74;
    }
    ctx->pc = 0x34AD6Cu;
    SET_GPR_U32(ctx, 31, 0x34AD74u);
    ctx->pc = 0x34AD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AD6Cu;
    // 0x34ad70: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x34AD6Cu, 0x34AD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AD74u;
label_34ad74:
    // 0x34ad74: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
label_34ad78:
    if (ctx->pc == 0x34AD78u) {
        ctx->pc = 0x34AD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AD74u;
        // 0x34ad78: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AD7Cu;
        goto label_34ad7c;
    }
    ctx->pc = 0x34AD74u;
    {
        const bool branch_taken_0x34ad74 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x34AD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AD74u;
        // 0x34ad78: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ad74) {
            ctx->pc = 0x34AD8Cu;
            goto label_34ad8c;
        }
    }
    ctx->pc = 0x34AD7Cu;
label_34ad7c:
    // 0x34ad7c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x34ad7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34ad80:
    // 0x34ad80: 0x24a5fc10  addiu       $a1, $a1, -0x3F0
    ctx->pc = 0x34ad80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966288));
label_34ad84:
    // 0x34ad84: 0xc116110  jal         func_458440
label_34ad88:
    if (ctx->pc == 0x34AD88u) {
        ctx->pc = 0x34AD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AD84u;
        // 0x34ad88: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AD8Cu;
        goto label_34ad8c;
    }
    ctx->pc = 0x34AD84u;
    SET_GPR_U32(ctx, 31, 0x34AD8Cu);
    ctx->pc = 0x34AD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AD84u;
    // 0x34ad88: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458440u, 0x34AD84u, 0x34AD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AD8Cu;
label_34ad8c:
    // 0x34ad8c: 0x12400027  beqz        $s2, . + 4 + (0x27 << 2)
label_34ad90:
    if (ctx->pc == 0x34AD90u) {
        ctx->pc = 0x34AD94u;
        goto label_34ad94;
    }
    ctx->pc = 0x34AD8Cu;
    {
        const bool branch_taken_0x34ad8c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x34ad8c) {
            ctx->pc = 0x34AE2Cu;
            goto label_34ae2c;
        }
    }
    ctx->pc = 0x34AD94u;
label_34ad94:
    // 0x34ad94: 0xc1171ac  jal         func_45C6B0
label_34ad98:
    if (ctx->pc == 0x34AD98u) {
        ctx->pc = 0x34AD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AD94u;
        // 0x34ad98: 0x3c100018  lui         $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AD9Cu;
        goto label_34ad9c;
    }
    ctx->pc = 0x34AD94u;
    SET_GPR_U32(ctx, 31, 0x34AD9Cu);
    ctx->pc = 0x34AD98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AD94u;
    // 0x34ad98: 0x3c100018  lui         $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)24 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C6B0u, 0x34AD94u, 0x34AD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AD9Cu;
label_34ad9c:
    // 0x34ad9c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x34ad9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34ada0:
    // 0x34ada0: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x34ada0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_34ada4:
    // 0x34ada4: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x34ada4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_34ada8:
    // 0x34ada8: 0xa0f809  jalr        $a1
label_34adac:
    if (ctx->pc == 0x34ADACu) {
        ctx->pc = 0x34ADACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ADA8u;
        // 0x34adac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34ADB0u;
        goto label_34adb0;
    }
    ctx->pc = 0x34ADA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34ADB0u);
        ctx->pc = 0x34ADACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ADA8u;
        // 0x34adac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34ADA8u, 0x34ADB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34ADB0u;
label_34adb0:
    // 0x34adb0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x34adb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34adb4:
    // 0x34adb4: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x34adb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_34adb8:
    // 0x34adb8: 0x2610e730  addiu       $s0, $s0, -0x18D0
    ctx->pc = 0x34adb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960944));
label_34adbc:
    // 0x34adbc: 0x266506c5  addiu       $a1, $s3, 0x6C5
    ctx->pc = 0x34adbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 1733));
label_34adc0:
    // 0x34adc0: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x34adc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_34adc4:
    // 0x34adc4: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x34adc4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_34adc8:
    // 0x34adc8: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x34adc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_34adcc:
    // 0x34adcc: 0x40f809  jalr        $v0
label_34add0:
    if (ctx->pc == 0x34ADD0u) {
        ctx->pc = 0x34ADD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ADCCu;
        // 0x34add0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34ADD4u;
        goto label_34add4;
    }
    ctx->pc = 0x34ADCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34ADD4u);
        ctx->pc = 0x34ADD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ADCCu;
        // 0x34add0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34ADCCu, 0x34ADD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34ADD4u;
label_34add4:
    // 0x34add4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34add4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34add8:
    // 0x34add8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34add8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34addc:
    // 0x34addc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34addcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34ade0:
    // 0x34ade0: 0xc116580  jal         func_459600
label_34ade4:
    if (ctx->pc == 0x34ADE4u) {
        ctx->pc = 0x34ADE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ADE0u;
        // 0x34ade4: 0x2407001c  addiu       $a3, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34ADE8u;
        goto label_34ade8;
    }
    ctx->pc = 0x34ADE0u;
    SET_GPR_U32(ctx, 31, 0x34ADE8u);
    ctx->pc = 0x34ADE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34ADE0u;
    // 0x34ade4: 0x2407001c  addiu       $a3, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x459600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x459600u, 0x34ADE0u, 0x34ADE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34ADE8u;
label_34ade8:
    // 0x34ade8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34ade8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_34adec:
    // 0x34adec: 0xc115d28  jal         func_4574A0
label_34adf0:
    if (ctx->pc == 0x34ADF0u) {
        ctx->pc = 0x34ADF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ADECu;
        // 0x34adf0: 0xafb20020  sw          $s2, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34ADF4u;
        goto label_34adf4;
    }
    ctx->pc = 0x34ADECu;
    SET_GPR_U32(ctx, 31, 0x34ADF4u);
    ctx->pc = 0x34ADF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34ADECu;
    // 0x34adf0: 0xafb20020  sw          $s2, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x34ADECu, 0x34ADF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34ADF4u;
label_34adf4:
    // 0x34adf4: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
label_34adf8:
    if (ctx->pc == 0x34ADF8u) {
        ctx->pc = 0x34ADF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ADF4u;
        // 0x34adf8: 0xafb10030  sw          $s1, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34ADFCu;
        goto label_34adfc;
    }
    ctx->pc = 0x34ADF4u;
    {
        const bool branch_taken_0x34adf4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x34ADF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ADF4u;
        // 0x34adf8: 0xafb10030  sw          $s1, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34adf4) {
            ctx->pc = 0x34AE18u;
            goto label_34ae18;
        }
    }
    ctx->pc = 0x34ADFCu;
label_34adfc:
    // 0x34adfc: 0xc115d28  jal         func_4574A0
label_34ae00:
    if (ctx->pc == 0x34AE00u) {
        ctx->pc = 0x34AE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ADFCu;
        // 0x34ae00: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AE04u;
        goto label_34ae04;
    }
    ctx->pc = 0x34ADFCu;
    SET_GPR_U32(ctx, 31, 0x34AE04u);
    ctx->pc = 0x34AE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34ADFCu;
    // 0x34ae00: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x34ADFCu, 0x34AE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AE04u;
label_34ae04:
    // 0x34ae04: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x34ae04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_34ae08:
    // 0x34ae08: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_34ae0c:
    if (ctx->pc == 0x34AE0Cu) {
        ctx->pc = 0x34AE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AE08u;
        // 0x34ae0c: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AE10u;
        goto label_34ae10;
    }
    ctx->pc = 0x34AE08u;
    {
        const bool branch_taken_0x34ae08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x34ae08) {
            ctx->pc = 0x34AE0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34AE08u;
            // 0x34ae0c: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34AE1Cu;
            goto label_34ae1c;
        }
    }
    ctx->pc = 0x34AE10u;
label_34ae10:
    // 0x34ae10: 0xc115d3c  jal         func_4574F0
label_34ae14:
    if (ctx->pc == 0x34AE14u) {
        ctx->pc = 0x34AE18u;
        goto label_34ae18;
    }
    ctx->pc = 0x34AE10u;
    SET_GPR_U32(ctx, 31, 0x34AE18u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x34AE10u, 0x34AE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AE18u;
label_34ae18:
    // 0x34ae18: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x34ae18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_34ae1c:
    // 0x34ae1c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_34ae20:
    if (ctx->pc == 0x34AE20u) {
        ctx->pc = 0x34AE24u;
        goto label_34ae24;
    }
    ctx->pc = 0x34AE1Cu;
    {
        const bool branch_taken_0x34ae1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x34ae1c) {
            ctx->pc = 0x34AE2Cu;
            goto label_34ae2c;
        }
    }
    ctx->pc = 0x34AE24u;
label_34ae24:
    // 0x34ae24: 0xc115d3c  jal         func_4574F0
label_34ae28:
    if (ctx->pc == 0x34AE28u) {
        ctx->pc = 0x34AE2Cu;
        goto label_34ae2c;
    }
    ctx->pc = 0x34AE24u;
    SET_GPR_U32(ctx, 31, 0x34AE2Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x34AE24u, 0x34AE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AE2Cu;
label_34ae2c:
    // 0x34ae2c: 0xc115ad6  jal         func_456B58
label_34ae30:
    if (ctx->pc == 0x34AE30u) {
        ctx->pc = 0x34AE34u;
        goto label_34ae34;
    }
    ctx->pc = 0x34AE2Cu;
    SET_GPR_U32(ctx, 31, 0x34AE34u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x34AE2Cu, 0x34AE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AE34u;
label_34ae34:
    // 0x34ae34: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x34ae34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34ae38:
    // 0x34ae38: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x34ae38u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_34ae3c:
    // 0x34ae3c: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x34ae3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_34ae40:
    // 0x34ae40: 0xa0f809  jalr        $a1
label_34ae44:
    if (ctx->pc == 0x34AE44u) {
        ctx->pc = 0x34AE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AE40u;
        // 0x34ae44: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AE48u;
        goto label_34ae48;
    }
    ctx->pc = 0x34AE40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34AE48u);
        ctx->pc = 0x34AE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AE40u;
        // 0x34ae44: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34AE40u, 0x34AE48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34AE48u;
label_34ae48:
    // 0x34ae48: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34ae48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34ae4c:
    // 0x34ae4c: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x34ae4cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_34ae50:
    // 0x34ae50: 0x8c6500b4  lw          $a1, 0xB4($v1)
    ctx->pc = 0x34ae50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_34ae54:
    // 0x34ae54: 0xa0f809  jalr        $a1
label_34ae58:
    if (ctx->pc == 0x34AE58u) {
        ctx->pc = 0x34AE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AE54u;
        // 0x34ae58: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AE5Cu;
        goto label_34ae5c;
    }
    ctx->pc = 0x34AE54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34AE5Cu);
        ctx->pc = 0x34AE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AE54u;
        // 0x34ae58: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34AE54u, 0x34AE5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34AE5Cu;
label_34ae5c:
    // 0x34ae5c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_34ae60:
    if (ctx->pc == 0x34AE60u) {
        ctx->pc = 0x34AE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AE5Cu;
        // 0x34ae60: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AE64u;
        goto label_34ae64;
    }
    ctx->pc = 0x34AE5Cu;
    {
        const bool branch_taken_0x34ae5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x34AE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AE5Cu;
        // 0x34ae60: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ae5c) {
            ctx->pc = 0x34AE78u;
            goto label_34ae78;
        }
    }
    ctx->pc = 0x34AE64u;
label_34ae64:
    // 0x34ae64: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x34ae64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_34ae68:
    // 0x34ae68: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34ae68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34ae6c:
    // 0x34ae6c: 0x24a5e740  addiu       $a1, $a1, -0x18C0
    ctx->pc = 0x34ae6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960960));
label_34ae70:
    // 0x34ae70: 0xc1161a0  jal         func_458680
label_34ae74:
    if (ctx->pc == 0x34AE74u) {
        ctx->pc = 0x34AE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AE70u;
        // 0x34ae74: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AE78u;
        goto label_34ae78;
    }
    ctx->pc = 0x34AE70u;
    SET_GPR_U32(ctx, 31, 0x34AE78u);
    ctx->pc = 0x34AE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AE70u;
    // 0x34ae74: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x34AE70u, 0x34AE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AE78u;
label_34ae78:
    // 0x34ae78: 0xc117a02  jal         func_45E808
label_34ae7c:
    if (ctx->pc == 0x34AE7Cu) {
        ctx->pc = 0x34AE80u;
        goto label_34ae80;
    }
    ctx->pc = 0x34AE78u;
    SET_GPR_U32(ctx, 31, 0x34AE80u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34AE78u, 0x34AE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AE80u;
label_34ae80:
    // 0x34ae80: 0xc117170  jal         func_45C5C0
label_34ae84:
    if (ctx->pc == 0x34AE84u) {
        ctx->pc = 0x34AE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AE80u;
        // 0x34ae84: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AE88u;
        goto label_34ae88;
    }
    ctx->pc = 0x34AE80u;
    SET_GPR_U32(ctx, 31, 0x34AE88u);
    ctx->pc = 0x34AE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AE80u;
    // 0x34ae84: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34AE80u, 0x34AE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AE88u;
label_34ae88:
    // 0x34ae88: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34ae88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34ae8c:
    // 0x34ae8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34ae8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34ae90:
    // 0x34ae90: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34ae90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34ae94:
    // 0x34ae94: 0xc115ce6  jal         func_457398
label_34ae98:
    if (ctx->pc == 0x34AE98u) {
        ctx->pc = 0x34AE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AE94u;
        // 0x34ae98: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AE9Cu;
        goto label_34ae9c;
    }
    ctx->pc = 0x34AE94u;
    SET_GPR_U32(ctx, 31, 0x34AE9Cu);
    ctx->pc = 0x34AE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AE94u;
    // 0x34ae98: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34AE94u, 0x34AE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AE9Cu;
label_34ae9c:
    // 0x34ae9c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x34ae9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_34aea0:
    // 0x34aea0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34aea0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34aea4:
    // 0x34aea4: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x34aea4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_34aea8:
    // 0x34aea8: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x34aea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_34aeac:
    // 0x34aeac: 0x40f809  jalr        $v0
label_34aeb0:
    if (ctx->pc == 0x34AEB0u) {
        ctx->pc = 0x34AEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AEACu;
        // 0x34aeb0: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AEB4u;
        goto label_34aeb4;
    }
    ctx->pc = 0x34AEACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34AEB4u);
        ctx->pc = 0x34AEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AEACu;
        // 0x34aeb0: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34AEACu, 0x34AEB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34AEB4u;
label_34aeb4:
    // 0x34aeb4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x34aeb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34aeb8:
    // 0x34aeb8: 0xc1196ec  jal         func_465BB0
label_34aebc:
    if (ctx->pc == 0x34AEBCu) {
        ctx->pc = 0x34AEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AEB8u;
        // 0x34aebc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AEC0u;
        goto label_34aec0;
    }
    ctx->pc = 0x34AEB8u;
    SET_GPR_U32(ctx, 31, 0x34AEC0u);
    ctx->pc = 0x34AEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AEB8u;
    // 0x34aebc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465BB0u, 0x34AEB8u, 0x34AEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AEC0u;
label_34aec0:
    // 0x34aec0: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x34aec0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_34aec4:
    // 0x34aec4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x34aec4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_34aec8:
    // 0x34aec8: 0x246388a0  addiu       $v1, $v1, -0x7760
    ctx->pc = 0x34aec8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936736));
label_34aecc:
    // 0x34aecc: 0x244288d0  addiu       $v0, $v0, -0x7730
    ctx->pc = 0x34aeccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936784));
label_34aed0:
    // 0x34aed0: 0xae140018  sw          $s4, 0x18($s0)
    ctx->pc = 0x34aed0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 20));
label_34aed4:
    // 0x34aed4: 0x3c05676a  lui         $a1, 0x676A
    ctx->pc = 0x34aed4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26474 << 16));
label_34aed8:
    // 0x34aed8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x34aed8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34aedc:
    // 0x34aedc: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x34aedcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_34aee0:
    // 0x34aee0: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x34aee0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_34aee4:
    // 0x34aee4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34aee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34aee8:
    // 0x34aee8: 0xc119724  jal         func_465C90
label_34aeec:
    if (ctx->pc == 0x34AEECu) {
        ctx->pc = 0x34AEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AEE8u;
        // 0x34aeec: 0x34a56f69  ori         $a1, $a1, 0x6F69 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28521);
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AEF0u;
        goto label_34aef0;
    }
    ctx->pc = 0x34AEE8u;
    SET_GPR_U32(ctx, 31, 0x34AEF0u);
    ctx->pc = 0x34AEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AEE8u;
    // 0x34aeec: 0x34a56f69  ori         $a1, $a1, 0x6F69 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28521);
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C90u, 0x34AEE8u, 0x34AEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AEF0u;
label_34aef0:
    // 0x34aef0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34aef0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34aef4:
    // 0x34aef4: 0xc117a4c  jal         func_45E930
label_34aef8:
    if (ctx->pc == 0x34AEF8u) {
        ctx->pc = 0x34AEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AEF4u;
        // 0x34aef8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AEFCu;
        goto label_34aefc;
    }
    ctx->pc = 0x34AEF4u;
    SET_GPR_U32(ctx, 31, 0x34AEFCu);
    ctx->pc = 0x34AEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AEF4u;
    // 0x34aef8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x34AEF4u, 0x34AEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AEFCu;
label_34aefc:
    // 0x34aefc: 0xc1197a2  jal         func_465E88
label_34af00:
    if (ctx->pc == 0x34AF00u) {
        ctx->pc = 0x34AF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AEFCu;
        // 0x34af00: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AF04u;
        goto label_34af04;
    }
    ctx->pc = 0x34AEFCu;
    SET_GPR_U32(ctx, 31, 0x34AF04u);
    ctx->pc = 0x34AF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AEFCu;
    // 0x34af00: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E88u, 0x34AEFCu, 0x34AF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AF04u;
label_34af04:
    // 0x34af04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34af04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34af08:
    // 0x34af08: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34af08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34af0c:
    // 0x34af0c: 0xc11608c  jal         func_458230
label_34af10:
    if (ctx->pc == 0x34AF10u) {
        ctx->pc = 0x34AF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AF0Cu;
        // 0x34af10: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AF14u;
        goto label_34af14;
    }
    ctx->pc = 0x34AF0Cu;
    SET_GPR_U32(ctx, 31, 0x34AF14u);
    ctx->pc = 0x34AF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AF0Cu;
    // 0x34af10: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x34AF0Cu, 0x34AF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AF14u;
label_34af14:
    // 0x34af14: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x34af14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34af18:
    // 0x34af18: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x34af18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_34af1c:
    // 0x34af1c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x34af1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_34af20:
    // 0x34af20: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x34af20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_34af24:
    // 0x34af24: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x34af24u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_34af28:
    // 0x34af28: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x34af28u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_34af2c:
    // 0x34af2c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x34af2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_34af30:
    // 0x34af30: 0x3e00008  jr          $ra
label_34af34:
    if (ctx->pc == 0x34AF34u) {
        ctx->pc = 0x34AF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AF30u;
        // 0x34af34: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AF38u;
        goto label_34af38;
    }
    ctx->pc = 0x34AF30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34AF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AF30u;
        // 0x34af34: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34AF30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34AF38u;
label_34af38:
    // 0x34af38: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x34af38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_34af3c:
    // 0x34af3c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x34af3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_34af40:
    // 0x34af40: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x34af40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_34af44:
    // 0x34af44: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x34af44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34af48:
    // 0x34af48: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x34af48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_34af4c:
    // 0x34af4c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x34af4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_34af50:
    // 0x34af50: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x34af50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_34af54:
    // 0x34af54: 0xc117170  jal         func_45C5C0
label_34af58:
    if (ctx->pc == 0x34AF58u) {
        ctx->pc = 0x34AF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AF54u;
        // 0x34af58: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AF5Cu;
        goto label_34af5c;
    }
    ctx->pc = 0x34AF54u;
    SET_GPR_U32(ctx, 31, 0x34AF5Cu);
    ctx->pc = 0x34AF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AF54u;
    // 0x34af58: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34AF54u, 0x34AF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AF5Cu;
label_34af5c:
    // 0x34af5c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34af5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34af60:
    // 0x34af60: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x34af60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34af64:
    // 0x34af64: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34af64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34af68:
    // 0x34af68: 0xc11600c  jal         func_458030
label_34af6c:
    if (ctx->pc == 0x34AF6Cu) {
        ctx->pc = 0x34AF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AF68u;
        // 0x34af6c: 0x24050800  addiu       $a1, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AF70u;
        goto label_34af70;
    }
    ctx->pc = 0x34AF68u;
    SET_GPR_U32(ctx, 31, 0x34AF70u);
    ctx->pc = 0x34AF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AF68u;
    // 0x34af6c: 0x24050800  addiu       $a1, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x34AF68u, 0x34AF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AF70u;
label_34af70:
    // 0x34af70: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x34af70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_34af74:
    // 0x34af74: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x34af74u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_34af78:
    // 0x34af78: 0x2610fc08  addiu       $s0, $s0, -0x3F8
    ctx->pc = 0x34af78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294966280));
label_34af7c:
    // 0x34af7c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x34af7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_34af80:
    // 0x34af80: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x34af80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_34af84:
    // 0x34af84: 0x40f809  jalr        $v0
label_34af88:
    if (ctx->pc == 0x34AF88u) {
        ctx->pc = 0x34AF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AF84u;
        // 0x34af88: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AF8Cu;
        goto label_34af8c;
    }
    ctx->pc = 0x34AF84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34AF8Cu);
        ctx->pc = 0x34AF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AF84u;
        // 0x34af88: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34AF84u, 0x34AF8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34AF8Cu;
label_34af8c:
    // 0x34af8c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34af8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34af90:
    // 0x34af90: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34af90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34af94:
    // 0x34af94: 0xc116110  jal         func_458440
label_34af98:
    if (ctx->pc == 0x34AF98u) {
        ctx->pc = 0x34AF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AF94u;
        // 0x34af98: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AF9Cu;
        goto label_34af9c;
    }
    ctx->pc = 0x34AF94u;
    SET_GPR_U32(ctx, 31, 0x34AF9Cu);
    ctx->pc = 0x34AF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AF94u;
    // 0x34af98: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458440u, 0x34AF94u, 0x34AF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AF9Cu;
label_34af9c:
    // 0x34af9c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x34af9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_34afa0:
    // 0x34afa0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34afa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34afa4:
    // 0x34afa4: 0x24a5fc18  addiu       $a1, $a1, -0x3E8
    ctx->pc = 0x34afa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966296));
label_34afa8:
    // 0x34afa8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x34afa8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_34afac:
    // 0x34afac: 0xc1161a0  jal         func_458680
label_34afb0:
    if (ctx->pc == 0x34AFB0u) {
        ctx->pc = 0x34AFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AFACu;
        // 0x34afb0: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AFB4u;
        goto label_34afb4;
    }
    ctx->pc = 0x34AFACu;
    SET_GPR_U32(ctx, 31, 0x34AFB4u);
    ctx->pc = 0x34AFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AFACu;
    // 0x34afb0: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x34AFACu, 0x34AFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AFB4u;
label_34afb4:
    // 0x34afb4: 0xc0d29bc  jal         func_34A6F0
label_34afb8:
    if (ctx->pc == 0x34AFB8u) {
        ctx->pc = 0x34AFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AFB4u;
        // 0x34afb8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AFBCu;
        goto label_34afbc;
    }
    ctx->pc = 0x34AFB4u;
    SET_GPR_U32(ctx, 31, 0x34AFBCu);
    ctx->pc = 0x34AFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AFB4u;
    // 0x34afb8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34A6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34A6F0u, 0x34AFB4u, 0x34AFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AFBCu;
label_34afbc:
    // 0x34afbc: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
label_34afc0:
    if (ctx->pc == 0x34AFC0u) {
        ctx->pc = 0x34AFC4u;
        goto label_34afc4;
    }
    ctx->pc = 0x34AFBCu;
    {
        const bool branch_taken_0x34afbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34afbc) {
            ctx->pc = 0x34B03Cu;
            goto label_34b03c;
        }
    }
    ctx->pc = 0x34AFC4u;
label_34afc4:
    // 0x34afc4: 0xc117a02  jal         func_45E808
label_34afc8:
    if (ctx->pc == 0x34AFC8u) {
        ctx->pc = 0x34AFCCu;
        goto label_34afcc;
    }
    ctx->pc = 0x34AFC4u;
    SET_GPR_U32(ctx, 31, 0x34AFCCu);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34AFC4u, 0x34AFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AFCCu;
label_34afcc:
    // 0x34afcc: 0xc117170  jal         func_45C5C0
label_34afd0:
    if (ctx->pc == 0x34AFD0u) {
        ctx->pc = 0x34AFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AFCCu;
        // 0x34afd0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AFD4u;
        goto label_34afd4;
    }
    ctx->pc = 0x34AFCCu;
    SET_GPR_U32(ctx, 31, 0x34AFD4u);
    ctx->pc = 0x34AFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AFCCu;
    // 0x34afd0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34AFCCu, 0x34AFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AFD4u;
label_34afd4:
    // 0x34afd4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34afd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34afd8:
    // 0x34afd8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34afd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34afdc:
    // 0x34afdc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34afdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34afe0:
    // 0x34afe0: 0xc115ce6  jal         func_457398
label_34afe4:
    if (ctx->pc == 0x34AFE4u) {
        ctx->pc = 0x34AFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AFE0u;
        // 0x34afe4: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AFE8u;
        goto label_34afe8;
    }
    ctx->pc = 0x34AFE0u;
    SET_GPR_U32(ctx, 31, 0x34AFE8u);
    ctx->pc = 0x34AFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AFE0u;
    // 0x34afe4: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34AFE0u, 0x34AFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AFE8u;
label_34afe8:
    // 0x34afe8: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x34afe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_34afec:
    // 0x34afec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34afecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34aff0:
    // 0x34aff0: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x34aff0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_34aff4:
    // 0x34aff4: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x34aff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_34aff8:
    // 0x34aff8: 0x40f809  jalr        $v0
label_34affc:
    if (ctx->pc == 0x34AFFCu) {
        ctx->pc = 0x34AFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AFF8u;
        // 0x34affc: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B000u;
        goto label_34b000;
    }
    ctx->pc = 0x34AFF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34B000u);
        ctx->pc = 0x34AFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AFF8u;
        // 0x34affc: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34AFF8u, 0x34B000u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34B000u;
label_34b000:
    // 0x34b000: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34b000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34b004:
    // 0x34b004: 0xc1196ec  jal         func_465BB0
label_34b008:
    if (ctx->pc == 0x34B008u) {
        ctx->pc = 0x34B008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B004u;
        // 0x34b008: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B00Cu;
        goto label_34b00c;
    }
    ctx->pc = 0x34B004u;
    SET_GPR_U32(ctx, 31, 0x34B00Cu);
    ctx->pc = 0x34B008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B004u;
    // 0x34b008: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465BB0u, 0x34B004u, 0x34B00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B00Cu;
label_34b00c:
    // 0x34b00c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x34b00cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_34b010:
    // 0x34b010: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x34b010u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_34b014:
    // 0x34b014: 0x24638848  addiu       $v1, $v1, -0x77B8
    ctx->pc = 0x34b014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936648));
label_34b018:
    // 0x34b018: 0x24428878  addiu       $v0, $v0, -0x7788
    ctx->pc = 0x34b018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936696));
label_34b01c:
    // 0x34b01c: 0xae130018  sw          $s3, 0x18($s0)
    ctx->pc = 0x34b01cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 19));
label_34b020:
    // 0x34b020: 0x3c05676c  lui         $a1, 0x676C
    ctx->pc = 0x34b020u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26476 << 16));
label_34b024:
    // 0x34b024: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x34b024u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_34b028:
    // 0x34b028: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x34b028u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34b02c:
    // 0x34b02c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x34b02cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_34b030:
    // 0x34b030: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34b030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34b034:
    // 0x34b034: 0x1000001e  b           . + 4 + (0x1E << 2)
label_34b038:
    if (ctx->pc == 0x34B038u) {
        ctx->pc = 0x34B038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B034u;
        // 0x34b038: 0x34a56561  ori         $a1, $a1, 0x6561 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25953);
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B03Cu;
        goto label_34b03c;
    }
    ctx->pc = 0x34B034u;
    {
        const bool branch_taken_0x34b034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34B038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B034u;
        // 0x34b038: 0x34a56561  ori         $a1, $a1, 0x6561 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25953);
        ctx->in_delay_slot = false;
        if (branch_taken_0x34b034) {
            ctx->pc = 0x34B0B0u;
            goto label_34b0b0;
        }
    }
    ctx->pc = 0x34B03Cu;
label_34b03c:
    // 0x34b03c: 0xc117a02  jal         func_45E808
label_34b040:
    if (ctx->pc == 0x34B040u) {
        ctx->pc = 0x34B044u;
        goto label_34b044;
    }
    ctx->pc = 0x34B03Cu;
    SET_GPR_U32(ctx, 31, 0x34B044u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34B03Cu, 0x34B044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B044u;
label_34b044:
    // 0x34b044: 0xc117170  jal         func_45C5C0
label_34b048:
    if (ctx->pc == 0x34B048u) {
        ctx->pc = 0x34B048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B044u;
        // 0x34b048: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B04Cu;
        goto label_34b04c;
    }
    ctx->pc = 0x34B044u;
    SET_GPR_U32(ctx, 31, 0x34B04Cu);
    ctx->pc = 0x34B048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B044u;
    // 0x34b048: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34B044u, 0x34B04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B04Cu;
label_34b04c:
    // 0x34b04c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34b04cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b050:
    // 0x34b050: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34b050u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34b054:
    // 0x34b054: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34b054u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34b058:
    // 0x34b058: 0xc115ce6  jal         func_457398
label_34b05c:
    if (ctx->pc == 0x34B05Cu) {
        ctx->pc = 0x34B05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B058u;
        // 0x34b05c: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B060u;
        goto label_34b060;
    }
    ctx->pc = 0x34B058u;
    SET_GPR_U32(ctx, 31, 0x34B060u);
    ctx->pc = 0x34B05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B058u;
    // 0x34b05c: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34B058u, 0x34B060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B060u;
label_34b060:
    // 0x34b060: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x34b060u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_34b064:
    // 0x34b064: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34b064u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b068:
    // 0x34b068: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x34b068u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_34b06c:
    // 0x34b06c: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x34b06cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_34b070:
    // 0x34b070: 0x40f809  jalr        $v0
label_34b074:
    if (ctx->pc == 0x34B074u) {
        ctx->pc = 0x34B074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B070u;
        // 0x34b074: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B078u;
        goto label_34b078;
    }
    ctx->pc = 0x34B070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34B078u);
        ctx->pc = 0x34B074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B070u;
        // 0x34b074: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34B070u, 0x34B078u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34B078u;
label_34b078:
    // 0x34b078: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34b078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34b07c:
    // 0x34b07c: 0xc1196ec  jal         func_465BB0
label_34b080:
    if (ctx->pc == 0x34B080u) {
        ctx->pc = 0x34B080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B07Cu;
        // 0x34b080: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B084u;
        goto label_34b084;
    }
    ctx->pc = 0x34B07Cu;
    SET_GPR_U32(ctx, 31, 0x34B084u);
    ctx->pc = 0x34B080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B07Cu;
    // 0x34b080: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465BB0u, 0x34B07Cu, 0x34B084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B084u;
label_34b084:
    // 0x34b084: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x34b084u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_34b088:
    // 0x34b088: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x34b088u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_34b08c:
    // 0x34b08c: 0x246387f0  addiu       $v1, $v1, -0x7810
    ctx->pc = 0x34b08cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936560));
label_34b090:
    // 0x34b090: 0x24428820  addiu       $v0, $v0, -0x77E0
    ctx->pc = 0x34b090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936608));
label_34b094:
    // 0x34b094: 0xae130018  sw          $s3, 0x18($s0)
    ctx->pc = 0x34b094u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 19));
label_34b098:
    // 0x34b098: 0x3c056764  lui         $a1, 0x6764
    ctx->pc = 0x34b098u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26468 << 16));
label_34b09c:
    // 0x34b09c: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x34b09cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_34b0a0:
    // 0x34b0a0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x34b0a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34b0a4:
    // 0x34b0a4: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x34b0a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_34b0a8:
    // 0x34b0a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34b0a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34b0ac:
    // 0x34b0ac: 0x34a5656c  ori         $a1, $a1, 0x656C
    ctx->pc = 0x34b0acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25964);
label_34b0b0:
    // 0x34b0b0: 0xc119724  jal         func_465C90
label_34b0b4:
    if (ctx->pc == 0x34B0B4u) {
        ctx->pc = 0x34B0B8u;
        goto label_34b0b8;
    }
    ctx->pc = 0x34B0B0u;
    SET_GPR_U32(ctx, 31, 0x34B0B8u);
    ctx->pc = 0x465C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C90u, 0x34B0B0u, 0x34B0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B0B8u;
label_34b0b8:
    // 0x34b0b8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34b0b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34b0bc:
    // 0x34b0bc: 0xc117a4c  jal         func_45E930
label_34b0c0:
    if (ctx->pc == 0x34B0C0u) {
        ctx->pc = 0x34B0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B0BCu;
        // 0x34b0c0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B0C4u;
        goto label_34b0c4;
    }
    ctx->pc = 0x34B0BCu;
    SET_GPR_U32(ctx, 31, 0x34B0C4u);
    ctx->pc = 0x34B0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B0BCu;
    // 0x34b0c0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x34B0BCu, 0x34B0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B0C4u;
label_34b0c4:
    // 0x34b0c4: 0xc1197a2  jal         func_465E88
label_34b0c8:
    if (ctx->pc == 0x34B0C8u) {
        ctx->pc = 0x34B0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B0C4u;
        // 0x34b0c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B0CCu;
        goto label_34b0cc;
    }
    ctx->pc = 0x34B0C4u;
    SET_GPR_U32(ctx, 31, 0x34B0CCu);
    ctx->pc = 0x34B0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B0C4u;
    // 0x34b0c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E88u, 0x34B0C4u, 0x34B0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B0CCu;
label_34b0cc:
    // 0x34b0cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34b0ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b0d0:
    // 0x34b0d0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34b0d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34b0d4:
    // 0x34b0d4: 0xc11608c  jal         func_458230
label_34b0d8:
    if (ctx->pc == 0x34B0D8u) {
        ctx->pc = 0x34B0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B0D4u;
        // 0x34b0d8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B0DCu;
        goto label_34b0dc;
    }
    ctx->pc = 0x34B0D4u;
    SET_GPR_U32(ctx, 31, 0x34B0DCu);
    ctx->pc = 0x34B0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B0D4u;
    // 0x34b0d8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x34B0D4u, 0x34B0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B0DCu;
label_34b0dc:
    // 0x34b0dc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x34b0dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34b0e0:
    // 0x34b0e0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x34b0e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_34b0e4:
    // 0x34b0e4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x34b0e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_34b0e8:
    // 0x34b0e8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x34b0e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34b0ec:
    // 0x34b0ec: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x34b0ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34b0f0:
    // 0x34b0f0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x34b0f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_34b0f4:
    // 0x34b0f4: 0x3e00008  jr          $ra
label_34b0f8:
    if (ctx->pc == 0x34B0F8u) {
        ctx->pc = 0x34B0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B0F4u;
        // 0x34b0f8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B0FCu;
        goto label_34b0fc;
    }
    ctx->pc = 0x34B0F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34B0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B0F4u;
        // 0x34b0f8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34B0F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34B0FCu;
label_34b0fc:
    // 0x34b0fc: 0x0  nop
    ctx->pc = 0x34b0fcu;
    // NOP
label_34b100:
    // 0x34b100: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x34b100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_34b104:
    // 0x34b104: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x34b104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_34b108:
    // 0x34b108: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x34b108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_34b10c:
    // 0x34b10c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x34b10cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_34b110:
    // 0x34b110: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x34b110u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34b114:
    // 0x34b114: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x34b114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_34b118:
    // 0x34b118: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x34b118u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_34b11c:
    // 0x34b11c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x34b11cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_34b120:
    // 0x34b120: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x34b120u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_34b124:
    // 0x34b124: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x34b124u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_34b128:
    // 0x34b128: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x34b128u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_34b12c:
    // 0x34b12c: 0x40f809  jalr        $v0
label_34b130:
    if (ctx->pc == 0x34B130u) {
        ctx->pc = 0x34B130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B12Cu;
        // 0x34b130: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B134u;
        goto label_34b134;
    }
    ctx->pc = 0x34B12Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34B134u);
        ctx->pc = 0x34B130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B12Cu;
        // 0x34b130: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34B12Cu, 0x34B134u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34B134u;
label_34b134:
    // 0x34b134: 0xc117170  jal         func_45C5C0
label_34b138:
    if (ctx->pc == 0x34B138u) {
        ctx->pc = 0x34B138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B134u;
        // 0x34b138: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B13Cu;
        goto label_34b13c;
    }
    ctx->pc = 0x34B134u;
    SET_GPR_U32(ctx, 31, 0x34B13Cu);
    ctx->pc = 0x34B138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B134u;
    // 0x34b138: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34B134u, 0x34B13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B13Cu;
label_34b13c:
    // 0x34b13c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34b13cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34b140:
    // 0x34b140: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x34b140u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34b144:
    // 0x34b144: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34b144u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b148:
    // 0x34b148: 0xc11600c  jal         func_458030
label_34b14c:
    if (ctx->pc == 0x34B14Cu) {
        ctx->pc = 0x34B14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B148u;
        // 0x34b14c: 0x24050800  addiu       $a1, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B150u;
        goto label_34b150;
    }
    ctx->pc = 0x34B148u;
    SET_GPR_U32(ctx, 31, 0x34B150u);
    ctx->pc = 0x34B14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B148u;
    // 0x34b14c: 0x24050800  addiu       $a1, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x34B148u, 0x34B150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B150u;
label_34b150:
    // 0x34b150: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x34b150u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_34b154:
    // 0x34b154: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x34b154u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_34b158:
    // 0x34b158: 0x2610fc08  addiu       $s0, $s0, -0x3F8
    ctx->pc = 0x34b158u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294966280));
label_34b15c:
    // 0x34b15c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x34b15cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_34b160:
    // 0x34b160: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x34b160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_34b164:
    // 0x34b164: 0x40f809  jalr        $v0
label_34b168:
    if (ctx->pc == 0x34B168u) {
        ctx->pc = 0x34B168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B164u;
        // 0x34b168: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B16Cu;
        goto label_34b16c;
    }
    ctx->pc = 0x34B164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34B16Cu);
        ctx->pc = 0x34B168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B164u;
        // 0x34b168: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34B164u, 0x34B16Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34B16Cu;
label_34b16c:
    // 0x34b16c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34b16cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34b170:
    // 0x34b170: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34b170u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b174:
    // 0x34b174: 0xc116110  jal         func_458440
label_34b178:
    if (ctx->pc == 0x34B178u) {
        ctx->pc = 0x34B178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B174u;
        // 0x34b178: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B17Cu;
        goto label_34b17c;
    }
    ctx->pc = 0x34B174u;
    SET_GPR_U32(ctx, 31, 0x34B17Cu);
    ctx->pc = 0x34B178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B174u;
    // 0x34b178: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458440u, 0x34B174u, 0x34B17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B17Cu;
label_34b17c:
    // 0x34b17c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x34b17cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_34b180:
    // 0x34b180: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34b180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34b184:
    // 0x34b184: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x34b184u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_34b188:
    // 0x34b188: 0xc116110  jal         func_458440
label_34b18c:
    if (ctx->pc == 0x34B18Cu) {
        ctx->pc = 0x34B18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B188u;
        // 0x34b18c: 0x24a5fc20  addiu       $a1, $a1, -0x3E0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966304));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B190u;
        goto label_34b190;
    }
    ctx->pc = 0x34B188u;
    SET_GPR_U32(ctx, 31, 0x34B190u);
    ctx->pc = 0x34B18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B188u;
    // 0x34b18c: 0x24a5fc20  addiu       $a1, $a1, -0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458440u, 0x34B188u, 0x34B190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B190u;
label_34b190:
    // 0x34b190: 0xc117a02  jal         func_45E808
label_34b194:
    if (ctx->pc == 0x34B194u) {
        ctx->pc = 0x34B198u;
        goto label_34b198;
    }
    ctx->pc = 0x34B190u;
    SET_GPR_U32(ctx, 31, 0x34B198u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34B190u, 0x34B198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B198u;
label_34b198:
    // 0x34b198: 0xc117170  jal         func_45C5C0
label_34b19c:
    if (ctx->pc == 0x34B19Cu) {
        ctx->pc = 0x34B19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B198u;
        // 0x34b19c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B1A0u;
        goto label_34b1a0;
    }
    ctx->pc = 0x34B198u;
    SET_GPR_U32(ctx, 31, 0x34B1A0u);
    ctx->pc = 0x34B19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B198u;
    // 0x34b19c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34B198u, 0x34B1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B1A0u;
label_34b1a0:
    // 0x34b1a0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34b1a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b1a4:
    // 0x34b1a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34b1a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34b1a8:
    // 0x34b1a8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34b1a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34b1ac:
    // 0x34b1ac: 0xc115ce6  jal         func_457398
label_34b1b0:
    if (ctx->pc == 0x34B1B0u) {
        ctx->pc = 0x34B1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B1ACu;
        // 0x34b1b0: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B1B4u;
        goto label_34b1b4;
    }
    ctx->pc = 0x34B1ACu;
    SET_GPR_U32(ctx, 31, 0x34B1B4u);
    ctx->pc = 0x34B1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B1ACu;
    // 0x34b1b0: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34B1ACu, 0x34B1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B1B4u;
label_34b1b4:
    // 0x34b1b4: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x34b1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_34b1b8:
    // 0x34b1b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34b1b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b1bc:
    // 0x34b1bc: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x34b1bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_34b1c0:
    // 0x34b1c0: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x34b1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_34b1c4:
    // 0x34b1c4: 0x40f809  jalr        $v0
label_34b1c8:
    if (ctx->pc == 0x34B1C8u) {
        ctx->pc = 0x34B1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B1C4u;
        // 0x34b1c8: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B1CCu;
        goto label_34b1cc;
    }
    ctx->pc = 0x34B1C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34B1CCu);
        ctx->pc = 0x34B1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B1C4u;
        // 0x34b1c8: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34B1C4u, 0x34B1CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34B1CCu;
label_34b1cc:
    // 0x34b1cc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x34b1ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b1d0:
    // 0x34b1d0: 0xc1196ec  jal         func_465BB0
label_34b1d4:
    if (ctx->pc == 0x34B1D4u) {
        ctx->pc = 0x34B1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B1D0u;
        // 0x34b1d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B1D8u;
        goto label_34b1d8;
    }
    ctx->pc = 0x34B1D0u;
    SET_GPR_U32(ctx, 31, 0x34B1D8u);
    ctx->pc = 0x34B1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B1D0u;
    // 0x34b1d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465BB0u, 0x34B1D0u, 0x34B1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B1D8u;
label_34b1d8:
    // 0x34b1d8: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x34b1d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_34b1dc:
    // 0x34b1dc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x34b1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_34b1e0:
    // 0x34b1e0: 0x24638798  addiu       $v1, $v1, -0x7868
    ctx->pc = 0x34b1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936472));
label_34b1e4:
    // 0x34b1e4: 0x244287c8  addiu       $v0, $v0, -0x7838
    ctx->pc = 0x34b1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936520));
label_34b1e8:
    // 0x34b1e8: 0xae130018  sw          $s3, 0x18($s0)
    ctx->pc = 0x34b1e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 19));
label_34b1ec:
    // 0x34b1ec: 0x3c056773  lui         $a1, 0x6773
    ctx->pc = 0x34b1ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26483 << 16));
label_34b1f0:
    // 0x34b1f0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x34b1f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34b1f4:
    // 0x34b1f4: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x34b1f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_34b1f8:
    // 0x34b1f8: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x34b1f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_34b1fc:
    // 0x34b1fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34b1fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34b200:
    // 0x34b200: 0xc119724  jal         func_465C90
label_34b204:
    if (ctx->pc == 0x34B204u) {
        ctx->pc = 0x34B204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B200u;
        // 0x34b204: 0x34a56574  ori         $a1, $a1, 0x6574 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25972);
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B208u;
        goto label_34b208;
    }
    ctx->pc = 0x34B200u;
    SET_GPR_U32(ctx, 31, 0x34B208u);
    ctx->pc = 0x34B204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B200u;
    // 0x34b204: 0x34a56574  ori         $a1, $a1, 0x6574 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25972);
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C90u, 0x34B200u, 0x34B208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B208u;
label_34b208:
    // 0x34b208: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34b208u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34b20c:
    // 0x34b20c: 0xc117a4c  jal         func_45E930
label_34b210:
    if (ctx->pc == 0x34B210u) {
        ctx->pc = 0x34B210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B20Cu;
        // 0x34b210: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B214u;
        goto label_34b214;
    }
    ctx->pc = 0x34B20Cu;
    SET_GPR_U32(ctx, 31, 0x34B214u);
    ctx->pc = 0x34B210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B20Cu;
    // 0x34b210: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x34B20Cu, 0x34B214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B214u;
label_34b214:
    // 0x34b214: 0xc1197a2  jal         func_465E88
label_34b218:
    if (ctx->pc == 0x34B218u) {
        ctx->pc = 0x34B218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B214u;
        // 0x34b218: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B21Cu;
        goto label_34b21c;
    }
    ctx->pc = 0x34B214u;
    SET_GPR_U32(ctx, 31, 0x34B21Cu);
    ctx->pc = 0x34B218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B214u;
    // 0x34b218: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E88u, 0x34B214u, 0x34B21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B21Cu;
label_34b21c:
    // 0x34b21c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34b21cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b220:
    // 0x34b220: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34b220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34b224:
    // 0x34b224: 0xc11608c  jal         func_458230
label_34b228:
    if (ctx->pc == 0x34B228u) {
        ctx->pc = 0x34B228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B224u;
        // 0x34b228: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B22Cu;
        goto label_34b22c;
    }
    ctx->pc = 0x34B224u;
    SET_GPR_U32(ctx, 31, 0x34B22Cu);
    ctx->pc = 0x34B228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B224u;
    // 0x34b228: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x34B224u, 0x34B22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B22Cu;
label_34b22c:
    // 0x34b22c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x34b22cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34b230:
    // 0x34b230: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x34b230u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_34b234:
    // 0x34b234: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x34b234u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_34b238:
    // 0x34b238: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x34b238u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34b23c:
    // 0x34b23c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x34b23cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34b240:
    // 0x34b240: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x34b240u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_34b244:
    // 0x34b244: 0x3e00008  jr          $ra
label_34b248:
    if (ctx->pc == 0x34B248u) {
        ctx->pc = 0x34B248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B244u;
        // 0x34b248: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B24Cu;
        goto label_34b24c;
    }
    ctx->pc = 0x34B244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34B248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B244u;
        // 0x34b248: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34B244u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34B24Cu;
label_34b24c:
    // 0x34b24c: 0x0  nop
    ctx->pc = 0x34b24cu;
    // NOP
label_34b250:
    // 0x34b250: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x34b250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_34b254:
    // 0x34b254: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x34b254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_34b258:
    // 0x34b258: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x34b258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_34b25c:
    // 0x34b25c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x34b25cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34b260:
    // 0x34b260: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x34b260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_34b264:
    // 0x34b264: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x34b264u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_34b268:
    // 0x34b268: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x34b268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_34b26c:
    // 0x34b26c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x34b26cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_34b270:
    // 0x34b270: 0xc117170  jal         func_45C5C0
label_34b274:
    if (ctx->pc == 0x34B274u) {
        ctx->pc = 0x34B274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B270u;
        // 0x34b274: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B278u;
        goto label_34b278;
    }
    ctx->pc = 0x34B270u;
    SET_GPR_U32(ctx, 31, 0x34B278u);
    ctx->pc = 0x34B274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B270u;
    // 0x34b274: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34B270u, 0x34B278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B278u;
label_34b278:
    // 0x34b278: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34b278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34b27c:
    // 0x34b27c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x34b27cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34b280:
    // 0x34b280: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34b280u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b284:
    // 0x34b284: 0xc11600c  jal         func_458030
label_34b288:
    if (ctx->pc == 0x34B288u) {
        ctx->pc = 0x34B288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B284u;
        // 0x34b288: 0x24050800  addiu       $a1, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B28Cu;
        goto label_34b28c;
    }
    ctx->pc = 0x34B284u;
    SET_GPR_U32(ctx, 31, 0x34B28Cu);
    ctx->pc = 0x34B288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B284u;
    // 0x34b288: 0x24050800  addiu       $a1, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x34B284u, 0x34B28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B28Cu;
label_34b28c:
    // 0x34b28c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x34b28cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_34b290:
    // 0x34b290: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x34b290u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_34b294:
    // 0x34b294: 0x2610fc08  addiu       $s0, $s0, -0x3F8
    ctx->pc = 0x34b294u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294966280));
label_34b298:
    // 0x34b298: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x34b298u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_34b29c:
    // 0x34b29c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x34b29cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_34b2a0:
    // 0x34b2a0: 0x40f809  jalr        $v0
label_34b2a4:
    if (ctx->pc == 0x34B2A4u) {
        ctx->pc = 0x34B2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B2A0u;
        // 0x34b2a4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B2A8u;
        goto label_34b2a8;
    }
    ctx->pc = 0x34B2A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34B2A8u);
        ctx->pc = 0x34B2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B2A0u;
        // 0x34b2a4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34B2A0u, 0x34B2A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34B2A8u;
label_34b2a8:
    // 0x34b2a8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34b2a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34b2ac:
    // 0x34b2ac: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34b2acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b2b0:
    // 0x34b2b0: 0xc116110  jal         func_458440
label_34b2b4:
    if (ctx->pc == 0x34B2B4u) {
        ctx->pc = 0x34B2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B2B0u;
        // 0x34b2b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B2B8u;
        goto label_34b2b8;
    }
    ctx->pc = 0x34B2B0u;
    SET_GPR_U32(ctx, 31, 0x34B2B8u);
    ctx->pc = 0x34B2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B2B0u;
    // 0x34b2b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458440u, 0x34B2B0u, 0x34B2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B2B8u;
label_34b2b8:
    // 0x34b2b8: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x34b2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_34b2bc:
    // 0x34b2bc: 0x3c100018  lui         $s0, 0x18
    ctx->pc = 0x34b2bcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)24 << 16));
label_34b2c0:
    // 0x34b2c0: 0x2610e730  addiu       $s0, $s0, -0x18D0
    ctx->pc = 0x34b2c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960944));
label_34b2c4:
    // 0x34b2c4: 0x262506c5  addiu       $a1, $s1, 0x6C5
    ctx->pc = 0x34b2c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1733));
label_34b2c8:
    // 0x34b2c8: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x34b2c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_34b2cc:
    // 0x34b2cc: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x34b2ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_34b2d0:
    // 0x34b2d0: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x34b2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_34b2d4:
    // 0x34b2d4: 0x40f809  jalr        $v0
label_34b2d8:
    if (ctx->pc == 0x34B2D8u) {
        ctx->pc = 0x34B2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B2D4u;
        // 0x34b2d8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B2DCu;
        goto label_34b2dc;
    }
    ctx->pc = 0x34B2D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34B2DCu);
        ctx->pc = 0x34B2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B2D4u;
        // 0x34b2d8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34B2D4u, 0x34B2DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34B2DCu;
label_34b2dc:
    // 0x34b2dc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34b2dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34b2e0:
    // 0x34b2e0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34b2e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34b2e4:
    // 0x34b2e4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34b2e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b2e8:
    // 0x34b2e8: 0xc116580  jal         func_459600
label_34b2ec:
    if (ctx->pc == 0x34B2ECu) {
        ctx->pc = 0x34B2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B2E8u;
        // 0x34b2ec: 0x2407001c  addiu       $a3, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B2F0u;
        goto label_34b2f0;
    }
    ctx->pc = 0x34B2E8u;
    SET_GPR_U32(ctx, 31, 0x34B2F0u);
    ctx->pc = 0x34B2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B2E8u;
    // 0x34b2ec: 0x2407001c  addiu       $a3, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x459600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x459600u, 0x34B2E8u, 0x34B2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B2F0u;
label_34b2f0:
    // 0x34b2f0: 0xc117a02  jal         func_45E808
label_34b2f4:
    if (ctx->pc == 0x34B2F4u) {
        ctx->pc = 0x34B2F8u;
        goto label_34b2f8;
    }
    ctx->pc = 0x34B2F0u;
    SET_GPR_U32(ctx, 31, 0x34B2F8u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34B2F0u, 0x34B2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B2F8u;
label_34b2f8:
    // 0x34b2f8: 0xc117170  jal         func_45C5C0
label_34b2fc:
    if (ctx->pc == 0x34B2FCu) {
        ctx->pc = 0x34B2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B2F8u;
        // 0x34b2fc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B300u;
        goto label_34b300;
    }
    ctx->pc = 0x34B2F8u;
    SET_GPR_U32(ctx, 31, 0x34B300u);
    ctx->pc = 0x34B2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B2F8u;
    // 0x34b2fc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34B2F8u, 0x34B300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B300u;
label_34b300:
    // 0x34b300: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34b300u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b304:
    // 0x34b304: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34b304u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34b308:
    // 0x34b308: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34b308u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34b30c:
    // 0x34b30c: 0xc115ce6  jal         func_457398
label_34b310:
    if (ctx->pc == 0x34B310u) {
        ctx->pc = 0x34B310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B30Cu;
        // 0x34b310: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B314u;
        goto label_34b314;
    }
    ctx->pc = 0x34B30Cu;
    SET_GPR_U32(ctx, 31, 0x34B314u);
    ctx->pc = 0x34B310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B30Cu;
    // 0x34b310: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34B30Cu, 0x34B314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B314u;
label_34b314:
    // 0x34b314: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x34b314u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_34b318:
    // 0x34b318: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34b318u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b31c:
    // 0x34b31c: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x34b31cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_34b320:
    // 0x34b320: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x34b320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_34b324:
    // 0x34b324: 0x40f809  jalr        $v0
label_34b328:
    if (ctx->pc == 0x34B328u) {
        ctx->pc = 0x34B328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B324u;
        // 0x34b328: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B32Cu;
        goto label_34b32c;
    }
    ctx->pc = 0x34B324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34B32Cu);
        ctx->pc = 0x34B328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B324u;
        // 0x34b328: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34B324u, 0x34B32Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34B32Cu;
label_34b32c:
    // 0x34b32c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x34b32cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b330:
    // 0x34b330: 0xc1196ec  jal         func_465BB0
label_34b334:
    if (ctx->pc == 0x34B334u) {
        ctx->pc = 0x34B334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B330u;
        // 0x34b334: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B338u;
        goto label_34b338;
    }
    ctx->pc = 0x34B330u;
    SET_GPR_U32(ctx, 31, 0x34B338u);
    ctx->pc = 0x34B334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B330u;
    // 0x34b334: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465BB0u, 0x34B330u, 0x34B338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B338u;
label_34b338:
    // 0x34b338: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x34b338u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_34b33c:
    // 0x34b33c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x34b33cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_34b340:
    // 0x34b340: 0x24638798  addiu       $v1, $v1, -0x7868
    ctx->pc = 0x34b340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936472));
label_34b344:
    // 0x34b344: 0x244287c8  addiu       $v0, $v0, -0x7838
    ctx->pc = 0x34b344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936520));
label_34b348:
    // 0x34b348: 0xae130018  sw          $s3, 0x18($s0)
    ctx->pc = 0x34b348u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 19));
label_34b34c:
    // 0x34b34c: 0x3c056773  lui         $a1, 0x6773
    ctx->pc = 0x34b34cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26483 << 16));
label_34b350:
    // 0x34b350: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x34b350u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34b354:
    // 0x34b354: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x34b354u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_34b358:
    // 0x34b358: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x34b358u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_34b35c:
    // 0x34b35c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34b35cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34b360:
    // 0x34b360: 0xc119724  jal         func_465C90
label_34b364:
    if (ctx->pc == 0x34B364u) {
        ctx->pc = 0x34B364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B360u;
        // 0x34b364: 0x34a56574  ori         $a1, $a1, 0x6574 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25972);
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B368u;
        goto label_34b368;
    }
    ctx->pc = 0x34B360u;
    SET_GPR_U32(ctx, 31, 0x34B368u);
    ctx->pc = 0x34B364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B360u;
    // 0x34b364: 0x34a56574  ori         $a1, $a1, 0x6574 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25972);
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C90u, 0x34B360u, 0x34B368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B368u;
label_34b368:
    // 0x34b368: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34b368u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34b36c:
    // 0x34b36c: 0xc117a4c  jal         func_45E930
label_34b370:
    if (ctx->pc == 0x34B370u) {
        ctx->pc = 0x34B370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B36Cu;
        // 0x34b370: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B374u;
        goto label_34b374;
    }
    ctx->pc = 0x34B36Cu;
    SET_GPR_U32(ctx, 31, 0x34B374u);
    ctx->pc = 0x34B370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B36Cu;
    // 0x34b370: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x34B36Cu, 0x34B374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B374u;
label_34b374:
    // 0x34b374: 0xc1197a2  jal         func_465E88
label_34b378:
    if (ctx->pc == 0x34B378u) {
        ctx->pc = 0x34B378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B374u;
        // 0x34b378: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B37Cu;
        goto label_34b37c;
    }
    ctx->pc = 0x34B374u;
    SET_GPR_U32(ctx, 31, 0x34B37Cu);
    ctx->pc = 0x34B378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B374u;
    // 0x34b378: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E88u, 0x34B374u, 0x34B37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B37Cu;
label_34b37c:
    // 0x34b37c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34b37cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b380:
    // 0x34b380: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34b380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34b384:
    // 0x34b384: 0xc11608c  jal         func_458230
label_34b388:
    if (ctx->pc == 0x34B388u) {
        ctx->pc = 0x34B388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B384u;
        // 0x34b388: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B38Cu;
        goto label_34b38c;
    }
    ctx->pc = 0x34B384u;
    SET_GPR_U32(ctx, 31, 0x34B38Cu);
    ctx->pc = 0x34B388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B384u;
    // 0x34b388: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x34B384u, 0x34B38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B38Cu;
label_34b38c:
    // 0x34b38c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x34b38cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34b390:
    // 0x34b390: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x34b390u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_34b394:
    // 0x34b394: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x34b394u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_34b398:
    // 0x34b398: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x34b398u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34b39c:
    // 0x34b39c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x34b39cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34b3a0:
    // 0x34b3a0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x34b3a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_34b3a4:
    // 0x34b3a4: 0x3e00008  jr          $ra
label_34b3a8:
    if (ctx->pc == 0x34B3A8u) {
        ctx->pc = 0x34B3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B3A4u;
        // 0x34b3a8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B3ACu;
        goto label_34b3ac;
    }
    ctx->pc = 0x34B3A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34B3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B3A4u;
        // 0x34b3a8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34B3A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34B3ACu;
label_34b3ac:
    // 0x34b3ac: 0x0  nop
    ctx->pc = 0x34b3acu;
    // NOP
label_34b3b0:
    // 0x34b3b0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x34b3b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_34b3b4:
    // 0x34b3b4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x34b3b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_34b3b8:
    // 0x34b3b8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x34b3b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_34b3bc:
    // 0x34b3bc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x34b3bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_34b3c0:
    // 0x34b3c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x34b3c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34b3c4:
    // 0x34b3c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x34b3c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_34b3c8:
    // 0x34b3c8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x34b3c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_34b3cc:
    // 0x34b3cc: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x34b3ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_34b3d0:
    // 0x34b3d0: 0x8e32015c  lw          $s2, 0x15C($s1)
    ctx->pc = 0x34b3d0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 348)));
label_34b3d4:
    // 0x34b3d4: 0xc117170  jal         func_45C5C0
label_34b3d8:
    if (ctx->pc == 0x34B3D8u) {
        ctx->pc = 0x34B3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B3D4u;
        // 0x34b3d8: 0x36521000  ori         $s2, $s2, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)4096);
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B3DCu;
        goto label_34b3dc;
    }
    ctx->pc = 0x34B3D4u;
    SET_GPR_U32(ctx, 31, 0x34B3DCu);
    ctx->pc = 0x34B3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B3D4u;
    // 0x34b3d8: 0x36521000  ori         $s2, $s2, 0x1000 (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)4096);
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34B3D4u, 0x34B3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B3DCu;
label_34b3dc:
    // 0x34b3dc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34b3dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34b3e0:
    // 0x34b3e0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x34b3e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34b3e4:
    // 0x34b3e4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34b3e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b3e8:
    // 0x34b3e8: 0xc11600c  jal         func_458030
label_34b3ec:
    if (ctx->pc == 0x34B3ECu) {
        ctx->pc = 0x34B3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B3E8u;
        // 0x34b3ec: 0x24050800  addiu       $a1, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B3F0u;
        goto label_34b3f0;
    }
    ctx->pc = 0x34B3E8u;
    SET_GPR_U32(ctx, 31, 0x34B3F0u);
    ctx->pc = 0x34B3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B3E8u;
    // 0x34b3ec: 0x24050800  addiu       $a1, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x34B3E8u, 0x34B3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B3F0u;
label_34b3f0:
    // 0x34b3f0: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x34b3f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_34b3f4:
    // 0x34b3f4: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x34b3f4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_34b3f8:
    // 0x34b3f8: 0x2610fc08  addiu       $s0, $s0, -0x3F8
    ctx->pc = 0x34b3f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294966280));
label_34b3fc:
    // 0x34b3fc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x34b3fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_34b400:
    // 0x34b400: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x34b400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_34b404:
    // 0x34b404: 0x40f809  jalr        $v0
label_34b408:
    if (ctx->pc == 0x34B408u) {
        ctx->pc = 0x34B408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B404u;
        // 0x34b408: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B40Cu;
        goto label_34b40c;
    }
    ctx->pc = 0x34B404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34B40Cu);
        ctx->pc = 0x34B408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B404u;
        // 0x34b408: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34B404u, 0x34B40Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34B40Cu;
label_34b40c:
    // 0x34b40c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34b40cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34b410:
    // 0x34b410: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34b410u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b414:
    // 0x34b414: 0xc116110  jal         func_458440
label_34b418:
    if (ctx->pc == 0x34B418u) {
        ctx->pc = 0x34B418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B414u;
        // 0x34b418: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B41Cu;
        goto label_34b41c;
    }
    ctx->pc = 0x34B414u;
    SET_GPR_U32(ctx, 31, 0x34B41Cu);
    ctx->pc = 0x34B418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B414u;
    // 0x34b418: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458440u, 0x34B414u, 0x34B41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B41Cu;
label_34b41c:
    // 0x34b41c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x34b41cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_34b420:
    // 0x34b420: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34b420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34b424:
    // 0x34b424: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x34b424u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_34b428:
    // 0x34b428: 0x24a5e750  addiu       $a1, $a1, -0x18B0
    ctx->pc = 0x34b428u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960976));
label_34b42c:
    // 0x34b42c: 0xc1161a0  jal         func_458680
label_34b430:
    if (ctx->pc == 0x34B430u) {
        ctx->pc = 0x34B430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B42Cu;
        // 0x34b430: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B434u;
        goto label_34b434;
    }
    ctx->pc = 0x34B42Cu;
    SET_GPR_U32(ctx, 31, 0x34B434u);
    ctx->pc = 0x34B430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B42Cu;
    // 0x34b430: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x34B42Cu, 0x34B434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B434u;
label_34b434:
    // 0x34b434: 0xc117a02  jal         func_45E808
label_34b438:
    if (ctx->pc == 0x34B438u) {
        ctx->pc = 0x34B43Cu;
        goto label_34b43c;
    }
    ctx->pc = 0x34B434u;
    SET_GPR_U32(ctx, 31, 0x34B43Cu);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34B434u, 0x34B43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B43Cu;
label_34b43c:
    // 0x34b43c: 0xc117170  jal         func_45C5C0
label_34b440:
    if (ctx->pc == 0x34B440u) {
        ctx->pc = 0x34B440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B43Cu;
        // 0x34b440: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B444u;
        goto label_34b444;
    }
    ctx->pc = 0x34B43Cu;
    SET_GPR_U32(ctx, 31, 0x34B444u);
    ctx->pc = 0x34B440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B43Cu;
    // 0x34b440: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34B43Cu, 0x34B444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B444u;
label_34b444:
    // 0x34b444: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34b444u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b448:
    // 0x34b448: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34b448u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34b44c:
    // 0x34b44c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34b44cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34b450:
    // 0x34b450: 0xc115ce6  jal         func_457398
label_34b454:
    if (ctx->pc == 0x34B454u) {
        ctx->pc = 0x34B454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B450u;
        // 0x34b454: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B458u;
        goto label_34b458;
    }
    ctx->pc = 0x34B450u;
    SET_GPR_U32(ctx, 31, 0x34B458u);
    ctx->pc = 0x34B454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B450u;
    // 0x34b454: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34B450u, 0x34B458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B458u;
label_34b458:
    // 0x34b458: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x34b458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_34b45c:
    // 0x34b45c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34b45cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b460:
    // 0x34b460: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x34b460u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_34b464:
    // 0x34b464: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x34b464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_34b468:
    // 0x34b468: 0x40f809  jalr        $v0
label_34b46c:
    if (ctx->pc == 0x34B46Cu) {
        ctx->pc = 0x34B46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B468u;
        // 0x34b46c: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B470u;
        goto label_34b470;
    }
    ctx->pc = 0x34B468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34B470u);
        ctx->pc = 0x34B46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B468u;
        // 0x34b46c: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34B468u, 0x34B470u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34B470u;
label_34b470:
    // 0x34b470: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x34b470u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b474:
    // 0x34b474: 0xc1196ec  jal         func_465BB0
label_34b478:
    if (ctx->pc == 0x34B478u) {
        ctx->pc = 0x34B478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B474u;
        // 0x34b478: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B47Cu;
        goto label_34b47c;
    }
    ctx->pc = 0x34B474u;
    SET_GPR_U32(ctx, 31, 0x34B47Cu);
    ctx->pc = 0x34B478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B474u;
    // 0x34b478: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465BB0u, 0x34B474u, 0x34B47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B47Cu;
label_34b47c:
    // 0x34b47c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x34b47cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_34b480:
    // 0x34b480: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x34b480u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_34b484:
    // 0x34b484: 0x24638740  addiu       $v1, $v1, -0x78C0
    ctx->pc = 0x34b484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936384));
label_34b488:
    // 0x34b488: 0x24428770  addiu       $v0, $v0, -0x7890
    ctx->pc = 0x34b488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936432));
label_34b48c:
    // 0x34b48c: 0xae130018  sw          $s3, 0x18($s0)
    ctx->pc = 0x34b48cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 19));
label_34b490:
    // 0x34b490: 0x3c056773  lui         $a1, 0x6773
    ctx->pc = 0x34b490u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26483 << 16));
label_34b494:
    // 0x34b494: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x34b494u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34b498:
    // 0x34b498: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x34b498u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_34b49c:
    // 0x34b49c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x34b49cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_34b4a0:
    // 0x34b4a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34b4a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34b4a4:
    // 0x34b4a4: 0xc119724  jal         func_465C90
label_34b4a8:
    if (ctx->pc == 0x34B4A8u) {
        ctx->pc = 0x34B4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B4A4u;
        // 0x34b4a8: 0x34a56574  ori         $a1, $a1, 0x6574 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25972);
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B4ACu;
        goto label_34b4ac;
    }
    ctx->pc = 0x34B4A4u;
    SET_GPR_U32(ctx, 31, 0x34B4ACu);
    ctx->pc = 0x34B4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B4A4u;
    // 0x34b4a8: 0x34a56574  ori         $a1, $a1, 0x6574 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25972);
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C90u, 0x34B4A4u, 0x34B4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B4ACu;
label_34b4ac:
    // 0x34b4ac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34b4acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34b4b0:
    // 0x34b4b0: 0xc117a4c  jal         func_45E930
label_34b4b4:
    if (ctx->pc == 0x34B4B4u) {
        ctx->pc = 0x34B4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B4B0u;
        // 0x34b4b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B4B8u;
        goto label_34b4b8;
    }
    ctx->pc = 0x34B4B0u;
    SET_GPR_U32(ctx, 31, 0x34B4B8u);
    ctx->pc = 0x34B4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B4B0u;
    // 0x34b4b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x34B4B0u, 0x34B4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B4B8u;
label_34b4b8:
    // 0x34b4b8: 0xc1197a2  jal         func_465E88
label_34b4bc:
    if (ctx->pc == 0x34B4BCu) {
        ctx->pc = 0x34B4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B4B8u;
        // 0x34b4bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B4C0u;
        goto label_34b4c0;
    }
    ctx->pc = 0x34B4B8u;
    SET_GPR_U32(ctx, 31, 0x34B4C0u);
    ctx->pc = 0x34B4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B4B8u;
    // 0x34b4bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E88u, 0x34B4B8u, 0x34B4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B4C0u;
label_34b4c0:
    // 0x34b4c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34b4c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b4c4:
    // 0x34b4c4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34b4c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34b4c8:
    // 0x34b4c8: 0xc11608c  jal         func_458230
label_34b4cc:
    if (ctx->pc == 0x34B4CCu) {
        ctx->pc = 0x34B4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B4C8u;
        // 0x34b4cc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B4D0u;
        goto label_34b4d0;
    }
    ctx->pc = 0x34B4C8u;
    SET_GPR_U32(ctx, 31, 0x34B4D0u);
    ctx->pc = 0x34B4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B4C8u;
    // 0x34b4cc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x34B4C8u, 0x34B4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B4D0u;
label_34b4d0:
    // 0x34b4d0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x34b4d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34b4d4:
    // 0x34b4d4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x34b4d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_34b4d8:
    // 0x34b4d8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x34b4d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_34b4dc:
    // 0x34b4dc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x34b4dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34b4e0:
    // 0x34b4e0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x34b4e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34b4e4:
    // 0x34b4e4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x34b4e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_34b4e8:
    // 0x34b4e8: 0x3e00008  jr          $ra
label_34b4ec:
    if (ctx->pc == 0x34B4ECu) {
        ctx->pc = 0x34B4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B4E8u;
        // 0x34b4ec: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B4F0u;
        goto label_34b4f0;
    }
    ctx->pc = 0x34B4E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34B4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B4E8u;
        // 0x34b4ec: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34B4E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34B4F0u;
label_34b4f0:
    // 0x34b4f0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x34b4f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_34b4f4:
    // 0x34b4f4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x34b4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_34b4f8:
    // 0x34b4f8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x34b4f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_34b4fc:
    // 0x34b4fc: 0x3442efff  ori         $v0, $v0, 0xEFFF
    ctx->pc = 0x34b4fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61439);
label_34b500:
    // 0x34b500: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x34b500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_34b504:
    // 0x34b504: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x34b504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_34b508:
    // 0x34b508: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x34b508u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34b50c:
    // 0x34b50c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x34b50cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_34b510:
    // 0x34b510: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x34b510u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_34b514:
    // 0x34b514: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x34b514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_34b518:
    // 0x34b518: 0x8e32015c  lw          $s2, 0x15C($s1)
    ctx->pc = 0x34b518u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 348)));
label_34b51c:
    // 0x34b51c: 0xc117170  jal         func_45C5C0
label_34b520:
    if (ctx->pc == 0x34B520u) {
        ctx->pc = 0x34B520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B51Cu;
        // 0x34b520: 0x2429024  and         $s2, $s2, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B524u;
        goto label_34b524;
    }
    ctx->pc = 0x34B51Cu;
    SET_GPR_U32(ctx, 31, 0x34B524u);
    ctx->pc = 0x34B520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B51Cu;
    // 0x34b520: 0x2429024  and         $s2, $s2, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34B51Cu, 0x34B524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B524u;
label_34b524:
    // 0x34b524: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34b524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34b528:
    // 0x34b528: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x34b528u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34b52c:
    // 0x34b52c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34b52cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b530:
    // 0x34b530: 0xc11600c  jal         func_458030
label_34b534:
    if (ctx->pc == 0x34B534u) {
        ctx->pc = 0x34B534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B530u;
        // 0x34b534: 0x24050800  addiu       $a1, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B538u;
        goto label_34b538;
    }
    ctx->pc = 0x34B530u;
    SET_GPR_U32(ctx, 31, 0x34B538u);
    ctx->pc = 0x34B534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B530u;
    // 0x34b534: 0x24050800  addiu       $a1, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x34B530u, 0x34B538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B538u;
label_34b538:
    // 0x34b538: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x34b538u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_34b53c:
    // 0x34b53c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x34b53cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_34b540:
    // 0x34b540: 0x2610fc08  addiu       $s0, $s0, -0x3F8
    ctx->pc = 0x34b540u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294966280));
label_34b544:
    // 0x34b544: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x34b544u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_34b548:
    // 0x34b548: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x34b548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_34b54c:
    // 0x34b54c: 0x40f809  jalr        $v0
label_34b550:
    if (ctx->pc == 0x34B550u) {
        ctx->pc = 0x34B550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B54Cu;
        // 0x34b550: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B554u;
        goto label_34b554;
    }
    ctx->pc = 0x34B54Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34B554u);
        ctx->pc = 0x34B550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B54Cu;
        // 0x34b550: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34B54Cu, 0x34B554u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34B554u;
label_34b554:
    // 0x34b554: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34b554u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34b558:
    // 0x34b558: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34b558u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b55c:
    // 0x34b55c: 0xc116110  jal         func_458440
label_34b560:
    if (ctx->pc == 0x34B560u) {
        ctx->pc = 0x34B560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B55Cu;
        // 0x34b560: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B564u;
        goto label_34b564;
    }
    ctx->pc = 0x34B55Cu;
    SET_GPR_U32(ctx, 31, 0x34B564u);
    ctx->pc = 0x34B560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B55Cu;
    // 0x34b560: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458440u, 0x34B55Cu, 0x34B564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B564u;
label_34b564:
    // 0x34b564: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x34b564u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_34b568:
    // 0x34b568: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34b568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34b56c:
    // 0x34b56c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x34b56cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_34b570:
    // 0x34b570: 0x24a5e750  addiu       $a1, $a1, -0x18B0
    ctx->pc = 0x34b570u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960976));
label_34b574:
    // 0x34b574: 0xc1161a0  jal         func_458680
label_34b578:
    if (ctx->pc == 0x34B578u) {
        ctx->pc = 0x34B578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B574u;
        // 0x34b578: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B57Cu;
        goto label_34b57c;
    }
    ctx->pc = 0x34B574u;
    SET_GPR_U32(ctx, 31, 0x34B57Cu);
    ctx->pc = 0x34B578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B574u;
    // 0x34b578: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x34B574u, 0x34B57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B57Cu;
label_34b57c:
    // 0x34b57c: 0xc117a02  jal         func_45E808
label_34b580:
    if (ctx->pc == 0x34B580u) {
        ctx->pc = 0x34B584u;
        goto label_34b584;
    }
    ctx->pc = 0x34B57Cu;
    SET_GPR_U32(ctx, 31, 0x34B584u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34B57Cu, 0x34B584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B584u;
label_34b584:
    // 0x34b584: 0xc117170  jal         func_45C5C0
label_34b588:
    if (ctx->pc == 0x34B588u) {
        ctx->pc = 0x34B588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B584u;
        // 0x34b588: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B58Cu;
        goto label_34b58c;
    }
    ctx->pc = 0x34B584u;
    SET_GPR_U32(ctx, 31, 0x34B58Cu);
    ctx->pc = 0x34B588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B584u;
    // 0x34b588: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34B584u, 0x34B58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B58Cu;
label_34b58c:
    // 0x34b58c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34b58cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b590:
    // 0x34b590: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34b590u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34b594:
    // 0x34b594: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34b594u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34b598:
    // 0x34b598: 0xc115ce6  jal         func_457398
label_34b59c:
    if (ctx->pc == 0x34B59Cu) {
        ctx->pc = 0x34B59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B598u;
        // 0x34b59c: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B5A0u;
        goto label_34b5a0;
    }
    ctx->pc = 0x34B598u;
    SET_GPR_U32(ctx, 31, 0x34B5A0u);
    ctx->pc = 0x34B59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B598u;
    // 0x34b59c: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34B598u, 0x34B5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B5A0u;
label_34b5a0:
    // 0x34b5a0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x34b5a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_34b5a4:
    // 0x34b5a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34b5a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b5a8:
    // 0x34b5a8: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x34b5a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_34b5ac:
    // 0x34b5ac: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x34b5acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_34b5b0:
    // 0x34b5b0: 0x40f809  jalr        $v0
label_34b5b4:
    if (ctx->pc == 0x34B5B4u) {
        ctx->pc = 0x34B5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B5B0u;
        // 0x34b5b4: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B5B8u;
        goto label_34b5b8;
    }
    ctx->pc = 0x34B5B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34B5B8u);
        ctx->pc = 0x34B5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B5B0u;
        // 0x34b5b4: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34B5B0u, 0x34B5B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34B5B8u;
label_34b5b8:
    // 0x34b5b8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x34b5b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b5bc:
    // 0x34b5bc: 0xc1196ec  jal         func_465BB0
label_34b5c0:
    if (ctx->pc == 0x34B5C0u) {
        ctx->pc = 0x34B5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B5BCu;
        // 0x34b5c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B5C4u;
        goto label_34b5c4;
    }
    ctx->pc = 0x34B5BCu;
    SET_GPR_U32(ctx, 31, 0x34B5C4u);
    ctx->pc = 0x34B5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B5BCu;
    // 0x34b5c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465BB0u, 0x34B5BCu, 0x34B5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B5C4u;
label_34b5c4:
    // 0x34b5c4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x34b5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_34b5c8:
    // 0x34b5c8: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x34b5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_34b5cc:
    // 0x34b5cc: 0x246386e8  addiu       $v1, $v1, -0x7918
    ctx->pc = 0x34b5ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936296));
label_34b5d0:
    // 0x34b5d0: 0x24428718  addiu       $v0, $v0, -0x78E8
    ctx->pc = 0x34b5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936344));
label_34b5d4:
    // 0x34b5d4: 0xae130018  sw          $s3, 0x18($s0)
    ctx->pc = 0x34b5d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 19));
label_34b5d8:
    // 0x34b5d8: 0x3c056773  lui         $a1, 0x6773
    ctx->pc = 0x34b5d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26483 << 16));
label_34b5dc:
    // 0x34b5dc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x34b5dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34b5e0:
    // 0x34b5e0: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x34b5e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_34b5e4:
    // 0x34b5e4: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x34b5e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_34b5e8:
    // 0x34b5e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34b5e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34b5ec:
    // 0x34b5ec: 0xc119724  jal         func_465C90
label_34b5f0:
    if (ctx->pc == 0x34B5F0u) {
        ctx->pc = 0x34B5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B5ECu;
        // 0x34b5f0: 0x34a56574  ori         $a1, $a1, 0x6574 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25972);
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B5F4u;
        goto label_34b5f4;
    }
    ctx->pc = 0x34B5ECu;
    SET_GPR_U32(ctx, 31, 0x34B5F4u);
    ctx->pc = 0x34B5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B5ECu;
    // 0x34b5f0: 0x34a56574  ori         $a1, $a1, 0x6574 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25972);
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C90u, 0x34B5ECu, 0x34B5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B5F4u;
label_34b5f4:
    // 0x34b5f4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34b5f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34b5f8:
    // 0x34b5f8: 0xc117a4c  jal         func_45E930
label_34b5fc:
    if (ctx->pc == 0x34B5FCu) {
        ctx->pc = 0x34B5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B5F8u;
        // 0x34b5fc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B600u;
        goto label_34b600;
    }
    ctx->pc = 0x34B5F8u;
    SET_GPR_U32(ctx, 31, 0x34B600u);
    ctx->pc = 0x34B5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B5F8u;
    // 0x34b5fc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x34B5F8u, 0x34B600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B600u;
label_34b600:
    // 0x34b600: 0xc1197a2  jal         func_465E88
label_34b604:
    if (ctx->pc == 0x34B604u) {
        ctx->pc = 0x34B604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B600u;
        // 0x34b604: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B608u;
        goto label_34b608;
    }
    ctx->pc = 0x34B600u;
    SET_GPR_U32(ctx, 31, 0x34B608u);
    ctx->pc = 0x34B604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B600u;
    // 0x34b604: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E88u, 0x34B600u, 0x34B608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B608u;
label_34b608:
    // 0x34b608: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34b608u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b60c:
    // 0x34b60c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34b60cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34b610:
    // 0x34b610: 0xc11608c  jal         func_458230
label_34b614:
    if (ctx->pc == 0x34B614u) {
        ctx->pc = 0x34B614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B610u;
        // 0x34b614: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B618u;
        goto label_34b618;
    }
    ctx->pc = 0x34B610u;
    SET_GPR_U32(ctx, 31, 0x34B618u);
    ctx->pc = 0x34B614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B610u;
    // 0x34b614: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x34B610u, 0x34B618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B618u;
label_34b618:
    // 0x34b618: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x34b618u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34b61c:
    // 0x34b61c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x34b61cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_34b620:
    // 0x34b620: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x34b620u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_34b624:
    // 0x34b624: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x34b624u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34b628:
    // 0x34b628: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x34b628u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34b62c:
    // 0x34b62c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x34b62cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_34b630:
    // 0x34b630: 0x3e00008  jr          $ra
label_34b634:
    if (ctx->pc == 0x34B634u) {
        ctx->pc = 0x34B634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B630u;
        // 0x34b634: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B638u;
        goto label_fallthrough_0x34b630;
    }
    ctx->pc = 0x34B630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34B634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B630u;
        // 0x34b634: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34B630u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34b630:
    ctx->pc = 0x34B638u;
}
