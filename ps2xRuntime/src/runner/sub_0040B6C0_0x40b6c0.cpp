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

// Function: sub_0040B6C0
// Address: 0x40b6c0 - 0x40bd88
void sub_0040B6C0_0x40b6c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0040B6C0_0x40b6c0");
#endif

    switch (ctx->pc) {
        case 0x40b6c0u: goto label_40b6c0;
        case 0x40b6c4u: goto label_40b6c4;
        case 0x40b6c8u: goto label_40b6c8;
        case 0x40b6ccu: goto label_40b6cc;
        case 0x40b6d0u: goto label_40b6d0;
        case 0x40b6d4u: goto label_40b6d4;
        case 0x40b6d8u: goto label_40b6d8;
        case 0x40b6dcu: goto label_40b6dc;
        case 0x40b6e0u: goto label_40b6e0;
        case 0x40b6e4u: goto label_40b6e4;
        case 0x40b6e8u: goto label_40b6e8;
        case 0x40b6ecu: goto label_40b6ec;
        case 0x40b6f0u: goto label_40b6f0;
        case 0x40b6f4u: goto label_40b6f4;
        case 0x40b6f8u: goto label_40b6f8;
        case 0x40b6fcu: goto label_40b6fc;
        case 0x40b700u: goto label_40b700;
        case 0x40b704u: goto label_40b704;
        case 0x40b708u: goto label_40b708;
        case 0x40b70cu: goto label_40b70c;
        case 0x40b710u: goto label_40b710;
        case 0x40b714u: goto label_40b714;
        case 0x40b718u: goto label_40b718;
        case 0x40b71cu: goto label_40b71c;
        case 0x40b720u: goto label_40b720;
        case 0x40b724u: goto label_40b724;
        case 0x40b728u: goto label_40b728;
        case 0x40b72cu: goto label_40b72c;
        case 0x40b730u: goto label_40b730;
        case 0x40b734u: goto label_40b734;
        case 0x40b738u: goto label_40b738;
        case 0x40b73cu: goto label_40b73c;
        case 0x40b740u: goto label_40b740;
        case 0x40b744u: goto label_40b744;
        case 0x40b748u: goto label_40b748;
        case 0x40b74cu: goto label_40b74c;
        case 0x40b750u: goto label_40b750;
        case 0x40b754u: goto label_40b754;
        case 0x40b758u: goto label_40b758;
        case 0x40b75cu: goto label_40b75c;
        case 0x40b760u: goto label_40b760;
        case 0x40b764u: goto label_40b764;
        case 0x40b768u: goto label_40b768;
        case 0x40b76cu: goto label_40b76c;
        case 0x40b770u: goto label_40b770;
        case 0x40b774u: goto label_40b774;
        case 0x40b778u: goto label_40b778;
        case 0x40b77cu: goto label_40b77c;
        case 0x40b780u: goto label_40b780;
        case 0x40b784u: goto label_40b784;
        case 0x40b788u: goto label_40b788;
        case 0x40b78cu: goto label_40b78c;
        case 0x40b790u: goto label_40b790;
        case 0x40b794u: goto label_40b794;
        case 0x40b798u: goto label_40b798;
        case 0x40b79cu: goto label_40b79c;
        case 0x40b7a0u: goto label_40b7a0;
        case 0x40b7a4u: goto label_40b7a4;
        case 0x40b7a8u: goto label_40b7a8;
        case 0x40b7acu: goto label_40b7ac;
        case 0x40b7b0u: goto label_40b7b0;
        case 0x40b7b4u: goto label_40b7b4;
        case 0x40b7b8u: goto label_40b7b8;
        case 0x40b7bcu: goto label_40b7bc;
        case 0x40b7c0u: goto label_40b7c0;
        case 0x40b7c4u: goto label_40b7c4;
        case 0x40b7c8u: goto label_40b7c8;
        case 0x40b7ccu: goto label_40b7cc;
        case 0x40b7d0u: goto label_40b7d0;
        case 0x40b7d4u: goto label_40b7d4;
        case 0x40b7d8u: goto label_40b7d8;
        case 0x40b7dcu: goto label_40b7dc;
        case 0x40b7e0u: goto label_40b7e0;
        case 0x40b7e4u: goto label_40b7e4;
        case 0x40b7e8u: goto label_40b7e8;
        case 0x40b7ecu: goto label_40b7ec;
        case 0x40b7f0u: goto label_40b7f0;
        case 0x40b7f4u: goto label_40b7f4;
        case 0x40b7f8u: goto label_40b7f8;
        case 0x40b7fcu: goto label_40b7fc;
        case 0x40b800u: goto label_40b800;
        case 0x40b804u: goto label_40b804;
        case 0x40b808u: goto label_40b808;
        case 0x40b80cu: goto label_40b80c;
        case 0x40b810u: goto label_40b810;
        case 0x40b814u: goto label_40b814;
        case 0x40b818u: goto label_40b818;
        case 0x40b81cu: goto label_40b81c;
        case 0x40b820u: goto label_40b820;
        case 0x40b824u: goto label_40b824;
        case 0x40b828u: goto label_40b828;
        case 0x40b82cu: goto label_40b82c;
        case 0x40b830u: goto label_40b830;
        case 0x40b834u: goto label_40b834;
        case 0x40b838u: goto label_40b838;
        case 0x40b83cu: goto label_40b83c;
        case 0x40b840u: goto label_40b840;
        case 0x40b844u: goto label_40b844;
        case 0x40b848u: goto label_40b848;
        case 0x40b84cu: goto label_40b84c;
        case 0x40b850u: goto label_40b850;
        case 0x40b854u: goto label_40b854;
        case 0x40b858u: goto label_40b858;
        case 0x40b85cu: goto label_40b85c;
        case 0x40b860u: goto label_40b860;
        case 0x40b864u: goto label_40b864;
        case 0x40b868u: goto label_40b868;
        case 0x40b86cu: goto label_40b86c;
        case 0x40b870u: goto label_40b870;
        case 0x40b874u: goto label_40b874;
        case 0x40b878u: goto label_40b878;
        case 0x40b87cu: goto label_40b87c;
        case 0x40b880u: goto label_40b880;
        case 0x40b884u: goto label_40b884;
        case 0x40b888u: goto label_40b888;
        case 0x40b88cu: goto label_40b88c;
        case 0x40b890u: goto label_40b890;
        case 0x40b894u: goto label_40b894;
        case 0x40b898u: goto label_40b898;
        case 0x40b89cu: goto label_40b89c;
        case 0x40b8a0u: goto label_40b8a0;
        case 0x40b8a4u: goto label_40b8a4;
        case 0x40b8a8u: goto label_40b8a8;
        case 0x40b8acu: goto label_40b8ac;
        case 0x40b8b0u: goto label_40b8b0;
        case 0x40b8b4u: goto label_40b8b4;
        case 0x40b8b8u: goto label_40b8b8;
        case 0x40b8bcu: goto label_40b8bc;
        case 0x40b8c0u: goto label_40b8c0;
        case 0x40b8c4u: goto label_40b8c4;
        case 0x40b8c8u: goto label_40b8c8;
        case 0x40b8ccu: goto label_40b8cc;
        case 0x40b8d0u: goto label_40b8d0;
        case 0x40b8d4u: goto label_40b8d4;
        case 0x40b8d8u: goto label_40b8d8;
        case 0x40b8dcu: goto label_40b8dc;
        case 0x40b8e0u: goto label_40b8e0;
        case 0x40b8e4u: goto label_40b8e4;
        case 0x40b8e8u: goto label_40b8e8;
        case 0x40b8ecu: goto label_40b8ec;
        case 0x40b8f0u: goto label_40b8f0;
        case 0x40b8f4u: goto label_40b8f4;
        case 0x40b8f8u: goto label_40b8f8;
        case 0x40b8fcu: goto label_40b8fc;
        case 0x40b900u: goto label_40b900;
        case 0x40b904u: goto label_40b904;
        case 0x40b908u: goto label_40b908;
        case 0x40b90cu: goto label_40b90c;
        case 0x40b910u: goto label_40b910;
        case 0x40b914u: goto label_40b914;
        case 0x40b918u: goto label_40b918;
        case 0x40b91cu: goto label_40b91c;
        case 0x40b920u: goto label_40b920;
        case 0x40b924u: goto label_40b924;
        case 0x40b928u: goto label_40b928;
        case 0x40b92cu: goto label_40b92c;
        case 0x40b930u: goto label_40b930;
        case 0x40b934u: goto label_40b934;
        case 0x40b938u: goto label_40b938;
        case 0x40b93cu: goto label_40b93c;
        case 0x40b940u: goto label_40b940;
        case 0x40b944u: goto label_40b944;
        case 0x40b948u: goto label_40b948;
        case 0x40b94cu: goto label_40b94c;
        case 0x40b950u: goto label_40b950;
        case 0x40b954u: goto label_40b954;
        case 0x40b958u: goto label_40b958;
        case 0x40b95cu: goto label_40b95c;
        case 0x40b960u: goto label_40b960;
        case 0x40b964u: goto label_40b964;
        case 0x40b968u: goto label_40b968;
        case 0x40b96cu: goto label_40b96c;
        case 0x40b970u: goto label_40b970;
        case 0x40b974u: goto label_40b974;
        case 0x40b978u: goto label_40b978;
        case 0x40b97cu: goto label_40b97c;
        case 0x40b980u: goto label_40b980;
        case 0x40b984u: goto label_40b984;
        case 0x40b988u: goto label_40b988;
        case 0x40b98cu: goto label_40b98c;
        case 0x40b990u: goto label_40b990;
        case 0x40b994u: goto label_40b994;
        case 0x40b998u: goto label_40b998;
        case 0x40b99cu: goto label_40b99c;
        case 0x40b9a0u: goto label_40b9a0;
        case 0x40b9a4u: goto label_40b9a4;
        case 0x40b9a8u: goto label_40b9a8;
        case 0x40b9acu: goto label_40b9ac;
        case 0x40b9b0u: goto label_40b9b0;
        case 0x40b9b4u: goto label_40b9b4;
        case 0x40b9b8u: goto label_40b9b8;
        case 0x40b9bcu: goto label_40b9bc;
        case 0x40b9c0u: goto label_40b9c0;
        case 0x40b9c4u: goto label_40b9c4;
        case 0x40b9c8u: goto label_40b9c8;
        case 0x40b9ccu: goto label_40b9cc;
        case 0x40b9d0u: goto label_40b9d0;
        case 0x40b9d4u: goto label_40b9d4;
        case 0x40b9d8u: goto label_40b9d8;
        case 0x40b9dcu: goto label_40b9dc;
        case 0x40b9e0u: goto label_40b9e0;
        case 0x40b9e4u: goto label_40b9e4;
        case 0x40b9e8u: goto label_40b9e8;
        case 0x40b9ecu: goto label_40b9ec;
        case 0x40b9f0u: goto label_40b9f0;
        case 0x40b9f4u: goto label_40b9f4;
        case 0x40b9f8u: goto label_40b9f8;
        case 0x40b9fcu: goto label_40b9fc;
        case 0x40ba00u: goto label_40ba00;
        case 0x40ba04u: goto label_40ba04;
        case 0x40ba08u: goto label_40ba08;
        case 0x40ba0cu: goto label_40ba0c;
        case 0x40ba10u: goto label_40ba10;
        case 0x40ba14u: goto label_40ba14;
        case 0x40ba18u: goto label_40ba18;
        case 0x40ba1cu: goto label_40ba1c;
        case 0x40ba20u: goto label_40ba20;
        case 0x40ba24u: goto label_40ba24;
        case 0x40ba28u: goto label_40ba28;
        case 0x40ba2cu: goto label_40ba2c;
        case 0x40ba30u: goto label_40ba30;
        case 0x40ba34u: goto label_40ba34;
        case 0x40ba38u: goto label_40ba38;
        case 0x40ba3cu: goto label_40ba3c;
        case 0x40ba40u: goto label_40ba40;
        case 0x40ba44u: goto label_40ba44;
        case 0x40ba48u: goto label_40ba48;
        case 0x40ba4cu: goto label_40ba4c;
        case 0x40ba50u: goto label_40ba50;
        case 0x40ba54u: goto label_40ba54;
        case 0x40ba58u: goto label_40ba58;
        case 0x40ba5cu: goto label_40ba5c;
        case 0x40ba60u: goto label_40ba60;
        case 0x40ba64u: goto label_40ba64;
        case 0x40ba68u: goto label_40ba68;
        case 0x40ba6cu: goto label_40ba6c;
        case 0x40ba70u: goto label_40ba70;
        case 0x40ba74u: goto label_40ba74;
        case 0x40ba78u: goto label_40ba78;
        case 0x40ba7cu: goto label_40ba7c;
        case 0x40ba80u: goto label_40ba80;
        case 0x40ba84u: goto label_40ba84;
        case 0x40ba88u: goto label_40ba88;
        case 0x40ba8cu: goto label_40ba8c;
        case 0x40ba90u: goto label_40ba90;
        case 0x40ba94u: goto label_40ba94;
        case 0x40ba98u: goto label_40ba98;
        case 0x40ba9cu: goto label_40ba9c;
        case 0x40baa0u: goto label_40baa0;
        case 0x40baa4u: goto label_40baa4;
        case 0x40baa8u: goto label_40baa8;
        case 0x40baacu: goto label_40baac;
        case 0x40bab0u: goto label_40bab0;
        case 0x40bab4u: goto label_40bab4;
        case 0x40bab8u: goto label_40bab8;
        case 0x40babcu: goto label_40babc;
        case 0x40bac0u: goto label_40bac0;
        case 0x40bac4u: goto label_40bac4;
        case 0x40bac8u: goto label_40bac8;
        case 0x40baccu: goto label_40bacc;
        case 0x40bad0u: goto label_40bad0;
        case 0x40bad4u: goto label_40bad4;
        case 0x40bad8u: goto label_40bad8;
        case 0x40badcu: goto label_40badc;
        case 0x40bae0u: goto label_40bae0;
        case 0x40bae4u: goto label_40bae4;
        case 0x40bae8u: goto label_40bae8;
        case 0x40baecu: goto label_40baec;
        case 0x40baf0u: goto label_40baf0;
        case 0x40baf4u: goto label_40baf4;
        case 0x40baf8u: goto label_40baf8;
        case 0x40bafcu: goto label_40bafc;
        case 0x40bb00u: goto label_40bb00;
        case 0x40bb04u: goto label_40bb04;
        case 0x40bb08u: goto label_40bb08;
        case 0x40bb0cu: goto label_40bb0c;
        case 0x40bb10u: goto label_40bb10;
        case 0x40bb14u: goto label_40bb14;
        case 0x40bb18u: goto label_40bb18;
        case 0x40bb1cu: goto label_40bb1c;
        case 0x40bb20u: goto label_40bb20;
        case 0x40bb24u: goto label_40bb24;
        case 0x40bb28u: goto label_40bb28;
        case 0x40bb2cu: goto label_40bb2c;
        case 0x40bb30u: goto label_40bb30;
        case 0x40bb34u: goto label_40bb34;
        case 0x40bb38u: goto label_40bb38;
        case 0x40bb3cu: goto label_40bb3c;
        case 0x40bb40u: goto label_40bb40;
        case 0x40bb44u: goto label_40bb44;
        case 0x40bb48u: goto label_40bb48;
        case 0x40bb4cu: goto label_40bb4c;
        case 0x40bb50u: goto label_40bb50;
        case 0x40bb54u: goto label_40bb54;
        case 0x40bb58u: goto label_40bb58;
        case 0x40bb5cu: goto label_40bb5c;
        case 0x40bb60u: goto label_40bb60;
        case 0x40bb64u: goto label_40bb64;
        case 0x40bb68u: goto label_40bb68;
        case 0x40bb6cu: goto label_40bb6c;
        case 0x40bb70u: goto label_40bb70;
        case 0x40bb74u: goto label_40bb74;
        case 0x40bb78u: goto label_40bb78;
        case 0x40bb7cu: goto label_40bb7c;
        case 0x40bb80u: goto label_40bb80;
        case 0x40bb84u: goto label_40bb84;
        case 0x40bb88u: goto label_40bb88;
        case 0x40bb8cu: goto label_40bb8c;
        case 0x40bb90u: goto label_40bb90;
        case 0x40bb94u: goto label_40bb94;
        case 0x40bb98u: goto label_40bb98;
        case 0x40bb9cu: goto label_40bb9c;
        case 0x40bba0u: goto label_40bba0;
        case 0x40bba4u: goto label_40bba4;
        case 0x40bba8u: goto label_40bba8;
        case 0x40bbacu: goto label_40bbac;
        case 0x40bbb0u: goto label_40bbb0;
        case 0x40bbb4u: goto label_40bbb4;
        case 0x40bbb8u: goto label_40bbb8;
        case 0x40bbbcu: goto label_40bbbc;
        case 0x40bbc0u: goto label_40bbc0;
        case 0x40bbc4u: goto label_40bbc4;
        case 0x40bbc8u: goto label_40bbc8;
        case 0x40bbccu: goto label_40bbcc;
        case 0x40bbd0u: goto label_40bbd0;
        case 0x40bbd4u: goto label_40bbd4;
        case 0x40bbd8u: goto label_40bbd8;
        case 0x40bbdcu: goto label_40bbdc;
        case 0x40bbe0u: goto label_40bbe0;
        case 0x40bbe4u: goto label_40bbe4;
        case 0x40bbe8u: goto label_40bbe8;
        case 0x40bbecu: goto label_40bbec;
        case 0x40bbf0u: goto label_40bbf0;
        case 0x40bbf4u: goto label_40bbf4;
        case 0x40bbf8u: goto label_40bbf8;
        case 0x40bbfcu: goto label_40bbfc;
        case 0x40bc00u: goto label_40bc00;
        case 0x40bc04u: goto label_40bc04;
        case 0x40bc08u: goto label_40bc08;
        case 0x40bc0cu: goto label_40bc0c;
        case 0x40bc10u: goto label_40bc10;
        case 0x40bc14u: goto label_40bc14;
        case 0x40bc18u: goto label_40bc18;
        case 0x40bc1cu: goto label_40bc1c;
        case 0x40bc20u: goto label_40bc20;
        case 0x40bc24u: goto label_40bc24;
        case 0x40bc28u: goto label_40bc28;
        case 0x40bc2cu: goto label_40bc2c;
        case 0x40bc30u: goto label_40bc30;
        case 0x40bc34u: goto label_40bc34;
        case 0x40bc38u: goto label_40bc38;
        case 0x40bc3cu: goto label_40bc3c;
        case 0x40bc40u: goto label_40bc40;
        case 0x40bc44u: goto label_40bc44;
        case 0x40bc48u: goto label_40bc48;
        case 0x40bc4cu: goto label_40bc4c;
        case 0x40bc50u: goto label_40bc50;
        case 0x40bc54u: goto label_40bc54;
        case 0x40bc58u: goto label_40bc58;
        case 0x40bc5cu: goto label_40bc5c;
        case 0x40bc60u: goto label_40bc60;
        case 0x40bc64u: goto label_40bc64;
        case 0x40bc68u: goto label_40bc68;
        case 0x40bc6cu: goto label_40bc6c;
        case 0x40bc70u: goto label_40bc70;
        case 0x40bc74u: goto label_40bc74;
        case 0x40bc78u: goto label_40bc78;
        case 0x40bc7cu: goto label_40bc7c;
        case 0x40bc80u: goto label_40bc80;
        case 0x40bc84u: goto label_40bc84;
        case 0x40bc88u: goto label_40bc88;
        case 0x40bc8cu: goto label_40bc8c;
        case 0x40bc90u: goto label_40bc90;
        case 0x40bc94u: goto label_40bc94;
        case 0x40bc98u: goto label_40bc98;
        case 0x40bc9cu: goto label_40bc9c;
        case 0x40bca0u: goto label_40bca0;
        case 0x40bca4u: goto label_40bca4;
        case 0x40bca8u: goto label_40bca8;
        case 0x40bcacu: goto label_40bcac;
        case 0x40bcb0u: goto label_40bcb0;
        case 0x40bcb4u: goto label_40bcb4;
        case 0x40bcb8u: goto label_40bcb8;
        case 0x40bcbcu: goto label_40bcbc;
        case 0x40bcc0u: goto label_40bcc0;
        case 0x40bcc4u: goto label_40bcc4;
        case 0x40bcc8u: goto label_40bcc8;
        case 0x40bcccu: goto label_40bccc;
        case 0x40bcd0u: goto label_40bcd0;
        case 0x40bcd4u: goto label_40bcd4;
        case 0x40bcd8u: goto label_40bcd8;
        case 0x40bcdcu: goto label_40bcdc;
        case 0x40bce0u: goto label_40bce0;
        case 0x40bce4u: goto label_40bce4;
        case 0x40bce8u: goto label_40bce8;
        case 0x40bcecu: goto label_40bcec;
        case 0x40bcf0u: goto label_40bcf0;
        case 0x40bcf4u: goto label_40bcf4;
        case 0x40bcf8u: goto label_40bcf8;
        case 0x40bcfcu: goto label_40bcfc;
        case 0x40bd00u: goto label_40bd00;
        case 0x40bd04u: goto label_40bd04;
        case 0x40bd08u: goto label_40bd08;
        case 0x40bd0cu: goto label_40bd0c;
        case 0x40bd10u: goto label_40bd10;
        case 0x40bd14u: goto label_40bd14;
        case 0x40bd18u: goto label_40bd18;
        case 0x40bd1cu: goto label_40bd1c;
        case 0x40bd20u: goto label_40bd20;
        case 0x40bd24u: goto label_40bd24;
        case 0x40bd28u: goto label_40bd28;
        case 0x40bd2cu: goto label_40bd2c;
        case 0x40bd30u: goto label_40bd30;
        case 0x40bd34u: goto label_40bd34;
        case 0x40bd38u: goto label_40bd38;
        case 0x40bd3cu: goto label_40bd3c;
        case 0x40bd40u: goto label_40bd40;
        case 0x40bd44u: goto label_40bd44;
        case 0x40bd48u: goto label_40bd48;
        case 0x40bd4cu: goto label_40bd4c;
        case 0x40bd50u: goto label_40bd50;
        case 0x40bd54u: goto label_40bd54;
        case 0x40bd58u: goto label_40bd58;
        case 0x40bd5cu: goto label_40bd5c;
        case 0x40bd60u: goto label_40bd60;
        case 0x40bd64u: goto label_40bd64;
        case 0x40bd68u: goto label_40bd68;
        case 0x40bd6cu: goto label_40bd6c;
        case 0x40bd70u: goto label_40bd70;
        case 0x40bd74u: goto label_40bd74;
        case 0x40bd78u: goto label_40bd78;
        case 0x40bd7cu: goto label_40bd7c;
        case 0x40bd80u: goto label_40bd80;
        case 0x40bd84u: goto label_40bd84;
        default: break;
    }

    ctx->pc = 0x40b6c0u;

label_40b6c0:
    // 0x40b6c0: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x40b6c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_40b6c4:
    // 0x40b6c4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x40b6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_40b6c8:
    // 0x40b6c8: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x40b6c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
label_40b6cc:
    // 0x40b6cc: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x40b6ccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
label_40b6d0:
    // 0x40b6d0: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x40b6d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_40b6d4:
    // 0x40b6d4: 0x3e00008  jr          $ra
label_40b6d8:
    if (ctx->pc == 0x40B6D8u) {
        ctx->pc = 0x40B6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B6D4u;
        // 0x40b6d8: 0xac830010  sw          $v1, 0x10($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40B6DCu;
        goto label_40b6dc;
    }
    ctx->pc = 0x40B6D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40B6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B6D4u;
        // 0x40b6d8: 0xac830010  sw          $v1, 0x10($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40B6D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40B6DCu;
label_40b6dc:
    // 0x40b6dc: 0x0  nop
    ctx->pc = 0x40b6dcu;
    // NOP
label_40b6e0:
    // 0x40b6e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x40b6e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_40b6e4:
    // 0x40b6e4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x40b6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_40b6e8:
    // 0x40b6e8: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x40b6e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_40b6ec:
    // 0x40b6ec: 0x3442001a  ori         $v0, $v0, 0x1A
    ctx->pc = 0x40b6ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26);
label_40b6f0:
    // 0x40b6f0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x40b6f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_40b6f4:
    // 0x40b6f4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x40b6f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_40b6f8:
    // 0x40b6f8: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x40b6f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
label_40b6fc:
    // 0x40b6fc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x40b6fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_40b700:
    // 0x40b700: 0x8e430020  lw          $v1, 0x20($s2)
    ctx->pc = 0x40b700u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_40b704:
    // 0x40b704: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
label_40b708:
    if (ctx->pc == 0x40B708u) {
        ctx->pc = 0x40B708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B704u;
        // 0x40b708: 0x43102b  sltu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x40B70Cu;
        goto label_40b70c;
    }
    ctx->pc = 0x40B704u;
    {
        const bool branch_taken_0x40b704 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x40B708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B704u;
        // 0x40b708: 0x43102b  sltu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x40b704) {
            ctx->pc = 0x40B754u;
            goto label_40b754;
        }
    }
    ctx->pc = 0x40B70Cu;
label_40b70c:
    // 0x40b70c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_40b710:
    if (ctx->pc == 0x40B710u) {
        ctx->pc = 0x40B714u;
        goto label_40b714;
    }
    ctx->pc = 0x40B70Cu;
    {
        const bool branch_taken_0x40b70c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x40b70c) {
            ctx->pc = 0x40B72Cu;
            goto label_40b72c;
        }
    }
    ctx->pc = 0x40B714u;
label_40b714:
    // 0x40b714: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x40b714u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_40b718:
    // 0x40b718: 0x34420019  ori         $v0, $v0, 0x19
    ctx->pc = 0x40b718u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25);
label_40b71c:
    // 0x40b71c: 0x5062001d  beql        $v1, $v0, . + 4 + (0x1D << 2)
label_40b720:
    if (ctx->pc == 0x40B720u) {
        ctx->pc = 0x40B720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B71Cu;
        // 0x40b720: 0x8e51001c  lw          $s1, 0x1C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40B724u;
        goto label_40b724;
    }
    ctx->pc = 0x40B71Cu;
    {
        const bool branch_taken_0x40b71c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x40b71c) {
            ctx->pc = 0x40B720u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40B71Cu;
            // 0x40b720: 0x8e51001c  lw          $s1, 0x1C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40B794u;
            goto label_40b794;
        }
    }
    ctx->pc = 0x40B724u;
label_40b724:
    // 0x40b724: 0x10000028  b           . + 4 + (0x28 << 2)
label_40b728:
    if (ctx->pc == 0x40B728u) {
        ctx->pc = 0x40B728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B724u;
        // 0x40b728: 0x8e50001c  lw          $s0, 0x1C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40B72Cu;
        goto label_40b72c;
    }
    ctx->pc = 0x40B724u;
    {
        const bool branch_taken_0x40b724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40B728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B724u;
        // 0x40b728: 0x8e50001c  lw          $s0, 0x1C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40b724) {
            ctx->pc = 0x40B7C8u;
            goto label_40b7c8;
        }
    }
    ctx->pc = 0x40B72Cu;
label_40b72c:
    // 0x40b72c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x40b72cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_40b730:
    // 0x40b730: 0x3442001c  ori         $v0, $v0, 0x1C
    ctx->pc = 0x40b730u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28);
label_40b734:
    // 0x40b734: 0x50620024  beql        $v1, $v0, . + 4 + (0x24 << 2)
label_40b738:
    if (ctx->pc == 0x40B738u) {
        ctx->pc = 0x40B738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B734u;
        // 0x40b738: 0x8e50001c  lw          $s0, 0x1C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40B73Cu;
        goto label_40b73c;
    }
    ctx->pc = 0x40B734u;
    {
        const bool branch_taken_0x40b734 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x40b734) {
            ctx->pc = 0x40B738u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40B734u;
            // 0x40b738: 0x8e50001c  lw          $s0, 0x1C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40B7C8u;
            goto label_40b7c8;
        }
    }
    ctx->pc = 0x40B73Cu;
label_40b73c:
    // 0x40b73c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x40b73cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_40b740:
    // 0x40b740: 0x3442001d  ori         $v0, $v0, 0x1D
    ctx->pc = 0x40b740u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29);
label_40b744:
    // 0x40b744: 0x5062001b  beql        $v1, $v0, . + 4 + (0x1B << 2)
label_40b748:
    if (ctx->pc == 0x40B748u) {
        ctx->pc = 0x40B748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B744u;
        // 0x40b748: 0x8e51001c  lw          $s1, 0x1C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40B74Cu;
        goto label_40b74c;
    }
    ctx->pc = 0x40B744u;
    {
        const bool branch_taken_0x40b744 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x40b744) {
            ctx->pc = 0x40B748u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40B744u;
            // 0x40b748: 0x8e51001c  lw          $s1, 0x1C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40B7B4u;
            goto label_40b7b4;
        }
    }
    ctx->pc = 0x40B74Cu;
label_40b74c:
    // 0x40b74c: 0x1000001e  b           . + 4 + (0x1E << 2)
label_40b750:
    if (ctx->pc == 0x40B750u) {
        ctx->pc = 0x40B750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B74Cu;
        // 0x40b750: 0x8e50001c  lw          $s0, 0x1C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40B754u;
        goto label_40b754;
    }
    ctx->pc = 0x40B74Cu;
    {
        const bool branch_taken_0x40b74c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40B750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B74Cu;
        // 0x40b750: 0x8e50001c  lw          $s0, 0x1C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40b74c) {
            ctx->pc = 0x40B7C8u;
            goto label_40b7c8;
        }
    }
    ctx->pc = 0x40B754u;
label_40b754:
    // 0x40b754: 0x8e51001c  lw          $s1, 0x1C($s2)
    ctx->pc = 0x40b754u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_40b758:
    // 0x40b758: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x40b758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_40b75c:
    // 0x40b75c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_40b760:
    if (ctx->pc == 0x40B760u) {
        ctx->pc = 0x40B764u;
        goto label_40b764;
    }
    ctx->pc = 0x40B75Cu;
    {
        const bool branch_taken_0x40b75c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x40b75c) {
            ctx->pc = 0x40B784u;
            goto label_40b784;
        }
    }
    ctx->pc = 0x40B764u;
label_40b764:
    // 0x40b764: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x40b764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_40b768:
    // 0x40b768: 0x380802d  daddu       $s0, $gp, $zero
    ctx->pc = 0x40b768u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_40b76c:
    // 0x40b76c: 0x40e02d  daddu       $gp, $v0, $zero
    ctx->pc = 0x40b76cu;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_40b770:
    // 0x40b770: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x40b770u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_40b774:
    // 0x40b774: 0x60f809  jalr        $v1
label_40b778:
    if (ctx->pc == 0x40B778u) {
        ctx->pc = 0x40B778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B774u;
        // 0x40b778: 0x8e240020  lw          $a0, 0x20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40B77Cu;
        goto label_40b77c;
    }
    ctx->pc = 0x40B774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x40B77Cu);
        ctx->pc = 0x40B778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B774u;
        // 0x40b778: 0x8e240020  lw          $a0, 0x20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40B774u, 0x40B77Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x40B77Cu;
label_40b77c:
    // 0x40b77c: 0x380102d  daddu       $v0, $gp, $zero
    ctx->pc = 0x40b77cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_40b780:
    // 0x40b780: 0x200e02d  daddu       $gp, $s0, $zero
    ctx->pc = 0x40b780u;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_40b784:
    // 0x40b784: 0xc207df4  jal         func_81F7D0
label_40b788:
    if (ctx->pc == 0x40B788u) {
        ctx->pc = 0x40B788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B784u;
        // 0x40b788: 0x8e240028  lw          $a0, 0x28($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40B78Cu;
        goto label_40b78c;
    }
    ctx->pc = 0x40B784u;
    SET_GPR_U32(ctx, 31, 0x40B78Cu);
    ctx->pc = 0x40B788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40B784u;
    // 0x40b788: 0x8e240028  lw          $a0, 0x28($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7D0u, 0x40B784u, 0x40B78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40B78Cu;
label_40b78c:
    // 0x40b78c: 0x1000000e  b           . + 4 + (0xE << 2)
label_40b790:
    if (ctx->pc == 0x40B790u) {
        ctx->pc = 0x40B790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B78Cu;
        // 0x40b790: 0x8e50001c  lw          $s0, 0x1C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40B794u;
        goto label_40b794;
    }
    ctx->pc = 0x40B78Cu;
    {
        const bool branch_taken_0x40b78c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40B790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B78Cu;
        // 0x40b790: 0x8e50001c  lw          $s0, 0x1C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40b78c) {
            ctx->pc = 0x40B7C8u;
            goto label_40b7c8;
        }
    }
    ctx->pc = 0x40B794u;
label_40b794:
    // 0x40b794: 0x8e430024  lw          $v1, 0x24($s2)
    ctx->pc = 0x40b794u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_40b798:
    // 0x40b798: 0x8e240028  lw          $a0, 0x28($s1)
    ctx->pc = 0x40b798u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_40b79c:
    // 0x40b79c: 0xae230024  sw          $v1, 0x24($s1)
    ctx->pc = 0x40b79cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 3));
label_40b7a0:
    // 0x40b7a0: 0x8e420028  lw          $v0, 0x28($s2)
    ctx->pc = 0x40b7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
label_40b7a4:
    // 0x40b7a4: 0xc207df4  jal         func_81F7D0
label_40b7a8:
    if (ctx->pc == 0x40B7A8u) {
        ctx->pc = 0x40B7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B7A4u;
        // 0x40b7a8: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40B7ACu;
        goto label_40b7ac;
    }
    ctx->pc = 0x40B7A4u;
    SET_GPR_U32(ctx, 31, 0x40B7ACu);
    ctx->pc = 0x40B7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40B7A4u;
    // 0x40b7a8: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7D0u, 0x40B7A4u, 0x40B7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40B7ACu;
label_40b7ac:
    // 0x40b7ac: 0x10000006  b           . + 4 + (0x6 << 2)
label_40b7b0:
    if (ctx->pc == 0x40B7B0u) {
        ctx->pc = 0x40B7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B7ACu;
        // 0x40b7b0: 0x8e50001c  lw          $s0, 0x1C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40B7B4u;
        goto label_40b7b4;
    }
    ctx->pc = 0x40B7ACu;
    {
        const bool branch_taken_0x40b7ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40B7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B7ACu;
        // 0x40b7b0: 0x8e50001c  lw          $s0, 0x1C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40b7ac) {
            ctx->pc = 0x40B7C8u;
            goto label_40b7c8;
        }
    }
    ctx->pc = 0x40B7B4u;
label_40b7b4:
    // 0x40b7b4: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x40b7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_40b7b8:
    // 0x40b7b8: 0x8e240028  lw          $a0, 0x28($s1)
    ctx->pc = 0x40b7b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_40b7bc:
    // 0x40b7bc: 0xc207df4  jal         func_81F7D0
label_40b7c0:
    if (ctx->pc == 0x40B7C0u) {
        ctx->pc = 0x40B7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B7BCu;
        // 0x40b7c0: 0xae22002c  sw          $v0, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40B7C4u;
        goto label_40b7c4;
    }
    ctx->pc = 0x40B7BCu;
    SET_GPR_U32(ctx, 31, 0x40B7C4u);
    ctx->pc = 0x40B7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40B7BCu;
    // 0x40b7c0: 0xae22002c  sw          $v0, 0x2C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7D0u, 0x40B7BCu, 0x40B7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40B7C4u;
label_40b7c4:
    // 0x40b7c4: 0x8e50001c  lw          $s0, 0x1C($s2)
    ctx->pc = 0x40b7c4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_40b7c8:
    // 0x40b7c8: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x40b7c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_40b7cc:
    // 0x40b7cc: 0x4800003  bltz        $a0, . + 4 + (0x3 << 2)
label_40b7d0:
    if (ctx->pc == 0x40B7D0u) {
        ctx->pc = 0x40B7D4u;
        goto label_40b7d4;
    }
    ctx->pc = 0x40B7CCu;
    {
        const bool branch_taken_0x40b7cc = (GPR_S32(ctx, 4) < 0);
        if (branch_taken_0x40b7cc) {
            ctx->pc = 0x40B7DCu;
            goto label_40b7dc;
        }
    }
    ctx->pc = 0x40B7D4u;
label_40b7d4:
    // 0x40b7d4: 0xc207df4  jal         func_81F7D0
label_40b7d8:
    if (ctx->pc == 0x40B7D8u) {
        ctx->pc = 0x40B7DCu;
        goto label_40b7dc;
    }
    ctx->pc = 0x40B7D4u;
    SET_GPR_U32(ctx, 31, 0x40B7DCu);
    ctx->pc = 0x81F7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7D0u, 0x40B7D4u, 0x40B7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40B7DCu;
label_40b7dc:
    // 0x40b7dc: 0xc102db0  jal         func_40B6C0
label_40b7e0:
    if (ctx->pc == 0x40B7E0u) {
        ctx->pc = 0x40B7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B7DCu;
        // 0x40b7e0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40B7E4u;
        goto label_40b7e4;
    }
    ctx->pc = 0x40B7DCu;
    SET_GPR_U32(ctx, 31, 0x40B7E4u);
    ctx->pc = 0x40B7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40B7DCu;
    // 0x40b7e0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40B6C0u;
    goto label_40b6c0;
    ctx->pc = 0x40B7E4u;
label_40b7e4:
    // 0x40b7e4: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x40b7e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_40b7e8:
    // 0x40b7e8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x40b7e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_40b7ec:
    // 0x40b7ec: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x40b7ecu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_40b7f0:
    // 0x40b7f0: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x40b7f0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_40b7f4:
    // 0x40b7f4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x40b7f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_40b7f8:
    // 0x40b7f8: 0x3e00008  jr          $ra
label_40b7fc:
    if (ctx->pc == 0x40B7FCu) {
        ctx->pc = 0x40B7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B7F8u;
        // 0x40b7fc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40B800u;
        goto label_40b800;
    }
    ctx->pc = 0x40B7F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40B7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B7F8u;
        // 0x40b7fc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40B7F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40B800u;
label_40b800:
    // 0x40b800: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x40b800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_40b804:
    // 0x40b804: 0x0  nop
    ctx->pc = 0x40b804u;
    // NOP
label_40b808:
    // 0x40b808: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x40b808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_40b80c:
    // 0x40b80c: 0xffb60080  sd          $s6, 0x80($sp)
    ctx->pc = 0x40b80cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 22));
label_40b810:
    // 0x40b810: 0xffb50070  sd          $s5, 0x70($sp)
    ctx->pc = 0x40b810u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 21));
label_40b814:
    // 0x40b814: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x40b814u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_40b818:
    // 0x40b818: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x40b818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
label_40b81c:
    // 0x40b81c: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x40b81cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_40b820:
    // 0x40b820: 0xffb30050  sd          $s3, 0x50($sp)
    ctx->pc = 0x40b820u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 19));
label_40b824:
    // 0x40b824: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x40b824u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_40b828:
    // 0x40b828: 0xffb10030  sd          $s1, 0x30($sp)
    ctx->pc = 0x40b828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 17));
label_40b82c:
    // 0x40b82c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x40b82cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_40b830:
    // 0x40b830: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x40b830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
label_40b834:
    // 0x40b834: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x40b834u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_40b838:
    // 0x40b838: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x40b838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
label_40b83c:
    // 0x40b83c: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_40b840:
    if (ctx->pc == 0x40B840u) {
        ctx->pc = 0x40B840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B83Cu;
        // 0x40b840: 0xffb00020  sd          $s0, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40B844u;
        goto label_40b844;
    }
    ctx->pc = 0x40B83Cu;
    {
        const bool branch_taken_0x40b83c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x40B840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B83Cu;
        // 0x40b840: 0xffb00020  sd          $s0, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40b83c) {
            ctx->pc = 0x40B858u;
            goto label_40b858;
        }
    }
    ctx->pc = 0x40B844u;
label_40b844:
    // 0x40b844: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x40b844u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
label_40b848:
    // 0x40b848: 0xc1eb5f6  jal         func_7AD7D8
label_40b84c:
    if (ctx->pc == 0x40B84Cu) {
        ctx->pc = 0x40B84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B848u;
        // 0x40b84c: 0x248437e0  addiu       $a0, $a0, 0x37E0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14304));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40B850u;
        goto label_40b850;
    }
    ctx->pc = 0x40B848u;
    SET_GPR_U32(ctx, 31, 0x40B850u);
    ctx->pc = 0x40B84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40B848u;
    // 0x40b84c: 0x248437e0  addiu       $a0, $a0, 0x37E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD7D8u, 0x40B848u, 0x40B850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40B850u;
label_40b850:
    // 0x40b850: 0x10000057  b           . + 4 + (0x57 << 2)
label_40b854:
    if (ctx->pc == 0x40B854u) {
        ctx->pc = 0x40B854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B850u;
        // 0x40b854: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40B858u;
        goto label_40b858;
    }
    ctx->pc = 0x40B850u;
    {
        const bool branch_taken_0x40b850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40B854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B850u;
        // 0x40b854: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40b850) {
            ctx->pc = 0x40B9B0u;
            goto label_40b9b0;
        }
    }
    ctx->pc = 0x40B858u;
label_40b858:
    // 0x40b858: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x40b858u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
label_40b85c:
    // 0x40b85c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x40b85cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_40b860:
    // 0x40b860: 0x24423808  addiu       $v0, $v0, 0x3808
    ctx->pc = 0x40b860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14344));
label_40b864:
    // 0x40b864: 0xafb20008  sw          $s2, 0x8($sp)
    ctx->pc = 0x40b864u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
label_40b868:
    // 0x40b868: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x40b868u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
label_40b86c:
    // 0x40b86c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x40b86cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_40b870:
    // 0x40b870: 0xc207de8  jal         func_81F7A0
label_40b874:
    if (ctx->pc == 0x40B874u) {
        ctx->pc = 0x40B874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B870u;
        // 0x40b874: 0xafb20004  sw          $s2, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40B878u;
        goto label_40b878;
    }
    ctx->pc = 0x40B870u;
    SET_GPR_U32(ctx, 31, 0x40B878u);
    ctx->pc = 0x40B874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40B870u;
    // 0x40b874: 0xafb20004  sw          $s2, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7A0u, 0x40B870u, 0x40B878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40B878u;
label_40b878:
    // 0x40b878: 0xae220028  sw          $v0, 0x28($s1)
    ctx->pc = 0x40b878u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 2));
label_40b87c:
    // 0x40b87c: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x40b87cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_40b880:
    // 0x40b880: 0x440004b  bltz        $v0, . + 4 + (0x4B << 2)
label_40b884:
    if (ctx->pc == 0x40B884u) {
        ctx->pc = 0x40B884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B880u;
        // 0x40b884: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40B888u;
        goto label_40b888;
    }
    ctx->pc = 0x40B880u;
    {
        const bool branch_taken_0x40b880 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x40B884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B880u;
        // 0x40b884: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40b880) {
            ctx->pc = 0x40B9B0u;
            goto label_40b9b0;
        }
    }
    ctx->pc = 0x40B888u;
label_40b888:
    // 0x40b888: 0x8e240028  lw          $a0, 0x28($s1)
    ctx->pc = 0x40b888u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_40b88c:
    // 0x40b88c: 0xc207df8  jal         func_81F7E0
label_40b890:
    if (ctx->pc == 0x40B890u) {
        ctx->pc = 0x40B894u;
        goto label_40b894;
    }
    ctx->pc = 0x40B88Cu;
    SET_GPR_U32(ctx, 31, 0x40B894u);
    ctx->pc = 0x81F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7E0u, 0x40B88Cu, 0x40B894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40B894u;
label_40b894:
    // 0x40b894: 0xae330010  sw          $s3, 0x10($s1)
    ctx->pc = 0x40b894u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 19));
label_40b898:
    // 0x40b898: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x40b898u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
label_40b89c:
    // 0x40b89c: 0xae200024  sw          $zero, 0x24($s1)
    ctx->pc = 0x40b89cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 0));
label_40b8a0:
    // 0x40b8a0: 0x2484fc40  addiu       $a0, $a0, -0x3C0
    ctx->pc = 0x40b8a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966336));
label_40b8a4:
    // 0x40b8a4: 0xae340030  sw          $s4, 0x30($s1)
    ctx->pc = 0x40b8a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 20));
label_40b8a8:
    // 0x40b8a8: 0xae350034  sw          $s5, 0x34($s1)
    ctx->pc = 0x40b8a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 21));
label_40b8ac:
    // 0x40b8ac: 0xc102d86  jal         func_40B618
label_40b8b0:
    if (ctx->pc == 0x40B8B0u) {
        ctx->pc = 0x40B8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B8ACu;
        // 0x40b8b0: 0xae360038  sw          $s6, 0x38($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40B8B4u;
        goto label_40b8b4;
    }
    ctx->pc = 0x40B8ACu;
    SET_GPR_U32(ctx, 31, 0x40B8B4u);
    ctx->pc = 0x40B8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40B8ACu;
    // 0x40b8b0: 0xae360038  sw          $s6, 0x38($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40B618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40B618u, 0x40B8ACu, 0x40B8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40B8B4u;
label_40b8b4:
    // 0x40b8b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x40b8b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_40b8b8:
    // 0x40b8b8: 0x56000006  bnel        $s0, $zero, . + 4 + (0x6 << 2)
label_40b8bc:
    if (ctx->pc == 0x40B8BCu) {
        ctx->pc = 0x40B8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B8B8u;
        // 0x40b8bc: 0x8e030018  lw          $v1, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40B8C0u;
        goto label_40b8c0;
    }
    ctx->pc = 0x40B8B8u;
    {
        const bool branch_taken_0x40b8b8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x40b8b8) {
            ctx->pc = 0x40B8BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40B8B8u;
            // 0x40b8bc: 0x8e030018  lw          $v1, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40B8D4u;
            goto label_40b8d4;
        }
    }
    ctx->pc = 0x40B8C0u;
label_40b8c0:
    // 0x40b8c0: 0x8e240028  lw          $a0, 0x28($s1)
    ctx->pc = 0x40b8c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_40b8c4:
    // 0x40b8c4: 0xc207dec  jal         func_81F7B0
label_40b8c8:
    if (ctx->pc == 0x40B8C8u) {
        ctx->pc = 0x40B8CCu;
        goto label_40b8cc;
    }
    ctx->pc = 0x40B8C4u;
    SET_GPR_U32(ctx, 31, 0x40B8CCu);
    ctx->pc = 0x81F7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7B0u, 0x40B8C4u, 0x40B8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40B8CCu;
label_40b8cc:
    // 0x40b8cc: 0x10000038  b           . + 4 + (0x38 << 2)
label_40b8d0:
    if (ctx->pc == 0x40B8D0u) {
        ctx->pc = 0x40B8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B8CCu;
        // 0x40b8d0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40B8D4u;
        goto label_40b8d4;
    }
    ctx->pc = 0x40B8CCu;
    {
        const bool branch_taken_0x40b8cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40B8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B8CCu;
        // 0x40b8d0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40b8cc) {
            ctx->pc = 0x40B9B0u;
            goto label_40b9b0;
        }
    }
    ctx->pc = 0x40B8D4u;
label_40b8d4:
    // 0x40b8d4: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x40b8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
label_40b8d8:
    // 0x40b8d8: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x40b8d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
label_40b8dc:
    // 0x40b8dc: 0x24423818  addiu       $v0, $v0, 0x3818
    ctx->pc = 0x40b8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14360));
label_40b8e0:
    // 0x40b8e0: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x40b8e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_40b8e4:
    // 0x40b8e4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x40b8e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_40b8e8:
    // 0x40b8e8: 0xae130020  sw          $s3, 0x20($s0)
    ctx->pc = 0x40b8e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 19));
label_40b8ec:
    // 0x40b8ec: 0xae140024  sw          $s4, 0x24($s0)
    ctx->pc = 0x40b8ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 20));
label_40b8f0:
    // 0x40b8f0: 0xae150028  sw          $s5, 0x28($s0)
    ctx->pc = 0x40b8f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 21));
label_40b8f4:
    // 0x40b8f4: 0xae16002c  sw          $s6, 0x2C($s0)
    ctx->pc = 0x40b8f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 22));
label_40b8f8:
    // 0x40b8f8: 0xae100014  sw          $s0, 0x14($s0)
    ctx->pc = 0x40b8f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 16));
label_40b8fc:
    // 0x40b8fc: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x40b8fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_40b900:
    // 0x40b900: 0xafb20004  sw          $s2, 0x4($sp)
    ctx->pc = 0x40b900u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 18));
label_40b904:
    // 0x40b904: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x40b904u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
label_40b908:
    // 0x40b908: 0xc207de8  jal         func_81F7A0
label_40b90c:
    if (ctx->pc == 0x40B90Cu) {
        ctx->pc = 0x40B90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B908u;
        // 0x40b90c: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40B910u;
        goto label_40b910;
    }
    ctx->pc = 0x40B908u;
    SET_GPR_U32(ctx, 31, 0x40B910u);
    ctx->pc = 0x40B90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40B908u;
    // 0x40b90c: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7A0u, 0x40B908u, 0x40B910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40B910u;
label_40b910:
    // 0x40b910: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x40b910u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_40b914:
    // 0x40b914: 0x8e320008  lw          $s2, 0x8($s1)
    ctx->pc = 0x40b914u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_40b918:
    // 0x40b918: 0x6410008  bgez        $s2, . + 4 + (0x8 << 2)
label_40b91c:
    if (ctx->pc == 0x40B91Cu) {
        ctx->pc = 0x40B91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B918u;
        // 0x40b91c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40B920u;
        goto label_40b920;
    }
    ctx->pc = 0x40B918u;
    {
        const bool branch_taken_0x40b918 = (GPR_S32(ctx, 18) >= 0);
        ctx->pc = 0x40B91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B918u;
        // 0x40b91c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40b918) {
            ctx->pc = 0x40B93Cu;
            goto label_40b93c;
        }
    }
    ctx->pc = 0x40B920u;
label_40b920:
    // 0x40b920: 0xc102db0  jal         func_40B6C0
label_40b924:
    if (ctx->pc == 0x40B924u) {
        ctx->pc = 0x40B924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B920u;
        // 0x40b924: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40B928u;
        goto label_40b928;
    }
    ctx->pc = 0x40B920u;
    SET_GPR_U32(ctx, 31, 0x40B928u);
    ctx->pc = 0x40B924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40B920u;
    // 0x40b924: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40B6C0u;
    goto label_40b6c0;
    ctx->pc = 0x40B928u;
label_40b928:
    // 0x40b928: 0x8e240028  lw          $a0, 0x28($s1)
    ctx->pc = 0x40b928u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_40b92c:
    // 0x40b92c: 0xc207dec  jal         func_81F7B0
label_40b930:
    if (ctx->pc == 0x40B930u) {
        ctx->pc = 0x40B934u;
        goto label_40b934;
    }
    ctx->pc = 0x40B92Cu;
    SET_GPR_U32(ctx, 31, 0x40B934u);
    ctx->pc = 0x81F7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7B0u, 0x40B92Cu, 0x40B934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40B934u;
label_40b934:
    // 0x40b934: 0x1000001e  b           . + 4 + (0x1E << 2)
label_40b938:
    if (ctx->pc == 0x40B938u) {
        ctx->pc = 0x40B938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B934u;
        // 0x40b938: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40B93Cu;
        goto label_40b93c;
    }
    ctx->pc = 0x40B934u;
    {
        const bool branch_taken_0x40b934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40B938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B934u;
        // 0x40b938: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40b934) {
            ctx->pc = 0x40B9B0u;
            goto label_40b9b0;
        }
    }
    ctx->pc = 0x40B93Cu;
label_40b93c:
    // 0x40b93c: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x40b93cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
label_40b940:
    // 0x40b940: 0x34840019  ori         $a0, $a0, 0x19
    ctx->pc = 0x40b940u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)25);
label_40b944:
    // 0x40b944: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x40b944u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_40b948:
    // 0x40b948: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x40b948u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_40b94c:
    // 0x40b94c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x40b94cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_40b950:
    // 0x40b950: 0xc2084ec  jal         func_8213B0
label_40b954:
    if (ctx->pc == 0x40B954u) {
        ctx->pc = 0x40B954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B950u;
        // 0x40b954: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40B958u;
        goto label_40b958;
    }
    ctx->pc = 0x40B950u;
    SET_GPR_U32(ctx, 31, 0x40B958u);
    ctx->pc = 0x40B954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40B950u;
    // 0x40b954: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8213B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8213B0u, 0x40B950u, 0x40B958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40B958u;
label_40b958:
    // 0x40b958: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_40b95c:
    if (ctx->pc == 0x40B95Cu) {
        ctx->pc = 0x40B960u;
        goto label_40b960;
    }
    ctx->pc = 0x40B958u;
    {
        const bool branch_taken_0x40b958 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x40b958) {
            ctx->pc = 0x40B984u;
            goto label_40b984;
        }
    }
    ctx->pc = 0x40B960u;
label_40b960:
    // 0x40b960: 0xc102db0  jal         func_40B6C0
label_40b964:
    if (ctx->pc == 0x40B964u) {
        ctx->pc = 0x40B964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B960u;
        // 0x40b964: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40B968u;
        goto label_40b968;
    }
    ctx->pc = 0x40B960u;
    SET_GPR_U32(ctx, 31, 0x40B968u);
    ctx->pc = 0x40B964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40B960u;
    // 0x40b964: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40B6C0u;
    goto label_40b6c0;
    ctx->pc = 0x40B968u;
label_40b968:
    // 0x40b968: 0xc207dec  jal         func_81F7B0
label_40b96c:
    if (ctx->pc == 0x40B96Cu) {
        ctx->pc = 0x40B96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B968u;
        // 0x40b96c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40B970u;
        goto label_40b970;
    }
    ctx->pc = 0x40B968u;
    SET_GPR_U32(ctx, 31, 0x40B970u);
    ctx->pc = 0x40B96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40B968u;
    // 0x40b96c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7B0u, 0x40B968u, 0x40B970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40B970u;
label_40b970:
    // 0x40b970: 0x8e240028  lw          $a0, 0x28($s1)
    ctx->pc = 0x40b970u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_40b974:
    // 0x40b974: 0xc207dec  jal         func_81F7B0
label_40b978:
    if (ctx->pc == 0x40B978u) {
        ctx->pc = 0x40B97Cu;
        goto label_40b97c;
    }
    ctx->pc = 0x40B974u;
    SET_GPR_U32(ctx, 31, 0x40B97Cu);
    ctx->pc = 0x81F7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7B0u, 0x40B974u, 0x40B97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40B97Cu;
label_40b97c:
    // 0x40b97c: 0x1000000c  b           . + 4 + (0xC << 2)
label_40b980:
    if (ctx->pc == 0x40B980u) {
        ctx->pc = 0x40B980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B97Cu;
        // 0x40b980: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40B984u;
        goto label_40b984;
    }
    ctx->pc = 0x40B97Cu;
    {
        const bool branch_taken_0x40b97c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40B980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B97Cu;
        // 0x40b980: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40b97c) {
            ctx->pc = 0x40B9B0u;
            goto label_40b9b0;
        }
    }
    ctx->pc = 0x40B984u;
label_40b984:
    // 0x40b984: 0xc207df8  jal         func_81F7E0
label_40b988:
    if (ctx->pc == 0x40B988u) {
        ctx->pc = 0x40B988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B984u;
        // 0x40b988: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40B98Cu;
        goto label_40b98c;
    }
    ctx->pc = 0x40B984u;
    SET_GPR_U32(ctx, 31, 0x40B98Cu);
    ctx->pc = 0x40B988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40B984u;
    // 0x40b988: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7E0u, 0x40B984u, 0x40B98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40B98Cu;
label_40b98c:
    // 0x40b98c: 0xc207dec  jal         func_81F7B0
label_40b990:
    if (ctx->pc == 0x40B990u) {
        ctx->pc = 0x40B990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B98Cu;
        // 0x40b990: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40B994u;
        goto label_40b994;
    }
    ctx->pc = 0x40B98Cu;
    SET_GPR_U32(ctx, 31, 0x40B994u);
    ctx->pc = 0x40B990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40B98Cu;
    // 0x40b990: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7B0u, 0x40B98Cu, 0x40B994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40B994u;
label_40b994:
    // 0x40b994: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x40b994u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_40b998:
    // 0x40b998: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
label_40b99c:
    if (ctx->pc == 0x40B99Cu) {
        ctx->pc = 0x40B99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B998u;
        // 0x40b99c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40B9A0u;
        goto label_40b9a0;
    }
    ctx->pc = 0x40B998u;
    {
        const bool branch_taken_0x40b998 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x40B99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B998u;
        // 0x40b99c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40b998) {
            ctx->pc = 0x40B9B0u;
            goto label_40b9b0;
        }
    }
    ctx->pc = 0x40B9A0u;
label_40b9a0:
    // 0x40b9a0: 0x8e240028  lw          $a0, 0x28($s1)
    ctx->pc = 0x40b9a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_40b9a4:
    // 0x40b9a4: 0xc207dec  jal         func_81F7B0
label_40b9a8:
    if (ctx->pc == 0x40B9A8u) {
        ctx->pc = 0x40B9ACu;
        goto label_40b9ac;
    }
    ctx->pc = 0x40B9A4u;
    SET_GPR_U32(ctx, 31, 0x40B9ACu);
    ctx->pc = 0x81F7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7B0u, 0x40B9A4u, 0x40B9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40B9ACu;
label_40b9ac:
    // 0x40b9ac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x40b9acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_40b9b0:
    // 0x40b9b0: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x40b9b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_40b9b4:
    // 0x40b9b4: 0xdfb60080  ld          $s6, 0x80($sp)
    ctx->pc = 0x40b9b4u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_40b9b8:
    // 0x40b9b8: 0xdfb50070  ld          $s5, 0x70($sp)
    ctx->pc = 0x40b9b8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_40b9bc:
    // 0x40b9bc: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x40b9bcu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_40b9c0:
    // 0x40b9c0: 0xdfb30050  ld          $s3, 0x50($sp)
    ctx->pc = 0x40b9c0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_40b9c4:
    // 0x40b9c4: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x40b9c4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_40b9c8:
    // 0x40b9c8: 0xdfb10030  ld          $s1, 0x30($sp)
    ctx->pc = 0x40b9c8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_40b9cc:
    // 0x40b9cc: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x40b9ccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_40b9d0:
    // 0x40b9d0: 0x3e00008  jr          $ra
label_40b9d4:
    if (ctx->pc == 0x40B9D4u) {
        ctx->pc = 0x40B9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B9D0u;
        // 0x40b9d4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40B9D8u;
        goto label_40b9d8;
    }
    ctx->pc = 0x40B9D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40B9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B9D0u;
        // 0x40b9d4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40B9D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40B9D8u;
label_40b9d8:
    // 0x40b9d8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x40b9d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_40b9dc:
    // 0x40b9dc: 0xffb10030  sd          $s1, 0x30($sp)
    ctx->pc = 0x40b9dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 17));
label_40b9e0:
    // 0x40b9e0: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x40b9e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_40b9e4:
    // 0x40b9e4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x40b9e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_40b9e8:
    // 0x40b9e8: 0xffb30050  sd          $s3, 0x50($sp)
    ctx->pc = 0x40b9e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 19));
label_40b9ec:
    // 0x40b9ec: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x40b9ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
label_40b9f0:
    // 0x40b9f0: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
label_40b9f4:
    if (ctx->pc == 0x40B9F4u) {
        ctx->pc = 0x40B9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B9F0u;
        // 0x40b9f4: 0xffb00020  sd          $s0, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40B9F8u;
        goto label_40b9f8;
    }
    ctx->pc = 0x40B9F0u;
    {
        const bool branch_taken_0x40b9f0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x40B9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B9F0u;
        // 0x40b9f4: 0xffb00020  sd          $s0, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40b9f0) {
            ctx->pc = 0x40BA0Cu;
            goto label_40ba0c;
        }
    }
    ctx->pc = 0x40B9F8u;
label_40b9f8:
    // 0x40b9f8: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x40b9f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
label_40b9fc:
    // 0x40b9fc: 0xc1eb5f6  jal         func_7AD7D8
label_40ba00:
    if (ctx->pc == 0x40BA00u) {
        ctx->pc = 0x40BA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B9FCu;
        // 0x40ba00: 0x248437e0  addiu       $a0, $a0, 0x37E0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14304));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40BA04u;
        goto label_40ba04;
    }
    ctx->pc = 0x40B9FCu;
    SET_GPR_U32(ctx, 31, 0x40BA04u);
    ctx->pc = 0x40BA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40B9FCu;
    // 0x40ba00: 0x248437e0  addiu       $a0, $a0, 0x37E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD7D8u, 0x40B9FCu, 0x40BA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BA04u;
label_40ba04:
    // 0x40ba04: 0x1000003c  b           . + 4 + (0x3C << 2)
label_40ba08:
    if (ctx->pc == 0x40BA08u) {
        ctx->pc = 0x40BA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BA04u;
        // 0x40ba08: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40BA0Cu;
        goto label_40ba0c;
    }
    ctx->pc = 0x40BA04u;
    {
        const bool branch_taken_0x40ba04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40BA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BA04u;
        // 0x40ba08: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ba04) {
            ctx->pc = 0x40BAF8u;
            goto label_40baf8;
        }
    }
    ctx->pc = 0x40BA0Cu;
label_40ba0c:
    // 0x40ba0c: 0x8e240028  lw          $a0, 0x28($s1)
    ctx->pc = 0x40ba0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_40ba10:
    // 0x40ba10: 0xc207df8  jal         func_81F7E0
label_40ba14:
    if (ctx->pc == 0x40BA14u) {
        ctx->pc = 0x40BA18u;
        goto label_40ba18;
    }
    ctx->pc = 0x40BA10u;
    SET_GPR_U32(ctx, 31, 0x40BA18u);
    ctx->pc = 0x81F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7E0u, 0x40BA10u, 0x40BA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BA18u;
label_40ba18:
    // 0x40ba18: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x40ba18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
label_40ba1c:
    // 0x40ba1c: 0xc102d86  jal         func_40B618
label_40ba20:
    if (ctx->pc == 0x40BA20u) {
        ctx->pc = 0x40BA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BA1Cu;
        // 0x40ba20: 0x2484fc40  addiu       $a0, $a0, -0x3C0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966336));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40BA24u;
        goto label_40ba24;
    }
    ctx->pc = 0x40BA1Cu;
    SET_GPR_U32(ctx, 31, 0x40BA24u);
    ctx->pc = 0x40BA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BA1Cu;
    // 0x40ba20: 0x2484fc40  addiu       $a0, $a0, -0x3C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40B618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40B618u, 0x40BA1Cu, 0x40BA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BA24u;
label_40ba24:
    // 0x40ba24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x40ba24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_40ba28:
    // 0x40ba28: 0x12000033  beqz        $s0, . + 4 + (0x33 << 2)
label_40ba2c:
    if (ctx->pc == 0x40BA2Cu) {
        ctx->pc = 0x40BA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BA28u;
        // 0x40ba2c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40BA30u;
        goto label_40ba30;
    }
    ctx->pc = 0x40BA28u;
    {
        const bool branch_taken_0x40ba28 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x40BA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BA28u;
        // 0x40ba2c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ba28) {
            ctx->pc = 0x40BAF8u;
            goto label_40baf8;
        }
    }
    ctx->pc = 0x40BA30u;
label_40ba30:
    // 0x40ba30: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x40ba30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_40ba34:
    // 0x40ba34: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40ba34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_40ba38:
    // 0x40ba38: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x40ba38u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
label_40ba3c:
    // 0x40ba3c: 0x24a53828  addiu       $a1, $a1, 0x3828
    ctx->pc = 0x40ba3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14376));
label_40ba40:
    // 0x40ba40: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x40ba40u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_40ba44:
    // 0x40ba44: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x40ba44u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_40ba48:
    // 0x40ba48: 0xae100014  sw          $s0, 0x14($s0)
    ctx->pc = 0x40ba48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 16));
label_40ba4c:
    // 0x40ba4c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x40ba4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_40ba50:
    // 0x40ba50: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x40ba50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_40ba54:
    // 0x40ba54: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x40ba54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_40ba58:
    // 0x40ba58: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x40ba58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
label_40ba5c:
    // 0x40ba5c: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x40ba5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_40ba60:
    // 0x40ba60: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x40ba60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
label_40ba64:
    // 0x40ba64: 0xafa50014  sw          $a1, 0x14($sp)
    ctx->pc = 0x40ba64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 5));
label_40ba68:
    // 0x40ba68: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x40ba68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_40ba6c:
    // 0x40ba6c: 0xc207de8  jal         func_81F7A0
label_40ba70:
    if (ctx->pc == 0x40BA70u) {
        ctx->pc = 0x40BA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BA6Cu;
        // 0x40ba70: 0xafb30004  sw          $s3, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40BA74u;
        goto label_40ba74;
    }
    ctx->pc = 0x40BA6Cu;
    SET_GPR_U32(ctx, 31, 0x40BA74u);
    ctx->pc = 0x40BA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BA6Cu;
    // 0x40ba70: 0xafb30004  sw          $s3, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7A0u, 0x40BA6Cu, 0x40BA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BA74u;
label_40ba74:
    // 0x40ba74: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x40ba74u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_40ba78:
    // 0x40ba78: 0x8e320008  lw          $s2, 0x8($s1)
    ctx->pc = 0x40ba78u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_40ba7c:
    // 0x40ba7c: 0x6410005  bgez        $s2, . + 4 + (0x5 << 2)
label_40ba80:
    if (ctx->pc == 0x40BA80u) {
        ctx->pc = 0x40BA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BA7Cu;
        // 0x40ba80: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40BA84u;
        goto label_40ba84;
    }
    ctx->pc = 0x40BA7Cu;
    {
        const bool branch_taken_0x40ba7c = (GPR_S32(ctx, 18) >= 0);
        ctx->pc = 0x40BA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BA7Cu;
        // 0x40ba80: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ba7c) {
            ctx->pc = 0x40BA94u;
            goto label_40ba94;
        }
    }
    ctx->pc = 0x40BA84u;
label_40ba84:
    // 0x40ba84: 0xc102db0  jal         func_40B6C0
label_40ba88:
    if (ctx->pc == 0x40BA88u) {
        ctx->pc = 0x40BA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BA84u;
        // 0x40ba88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40BA8Cu;
        goto label_40ba8c;
    }
    ctx->pc = 0x40BA84u;
    SET_GPR_U32(ctx, 31, 0x40BA8Cu);
    ctx->pc = 0x40BA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BA84u;
    // 0x40ba88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40B6C0u;
    goto label_40b6c0;
    ctx->pc = 0x40BA8Cu;
label_40ba8c:
    // 0x40ba8c: 0x1000001a  b           . + 4 + (0x1A << 2)
label_40ba90:
    if (ctx->pc == 0x40BA90u) {
        ctx->pc = 0x40BA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BA8Cu;
        // 0x40ba90: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40BA94u;
        goto label_40ba94;
    }
    ctx->pc = 0x40BA8Cu;
    {
        const bool branch_taken_0x40ba8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40BA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BA8Cu;
        // 0x40ba90: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ba8c) {
            ctx->pc = 0x40BAF8u;
            goto label_40baf8;
        }
    }
    ctx->pc = 0x40BA94u;
label_40ba94:
    // 0x40ba94: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x40ba94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
label_40ba98:
    // 0x40ba98: 0x3484001d  ori         $a0, $a0, 0x1D
    ctx->pc = 0x40ba98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)29);
label_40ba9c:
    // 0x40ba9c: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x40ba9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_40baa0:
    // 0x40baa0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x40baa0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_40baa4:
    // 0x40baa4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x40baa4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_40baa8:
    // 0x40baa8: 0xc2084ec  jal         func_8213B0
label_40baac:
    if (ctx->pc == 0x40BAACu) {
        ctx->pc = 0x40BAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BAA8u;
        // 0x40baac: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40BAB0u;
        goto label_40bab0;
    }
    ctx->pc = 0x40BAA8u;
    SET_GPR_U32(ctx, 31, 0x40BAB0u);
    ctx->pc = 0x40BAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BAA8u;
    // 0x40baac: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8213B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8213B0u, 0x40BAA8u, 0x40BAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BAB0u;
label_40bab0:
    // 0x40bab0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_40bab4:
    if (ctx->pc == 0x40BAB4u) {
        ctx->pc = 0x40BAB8u;
        goto label_40bab8;
    }
    ctx->pc = 0x40BAB0u;
    {
        const bool branch_taken_0x40bab0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x40bab0) {
            ctx->pc = 0x40BAD0u;
            goto label_40bad0;
        }
    }
    ctx->pc = 0x40BAB8u;
label_40bab8:
    // 0x40bab8: 0xc102db0  jal         func_40B6C0
label_40babc:
    if (ctx->pc == 0x40BABCu) {
        ctx->pc = 0x40BABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BAB8u;
        // 0x40babc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40BAC0u;
        goto label_40bac0;
    }
    ctx->pc = 0x40BAB8u;
    SET_GPR_U32(ctx, 31, 0x40BAC0u);
    ctx->pc = 0x40BABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BAB8u;
    // 0x40babc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40B6C0u;
    goto label_40b6c0;
    ctx->pc = 0x40BAC0u;
label_40bac0:
    // 0x40bac0: 0xc207dec  jal         func_81F7B0
label_40bac4:
    if (ctx->pc == 0x40BAC4u) {
        ctx->pc = 0x40BAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BAC0u;
        // 0x40bac4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40BAC8u;
        goto label_40bac8;
    }
    ctx->pc = 0x40BAC0u;
    SET_GPR_U32(ctx, 31, 0x40BAC8u);
    ctx->pc = 0x40BAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BAC0u;
    // 0x40bac4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7B0u, 0x40BAC0u, 0x40BAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BAC8u;
label_40bac8:
    // 0x40bac8: 0x1000000b  b           . + 4 + (0xB << 2)
label_40bacc:
    if (ctx->pc == 0x40BACCu) {
        ctx->pc = 0x40BACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BAC8u;
        // 0x40bacc: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40BAD0u;
        goto label_40bad0;
    }
    ctx->pc = 0x40BAC8u;
    {
        const bool branch_taken_0x40bac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40BACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BAC8u;
        // 0x40bacc: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40bac8) {
            ctx->pc = 0x40BAF8u;
            goto label_40baf8;
        }
    }
    ctx->pc = 0x40BAD0u;
label_40bad0:
    // 0x40bad0: 0xc207df8  jal         func_81F7E0
label_40bad4:
    if (ctx->pc == 0x40BAD4u) {
        ctx->pc = 0x40BAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BAD0u;
        // 0x40bad4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40BAD8u;
        goto label_40bad8;
    }
    ctx->pc = 0x40BAD0u;
    SET_GPR_U32(ctx, 31, 0x40BAD8u);
    ctx->pc = 0x40BAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BAD0u;
    // 0x40bad4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7E0u, 0x40BAD0u, 0x40BAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BAD8u;
label_40bad8:
    // 0x40bad8: 0xc207dec  jal         func_81F7B0
label_40badc:
    if (ctx->pc == 0x40BADCu) {
        ctx->pc = 0x40BADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BAD8u;
        // 0x40badc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40BAE0u;
        goto label_40bae0;
    }
    ctx->pc = 0x40BAD8u;
    SET_GPR_U32(ctx, 31, 0x40BAE0u);
    ctx->pc = 0x40BADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BAD8u;
    // 0x40badc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7B0u, 0x40BAD8u, 0x40BAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BAE0u;
label_40bae0:
    // 0x40bae0: 0x8e23002c  lw          $v1, 0x2C($s1)
    ctx->pc = 0x40bae0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_40bae4:
    // 0x40bae4: 0x14730003  bne         $v1, $s3, . + 4 + (0x3 << 2)
label_40bae8:
    if (ctx->pc == 0x40BAE8u) {
        ctx->pc = 0x40BAECu;
        goto label_40baec;
    }
    ctx->pc = 0x40BAE4u;
    {
        const bool branch_taken_0x40bae4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        if (branch_taken_0x40bae4) {
            ctx->pc = 0x40BAF4u;
            goto label_40baf4;
        }
    }
    ctx->pc = 0x40BAECu;
label_40baec:
    // 0x40baec: 0xc207dec  jal         func_81F7B0
label_40baf0:
    if (ctx->pc == 0x40BAF0u) {
        ctx->pc = 0x40BAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BAECu;
        // 0x40baf0: 0x8e240028  lw          $a0, 0x28($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40BAF4u;
        goto label_40baf4;
    }
    ctx->pc = 0x40BAECu;
    SET_GPR_U32(ctx, 31, 0x40BAF4u);
    ctx->pc = 0x40BAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BAECu;
    // 0x40baf0: 0x8e240028  lw          $a0, 0x28($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7B0u, 0x40BAECu, 0x40BAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BAF4u;
label_40baf4:
    // 0x40baf4: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x40baf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_40baf8:
    // 0x40baf8: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x40baf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_40bafc:
    // 0x40bafc: 0xdfb30050  ld          $s3, 0x50($sp)
    ctx->pc = 0x40bafcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_40bb00:
    // 0x40bb00: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x40bb00u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_40bb04:
    // 0x40bb04: 0xdfb10030  ld          $s1, 0x30($sp)
    ctx->pc = 0x40bb04u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_40bb08:
    // 0x40bb08: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x40bb08u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_40bb0c:
    // 0x40bb0c: 0x3e00008  jr          $ra
label_40bb10:
    if (ctx->pc == 0x40BB10u) {
        ctx->pc = 0x40BB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BB0Cu;
        // 0x40bb10: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40BB14u;
        goto label_40bb14;
    }
    ctx->pc = 0x40BB0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40BB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BB0Cu;
        // 0x40bb10: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40BB0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40BB14u;
label_40bb14:
    // 0x40bb14: 0x0  nop
    ctx->pc = 0x40bb14u;
    // NOP
label_40bb18:
    // 0x40bb18: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x40bb18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_40bb1c:
    // 0x40bb1c: 0xffbe00a0  sd          $fp, 0xA0($sp)
    ctx->pc = 0x40bb1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 30));
label_40bb20:
    // 0x40bb20: 0xffb70090  sd          $s7, 0x90($sp)
    ctx->pc = 0x40bb20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 23));
label_40bb24:
    // 0x40bb24: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x40bb24u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_40bb28:
    // 0x40bb28: 0xffb60080  sd          $s6, 0x80($sp)
    ctx->pc = 0x40bb28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 22));
label_40bb2c:
    // 0x40bb2c: 0x160b82d  daddu       $s7, $t3, $zero
    ctx->pc = 0x40bb2cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_40bb30:
    // 0x40bb30: 0xffb50070  sd          $s5, 0x70($sp)
    ctx->pc = 0x40bb30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 21));
label_40bb34:
    // 0x40bb34: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x40bb34u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_40bb38:
    // 0x40bb38: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x40bb38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
label_40bb3c:
    // 0x40bb3c: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x40bb3cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_40bb40:
    // 0x40bb40: 0xffb30050  sd          $s3, 0x50($sp)
    ctx->pc = 0x40bb40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 19));
label_40bb44:
    // 0x40bb44: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x40bb44u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_40bb48:
    // 0x40bb48: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x40bb48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
label_40bb4c:
    // 0x40bb4c: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x40bb4cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_40bb50:
    // 0x40bb50: 0xffb10030  sd          $s1, 0x30($sp)
    ctx->pc = 0x40bb50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 17));
label_40bb54:
    // 0x40bb54: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x40bb54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_40bb58:
    // 0x40bb58: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x40bb58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
label_40bb5c:
    // 0x40bb5c: 0x140882d  daddu       $s1, $t2, $zero
    ctx->pc = 0x40bb5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_40bb60:
    // 0x40bb60: 0x13c00006  beqz        $fp, . + 4 + (0x6 << 2)
label_40bb64:
    if (ctx->pc == 0x40BB64u) {
        ctx->pc = 0x40BB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BB60u;
        // 0x40bb64: 0xffb00020  sd          $s0, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40BB68u;
        goto label_40bb68;
    }
    ctx->pc = 0x40BB60u;
    {
        const bool branch_taken_0x40bb60 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x40BB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BB60u;
        // 0x40bb64: 0xffb00020  sd          $s0, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40bb60) {
            ctx->pc = 0x40BB7Cu;
            goto label_40bb7c;
        }
    }
    ctx->pc = 0x40BB68u;
label_40bb68:
    // 0x40bb68: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x40bb68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
label_40bb6c:
    // 0x40bb6c: 0xc1eb5f6  jal         func_7AD7D8
label_40bb70:
    if (ctx->pc == 0x40BB70u) {
        ctx->pc = 0x40BB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BB6Cu;
        // 0x40bb70: 0x248437e0  addiu       $a0, $a0, 0x37E0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14304));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40BB74u;
        goto label_40bb74;
    }
    ctx->pc = 0x40BB6Cu;
    SET_GPR_U32(ctx, 31, 0x40BB74u);
    ctx->pc = 0x40BB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BB6Cu;
    // 0x40bb70: 0x248437e0  addiu       $a0, $a0, 0x37E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD7D8u, 0x40BB6Cu, 0x40BB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BB74u;
label_40bb74:
    // 0x40bb74: 0x10000078  b           . + 4 + (0x78 << 2)
label_40bb78:
    if (ctx->pc == 0x40BB78u) {
        ctx->pc = 0x40BB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BB74u;
        // 0x40bb78: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40BB7Cu;
        goto label_40bb7c;
    }
    ctx->pc = 0x40BB74u;
    {
        const bool branch_taken_0x40bb74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40BB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BB74u;
        // 0x40bb78: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40bb74) {
            ctx->pc = 0x40BD58u;
            goto label_40bd58;
        }
    }
    ctx->pc = 0x40BB7Cu;
label_40bb7c:
    // 0x40bb7c: 0xc207df8  jal         func_81F7E0
label_40bb80:
    if (ctx->pc == 0x40BB80u) {
        ctx->pc = 0x40BB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BB7Cu;
        // 0x40bb80: 0x8e440028  lw          $a0, 0x28($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40BB84u;
        goto label_40bb84;
    }
    ctx->pc = 0x40BB7Cu;
    SET_GPR_U32(ctx, 31, 0x40BB84u);
    ctx->pc = 0x40BB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BB7Cu;
    // 0x40bb80: 0x8e440028  lw          $a0, 0x28($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7E0u, 0x40BB7Cu, 0x40BB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BB84u;
label_40bb84:
    // 0x40bb84: 0x3283003f  andi        $v1, $s4, 0x3F
    ctx->pc = 0x40bb84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)63);
label_40bb88:
    // 0x40bb88: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_40bb8c:
    if (ctx->pc == 0x40BB8Cu) {
        ctx->pc = 0x40BB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BB88u;
        // 0x40bb8c: 0x3c040010  lui         $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40BB90u;
        goto label_40bb90;
    }
    ctx->pc = 0x40BB88u;
    {
        const bool branch_taken_0x40bb88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x40BB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BB88u;
        // 0x40bb8c: 0x3c040010  lui         $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40bb88) {
            ctx->pc = 0x40BBA4u;
            goto label_40bba4;
        }
    }
    ctx->pc = 0x40BB90u;
label_40bb90:
    // 0x40bb90: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40bb90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_40bb94:
    // 0x40bb94: 0x24843838  addiu       $a0, $a0, 0x3838
    ctx->pc = 0x40bb94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14392));
label_40bb98:
    // 0x40bb98: 0x24a53870  addiu       $a1, $a1, 0x3870
    ctx->pc = 0x40bb98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14448));
label_40bb9c:
    // 0x40bb9c: 0x10000008  b           . + 4 + (0x8 << 2)
label_40bba0:
    if (ctx->pc == 0x40BBA0u) {
        ctx->pc = 0x40BBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BB9Cu;
        // 0x40bba0: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40BBA4u;
        goto label_40bba4;
    }
    ctx->pc = 0x40BB9Cu;
    {
        const bool branch_taken_0x40bb9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40BBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BB9Cu;
        // 0x40bba0: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40bb9c) {
            ctx->pc = 0x40BBC0u;
            goto label_40bbc0;
        }
    }
    ctx->pc = 0x40BBA4u;
label_40bba4:
    // 0x40bba4: 0x32a2003f  andi        $v0, $s5, 0x3F
    ctx->pc = 0x40bba4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)63);
label_40bba8:
    // 0x40bba8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_40bbac:
    if (ctx->pc == 0x40BBACu) {
        ctx->pc = 0x40BBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BBA8u;
        // 0x40bbac: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40BBB0u;
        goto label_40bbb0;
    }
    ctx->pc = 0x40BBA8u;
    {
        const bool branch_taken_0x40bba8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40BBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BBA8u;
        // 0x40bbac: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40bba8) {
            ctx->pc = 0x40BBD0u;
            goto label_40bbd0;
        }
    }
    ctx->pc = 0x40BBB0u;
label_40bbb0:
    // 0x40bbb0: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x40bbb0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
label_40bbb4:
    // 0x40bbb4: 0x24843880  addiu       $a0, $a0, 0x3880
    ctx->pc = 0x40bbb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14464));
label_40bbb8:
    // 0x40bbb8: 0x24a53870  addiu       $a1, $a1, 0x3870
    ctx->pc = 0x40bbb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14448));
label_40bbbc:
    // 0x40bbbc: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x40bbbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_40bbc0:
    // 0x40bbc0: 0xc1eb5f6  jal         func_7AD7D8
label_40bbc4:
    if (ctx->pc == 0x40BBC4u) {
        ctx->pc = 0x40BBC8u;
        goto label_40bbc8;
    }
    ctx->pc = 0x40BBC0u;
    SET_GPR_U32(ctx, 31, 0x40BBC8u);
    ctx->pc = 0x7AD7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD7D8u, 0x40BBC0u, 0x40BBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BBC8u;
label_40bbc8:
    // 0x40bbc8: 0x10000063  b           . + 4 + (0x63 << 2)
label_40bbcc:
    if (ctx->pc == 0x40BBCCu) {
        ctx->pc = 0x40BBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BBC8u;
        // 0x40bbcc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40BBD0u;
        goto label_40bbd0;
    }
    ctx->pc = 0x40BBC8u;
    {
        const bool branch_taken_0x40bbc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40BBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BBC8u;
        // 0x40bbcc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40bbc8) {
            ctx->pc = 0x40BD58u;
            goto label_40bd58;
        }
    }
    ctx->pc = 0x40BBD0u;
label_40bbd0:
    // 0x40bbd0: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x40bbd0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
label_40bbd4:
    // 0x40bbd4: 0xc102d86  jal         func_40B618
label_40bbd8:
    if (ctx->pc == 0x40BBD8u) {
        ctx->pc = 0x40BBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BBD4u;
        // 0x40bbd8: 0x2484fc40  addiu       $a0, $a0, -0x3C0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966336));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40BBDCu;
        goto label_40bbdc;
    }
    ctx->pc = 0x40BBD4u;
    SET_GPR_U32(ctx, 31, 0x40BBDCu);
    ctx->pc = 0x40BBD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BBD4u;
    // 0x40bbd8: 0x2484fc40  addiu       $a0, $a0, -0x3C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40B618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40B618u, 0x40BBD4u, 0x40BBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BBDCu;
label_40bbdc:
    // 0x40bbdc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x40bbdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_40bbe0:
    // 0x40bbe0: 0x1200005d  beqz        $s0, . + 4 + (0x5D << 2)
label_40bbe4:
    if (ctx->pc == 0x40BBE4u) {
        ctx->pc = 0x40BBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BBE0u;
        // 0x40bbe4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40BBE8u;
        goto label_40bbe8;
    }
    ctx->pc = 0x40BBE0u;
    {
        const bool branch_taken_0x40bbe0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x40BBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BBE0u;
        // 0x40bbe4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40bbe0) {
            ctx->pc = 0x40BD58u;
            goto label_40bd58;
        }
    }
    ctx->pc = 0x40BBE8u;
label_40bbe8:
    // 0x40bbe8: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x40bbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
label_40bbec:
    // 0x40bbec: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x40bbecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_40bbf0:
    // 0x40bbf0: 0xae420020  sw          $v0, 0x20($s2)
    ctx->pc = 0x40bbf0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
label_40bbf4:
    // 0x40bbf4: 0xae430004  sw          $v1, 0x4($s2)
    ctx->pc = 0x40bbf4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
label_40bbf8:
    // 0x40bbf8: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x40bbf8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
label_40bbfc:
    // 0x40bbfc: 0xae57001c  sw          $s7, 0x1C($s2)
    ctx->pc = 0x40bbfcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 23));
label_40bc00:
    // 0x40bc00: 0x380102d  daddu       $v0, $gp, $zero
    ctx->pc = 0x40bc00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_40bc04:
    // 0x40bc04: 0xae420018  sw          $v0, 0x18($s2)
    ctx->pc = 0x40bc04u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
label_40bc08:
    // 0x40bc08: 0xae160020  sw          $s6, 0x20($s0)
    ctx->pc = 0x40bc08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 22));
label_40bc0c:
    // 0x40bc0c: 0xae100014  sw          $s0, 0x14($s0)
    ctx->pc = 0x40bc0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 16));
label_40bc10:
    // 0x40bc10: 0xae130024  sw          $s3, 0x24($s0)
    ctx->pc = 0x40bc10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 19));
label_40bc14:
    // 0x40bc14: 0xae150028  sw          $s5, 0x28($s0)
    ctx->pc = 0x40bc14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 21));
label_40bc18:
    // 0x40bc18: 0xae11002c  sw          $s1, 0x2C($s0)
    ctx->pc = 0x40bc18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 17));
label_40bc1c:
    // 0x40bc1c: 0xae12001c  sw          $s2, 0x1C($s0)
    ctx->pc = 0x40bc1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 18));
label_40bc20:
    // 0x40bc20: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x40bc20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_40bc24:
    // 0x40bc24: 0x16950008  bne         $s4, $s5, . + 4 + (0x8 << 2)
label_40bc28:
    if (ctx->pc == 0x40BC28u) {
        ctx->pc = 0x40BC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BC24u;
        // 0x40bc28: 0xae020034  sw          $v0, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40BC2Cu;
        goto label_40bc2c;
    }
    ctx->pc = 0x40BC24u;
    {
        const bool branch_taken_0x40bc24 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 21));
        ctx->pc = 0x40BC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BC24u;
        // 0x40bc28: 0xae020034  sw          $v0, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40bc24) {
            ctx->pc = 0x40BC48u;
            goto label_40bc48;
        }
    }
    ctx->pc = 0x40BC2Cu;
label_40bc2c:
    // 0x40bc2c: 0x271102a  slt         $v0, $s3, $s1
    ctx->pc = 0x40bc2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_40bc30:
    // 0x40bc30: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x40bc30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_40bc34:
    // 0x40bc34: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x40bc34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_40bc38:
    // 0x40bc38: 0xc20855e  jal         func_821578
label_40bc3c:
    if (ctx->pc == 0x40BC3Cu) {
        ctx->pc = 0x40BC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BC38u;
        // 0x40bc3c: 0x262280a  movz        $a1, $s3, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40BC40u;
        goto label_40bc40;
    }
    ctx->pc = 0x40BC38u;
    SET_GPR_U32(ctx, 31, 0x40BC40u);
    ctx->pc = 0x40BC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BC38u;
    // 0x40bc3c: 0x262280a  movz        $a1, $s3, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821578u, 0x40BC38u, 0x40BC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BC40u;
label_40bc40:
    // 0x40bc40: 0x1000000a  b           . + 4 + (0xA << 2)
label_40bc44:
    if (ctx->pc == 0x40BC44u) {
        ctx->pc = 0x40BC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BC40u;
        // 0x40bc44: 0x33c20001  andi        $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x40BC48u;
        goto label_40bc48;
    }
    ctx->pc = 0x40BC40u;
    {
        const bool branch_taken_0x40bc40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40BC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BC40u;
        // 0x40bc44: 0x33c20001  andi        $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x40bc40) {
            ctx->pc = 0x40BC6Cu;
            goto label_40bc6c;
        }
    }
    ctx->pc = 0x40BC48u;
label_40bc48:
    // 0x40bc48: 0x1a600003  blez        $s3, . + 4 + (0x3 << 2)
label_40bc4c:
    if (ctx->pc == 0x40BC4Cu) {
        ctx->pc = 0x40BC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BC48u;
        // 0x40bc4c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40BC50u;
        goto label_40bc50;
    }
    ctx->pc = 0x40BC48u;
    {
        const bool branch_taken_0x40bc48 = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x40BC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BC48u;
        // 0x40bc4c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40bc48) {
            ctx->pc = 0x40BC58u;
            goto label_40bc58;
        }
    }
    ctx->pc = 0x40BC50u;
label_40bc50:
    // 0x40bc50: 0xc20855e  jal         func_821578
label_40bc54:
    if (ctx->pc == 0x40BC54u) {
        ctx->pc = 0x40BC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BC50u;
        // 0x40bc54: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40BC58u;
        goto label_40bc58;
    }
    ctx->pc = 0x40BC50u;
    SET_GPR_U32(ctx, 31, 0x40BC58u);
    ctx->pc = 0x40BC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BC50u;
    // 0x40bc54: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821578u, 0x40BC50u, 0x40BC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BC58u;
label_40bc58:
    // 0x40bc58: 0x1a200003  blez        $s1, . + 4 + (0x3 << 2)
label_40bc5c:
    if (ctx->pc == 0x40BC5Cu) {
        ctx->pc = 0x40BC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BC58u;
        // 0x40bc5c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40BC60u;
        goto label_40bc60;
    }
    ctx->pc = 0x40BC58u;
    {
        const bool branch_taken_0x40bc58 = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x40BC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BC58u;
        // 0x40bc5c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40bc58) {
            ctx->pc = 0x40BC68u;
            goto label_40bc68;
        }
    }
    ctx->pc = 0x40BC60u;
label_40bc60:
    // 0x40bc60: 0xc20855e  jal         func_821578
label_40bc64:
    if (ctx->pc == 0x40BC64u) {
        ctx->pc = 0x40BC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BC60u;
        // 0x40bc64: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40BC68u;
        goto label_40bc68;
    }
    ctx->pc = 0x40BC60u;
    SET_GPR_U32(ctx, 31, 0x40BC68u);
    ctx->pc = 0x40BC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BC60u;
    // 0x40bc64: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821578u, 0x40BC60u, 0x40BC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BC68u;
label_40bc68:
    // 0x40bc68: 0x33c20001  andi        $v0, $fp, 0x1
    ctx->pc = 0x40bc68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)1);
label_40bc6c:
    // 0x40bc6c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_40bc70:
    if (ctx->pc == 0x40BC70u) {
        ctx->pc = 0x40BC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BC6Cu;
        // 0x40bc70: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40BC74u;
        goto label_40bc74;
    }
    ctx->pc = 0x40BC6Cu;
    {
        const bool branch_taken_0x40bc6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40BC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BC6Cu;
        // 0x40bc70: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40bc6c) {
            ctx->pc = 0x40BCC8u;
            goto label_40bcc8;
        }
    }
    ctx->pc = 0x40BC74u;
label_40bc74:
    // 0x40bc74: 0x16e00003  bnez        $s7, . + 4 + (0x3 << 2)
label_40bc78:
    if (ctx->pc == 0x40BC78u) {
        ctx->pc = 0x40BC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BC74u;
        // 0x40bc78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40BC7Cu;
        goto label_40bc7c;
    }
    ctx->pc = 0x40BC74u;
    {
        const bool branch_taken_0x40bc74 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x40BC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BC74u;
        // 0x40bc78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40bc74) {
            ctx->pc = 0x40BC84u;
            goto label_40bc84;
        }
    }
    ctx->pc = 0x40BC7Cu;
label_40bc7c:
    // 0x40bc7c: 0x10000002  b           . + 4 + (0x2 << 2)
label_40bc80:
    if (ctx->pc == 0x40BC80u) {
        ctx->pc = 0x40BC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BC7Cu;
        // 0x40bc80: 0xae000030  sw          $zero, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40BC84u;
        goto label_40bc84;
    }
    ctx->pc = 0x40BC7Cu;
    {
        const bool branch_taken_0x40bc7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40BC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BC7Cu;
        // 0x40bc80: 0xae000030  sw          $zero, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40bc7c) {
            ctx->pc = 0x40BC88u;
            goto label_40bc88;
        }
    }
    ctx->pc = 0x40BC84u;
label_40bc84:
    // 0x40bc84: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x40bc84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
label_40bc88:
    // 0x40bc88: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x40bc88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_40bc8c:
    // 0x40bc8c: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x40bc8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
label_40bc90:
    // 0x40bc90: 0x8e480014  lw          $t0, 0x14($s2)
    ctx->pc = 0x40bc90u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_40bc94:
    // 0x40bc94: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x40bc94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_40bc98:
    // 0x40bc98: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x40bc98u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
label_40bc9c:
    // 0x40bc9c: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x40bc9cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_40bca0:
    // 0x40bca0: 0x3484001a  ori         $a0, $a0, 0x1A
    ctx->pc = 0x40bca0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26);
label_40bca4:
    // 0x40bca4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x40bca4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_40bca8:
    // 0x40bca8: 0xc2084ec  jal         func_8213B0
label_40bcac:
    if (ctx->pc == 0x40BCACu) {
        ctx->pc = 0x40BCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BCA8u;
        // 0x40bcac: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40BCB0u;
        goto label_40bcb0;
    }
    ctx->pc = 0x40BCA8u;
    SET_GPR_U32(ctx, 31, 0x40BCB0u);
    ctx->pc = 0x40BCACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BCA8u;
    // 0x40bcac: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8213B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8213B0u, 0x40BCA8u, 0x40BCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BCB0u;
label_40bcb0:
    // 0x40bcb0: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
label_40bcb4:
    if (ctx->pc == 0x40BCB4u) {
        ctx->pc = 0x40BCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BCB0u;
        // 0x40bcb4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40BCB8u;
        goto label_40bcb8;
    }
    ctx->pc = 0x40BCB0u;
    {
        const bool branch_taken_0x40bcb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x40BCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BCB0u;
        // 0x40bcb4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40bcb0) {
            ctx->pc = 0x40BD58u;
            goto label_40bd58;
        }
    }
    ctx->pc = 0x40BCB8u;
label_40bcb8:
    // 0x40bcb8: 0xc102db0  jal         func_40B6C0
label_40bcbc:
    if (ctx->pc == 0x40BCBCu) {
        ctx->pc = 0x40BCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BCB8u;
        // 0x40bcbc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40BCC0u;
        goto label_40bcc0;
    }
    ctx->pc = 0x40BCB8u;
    SET_GPR_U32(ctx, 31, 0x40BCC0u);
    ctx->pc = 0x40BCBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BCB8u;
    // 0x40bcbc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40B6C0u;
    goto label_40b6c0;
    ctx->pc = 0x40BCC0u;
label_40bcc0:
    // 0x40bcc0: 0x10000025  b           . + 4 + (0x25 << 2)
label_40bcc4:
    if (ctx->pc == 0x40BCC4u) {
        ctx->pc = 0x40BCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BCC0u;
        // 0x40bcc4: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40BCC8u;
        goto label_40bcc8;
    }
    ctx->pc = 0x40BCC0u;
    {
        const bool branch_taken_0x40bcc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40BCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BCC0u;
        // 0x40bcc4: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40bcc0) {
            ctx->pc = 0x40BD58u;
            goto label_40bd58;
        }
    }
    ctx->pc = 0x40BCC8u;
label_40bcc8:
    // 0x40bcc8: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x40bcc8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_40bccc:
    // 0x40bccc: 0x244238b8  addiu       $v0, $v0, 0x38B8
    ctx->pc = 0x40bcccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14520));
label_40bcd0:
    // 0x40bcd0: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x40bcd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_40bcd4:
    // 0x40bcd4: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x40bcd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
label_40bcd8:
    // 0x40bcd8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x40bcd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_40bcdc:
    // 0x40bcdc: 0xc207de8  jal         func_81F7A0
label_40bce0:
    if (ctx->pc == 0x40BCE0u) {
        ctx->pc = 0x40BCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BCDCu;
        // 0x40bce0: 0xafb50004  sw          $s5, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40BCE4u;
        goto label_40bce4;
    }
    ctx->pc = 0x40BCDCu;
    SET_GPR_U32(ctx, 31, 0x40BCE4u);
    ctx->pc = 0x40BCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BCDCu;
    // 0x40bce0: 0xafb50004  sw          $s5, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7A0u, 0x40BCDCu, 0x40BCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BCE4u;
label_40bce4:
    // 0x40bce4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x40bce4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_40bce8:
    // 0x40bce8: 0x6210005  bgez        $s1, . + 4 + (0x5 << 2)
label_40bcec:
    if (ctx->pc == 0x40BCECu) {
        ctx->pc = 0x40BCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BCE8u;
        // 0x40bcec: 0xae510008  sw          $s1, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40BCF0u;
        goto label_40bcf0;
    }
    ctx->pc = 0x40BCE8u;
    {
        const bool branch_taken_0x40bce8 = (GPR_S32(ctx, 17) >= 0);
        ctx->pc = 0x40BCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BCE8u;
        // 0x40bcec: 0xae510008  sw          $s1, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40bce8) {
            ctx->pc = 0x40BD00u;
            goto label_40bd00;
        }
    }
    ctx->pc = 0x40BCF0u;
label_40bcf0:
    // 0x40bcf0: 0xc102db0  jal         func_40B6C0
label_40bcf4:
    if (ctx->pc == 0x40BCF4u) {
        ctx->pc = 0x40BCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BCF0u;
        // 0x40bcf4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40BCF8u;
        goto label_40bcf8;
    }
    ctx->pc = 0x40BCF0u;
    SET_GPR_U32(ctx, 31, 0x40BCF8u);
    ctx->pc = 0x40BCF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BCF0u;
    // 0x40bcf4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40B6C0u;
    goto label_40b6c0;
    ctx->pc = 0x40BCF8u;
label_40bcf8:
    // 0x40bcf8: 0x10000017  b           . + 4 + (0x17 << 2)
label_40bcfc:
    if (ctx->pc == 0x40BCFCu) {
        ctx->pc = 0x40BCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BCF8u;
        // 0x40bcfc: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40BD00u;
        goto label_40bd00;
    }
    ctx->pc = 0x40BCF8u;
    {
        const bool branch_taken_0x40bcf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40BCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BCF8u;
        // 0x40bcfc: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40bcf8) {
            ctx->pc = 0x40BD58u;
            goto label_40bd58;
        }
    }
    ctx->pc = 0x40BD00u;
label_40bd00:
    // 0x40bd00: 0xae150030  sw          $s5, 0x30($s0)
    ctx->pc = 0x40bd00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 21));
label_40bd04:
    // 0x40bd04: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x40bd04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
label_40bd08:
    // 0x40bd08: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x40bd08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_40bd0c:
    // 0x40bd0c: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x40bd0cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_40bd10:
    // 0x40bd10: 0x8e480014  lw          $t0, 0x14($s2)
    ctx->pc = 0x40bd10u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_40bd14:
    // 0x40bd14: 0x3484001a  ori         $a0, $a0, 0x1A
    ctx->pc = 0x40bd14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26);
label_40bd18:
    // 0x40bd18: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x40bd18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_40bd1c:
    // 0x40bd1c: 0xc2084ec  jal         func_8213B0
label_40bd20:
    if (ctx->pc == 0x40BD20u) {
        ctx->pc = 0x40BD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BD1Cu;
        // 0x40bd20: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40BD24u;
        goto label_40bd24;
    }
    ctx->pc = 0x40BD1Cu;
    SET_GPR_U32(ctx, 31, 0x40BD24u);
    ctx->pc = 0x40BD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BD1Cu;
    // 0x40bd20: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8213B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8213B0u, 0x40BD1Cu, 0x40BD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BD24u;
label_40bd24:
    // 0x40bd24: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_40bd28:
    if (ctx->pc == 0x40BD28u) {
        ctx->pc = 0x40BD2Cu;
        goto label_40bd2c;
    }
    ctx->pc = 0x40BD24u;
    {
        const bool branch_taken_0x40bd24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x40bd24) {
            ctx->pc = 0x40BD44u;
            goto label_40bd44;
        }
    }
    ctx->pc = 0x40BD2Cu;
label_40bd2c:
    // 0x40bd2c: 0xc102db0  jal         func_40B6C0
label_40bd30:
    if (ctx->pc == 0x40BD30u) {
        ctx->pc = 0x40BD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BD2Cu;
        // 0x40bd30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40BD34u;
        goto label_40bd34;
    }
    ctx->pc = 0x40BD2Cu;
    SET_GPR_U32(ctx, 31, 0x40BD34u);
    ctx->pc = 0x40BD30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BD2Cu;
    // 0x40bd30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40B6C0u;
    goto label_40b6c0;
    ctx->pc = 0x40BD34u;
label_40bd34:
    // 0x40bd34: 0xc207dec  jal         func_81F7B0
label_40bd38:
    if (ctx->pc == 0x40BD38u) {
        ctx->pc = 0x40BD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BD34u;
        // 0x40bd38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40BD3Cu;
        goto label_40bd3c;
    }
    ctx->pc = 0x40BD34u;
    SET_GPR_U32(ctx, 31, 0x40BD3Cu);
    ctx->pc = 0x40BD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BD34u;
    // 0x40bd38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7B0u, 0x40BD34u, 0x40BD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BD3Cu;
label_40bd3c:
    // 0x40bd3c: 0x10000006  b           . + 4 + (0x6 << 2)
label_40bd40:
    if (ctx->pc == 0x40BD40u) {
        ctx->pc = 0x40BD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BD3Cu;
        // 0x40bd40: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40BD44u;
        goto label_40bd44;
    }
    ctx->pc = 0x40BD3Cu;
    {
        const bool branch_taken_0x40bd3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40BD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BD3Cu;
        // 0x40bd40: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40bd3c) {
            ctx->pc = 0x40BD58u;
            goto label_40bd58;
        }
    }
    ctx->pc = 0x40BD44u;
label_40bd44:
    // 0x40bd44: 0xc207df8  jal         func_81F7E0
label_40bd48:
    if (ctx->pc == 0x40BD48u) {
        ctx->pc = 0x40BD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BD44u;
        // 0x40bd48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40BD4Cu;
        goto label_40bd4c;
    }
    ctx->pc = 0x40BD44u;
    SET_GPR_U32(ctx, 31, 0x40BD4Cu);
    ctx->pc = 0x40BD48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BD44u;
    // 0x40bd48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7E0u, 0x40BD44u, 0x40BD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BD4Cu;
label_40bd4c:
    // 0x40bd4c: 0xc207dec  jal         func_81F7B0
label_40bd50:
    if (ctx->pc == 0x40BD50u) {
        ctx->pc = 0x40BD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BD4Cu;
        // 0x40bd50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40BD54u;
        goto label_40bd54;
    }
    ctx->pc = 0x40BD4Cu;
    SET_GPR_U32(ctx, 31, 0x40BD54u);
    ctx->pc = 0x40BD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BD4Cu;
    // 0x40bd50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7B0u, 0x40BD4Cu, 0x40BD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BD54u;
label_40bd54:
    // 0x40bd54: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x40bd54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_40bd58:
    // 0x40bd58: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x40bd58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
label_40bd5c:
    // 0x40bd5c: 0xdfbe00a0  ld          $fp, 0xA0($sp)
    ctx->pc = 0x40bd5cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_40bd60:
    // 0x40bd60: 0xdfb70090  ld          $s7, 0x90($sp)
    ctx->pc = 0x40bd60u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_40bd64:
    // 0x40bd64: 0xdfb60080  ld          $s6, 0x80($sp)
    ctx->pc = 0x40bd64u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_40bd68:
    // 0x40bd68: 0xdfb50070  ld          $s5, 0x70($sp)
    ctx->pc = 0x40bd68u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_40bd6c:
    // 0x40bd6c: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x40bd6cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_40bd70:
    // 0x40bd70: 0xdfb30050  ld          $s3, 0x50($sp)
    ctx->pc = 0x40bd70u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_40bd74:
    // 0x40bd74: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x40bd74u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_40bd78:
    // 0x40bd78: 0xdfb10030  ld          $s1, 0x30($sp)
    ctx->pc = 0x40bd78u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_40bd7c:
    // 0x40bd7c: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x40bd7cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_40bd80:
    // 0x40bd80: 0x3e00008  jr          $ra
label_40bd84:
    if (ctx->pc == 0x40BD84u) {
        ctx->pc = 0x40BD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BD80u;
        // 0x40bd84: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40BD88u;
        goto label_fallthrough_0x40bd80;
    }
    ctx->pc = 0x40BD80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40BD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BD80u;
        // 0x40bd84: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40BD80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x40bd80:
    ctx->pc = 0x40BD88u;
}
