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

// Function: sub_003EE520
// Address: 0x3ee520 - 0x3eefc0
void sub_003EE520_0x3ee520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003EE520_0x3ee520");
#endif

    switch (ctx->pc) {
        case 0x3ee520u: goto label_3ee520;
        case 0x3ee524u: goto label_3ee524;
        case 0x3ee528u: goto label_3ee528;
        case 0x3ee52cu: goto label_3ee52c;
        case 0x3ee530u: goto label_3ee530;
        case 0x3ee534u: goto label_3ee534;
        case 0x3ee538u: goto label_3ee538;
        case 0x3ee53cu: goto label_3ee53c;
        case 0x3ee540u: goto label_3ee540;
        case 0x3ee544u: goto label_3ee544;
        case 0x3ee548u: goto label_3ee548;
        case 0x3ee54cu: goto label_3ee54c;
        case 0x3ee550u: goto label_3ee550;
        case 0x3ee554u: goto label_3ee554;
        case 0x3ee558u: goto label_3ee558;
        case 0x3ee55cu: goto label_3ee55c;
        case 0x3ee560u: goto label_3ee560;
        case 0x3ee564u: goto label_3ee564;
        case 0x3ee568u: goto label_3ee568;
        case 0x3ee56cu: goto label_3ee56c;
        case 0x3ee570u: goto label_3ee570;
        case 0x3ee574u: goto label_3ee574;
        case 0x3ee578u: goto label_3ee578;
        case 0x3ee57cu: goto label_3ee57c;
        case 0x3ee580u: goto label_3ee580;
        case 0x3ee584u: goto label_3ee584;
        case 0x3ee588u: goto label_3ee588;
        case 0x3ee58cu: goto label_3ee58c;
        case 0x3ee590u: goto label_3ee590;
        case 0x3ee594u: goto label_3ee594;
        case 0x3ee598u: goto label_3ee598;
        case 0x3ee59cu: goto label_3ee59c;
        case 0x3ee5a0u: goto label_3ee5a0;
        case 0x3ee5a4u: goto label_3ee5a4;
        case 0x3ee5a8u: goto label_3ee5a8;
        case 0x3ee5acu: goto label_3ee5ac;
        case 0x3ee5b0u: goto label_3ee5b0;
        case 0x3ee5b4u: goto label_3ee5b4;
        case 0x3ee5b8u: goto label_3ee5b8;
        case 0x3ee5bcu: goto label_3ee5bc;
        case 0x3ee5c0u: goto label_3ee5c0;
        case 0x3ee5c4u: goto label_3ee5c4;
        case 0x3ee5c8u: goto label_3ee5c8;
        case 0x3ee5ccu: goto label_3ee5cc;
        case 0x3ee5d0u: goto label_3ee5d0;
        case 0x3ee5d4u: goto label_3ee5d4;
        case 0x3ee5d8u: goto label_3ee5d8;
        case 0x3ee5dcu: goto label_3ee5dc;
        case 0x3ee5e0u: goto label_3ee5e0;
        case 0x3ee5e4u: goto label_3ee5e4;
        case 0x3ee5e8u: goto label_3ee5e8;
        case 0x3ee5ecu: goto label_3ee5ec;
        case 0x3ee5f0u: goto label_3ee5f0;
        case 0x3ee5f4u: goto label_3ee5f4;
        case 0x3ee5f8u: goto label_3ee5f8;
        case 0x3ee5fcu: goto label_3ee5fc;
        case 0x3ee600u: goto label_3ee600;
        case 0x3ee604u: goto label_3ee604;
        case 0x3ee608u: goto label_3ee608;
        case 0x3ee60cu: goto label_3ee60c;
        case 0x3ee610u: goto label_3ee610;
        case 0x3ee614u: goto label_3ee614;
        case 0x3ee618u: goto label_3ee618;
        case 0x3ee61cu: goto label_3ee61c;
        case 0x3ee620u: goto label_3ee620;
        case 0x3ee624u: goto label_3ee624;
        case 0x3ee628u: goto label_3ee628;
        case 0x3ee62cu: goto label_3ee62c;
        case 0x3ee630u: goto label_3ee630;
        case 0x3ee634u: goto label_3ee634;
        case 0x3ee638u: goto label_3ee638;
        case 0x3ee63cu: goto label_3ee63c;
        case 0x3ee640u: goto label_3ee640;
        case 0x3ee644u: goto label_3ee644;
        case 0x3ee648u: goto label_3ee648;
        case 0x3ee64cu: goto label_3ee64c;
        case 0x3ee650u: goto label_3ee650;
        case 0x3ee654u: goto label_3ee654;
        case 0x3ee658u: goto label_3ee658;
        case 0x3ee65cu: goto label_3ee65c;
        case 0x3ee660u: goto label_3ee660;
        case 0x3ee664u: goto label_3ee664;
        case 0x3ee668u: goto label_3ee668;
        case 0x3ee66cu: goto label_3ee66c;
        case 0x3ee670u: goto label_3ee670;
        case 0x3ee674u: goto label_3ee674;
        case 0x3ee678u: goto label_3ee678;
        case 0x3ee67cu: goto label_3ee67c;
        case 0x3ee680u: goto label_3ee680;
        case 0x3ee684u: goto label_3ee684;
        case 0x3ee688u: goto label_3ee688;
        case 0x3ee68cu: goto label_3ee68c;
        case 0x3ee690u: goto label_3ee690;
        case 0x3ee694u: goto label_3ee694;
        case 0x3ee698u: goto label_3ee698;
        case 0x3ee69cu: goto label_3ee69c;
        case 0x3ee6a0u: goto label_3ee6a0;
        case 0x3ee6a4u: goto label_3ee6a4;
        case 0x3ee6a8u: goto label_3ee6a8;
        case 0x3ee6acu: goto label_3ee6ac;
        case 0x3ee6b0u: goto label_3ee6b0;
        case 0x3ee6b4u: goto label_3ee6b4;
        case 0x3ee6b8u: goto label_3ee6b8;
        case 0x3ee6bcu: goto label_3ee6bc;
        case 0x3ee6c0u: goto label_3ee6c0;
        case 0x3ee6c4u: goto label_3ee6c4;
        case 0x3ee6c8u: goto label_3ee6c8;
        case 0x3ee6ccu: goto label_3ee6cc;
        case 0x3ee6d0u: goto label_3ee6d0;
        case 0x3ee6d4u: goto label_3ee6d4;
        case 0x3ee6d8u: goto label_3ee6d8;
        case 0x3ee6dcu: goto label_3ee6dc;
        case 0x3ee6e0u: goto label_3ee6e0;
        case 0x3ee6e4u: goto label_3ee6e4;
        case 0x3ee6e8u: goto label_3ee6e8;
        case 0x3ee6ecu: goto label_3ee6ec;
        case 0x3ee6f0u: goto label_3ee6f0;
        case 0x3ee6f4u: goto label_3ee6f4;
        case 0x3ee6f8u: goto label_3ee6f8;
        case 0x3ee6fcu: goto label_3ee6fc;
        case 0x3ee700u: goto label_3ee700;
        case 0x3ee704u: goto label_3ee704;
        case 0x3ee708u: goto label_3ee708;
        case 0x3ee70cu: goto label_3ee70c;
        case 0x3ee710u: goto label_3ee710;
        case 0x3ee714u: goto label_3ee714;
        case 0x3ee718u: goto label_3ee718;
        case 0x3ee71cu: goto label_3ee71c;
        case 0x3ee720u: goto label_3ee720;
        case 0x3ee724u: goto label_3ee724;
        case 0x3ee728u: goto label_3ee728;
        case 0x3ee72cu: goto label_3ee72c;
        case 0x3ee730u: goto label_3ee730;
        case 0x3ee734u: goto label_3ee734;
        case 0x3ee738u: goto label_3ee738;
        case 0x3ee73cu: goto label_3ee73c;
        case 0x3ee740u: goto label_3ee740;
        case 0x3ee744u: goto label_3ee744;
        case 0x3ee748u: goto label_3ee748;
        case 0x3ee74cu: goto label_3ee74c;
        case 0x3ee750u: goto label_3ee750;
        case 0x3ee754u: goto label_3ee754;
        case 0x3ee758u: goto label_3ee758;
        case 0x3ee75cu: goto label_3ee75c;
        case 0x3ee760u: goto label_3ee760;
        case 0x3ee764u: goto label_3ee764;
        case 0x3ee768u: goto label_3ee768;
        case 0x3ee76cu: goto label_3ee76c;
        case 0x3ee770u: goto label_3ee770;
        case 0x3ee774u: goto label_3ee774;
        case 0x3ee778u: goto label_3ee778;
        case 0x3ee77cu: goto label_3ee77c;
        case 0x3ee780u: goto label_3ee780;
        case 0x3ee784u: goto label_3ee784;
        case 0x3ee788u: goto label_3ee788;
        case 0x3ee78cu: goto label_3ee78c;
        case 0x3ee790u: goto label_3ee790;
        case 0x3ee794u: goto label_3ee794;
        case 0x3ee798u: goto label_3ee798;
        case 0x3ee79cu: goto label_3ee79c;
        case 0x3ee7a0u: goto label_3ee7a0;
        case 0x3ee7a4u: goto label_3ee7a4;
        case 0x3ee7a8u: goto label_3ee7a8;
        case 0x3ee7acu: goto label_3ee7ac;
        case 0x3ee7b0u: goto label_3ee7b0;
        case 0x3ee7b4u: goto label_3ee7b4;
        case 0x3ee7b8u: goto label_3ee7b8;
        case 0x3ee7bcu: goto label_3ee7bc;
        case 0x3ee7c0u: goto label_3ee7c0;
        case 0x3ee7c4u: goto label_3ee7c4;
        case 0x3ee7c8u: goto label_3ee7c8;
        case 0x3ee7ccu: goto label_3ee7cc;
        case 0x3ee7d0u: goto label_3ee7d0;
        case 0x3ee7d4u: goto label_3ee7d4;
        case 0x3ee7d8u: goto label_3ee7d8;
        case 0x3ee7dcu: goto label_3ee7dc;
        case 0x3ee7e0u: goto label_3ee7e0;
        case 0x3ee7e4u: goto label_3ee7e4;
        case 0x3ee7e8u: goto label_3ee7e8;
        case 0x3ee7ecu: goto label_3ee7ec;
        case 0x3ee7f0u: goto label_3ee7f0;
        case 0x3ee7f4u: goto label_3ee7f4;
        case 0x3ee7f8u: goto label_3ee7f8;
        case 0x3ee7fcu: goto label_3ee7fc;
        case 0x3ee800u: goto label_3ee800;
        case 0x3ee804u: goto label_3ee804;
        case 0x3ee808u: goto label_3ee808;
        case 0x3ee80cu: goto label_3ee80c;
        case 0x3ee810u: goto label_3ee810;
        case 0x3ee814u: goto label_3ee814;
        case 0x3ee818u: goto label_3ee818;
        case 0x3ee81cu: goto label_3ee81c;
        case 0x3ee820u: goto label_3ee820;
        case 0x3ee824u: goto label_3ee824;
        case 0x3ee828u: goto label_3ee828;
        case 0x3ee82cu: goto label_3ee82c;
        case 0x3ee830u: goto label_3ee830;
        case 0x3ee834u: goto label_3ee834;
        case 0x3ee838u: goto label_3ee838;
        case 0x3ee83cu: goto label_3ee83c;
        case 0x3ee840u: goto label_3ee840;
        case 0x3ee844u: goto label_3ee844;
        case 0x3ee848u: goto label_3ee848;
        case 0x3ee84cu: goto label_3ee84c;
        case 0x3ee850u: goto label_3ee850;
        case 0x3ee854u: goto label_3ee854;
        case 0x3ee858u: goto label_3ee858;
        case 0x3ee85cu: goto label_3ee85c;
        case 0x3ee860u: goto label_3ee860;
        case 0x3ee864u: goto label_3ee864;
        case 0x3ee868u: goto label_3ee868;
        case 0x3ee86cu: goto label_3ee86c;
        case 0x3ee870u: goto label_3ee870;
        case 0x3ee874u: goto label_3ee874;
        case 0x3ee878u: goto label_3ee878;
        case 0x3ee87cu: goto label_3ee87c;
        case 0x3ee880u: goto label_3ee880;
        case 0x3ee884u: goto label_3ee884;
        case 0x3ee888u: goto label_3ee888;
        case 0x3ee88cu: goto label_3ee88c;
        case 0x3ee890u: goto label_3ee890;
        case 0x3ee894u: goto label_3ee894;
        case 0x3ee898u: goto label_3ee898;
        case 0x3ee89cu: goto label_3ee89c;
        case 0x3ee8a0u: goto label_3ee8a0;
        case 0x3ee8a4u: goto label_3ee8a4;
        case 0x3ee8a8u: goto label_3ee8a8;
        case 0x3ee8acu: goto label_3ee8ac;
        case 0x3ee8b0u: goto label_3ee8b0;
        case 0x3ee8b4u: goto label_3ee8b4;
        case 0x3ee8b8u: goto label_3ee8b8;
        case 0x3ee8bcu: goto label_3ee8bc;
        case 0x3ee8c0u: goto label_3ee8c0;
        case 0x3ee8c4u: goto label_3ee8c4;
        case 0x3ee8c8u: goto label_3ee8c8;
        case 0x3ee8ccu: goto label_3ee8cc;
        case 0x3ee8d0u: goto label_3ee8d0;
        case 0x3ee8d4u: goto label_3ee8d4;
        case 0x3ee8d8u: goto label_3ee8d8;
        case 0x3ee8dcu: goto label_3ee8dc;
        case 0x3ee8e0u: goto label_3ee8e0;
        case 0x3ee8e4u: goto label_3ee8e4;
        case 0x3ee8e8u: goto label_3ee8e8;
        case 0x3ee8ecu: goto label_3ee8ec;
        case 0x3ee8f0u: goto label_3ee8f0;
        case 0x3ee8f4u: goto label_3ee8f4;
        case 0x3ee8f8u: goto label_3ee8f8;
        case 0x3ee8fcu: goto label_3ee8fc;
        case 0x3ee900u: goto label_3ee900;
        case 0x3ee904u: goto label_3ee904;
        case 0x3ee908u: goto label_3ee908;
        case 0x3ee90cu: goto label_3ee90c;
        case 0x3ee910u: goto label_3ee910;
        case 0x3ee914u: goto label_3ee914;
        case 0x3ee918u: goto label_3ee918;
        case 0x3ee91cu: goto label_3ee91c;
        case 0x3ee920u: goto label_3ee920;
        case 0x3ee924u: goto label_3ee924;
        case 0x3ee928u: goto label_3ee928;
        case 0x3ee92cu: goto label_3ee92c;
        case 0x3ee930u: goto label_3ee930;
        case 0x3ee934u: goto label_3ee934;
        case 0x3ee938u: goto label_3ee938;
        case 0x3ee93cu: goto label_3ee93c;
        case 0x3ee940u: goto label_3ee940;
        case 0x3ee944u: goto label_3ee944;
        case 0x3ee948u: goto label_3ee948;
        case 0x3ee94cu: goto label_3ee94c;
        case 0x3ee950u: goto label_3ee950;
        case 0x3ee954u: goto label_3ee954;
        case 0x3ee958u: goto label_3ee958;
        case 0x3ee95cu: goto label_3ee95c;
        case 0x3ee960u: goto label_3ee960;
        case 0x3ee964u: goto label_3ee964;
        case 0x3ee968u: goto label_3ee968;
        case 0x3ee96cu: goto label_3ee96c;
        case 0x3ee970u: goto label_3ee970;
        case 0x3ee974u: goto label_3ee974;
        case 0x3ee978u: goto label_3ee978;
        case 0x3ee97cu: goto label_3ee97c;
        case 0x3ee980u: goto label_3ee980;
        case 0x3ee984u: goto label_3ee984;
        case 0x3ee988u: goto label_3ee988;
        case 0x3ee98cu: goto label_3ee98c;
        case 0x3ee990u: goto label_3ee990;
        case 0x3ee994u: goto label_3ee994;
        case 0x3ee998u: goto label_3ee998;
        case 0x3ee99cu: goto label_3ee99c;
        case 0x3ee9a0u: goto label_3ee9a0;
        case 0x3ee9a4u: goto label_3ee9a4;
        case 0x3ee9a8u: goto label_3ee9a8;
        case 0x3ee9acu: goto label_3ee9ac;
        case 0x3ee9b0u: goto label_3ee9b0;
        case 0x3ee9b4u: goto label_3ee9b4;
        case 0x3ee9b8u: goto label_3ee9b8;
        case 0x3ee9bcu: goto label_3ee9bc;
        case 0x3ee9c0u: goto label_3ee9c0;
        case 0x3ee9c4u: goto label_3ee9c4;
        case 0x3ee9c8u: goto label_3ee9c8;
        case 0x3ee9ccu: goto label_3ee9cc;
        case 0x3ee9d0u: goto label_3ee9d0;
        case 0x3ee9d4u: goto label_3ee9d4;
        case 0x3ee9d8u: goto label_3ee9d8;
        case 0x3ee9dcu: goto label_3ee9dc;
        case 0x3ee9e0u: goto label_3ee9e0;
        case 0x3ee9e4u: goto label_3ee9e4;
        case 0x3ee9e8u: goto label_3ee9e8;
        case 0x3ee9ecu: goto label_3ee9ec;
        case 0x3ee9f0u: goto label_3ee9f0;
        case 0x3ee9f4u: goto label_3ee9f4;
        case 0x3ee9f8u: goto label_3ee9f8;
        case 0x3ee9fcu: goto label_3ee9fc;
        case 0x3eea00u: goto label_3eea00;
        case 0x3eea04u: goto label_3eea04;
        case 0x3eea08u: goto label_3eea08;
        case 0x3eea0cu: goto label_3eea0c;
        case 0x3eea10u: goto label_3eea10;
        case 0x3eea14u: goto label_3eea14;
        case 0x3eea18u: goto label_3eea18;
        case 0x3eea1cu: goto label_3eea1c;
        case 0x3eea20u: goto label_3eea20;
        case 0x3eea24u: goto label_3eea24;
        case 0x3eea28u: goto label_3eea28;
        case 0x3eea2cu: goto label_3eea2c;
        case 0x3eea30u: goto label_3eea30;
        case 0x3eea34u: goto label_3eea34;
        case 0x3eea38u: goto label_3eea38;
        case 0x3eea3cu: goto label_3eea3c;
        case 0x3eea40u: goto label_3eea40;
        case 0x3eea44u: goto label_3eea44;
        case 0x3eea48u: goto label_3eea48;
        case 0x3eea4cu: goto label_3eea4c;
        case 0x3eea50u: goto label_3eea50;
        case 0x3eea54u: goto label_3eea54;
        case 0x3eea58u: goto label_3eea58;
        case 0x3eea5cu: goto label_3eea5c;
        case 0x3eea60u: goto label_3eea60;
        case 0x3eea64u: goto label_3eea64;
        case 0x3eea68u: goto label_3eea68;
        case 0x3eea6cu: goto label_3eea6c;
        case 0x3eea70u: goto label_3eea70;
        case 0x3eea74u: goto label_3eea74;
        case 0x3eea78u: goto label_3eea78;
        case 0x3eea7cu: goto label_3eea7c;
        case 0x3eea80u: goto label_3eea80;
        case 0x3eea84u: goto label_3eea84;
        case 0x3eea88u: goto label_3eea88;
        case 0x3eea8cu: goto label_3eea8c;
        case 0x3eea90u: goto label_3eea90;
        case 0x3eea94u: goto label_3eea94;
        case 0x3eea98u: goto label_3eea98;
        case 0x3eea9cu: goto label_3eea9c;
        case 0x3eeaa0u: goto label_3eeaa0;
        case 0x3eeaa4u: goto label_3eeaa4;
        case 0x3eeaa8u: goto label_3eeaa8;
        case 0x3eeaacu: goto label_3eeaac;
        case 0x3eeab0u: goto label_3eeab0;
        case 0x3eeab4u: goto label_3eeab4;
        case 0x3eeab8u: goto label_3eeab8;
        case 0x3eeabcu: goto label_3eeabc;
        case 0x3eeac0u: goto label_3eeac0;
        case 0x3eeac4u: goto label_3eeac4;
        case 0x3eeac8u: goto label_3eeac8;
        case 0x3eeaccu: goto label_3eeacc;
        case 0x3eead0u: goto label_3eead0;
        case 0x3eead4u: goto label_3eead4;
        case 0x3eead8u: goto label_3eead8;
        case 0x3eeadcu: goto label_3eeadc;
        case 0x3eeae0u: goto label_3eeae0;
        case 0x3eeae4u: goto label_3eeae4;
        case 0x3eeae8u: goto label_3eeae8;
        case 0x3eeaecu: goto label_3eeaec;
        case 0x3eeaf0u: goto label_3eeaf0;
        case 0x3eeaf4u: goto label_3eeaf4;
        case 0x3eeaf8u: goto label_3eeaf8;
        case 0x3eeafcu: goto label_3eeafc;
        case 0x3eeb00u: goto label_3eeb00;
        case 0x3eeb04u: goto label_3eeb04;
        case 0x3eeb08u: goto label_3eeb08;
        case 0x3eeb0cu: goto label_3eeb0c;
        case 0x3eeb10u: goto label_3eeb10;
        case 0x3eeb14u: goto label_3eeb14;
        case 0x3eeb18u: goto label_3eeb18;
        case 0x3eeb1cu: goto label_3eeb1c;
        case 0x3eeb20u: goto label_3eeb20;
        case 0x3eeb24u: goto label_3eeb24;
        case 0x3eeb28u: goto label_3eeb28;
        case 0x3eeb2cu: goto label_3eeb2c;
        case 0x3eeb30u: goto label_3eeb30;
        case 0x3eeb34u: goto label_3eeb34;
        case 0x3eeb38u: goto label_3eeb38;
        case 0x3eeb3cu: goto label_3eeb3c;
        case 0x3eeb40u: goto label_3eeb40;
        case 0x3eeb44u: goto label_3eeb44;
        case 0x3eeb48u: goto label_3eeb48;
        case 0x3eeb4cu: goto label_3eeb4c;
        case 0x3eeb50u: goto label_3eeb50;
        case 0x3eeb54u: goto label_3eeb54;
        case 0x3eeb58u: goto label_3eeb58;
        case 0x3eeb5cu: goto label_3eeb5c;
        case 0x3eeb60u: goto label_3eeb60;
        case 0x3eeb64u: goto label_3eeb64;
        case 0x3eeb68u: goto label_3eeb68;
        case 0x3eeb6cu: goto label_3eeb6c;
        case 0x3eeb70u: goto label_3eeb70;
        case 0x3eeb74u: goto label_3eeb74;
        case 0x3eeb78u: goto label_3eeb78;
        case 0x3eeb7cu: goto label_3eeb7c;
        case 0x3eeb80u: goto label_3eeb80;
        case 0x3eeb84u: goto label_3eeb84;
        case 0x3eeb88u: goto label_3eeb88;
        case 0x3eeb8cu: goto label_3eeb8c;
        case 0x3eeb90u: goto label_3eeb90;
        case 0x3eeb94u: goto label_3eeb94;
        case 0x3eeb98u: goto label_3eeb98;
        case 0x3eeb9cu: goto label_3eeb9c;
        case 0x3eeba0u: goto label_3eeba0;
        case 0x3eeba4u: goto label_3eeba4;
        case 0x3eeba8u: goto label_3eeba8;
        case 0x3eebacu: goto label_3eebac;
        case 0x3eebb0u: goto label_3eebb0;
        case 0x3eebb4u: goto label_3eebb4;
        case 0x3eebb8u: goto label_3eebb8;
        case 0x3eebbcu: goto label_3eebbc;
        case 0x3eebc0u: goto label_3eebc0;
        case 0x3eebc4u: goto label_3eebc4;
        case 0x3eebc8u: goto label_3eebc8;
        case 0x3eebccu: goto label_3eebcc;
        case 0x3eebd0u: goto label_3eebd0;
        case 0x3eebd4u: goto label_3eebd4;
        case 0x3eebd8u: goto label_3eebd8;
        case 0x3eebdcu: goto label_3eebdc;
        case 0x3eebe0u: goto label_3eebe0;
        case 0x3eebe4u: goto label_3eebe4;
        case 0x3eebe8u: goto label_3eebe8;
        case 0x3eebecu: goto label_3eebec;
        case 0x3eebf0u: goto label_3eebf0;
        case 0x3eebf4u: goto label_3eebf4;
        case 0x3eebf8u: goto label_3eebf8;
        case 0x3eebfcu: goto label_3eebfc;
        case 0x3eec00u: goto label_3eec00;
        case 0x3eec04u: goto label_3eec04;
        case 0x3eec08u: goto label_3eec08;
        case 0x3eec0cu: goto label_3eec0c;
        case 0x3eec10u: goto label_3eec10;
        case 0x3eec14u: goto label_3eec14;
        case 0x3eec18u: goto label_3eec18;
        case 0x3eec1cu: goto label_3eec1c;
        case 0x3eec20u: goto label_3eec20;
        case 0x3eec24u: goto label_3eec24;
        case 0x3eec28u: goto label_3eec28;
        case 0x3eec2cu: goto label_3eec2c;
        case 0x3eec30u: goto label_3eec30;
        case 0x3eec34u: goto label_3eec34;
        case 0x3eec38u: goto label_3eec38;
        case 0x3eec3cu: goto label_3eec3c;
        case 0x3eec40u: goto label_3eec40;
        case 0x3eec44u: goto label_3eec44;
        case 0x3eec48u: goto label_3eec48;
        case 0x3eec4cu: goto label_3eec4c;
        case 0x3eec50u: goto label_3eec50;
        case 0x3eec54u: goto label_3eec54;
        case 0x3eec58u: goto label_3eec58;
        case 0x3eec5cu: goto label_3eec5c;
        case 0x3eec60u: goto label_3eec60;
        case 0x3eec64u: goto label_3eec64;
        case 0x3eec68u: goto label_3eec68;
        case 0x3eec6cu: goto label_3eec6c;
        case 0x3eec70u: goto label_3eec70;
        case 0x3eec74u: goto label_3eec74;
        case 0x3eec78u: goto label_3eec78;
        case 0x3eec7cu: goto label_3eec7c;
        case 0x3eec80u: goto label_3eec80;
        case 0x3eec84u: goto label_3eec84;
        case 0x3eec88u: goto label_3eec88;
        case 0x3eec8cu: goto label_3eec8c;
        case 0x3eec90u: goto label_3eec90;
        case 0x3eec94u: goto label_3eec94;
        case 0x3eec98u: goto label_3eec98;
        case 0x3eec9cu: goto label_3eec9c;
        case 0x3eeca0u: goto label_3eeca0;
        case 0x3eeca4u: goto label_3eeca4;
        case 0x3eeca8u: goto label_3eeca8;
        case 0x3eecacu: goto label_3eecac;
        case 0x3eecb0u: goto label_3eecb0;
        case 0x3eecb4u: goto label_3eecb4;
        case 0x3eecb8u: goto label_3eecb8;
        case 0x3eecbcu: goto label_3eecbc;
        case 0x3eecc0u: goto label_3eecc0;
        case 0x3eecc4u: goto label_3eecc4;
        case 0x3eecc8u: goto label_3eecc8;
        case 0x3eecccu: goto label_3eeccc;
        case 0x3eecd0u: goto label_3eecd0;
        case 0x3eecd4u: goto label_3eecd4;
        case 0x3eecd8u: goto label_3eecd8;
        case 0x3eecdcu: goto label_3eecdc;
        case 0x3eece0u: goto label_3eece0;
        case 0x3eece4u: goto label_3eece4;
        case 0x3eece8u: goto label_3eece8;
        case 0x3eececu: goto label_3eecec;
        case 0x3eecf0u: goto label_3eecf0;
        case 0x3eecf4u: goto label_3eecf4;
        case 0x3eecf8u: goto label_3eecf8;
        case 0x3eecfcu: goto label_3eecfc;
        case 0x3eed00u: goto label_3eed00;
        case 0x3eed04u: goto label_3eed04;
        case 0x3eed08u: goto label_3eed08;
        case 0x3eed0cu: goto label_3eed0c;
        case 0x3eed10u: goto label_3eed10;
        case 0x3eed14u: goto label_3eed14;
        case 0x3eed18u: goto label_3eed18;
        case 0x3eed1cu: goto label_3eed1c;
        case 0x3eed20u: goto label_3eed20;
        case 0x3eed24u: goto label_3eed24;
        case 0x3eed28u: goto label_3eed28;
        case 0x3eed2cu: goto label_3eed2c;
        case 0x3eed30u: goto label_3eed30;
        case 0x3eed34u: goto label_3eed34;
        case 0x3eed38u: goto label_3eed38;
        case 0x3eed3cu: goto label_3eed3c;
        case 0x3eed40u: goto label_3eed40;
        case 0x3eed44u: goto label_3eed44;
        case 0x3eed48u: goto label_3eed48;
        case 0x3eed4cu: goto label_3eed4c;
        case 0x3eed50u: goto label_3eed50;
        case 0x3eed54u: goto label_3eed54;
        case 0x3eed58u: goto label_3eed58;
        case 0x3eed5cu: goto label_3eed5c;
        case 0x3eed60u: goto label_3eed60;
        case 0x3eed64u: goto label_3eed64;
        case 0x3eed68u: goto label_3eed68;
        case 0x3eed6cu: goto label_3eed6c;
        case 0x3eed70u: goto label_3eed70;
        case 0x3eed74u: goto label_3eed74;
        case 0x3eed78u: goto label_3eed78;
        case 0x3eed7cu: goto label_3eed7c;
        case 0x3eed80u: goto label_3eed80;
        case 0x3eed84u: goto label_3eed84;
        case 0x3eed88u: goto label_3eed88;
        case 0x3eed8cu: goto label_3eed8c;
        case 0x3eed90u: goto label_3eed90;
        case 0x3eed94u: goto label_3eed94;
        case 0x3eed98u: goto label_3eed98;
        case 0x3eed9cu: goto label_3eed9c;
        case 0x3eeda0u: goto label_3eeda0;
        case 0x3eeda4u: goto label_3eeda4;
        case 0x3eeda8u: goto label_3eeda8;
        case 0x3eedacu: goto label_3eedac;
        case 0x3eedb0u: goto label_3eedb0;
        case 0x3eedb4u: goto label_3eedb4;
        case 0x3eedb8u: goto label_3eedb8;
        case 0x3eedbcu: goto label_3eedbc;
        case 0x3eedc0u: goto label_3eedc0;
        case 0x3eedc4u: goto label_3eedc4;
        case 0x3eedc8u: goto label_3eedc8;
        case 0x3eedccu: goto label_3eedcc;
        case 0x3eedd0u: goto label_3eedd0;
        case 0x3eedd4u: goto label_3eedd4;
        case 0x3eedd8u: goto label_3eedd8;
        case 0x3eeddcu: goto label_3eeddc;
        case 0x3eede0u: goto label_3eede0;
        case 0x3eede4u: goto label_3eede4;
        case 0x3eede8u: goto label_3eede8;
        case 0x3eedecu: goto label_3eedec;
        case 0x3eedf0u: goto label_3eedf0;
        case 0x3eedf4u: goto label_3eedf4;
        case 0x3eedf8u: goto label_3eedf8;
        case 0x3eedfcu: goto label_3eedfc;
        case 0x3eee00u: goto label_3eee00;
        case 0x3eee04u: goto label_3eee04;
        case 0x3eee08u: goto label_3eee08;
        case 0x3eee0cu: goto label_3eee0c;
        case 0x3eee10u: goto label_3eee10;
        case 0x3eee14u: goto label_3eee14;
        case 0x3eee18u: goto label_3eee18;
        case 0x3eee1cu: goto label_3eee1c;
        case 0x3eee20u: goto label_3eee20;
        case 0x3eee24u: goto label_3eee24;
        case 0x3eee28u: goto label_3eee28;
        case 0x3eee2cu: goto label_3eee2c;
        case 0x3eee30u: goto label_3eee30;
        case 0x3eee34u: goto label_3eee34;
        case 0x3eee38u: goto label_3eee38;
        case 0x3eee3cu: goto label_3eee3c;
        case 0x3eee40u: goto label_3eee40;
        case 0x3eee44u: goto label_3eee44;
        case 0x3eee48u: goto label_3eee48;
        case 0x3eee4cu: goto label_3eee4c;
        case 0x3eee50u: goto label_3eee50;
        case 0x3eee54u: goto label_3eee54;
        case 0x3eee58u: goto label_3eee58;
        case 0x3eee5cu: goto label_3eee5c;
        case 0x3eee60u: goto label_3eee60;
        case 0x3eee64u: goto label_3eee64;
        case 0x3eee68u: goto label_3eee68;
        case 0x3eee6cu: goto label_3eee6c;
        case 0x3eee70u: goto label_3eee70;
        case 0x3eee74u: goto label_3eee74;
        case 0x3eee78u: goto label_3eee78;
        case 0x3eee7cu: goto label_3eee7c;
        case 0x3eee80u: goto label_3eee80;
        case 0x3eee84u: goto label_3eee84;
        case 0x3eee88u: goto label_3eee88;
        case 0x3eee8cu: goto label_3eee8c;
        case 0x3eee90u: goto label_3eee90;
        case 0x3eee94u: goto label_3eee94;
        case 0x3eee98u: goto label_3eee98;
        case 0x3eee9cu: goto label_3eee9c;
        case 0x3eeea0u: goto label_3eeea0;
        case 0x3eeea4u: goto label_3eeea4;
        case 0x3eeea8u: goto label_3eeea8;
        case 0x3eeeacu: goto label_3eeeac;
        case 0x3eeeb0u: goto label_3eeeb0;
        case 0x3eeeb4u: goto label_3eeeb4;
        case 0x3eeeb8u: goto label_3eeeb8;
        case 0x3eeebcu: goto label_3eeebc;
        case 0x3eeec0u: goto label_3eeec0;
        case 0x3eeec4u: goto label_3eeec4;
        case 0x3eeec8u: goto label_3eeec8;
        case 0x3eeeccu: goto label_3eeecc;
        case 0x3eeed0u: goto label_3eeed0;
        case 0x3eeed4u: goto label_3eeed4;
        case 0x3eeed8u: goto label_3eeed8;
        case 0x3eeedcu: goto label_3eeedc;
        case 0x3eeee0u: goto label_3eeee0;
        case 0x3eeee4u: goto label_3eeee4;
        case 0x3eeee8u: goto label_3eeee8;
        case 0x3eeeecu: goto label_3eeeec;
        case 0x3eeef0u: goto label_3eeef0;
        case 0x3eeef4u: goto label_3eeef4;
        case 0x3eeef8u: goto label_3eeef8;
        case 0x3eeefcu: goto label_3eeefc;
        case 0x3eef00u: goto label_3eef00;
        case 0x3eef04u: goto label_3eef04;
        case 0x3eef08u: goto label_3eef08;
        case 0x3eef0cu: goto label_3eef0c;
        case 0x3eef10u: goto label_3eef10;
        case 0x3eef14u: goto label_3eef14;
        case 0x3eef18u: goto label_3eef18;
        case 0x3eef1cu: goto label_3eef1c;
        case 0x3eef20u: goto label_3eef20;
        case 0x3eef24u: goto label_3eef24;
        case 0x3eef28u: goto label_3eef28;
        case 0x3eef2cu: goto label_3eef2c;
        case 0x3eef30u: goto label_3eef30;
        case 0x3eef34u: goto label_3eef34;
        case 0x3eef38u: goto label_3eef38;
        case 0x3eef3cu: goto label_3eef3c;
        case 0x3eef40u: goto label_3eef40;
        case 0x3eef44u: goto label_3eef44;
        case 0x3eef48u: goto label_3eef48;
        case 0x3eef4cu: goto label_3eef4c;
        case 0x3eef50u: goto label_3eef50;
        case 0x3eef54u: goto label_3eef54;
        case 0x3eef58u: goto label_3eef58;
        case 0x3eef5cu: goto label_3eef5c;
        case 0x3eef60u: goto label_3eef60;
        case 0x3eef64u: goto label_3eef64;
        case 0x3eef68u: goto label_3eef68;
        case 0x3eef6cu: goto label_3eef6c;
        case 0x3eef70u: goto label_3eef70;
        case 0x3eef74u: goto label_3eef74;
        case 0x3eef78u: goto label_3eef78;
        case 0x3eef7cu: goto label_3eef7c;
        case 0x3eef80u: goto label_3eef80;
        case 0x3eef84u: goto label_3eef84;
        case 0x3eef88u: goto label_3eef88;
        case 0x3eef8cu: goto label_3eef8c;
        case 0x3eef90u: goto label_3eef90;
        case 0x3eef94u: goto label_3eef94;
        case 0x3eef98u: goto label_3eef98;
        case 0x3eef9cu: goto label_3eef9c;
        case 0x3eefa0u: goto label_3eefa0;
        case 0x3eefa4u: goto label_3eefa4;
        case 0x3eefa8u: goto label_3eefa8;
        case 0x3eefacu: goto label_3eefac;
        case 0x3eefb0u: goto label_3eefb0;
        case 0x3eefb4u: goto label_3eefb4;
        case 0x3eefb8u: goto label_3eefb8;
        case 0x3eefbcu: goto label_3eefbc;
        default: break;
    }

    ctx->pc = 0x3ee520u;

label_3ee520:
    // 0x3ee520: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3ee520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3ee524:
    // 0x3ee524: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3ee524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3ee528:
    // 0x3ee528: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3ee528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3ee52c:
    // 0x3ee52c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ee52cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ee530:
    // 0x3ee530: 0x8c830058  lw          $v1, 0x58($a0)
    ctx->pc = 0x3ee530u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 88)));
label_3ee534:
    // 0x3ee534: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_3ee538:
    if (ctx->pc == 0x3EE538u) {
        ctx->pc = 0x3EE538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE534u;
        // 0x3ee538: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE53Cu;
        goto label_3ee53c;
    }
    ctx->pc = 0x3EE534u;
    {
        const bool branch_taken_0x3ee534 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EE538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE534u;
        // 0x3ee538: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee534) {
            ctx->pc = 0x3EE554u;
            goto label_3ee554;
        }
    }
    ctx->pc = 0x3EE53Cu;
label_3ee53c:
    // 0x3ee53c: 0x6200006  bltz        $s1, . + 4 + (0x6 << 2)
label_3ee540:
    if (ctx->pc == 0x3EE540u) {
        ctx->pc = 0x3EE540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE53Cu;
        // 0x3ee540: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE544u;
        goto label_3ee544;
    }
    ctx->pc = 0x3EE53Cu;
    {
        const bool branch_taken_0x3ee53c = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x3EE540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE53Cu;
        // 0x3ee540: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee53c) {
            ctx->pc = 0x3EE558u;
            goto label_3ee558;
        }
    }
    ctx->pc = 0x3EE544u;
label_3ee544:
    // 0x3ee544: 0x8c82005c  lw          $v0, 0x5C($a0)
    ctx->pc = 0x3ee544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 92)));
label_3ee548:
    // 0x3ee548: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x3ee548u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_3ee54c:
    // 0x3ee54c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_3ee550:
    if (ctx->pc == 0x3EE550u) {
        ctx->pc = 0x3EE554u;
        goto label_3ee554;
    }
    ctx->pc = 0x3EE54Cu;
    {
        const bool branch_taken_0x3ee54c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ee54c) {
            ctx->pc = 0x3EE560u;
            goto label_3ee560;
        }
    }
    ctx->pc = 0x3EE554u;
label_3ee554:
    // 0x3ee554: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3ee554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
label_3ee558:
    // 0x3ee558: 0x1000000a  b           . + 4 + (0xA << 2)
label_3ee55c:
    if (ctx->pc == 0x3EE55Cu) {
        ctx->pc = 0x3EE55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE558u;
        // 0x3ee55c: 0x244217c0  addiu       $v0, $v0, 0x17C0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6080));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE560u;
        goto label_3ee560;
    }
    ctx->pc = 0x3EE558u;
    {
        const bool branch_taken_0x3ee558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EE55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE558u;
        // 0x3ee55c: 0x244217c0  addiu       $v0, $v0, 0x17C0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6080));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee558) {
            ctx->pc = 0x3EE584u;
            goto label_3ee584;
        }
    }
    ctx->pc = 0x3EE560u;
label_3ee560:
    // 0x3ee560: 0x1a200007  blez        $s1, . + 4 + (0x7 << 2)
label_3ee564:
    if (ctx->pc == 0x3EE564u) {
        ctx->pc = 0x3EE564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE560u;
        // 0x3ee564: 0x60802d  daddu       $s0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE568u;
        goto label_3ee568;
    }
    ctx->pc = 0x3EE560u;
    {
        const bool branch_taken_0x3ee560 = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x3EE564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE560u;
        // 0x3ee564: 0x60802d  daddu       $s0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee560) {
            ctx->pc = 0x3EE580u;
            goto label_3ee580;
        }
    }
    ctx->pc = 0x3EE568u;
label_3ee568:
    // 0x3ee568: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ee568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ee56c:
    // 0x3ee56c: 0xc1eb99e  jal         func_7AE678
label_3ee570:
    if (ctx->pc == 0x3EE570u) {
        ctx->pc = 0x3EE570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE56Cu;
        // 0x3ee570: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE574u;
        goto label_3ee574;
    }
    ctx->pc = 0x3EE56Cu;
    SET_GPR_U32(ctx, 31, 0x3EE574u);
    ctx->pc = 0x3EE570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE56Cu;
    // 0x3ee570: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3EE56Cu, 0x3EE574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE574u;
label_3ee574:
    // 0x3ee574: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3ee574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_3ee578:
    // 0x3ee578: 0x1e20fffb  bgtz        $s1, . + 4 + (-0x5 << 2)
label_3ee57c:
    if (ctx->pc == 0x3EE57Cu) {
        ctx->pc = 0x3EE57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE578u;
        // 0x3ee57c: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE580u;
        goto label_3ee580;
    }
    ctx->pc = 0x3EE578u;
    {
        const bool branch_taken_0x3ee578 = (GPR_S32(ctx, 17) > 0);
        ctx->pc = 0x3EE57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE578u;
        // 0x3ee57c: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee578) {
            ctx->pc = 0x3EE568u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ee568;
        }
    }
    ctx->pc = 0x3EE580u;
label_3ee580:
    // 0x3ee580: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3ee580u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ee584:
    // 0x3ee584: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3ee584u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3ee588:
    // 0x3ee588: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3ee588u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ee58c:
    // 0x3ee58c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ee58cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ee590:
    // 0x3ee590: 0x3e00008  jr          $ra
label_3ee594:
    if (ctx->pc == 0x3EE594u) {
        ctx->pc = 0x3EE594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE590u;
        // 0x3ee594: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE598u;
        goto label_3ee598;
    }
    ctx->pc = 0x3EE590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EE594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE590u;
        // 0x3ee594: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EE590u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EE598u;
label_3ee598:
    // 0x3ee598: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x3ee598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
label_3ee59c:
    // 0x3ee59c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3ee59cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3ee5a0:
    // 0x3ee5a0: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x3ee5a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
label_3ee5a4:
    // 0x3ee5a4: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x3ee5a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
label_3ee5a8:
    // 0x3ee5a8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3ee5a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3ee5ac:
    // 0x3ee5ac: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x3ee5acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
label_3ee5b0:
    // 0x3ee5b0: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x3ee5b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
label_3ee5b4:
    // 0x3ee5b4: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x3ee5b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
label_3ee5b8:
    // 0x3ee5b8: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x3ee5b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
label_3ee5bc:
    // 0x3ee5bc: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x3ee5bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
label_3ee5c0:
    // 0x3ee5c0: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x3ee5c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
label_3ee5c4:
    // 0x3ee5c4: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x3ee5c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
label_3ee5c8:
    // 0x3ee5c8: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x3ee5c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_3ee5cc:
    // 0x3ee5cc: 0xafa50050  sw          $a1, 0x50($sp)
    ctx->pc = 0x3ee5ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 5));
label_3ee5d0:
    // 0x3ee5d0: 0x8e430024  lw          $v1, 0x24($s2)
    ctx->pc = 0x3ee5d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_3ee5d4:
    // 0x3ee5d4: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x3ee5d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
label_3ee5d8:
    // 0x3ee5d8: 0x14620140  bne         $v1, $v0, . + 4 + (0x140 << 2)
label_3ee5dc:
    if (ctx->pc == 0x3EE5DCu) {
        ctx->pc = 0x3EE5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE5D8u;
        // 0x3ee5dc: 0xae40004c  sw          $zero, 0x4C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE5E0u;
        goto label_3ee5e0;
    }
    ctx->pc = 0x3EE5D8u;
    {
        const bool branch_taken_0x3ee5d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3EE5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE5D8u;
        // 0x3ee5dc: 0xae40004c  sw          $zero, 0x4C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee5d8) {
            ctx->pc = 0x3EEADCu;
            goto label_3eeadc;
        }
    }
    ctx->pc = 0x3EE5E0u;
label_3ee5e0:
    // 0x3ee5e0: 0xae400024  sw          $zero, 0x24($s2)
    ctx->pc = 0x3ee5e0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 0));
label_3ee5e4:
    // 0x3ee5e4: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x3ee5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_3ee5e8:
    // 0x3ee5e8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3ee5e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3ee5ec:
    // 0x3ee5ec: 0x10600019  beqz        $v1, . + 4 + (0x19 << 2)
label_3ee5f0:
    if (ctx->pc == 0x3EE5F0u) {
        ctx->pc = 0x3EE5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE5ECu;
        // 0x3ee5f0: 0x3c026f76  lui         $v0, 0x6F76 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28534 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE5F4u;
        goto label_3ee5f4;
    }
    ctx->pc = 0x3EE5ECu;
    {
        const bool branch_taken_0x3ee5ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EE5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE5ECu;
        // 0x3ee5f0: 0x3c026f76  lui         $v0, 0x6F76 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28534 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee5ec) {
            ctx->pc = 0x3EE654u;
            goto label_3ee654;
        }
    }
    ctx->pc = 0x3EE5F4u;
label_3ee5f4:
    // 0x3ee5f4: 0x34426572  ori         $v0, $v0, 0x6572
    ctx->pc = 0x3ee5f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25970);
label_3ee5f8:
    // 0x3ee5f8: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
label_3ee5fc:
    if (ctx->pc == 0x3EE5FCu) {
        ctx->pc = 0x3EE5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE5F8u;
        // 0x3ee5fc: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE600u;
        goto label_3ee600;
    }
    ctx->pc = 0x3EE5F8u;
    {
        const bool branch_taken_0x3ee5f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3EE5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE5F8u;
        // 0x3ee5fc: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee5f8) {
            ctx->pc = 0x3EE630u;
            goto label_3ee630;
        }
    }
    ctx->pc = 0x3EE600u;
label_3ee600:
    // 0x3ee600: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_3ee604:
    if (ctx->pc == 0x3EE604u) {
        ctx->pc = 0x3EE604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE600u;
        // 0x3ee604: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE608u;
        goto label_3ee608;
    }
    ctx->pc = 0x3EE600u;
    {
        const bool branch_taken_0x3ee600 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EE604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE600u;
        // 0x3ee604: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee600) {
            ctx->pc = 0x3EE630u;
            goto label_3ee630;
        }
    }
    ctx->pc = 0x3EE608u;
label_3ee608:
    // 0x3ee608: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x3ee608u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
label_3ee60c:
    // 0x3ee60c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
label_3ee610:
    if (ctx->pc == 0x3EE610u) {
        ctx->pc = 0x3EE610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE60Cu;
        // 0x3ee610: 0x3c027576  lui         $v0, 0x7576 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30070 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE614u;
        goto label_3ee614;
    }
    ctx->pc = 0x3EE60Cu;
    {
        const bool branch_taken_0x3ee60c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3EE610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE60Cu;
        // 0x3ee610: 0x3c027576  lui         $v0, 0x7576 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30070 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee60c) {
            ctx->pc = 0x3EE628u;
            goto label_3ee628;
        }
    }
    ctx->pc = 0x3EE614u;
label_3ee614:
    // 0x3ee614: 0x34426977  ori         $v0, $v0, 0x6977
    ctx->pc = 0x3ee614u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26999);
label_3ee618:
    // 0x3ee618: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
label_3ee61c:
    if (ctx->pc == 0x3EE61Cu) {
        ctx->pc = 0x3EE61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE618u;
        // 0x3ee61c: 0x2402fff9  addiu       $v0, $zero, -0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE620u;
        goto label_3ee620;
    }
    ctx->pc = 0x3EE618u;
    {
        const bool branch_taken_0x3ee618 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3EE61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE618u;
        // 0x3ee61c: 0x2402fff9  addiu       $v0, $zero, -0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee618) {
            ctx->pc = 0x3EE634u;
            goto label_3ee634;
        }
    }
    ctx->pc = 0x3EE620u;
label_3ee620:
    // 0x3ee620: 0x10000004  b           . + 4 + (0x4 << 2)
label_3ee624:
    if (ctx->pc == 0x3EE624u) {
        ctx->pc = 0x3EE624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE620u;
        // 0x3ee624: 0x2402fffc  addiu       $v0, $zero, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE628u;
        goto label_3ee628;
    }
    ctx->pc = 0x3EE620u;
    {
        const bool branch_taken_0x3ee620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EE624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE620u;
        // 0x3ee624: 0x2402fffc  addiu       $v0, $zero, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee620) {
            ctx->pc = 0x3EE634u;
            goto label_3ee634;
        }
    }
    ctx->pc = 0x3EE628u;
label_3ee628:
    // 0x3ee628: 0x10000002  b           . + 4 + (0x2 << 2)
label_3ee62c:
    if (ctx->pc == 0x3EE62Cu) {
        ctx->pc = 0x3EE62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE628u;
        // 0x3ee62c: 0x2402fff8  addiu       $v0, $zero, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE630u;
        goto label_3ee630;
    }
    ctx->pc = 0x3EE628u;
    {
        const bool branch_taken_0x3ee628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EE62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE628u;
        // 0x3ee62c: 0x2402fff8  addiu       $v0, $zero, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee628) {
            ctx->pc = 0x3EE634u;
            goto label_3ee634;
        }
    }
    ctx->pc = 0x3EE630u;
label_3ee630:
    // 0x3ee630: 0x2402fff9  addiu       $v0, $zero, -0x7
    ctx->pc = 0x3ee630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
label_3ee634:
    // 0x3ee634: 0xae420050  sw          $v0, 0x50($s2)
    ctx->pc = 0x3ee634u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 80), GPR_U32(ctx, 2));
label_3ee638:
    // 0x3ee638: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x3ee638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_3ee63c:
    // 0x3ee63c: 0x10400127  beqz        $v0, . + 4 + (0x127 << 2)
label_3ee640:
    if (ctx->pc == 0x3EE640u) {
        ctx->pc = 0x3EE640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE63Cu;
        // 0x3ee640: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE644u;
        goto label_3ee644;
    }
    ctx->pc = 0x3EE63Cu;
    {
        const bool branch_taken_0x3ee63c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EE640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE63Cu;
        // 0x3ee640: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee63c) {
            ctx->pc = 0x3EEADCu;
            goto label_3eeadc;
        }
    }
    ctx->pc = 0x3EE644u;
label_3ee644:
    // 0x3ee644: 0x8e430050  lw          $v1, 0x50($s2)
    ctx->pc = 0x3ee644u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 80)));
label_3ee648:
    // 0x3ee648: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x3ee648u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_3ee64c:
    // 0x3ee64c: 0x1000007c  b           . + 4 + (0x7C << 2)
label_3ee650:
    if (ctx->pc == 0x3EE650u) {
        ctx->pc = 0x3EE650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE64Cu;
        // 0x3ee650: 0xaca3000c  sw          $v1, 0xC($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE654u;
        goto label_3ee654;
    }
    ctx->pc = 0x3EE64Cu;
    {
        const bool branch_taken_0x3ee64c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EE650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE64Cu;
        // 0x3ee650: 0xaca3000c  sw          $v1, 0xC($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee64c) {
            ctx->pc = 0x3EE840u;
            goto label_3ee840;
        }
    }
    ctx->pc = 0x3EE654u;
label_3ee654:
    // 0x3ee654: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x3ee654u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_3ee658:
    // 0x3ee658: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3ee658u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3ee65c:
    // 0x3ee65c: 0x24a517d0  addiu       $a1, $a1, 0x17D0
    ctx->pc = 0x3ee65cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6096));
label_3ee660:
    // 0x3ee660: 0xc0f7284  jal         func_3DCA10
label_3ee664:
    if (ctx->pc == 0x3EE664u) {
        ctx->pc = 0x3EE664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE660u;
        // 0x3ee664: 0x8c640010  lw          $a0, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE668u;
        goto label_3ee668;
    }
    ctx->pc = 0x3EE660u;
    SET_GPR_U32(ctx, 31, 0x3EE668u);
    ctx->pc = 0x3EE664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE660u;
    // 0x3ee664: 0x8c640010  lw          $a0, 0x10($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EE660u, 0x3EE668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE668u;
label_3ee668:
    // 0x3ee668: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3ee668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ee66c:
    // 0x3ee66c: 0xc0f73f0  jal         func_3DCFC0
label_3ee670:
    if (ctx->pc == 0x3EE670u) {
        ctx->pc = 0x3EE670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE66Cu;
        // 0x3ee670: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE674u;
        goto label_3ee674;
    }
    ctx->pc = 0x3EE66Cu;
    SET_GPR_U32(ctx, 31, 0x3EE674u);
    ctx->pc = 0x3EE670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE66Cu;
    // 0x3ee670: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3EE66Cu, 0x3EE674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE674u;
label_3ee674:
    // 0x3ee674: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3ee674u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ee678:
    // 0x3ee678: 0x56200006  bnel        $s1, $zero, . + 4 + (0x6 << 2)
label_3ee67c:
    if (ctx->pc == 0x3EE67Cu) {
        ctx->pc = 0x3EE67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE678u;
        // 0x3ee67c: 0x3c056c72  lui         $a1, 0x6C72 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27762 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE680u;
        goto label_3ee680;
    }
    ctx->pc = 0x3EE678u;
    {
        const bool branch_taken_0x3ee678 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ee678) {
            ctx->pc = 0x3EE67Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EE678u;
            // 0x3ee67c: 0x3c056c72  lui         $a1, 0x6C72 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27762 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EE694u;
            goto label_3ee694;
        }
    }
    ctx->pc = 0x3EE680u;
label_3ee680:
    // 0x3ee680: 0xae400058  sw          $zero, 0x58($s2)
    ctx->pc = 0x3ee680u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 88), GPR_U32(ctx, 0));
label_3ee684:
    // 0x3ee684: 0x3c140010  lui         $s4, 0x10
    ctx->pc = 0x3ee684u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)16 << 16));
label_3ee688:
    // 0x3ee688: 0xae40005c  sw          $zero, 0x5C($s2)
    ctx->pc = 0x3ee688u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 92), GPR_U32(ctx, 0));
label_3ee68c:
    // 0x3ee68c: 0x1000003d  b           . + 4 + (0x3D << 2)
label_3ee690:
    if (ctx->pc == 0x3EE690u) {
        ctx->pc = 0x3EE690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE68Cu;
        // 0x3ee690: 0x3c150010  lui         $s5, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE694u;
        goto label_3ee694;
    }
    ctx->pc = 0x3EE68Cu;
    {
        const bool branch_taken_0x3ee68c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EE690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE68Cu;
        // 0x3ee690: 0x3c150010  lui         $s5, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee68c) {
            ctx->pc = 0x3EE784u;
            goto label_3ee784;
        }
    }
    ctx->pc = 0x3EE694u;
label_3ee694:
    // 0x3ee694: 0x8e460008  lw          $a2, 0x8($s2)
    ctx->pc = 0x3ee694u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_3ee698:
    // 0x3ee698: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3ee698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3ee69c:
    // 0x3ee69c: 0xc115b48  jal         func_456D20
label_3ee6a0:
    if (ctx->pc == 0x3EE6A0u) {
        ctx->pc = 0x3EE6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE69Cu;
        // 0x3ee6a0: 0x34a56e6b  ori         $a1, $a1, 0x6E6B (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28267);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE6A4u;
        goto label_3ee6a4;
    }
    ctx->pc = 0x3EE69Cu;
    SET_GPR_U32(ctx, 31, 0x3EE6A4u);
    ctx->pc = 0x3EE6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE69Cu;
    // 0x3ee6a0: 0x34a56e6b  ori         $a1, $a1, 0x6E6B (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28267);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3EE69Cu, 0x3EE6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE6A4u;
label_3ee6a4:
    // 0x3ee6a4: 0x1040005e  beqz        $v0, . + 4 + (0x5E << 2)
label_3ee6a8:
    if (ctx->pc == 0x3EE6A8u) {
        ctx->pc = 0x3EE6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE6A4u;
        // 0x3ee6a8: 0xae420058  sw          $v0, 0x58($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 88), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE6ACu;
        goto label_3ee6ac;
    }
    ctx->pc = 0x3EE6A4u;
    {
        const bool branch_taken_0x3ee6a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EE6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE6A4u;
        // 0x3ee6a8: 0xae420058  sw          $v0, 0x58($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 88), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee6a4) {
            ctx->pc = 0x3EE820u;
            goto label_3ee820;
        }
    }
    ctx->pc = 0x3EE6ACu;
label_3ee6ac:
    // 0x3ee6ac: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x3ee6acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_3ee6b0:
    // 0x3ee6b0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3ee6b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3ee6b4:
    // 0x3ee6b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3ee6b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ee6b8:
    // 0x3ee6b8: 0x24a517d8  addiu       $a1, $a1, 0x17D8
    ctx->pc = 0x3ee6b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6104));
label_3ee6bc:
    // 0x3ee6bc: 0xc0f7284  jal         func_3DCA10
label_3ee6c0:
    if (ctx->pc == 0x3EE6C0u) {
        ctx->pc = 0x3EE6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE6BCu;
        // 0x3ee6c0: 0x8c640010  lw          $a0, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE6C4u;
        goto label_3ee6c4;
    }
    ctx->pc = 0x3EE6BCu;
    SET_GPR_U32(ctx, 31, 0x3EE6C4u);
    ctx->pc = 0x3EE6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE6BCu;
    // 0x3ee6c0: 0x8c640010  lw          $a0, 0x10($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EE6BCu, 0x3EE6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE6C4u;
label_3ee6c4:
    // 0x3ee6c4: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x3ee6c4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ee6c8:
    // 0x3ee6c8: 0x12e00015  beqz        $s7, . + 4 + (0x15 << 2)
label_3ee6cc:
    if (ctx->pc == 0x3EE6CCu) {
        ctx->pc = 0x3EE6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE6C8u;
        // 0x3ee6cc: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE6D0u;
        goto label_3ee6d0;
    }
    ctx->pc = 0x3EE6C8u;
    {
        const bool branch_taken_0x3ee6c8 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EE6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE6C8u;
        // 0x3ee6cc: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee6c8) {
            ctx->pc = 0x3EE720u;
            goto label_3ee720;
        }
    }
    ctx->pc = 0x3EE6D0u;
label_3ee6d0:
    // 0x3ee6d0: 0x3c140010  lui         $s4, 0x10
    ctx->pc = 0x3ee6d0u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)16 << 16));
label_3ee6d4:
    // 0x3ee6d4: 0x10000006  b           . + 4 + (0x6 << 2)
label_3ee6d8:
    if (ctx->pc == 0x3EE6D8u) {
        ctx->pc = 0x3EE6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE6D4u;
        // 0x3ee6d8: 0x3c150010  lui         $s5, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE6DCu;
        goto label_3ee6dc;
    }
    ctx->pc = 0x3EE6D4u;
    {
        const bool branch_taken_0x3ee6d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EE6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE6D4u;
        // 0x3ee6d8: 0x3c150010  lui         $s5, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee6d4) {
            ctx->pc = 0x3EE6F0u;
            goto label_3ee6f0;
        }
    }
    ctx->pc = 0x3EE6DCu;
label_3ee6dc:
    // 0x3ee6dc: 0x0  nop
    ctx->pc = 0x3ee6dcu;
    // NOP
label_3ee6e0:
    // 0x3ee6e0: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x3ee6e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_3ee6e4:
    // 0x3ee6e4: 0x458823  subu        $s1, $v0, $a1
    ctx->pc = 0x3ee6e4u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_3ee6e8:
    // 0x3ee6e8: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x3ee6e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_3ee6ec:
    // 0x3ee6ec: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x3ee6ecu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_3ee6f0:
    // 0x3ee6f0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3ee6f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ee6f4:
    // 0x3ee6f4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x3ee6f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_3ee6f8:
    // 0x3ee6f8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3ee6f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3ee6fc:
    // 0x3ee6fc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3ee6fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ee700:
    // 0x3ee700: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x3ee700u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3ee704:
    // 0x3ee704: 0xc0f7b0c  jal         func_3DEC30
label_3ee708:
    if (ctx->pc == 0x3EE708u) {
        ctx->pc = 0x3EE708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE704u;
        // 0x3ee708: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE70Cu;
        goto label_3ee70c;
    }
    ctx->pc = 0x3EE704u;
    SET_GPR_U32(ctx, 31, 0x3EE70Cu);
    ctx->pc = 0x3EE708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE704u;
    // 0x3ee708: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3EE704u, 0x3EE70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE70Cu;
label_3ee70c:
    // 0x3ee70c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3ee70cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ee710:
    // 0x3ee710: 0x4a1fff3  bgez        $a1, . + 4 + (-0xD << 2)
label_3ee714:
    if (ctx->pc == 0x3EE714u) {
        ctx->pc = 0x3EE714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE710u;
        // 0x3ee714: 0x2622ffff  addiu       $v0, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE718u;
        goto label_3ee718;
    }
    ctx->pc = 0x3EE710u;
    {
        const bool branch_taken_0x3ee710 = (GPR_S32(ctx, 5) >= 0);
        ctx->pc = 0x3EE714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE710u;
        // 0x3ee714: 0x2622ffff  addiu       $v0, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee710) {
            ctx->pc = 0x3EE6E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ee6e0;
        }
    }
    ctx->pc = 0x3EE718u;
label_3ee718:
    // 0x3ee718: 0x1000001a  b           . + 4 + (0x1A << 2)
label_3ee71c:
    if (ctx->pc == 0x3EE71Cu) {
        ctx->pc = 0x3EE71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE718u;
        // 0x3ee71c: 0xae56005c  sw          $s6, 0x5C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 92), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE720u;
        goto label_3ee720;
    }
    ctx->pc = 0x3EE718u;
    {
        const bool branch_taken_0x3ee718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EE71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE718u;
        // 0x3ee71c: 0xae56005c  sw          $s6, 0x5C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 92), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee718) {
            ctx->pc = 0x3EE784u;
            goto label_3ee784;
        }
    }
    ctx->pc = 0x3EE720u;
label_3ee720:
    // 0x3ee720: 0x3c140010  lui         $s4, 0x10
    ctx->pc = 0x3ee720u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)16 << 16));
label_3ee724:
    // 0x3ee724: 0x1000000c  b           . + 4 + (0xC << 2)
label_3ee728:
    if (ctx->pc == 0x3EE728u) {
        ctx->pc = 0x3EE728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE724u;
        // 0x3ee728: 0x3c150010  lui         $s5, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE72Cu;
        goto label_3ee72c;
    }
    ctx->pc = 0x3EE724u;
    {
        const bool branch_taken_0x3ee724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EE728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE724u;
        // 0x3ee728: 0x3c150010  lui         $s5, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee724) {
            ctx->pc = 0x3EE758u;
            goto label_3ee758;
        }
    }
    ctx->pc = 0x3EE72Cu;
label_3ee72c:
    // 0x3ee72c: 0x0  nop
    ctx->pc = 0x3ee72cu;
    // NOP
label_3ee730:
    // 0x3ee730: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3ee730u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3ee734:
    // 0x3ee734: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x3ee734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_3ee738:
    // 0x3ee738: 0xc0f75f4  jal         func_3DD7D0
label_3ee73c:
    if (ctx->pc == 0x3EE73Cu) {
        ctx->pc = 0x3EE73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE738u;
        // 0x3ee73c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE740u;
        goto label_3ee740;
    }
    ctx->pc = 0x3EE738u;
    SET_GPR_U32(ctx, 31, 0x3EE740u);
    ctx->pc = 0x3EE73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE738u;
    // 0x3ee73c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3EE738u, 0x3EE740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE740u;
label_3ee740:
    // 0x3ee740: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x3ee740u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_3ee744:
    // 0x3ee744: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3ee744u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ee748:
    // 0x3ee748: 0x2622ffff  addiu       $v0, $s1, -0x1
    ctx->pc = 0x3ee748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_3ee74c:
    // 0x3ee74c: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x3ee74cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_3ee750:
    // 0x3ee750: 0x458823  subu        $s1, $v0, $a1
    ctx->pc = 0x3ee750u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_3ee754:
    // 0x3ee754: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x3ee754u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_3ee758:
    // 0x3ee758: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x3ee758u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
label_3ee75c:
    // 0x3ee75c: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x3ee75cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_3ee760:
    // 0x3ee760: 0x249317e0  addiu       $s3, $a0, 0x17E0
    ctx->pc = 0x3ee760u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 6112));
label_3ee764:
    // 0x3ee764: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x3ee764u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3ee768:
    // 0x3ee768: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x3ee768u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_3ee76c:
    // 0x3ee76c: 0xc0f72ce  jal         func_3DCB38
label_3ee770:
    if (ctx->pc == 0x3EE770u) {
        ctx->pc = 0x3EE770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE76Cu;
        // 0x3ee770: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE774u;
        goto label_3ee774;
    }
    ctx->pc = 0x3EE76Cu;
    SET_GPR_U32(ctx, 31, 0x3EE774u);
    ctx->pc = 0x3EE770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE76Cu;
    // 0x3ee770: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCB38u, 0x3EE76Cu, 0x3EE774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE774u;
label_3ee774:
    // 0x3ee774: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x3ee774u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ee778:
    // 0x3ee778: 0x56e0ffed  bnel        $s7, $zero, . + 4 + (-0x13 << 2)
label_3ee77c:
    if (ctx->pc == 0x3EE77Cu) {
        ctx->pc = 0x3EE77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE778u;
        // 0x3ee77c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE780u;
        goto label_3ee780;
    }
    ctx->pc = 0x3EE778u;
    {
        const bool branch_taken_0x3ee778 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ee778) {
            ctx->pc = 0x3EE77Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EE778u;
            // 0x3ee77c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EE730u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ee730;
        }
    }
    ctx->pc = 0x3EE780u;
label_3ee780:
    // 0x3ee780: 0xae56005c  sw          $s6, 0x5C($s2)
    ctx->pc = 0x3ee780u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 92), GPR_U32(ctx, 22));
label_3ee784:
    // 0x3ee784: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x3ee784u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_3ee788:
    // 0x3ee788: 0x268517e8  addiu       $a1, $s4, 0x17E8
    ctx->pc = 0x3ee788u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 6120));
label_3ee78c:
    // 0x3ee78c: 0x2410000c  addiu       $s0, $zero, 0xC
    ctx->pc = 0x3ee78cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_3ee790:
    // 0x3ee790: 0xc0f7284  jal         func_3DCA10
label_3ee794:
    if (ctx->pc == 0x3EE794u) {
        ctx->pc = 0x3EE794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE790u;
        // 0x3ee794: 0x8c640010  lw          $a0, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE798u;
        goto label_3ee798;
    }
    ctx->pc = 0x3EE790u;
    SET_GPR_U32(ctx, 31, 0x3EE798u);
    ctx->pc = 0x3EE794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE790u;
    // 0x3ee794: 0x8c640010  lw          $a0, 0x10($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EE790u, 0x3EE798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE798u;
label_3ee798:
    // 0x3ee798: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3ee798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ee79c:
    // 0x3ee79c: 0xc0f73f0  jal         func_3DCFC0
label_3ee7a0:
    if (ctx->pc == 0x3EE7A0u) {
        ctx->pc = 0x3EE7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE79Cu;
        // 0x3ee7a0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE7A4u;
        goto label_3ee7a4;
    }
    ctx->pc = 0x3EE79Cu;
    SET_GPR_U32(ctx, 31, 0x3EE7A4u);
    ctx->pc = 0x3EE7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE79Cu;
    // 0x3ee7a0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3EE79Cu, 0x3EE7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE7A4u;
label_3ee7a4:
    // 0x3ee7a4: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x3ee7a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_3ee7a8:
    // 0x3ee7a8: 0x26a517f0  addiu       $a1, $s5, 0x17F0
    ctx->pc = 0x3ee7a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 6128));
label_3ee7ac:
    // 0x3ee7ac: 0x8c640010  lw          $a0, 0x10($v1)
    ctx->pc = 0x3ee7acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_3ee7b0:
    // 0x3ee7b0: 0xc0f7284  jal         func_3DCA10
label_3ee7b4:
    if (ctx->pc == 0x3EE7B4u) {
        ctx->pc = 0x3EE7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE7B0u;
        // 0x3ee7b4: 0xafa20058  sw          $v0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE7B8u;
        goto label_3ee7b8;
    }
    ctx->pc = 0x3EE7B0u;
    SET_GPR_U32(ctx, 31, 0x3EE7B8u);
    ctx->pc = 0x3EE7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE7B0u;
    // 0x3ee7b4: 0xafa20058  sw          $v0, 0x58($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EE7B0u, 0x3EE7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE7B8u;
label_3ee7b8:
    // 0x3ee7b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3ee7b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ee7bc:
    // 0x3ee7bc: 0xc0f73f0  jal         func_3DCFC0
label_3ee7c0:
    if (ctx->pc == 0x3EE7C0u) {
        ctx->pc = 0x3EE7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE7BCu;
        // 0x3ee7c0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE7C4u;
        goto label_3ee7c4;
    }
    ctx->pc = 0x3EE7BCu;
    SET_GPR_U32(ctx, 31, 0x3EE7C4u);
    ctx->pc = 0x3EE7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE7BCu;
    // 0x3ee7c0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3EE7BCu, 0x3EE7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE7C4u;
label_3ee7c4:
    // 0x3ee7c4: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x3ee7c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_3ee7c8:
    // 0x3ee7c8: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x3ee7c8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ee7cc:
    // 0x3ee7cc: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3ee7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
label_3ee7d0:
    // 0x3ee7d0: 0x8c640010  lw          $a0, 0x10($v1)
    ctx->pc = 0x3ee7d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_3ee7d4:
    // 0x3ee7d4: 0xc0f7284  jal         func_3DCA10
label_3ee7d8:
    if (ctx->pc == 0x3EE7D8u) {
        ctx->pc = 0x3EE7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE7D4u;
        // 0x3ee7d8: 0x244517f8  addiu       $a1, $v0, 0x17F8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 6136));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE7DCu;
        goto label_3ee7dc;
    }
    ctx->pc = 0x3EE7D4u;
    SET_GPR_U32(ctx, 31, 0x3EE7DCu);
    ctx->pc = 0x3EE7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE7D4u;
    // 0x3ee7d8: 0x244517f8  addiu       $a1, $v0, 0x17F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 6136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EE7D4u, 0x3EE7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE7DCu;
label_3ee7dc:
    // 0x3ee7dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3ee7dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ee7e0:
    // 0x3ee7e0: 0xc0f73f0  jal         func_3DCFC0
label_3ee7e4:
    if (ctx->pc == 0x3EE7E4u) {
        ctx->pc = 0x3EE7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE7E0u;
        // 0x3ee7e4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE7E8u;
        goto label_3ee7e8;
    }
    ctx->pc = 0x3EE7E0u;
    SET_GPR_U32(ctx, 31, 0x3EE7E8u);
    ctx->pc = 0x3EE7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE7E0u;
    // 0x3ee7e4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3EE7E0u, 0x3EE7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE7E8u;
label_3ee7e8:
    // 0x3ee7e8: 0x8fa30058  lw          $v1, 0x58($sp)
    ctx->pc = 0x3ee7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_3ee7ec:
    // 0x3ee7ec: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x3ee7ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_3ee7f0:
    // 0x3ee7f0: 0xafa2005c  sw          $v0, 0x5C($sp)
    ctx->pc = 0x3ee7f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 2));
label_3ee7f4:
    // 0x3ee7f4: 0x3c056c72  lui         $a1, 0x6C72
    ctx->pc = 0x3ee7f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27762 << 16));
label_3ee7f8:
    // 0x3ee7f8: 0x7e1021  addu        $v0, $v1, $fp
    ctx->pc = 0x3ee7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 30)));
label_3ee7fc:
    // 0x3ee7fc: 0x34a56e6b  ori         $a1, $a1, 0x6E6B
    ctx->pc = 0x3ee7fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28267);
label_3ee800:
    // 0x3ee800: 0x8fa3005c  lw          $v1, 0x5C($sp)
    ctx->pc = 0x3ee800u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_3ee804:
    // 0x3ee804: 0x501018  mult        $v0, $v0, $s0
    ctx->pc = 0x3ee804u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_3ee808:
    // 0x3ee808: 0x8e460008  lw          $a2, 0x8($s2)
    ctx->pc = 0x3ee808u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_3ee80c:
    // 0x3ee80c: 0x642018  mult        $a0, $v1, $a0
    ctx->pc = 0x3ee80cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_3ee810:
    // 0x3ee810: 0xc115b48  jal         func_456D20
label_3ee814:
    if (ctx->pc == 0x3EE814u) {
        ctx->pc = 0x3EE814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE810u;
        // 0x3ee814: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE818u;
        goto label_3ee818;
    }
    ctx->pc = 0x3EE810u;
    SET_GPR_U32(ctx, 31, 0x3EE818u);
    ctx->pc = 0x3EE814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE810u;
    // 0x3ee814: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3EE810u, 0x3EE818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE818u;
label_3ee818:
    // 0x3ee818: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_3ee81c:
    if (ctx->pc == 0x3EE81Cu) {
        ctx->pc = 0x3EE81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE818u;
        // 0x3ee81c: 0x8fa30058  lw          $v1, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE820u;
        goto label_3ee820;
    }
    ctx->pc = 0x3EE818u;
    {
        const bool branch_taken_0x3ee818 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EE81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE818u;
        // 0x3ee81c: 0x8fa30058  lw          $v1, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee818) {
            ctx->pc = 0x3EE854u;
            goto label_3ee854;
        }
    }
    ctx->pc = 0x3EE820u;
label_3ee820:
    // 0x3ee820: 0x2403fff7  addiu       $v1, $zero, -0x9
    ctx->pc = 0x3ee820u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
label_3ee824:
    // 0x3ee824: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x3ee824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_3ee828:
    // 0x3ee828: 0x104000ac  beqz        $v0, . + 4 + (0xAC << 2)
label_3ee82c:
    if (ctx->pc == 0x3EE82Cu) {
        ctx->pc = 0x3EE82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE828u;
        // 0x3ee82c: 0xae430050  sw          $v1, 0x50($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 80), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE830u;
        goto label_3ee830;
    }
    ctx->pc = 0x3EE828u;
    {
        const bool branch_taken_0x3ee828 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EE82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE828u;
        // 0x3ee82c: 0xae430050  sw          $v1, 0x50($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 80), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee828) {
            ctx->pc = 0x3EEADCu;
            goto label_3eeadc;
        }
    }
    ctx->pc = 0x3EE830u;
label_3ee830:
    // 0x3ee830: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x3ee830u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_3ee834:
    // 0x3ee834: 0xac83000c  sw          $v1, 0xC($a0)
    ctx->pc = 0x3ee834u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
label_3ee838:
    // 0x3ee838: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3ee838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3ee83c:
    // 0x3ee83c: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x3ee83cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_3ee840:
    // 0x3ee840: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x3ee840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_3ee844:
    // 0x3ee844: 0x40f809  jalr        $v0
label_3ee848:
    if (ctx->pc == 0x3EE848u) {
        ctx->pc = 0x3EE848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE844u;
        // 0x3ee848: 0x8c86001c  lw          $a2, 0x1C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE84Cu;
        goto label_3ee84c;
    }
    ctx->pc = 0x3EE844u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3EE84Cu);
        ctx->pc = 0x3EE848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE844u;
        // 0x3ee848: 0x8c86001c  lw          $a2, 0x1C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EE844u, 0x3EE84Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3EE84Cu;
label_3ee84c:
    // 0x3ee84c: 0x100000a4  b           . + 4 + (0xA4 << 2)
label_3ee850:
    if (ctx->pc == 0x3EE850u) {
        ctx->pc = 0x3EE850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE84Cu;
        // 0x3ee850: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE854u;
        goto label_3ee854;
    }
    ctx->pc = 0x3EE84Cu;
    {
        const bool branch_taken_0x3ee84c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EE850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE84Cu;
        // 0x3ee850: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee84c) {
            ctx->pc = 0x3EEAE0u;
            goto label_3eeae0;
        }
    }
    ctx->pc = 0x3EE854u;
label_3ee854:
    // 0x3ee854: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x3ee854u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ee858:
    // 0x3ee858: 0xae550028  sw          $s5, 0x28($s2)
    ctx->pc = 0x3ee858u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 21));
label_3ee85c:
    // 0x3ee85c: 0x3d01018  mult        $v0, $fp, $s0
    ctx->pc = 0x3ee85cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 30) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_3ee860:
    // 0x3ee860: 0x701818  mult        $v1, $v1, $s0
    ctx->pc = 0x3ee860u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_3ee864:
    // 0x3ee864: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3ee864u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3ee868:
    // 0x3ee868: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x3ee868u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_3ee86c:
    // 0x3ee86c: 0x24a51800  addiu       $a1, $a1, 0x1800
    ctx->pc = 0x3ee86cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6144));
label_3ee870:
    // 0x3ee870: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3ee870u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ee874:
    // 0x3ee874: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x3ee874u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ee878:
    // 0x3ee878: 0xae440034  sw          $a0, 0x34($s2)
    ctx->pc = 0x3ee878u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 4));
label_3ee87c:
    // 0x3ee87c: 0x75a021  addu        $s4, $v1, $s5
    ctx->pc = 0x3ee87cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
label_3ee880:
    // 0x3ee880: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x3ee880u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_3ee884:
    // 0x3ee884: 0x2828821  addu        $s1, $s4, $v0
    ctx->pc = 0x3ee884u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
label_3ee888:
    // 0x3ee888: 0x8c640010  lw          $a0, 0x10($v1)
    ctx->pc = 0x3ee888u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_3ee88c:
    // 0x3ee88c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3ee88cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3ee890:
    // 0x3ee890: 0xc0f7284  jal         func_3DCA10
label_3ee894:
    if (ctx->pc == 0x3EE894u) {
        ctx->pc = 0x3EE894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE890u;
        // 0x3ee894: 0xafa30064  sw          $v1, 0x64($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE898u;
        goto label_3ee898;
    }
    ctx->pc = 0x3EE890u;
    SET_GPR_U32(ctx, 31, 0x3EE898u);
    ctx->pc = 0x3EE894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE890u;
    // 0x3ee894: 0xafa30064  sw          $v1, 0x64($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EE890u, 0x3EE898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE898u;
label_3ee898:
    // 0x3ee898: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x3ee898u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_3ee89c:
    // 0x3ee89c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3ee89cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3ee8a0:
    // 0x3ee8a0: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x3ee8a0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ee8a4:
    // 0x3ee8a4: 0x24a51808  addiu       $a1, $a1, 0x1808
    ctx->pc = 0x3ee8a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6152));
label_3ee8a8:
    // 0x3ee8a8: 0xc0f7284  jal         func_3DCA10
label_3ee8ac:
    if (ctx->pc == 0x3EE8ACu) {
        ctx->pc = 0x3EE8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE8A8u;
        // 0x3ee8ac: 0x8c640010  lw          $a0, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE8B0u;
        goto label_3ee8b0;
    }
    ctx->pc = 0x3EE8A8u;
    SET_GPR_U32(ctx, 31, 0x3EE8B0u);
    ctx->pc = 0x3EE8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE8A8u;
    // 0x3ee8ac: 0x8c640010  lw          $a0, 0x10($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EE8A8u, 0x3EE8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE8B0u;
label_3ee8b0:
    // 0x3ee8b0: 0x1000007d  b           . + 4 + (0x7D << 2)
label_3ee8b4:
    if (ctx->pc == 0x3EE8B4u) {
        ctx->pc = 0x3EE8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE8B0u;
        // 0x3ee8b4: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE8B8u;
        goto label_3ee8b8;
    }
    ctx->pc = 0x3EE8B0u;
    {
        const bool branch_taken_0x3ee8b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EE8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE8B0u;
        // 0x3ee8b4: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee8b0) {
            ctx->pc = 0x3EEAA8u;
            goto label_3eeaa8;
        }
    }
    ctx->pc = 0x3EE8B8u;
label_3ee8b8:
    // 0x3ee8b8: 0x10400046  beqz        $v0, . + 4 + (0x46 << 2)
label_3ee8bc:
    if (ctx->pc == 0x3EE8BCu) {
        ctx->pc = 0x3EE8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE8B8u;
        // 0x3ee8bc: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE8C0u;
        goto label_3ee8c0;
    }
    ctx->pc = 0x3EE8B8u;
    {
        const bool branch_taken_0x3ee8b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EE8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE8B8u;
        // 0x3ee8bc: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee8b8) {
            ctx->pc = 0x3EE9D4u;
            goto label_3ee9d4;
        }
    }
    ctx->pc = 0x3EE8C0u;
label_3ee8c0:
    // 0x3ee8c0: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x3ee8c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_3ee8c4:
    // 0x3ee8c4: 0x24421810  addiu       $v0, $v0, 0x1810
    ctx->pc = 0x3ee8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6160));
label_3ee8c8:
    // 0x3ee8c8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3ee8c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3ee8cc:
    // 0x3ee8cc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3ee8ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3ee8d0:
    // 0x3ee8d0: 0x800008  jr          $a0
label_3ee8d4:
    if (ctx->pc == 0x3EE8D4u) {
        ctx->pc = 0x3EE8D8u;
        goto label_3ee8d8;
    }
    ctx->pc = 0x3EE8D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EE8D0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3EE8D8u;
label_3ee8d8:
    // 0x3ee8d8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3ee8d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3ee8dc:
    // 0x3ee8dc: 0xc1eba78  jal         func_7AE9E0
label_3ee8e0:
    if (ctx->pc == 0x3EE8E0u) {
        ctx->pc = 0x3EE8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE8DCu;
        // 0x3ee8e0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE8E4u;
        goto label_3ee8e4;
    }
    ctx->pc = 0x3EE8DCu;
    SET_GPR_U32(ctx, 31, 0x3EE8E4u);
    ctx->pc = 0x3EE8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE8DCu;
    // 0x3ee8e0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x3EE8DCu, 0x3EE8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE8E4u;
label_3ee8e4:
    // 0x3ee8e4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3ee8e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ee8e8:
    // 0x3ee8e8: 0xc0fb948  jal         func_3EE520
label_3ee8ec:
    if (ctx->pc == 0x3EE8ECu) {
        ctx->pc = 0x3EE8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE8E8u;
        // 0x3ee8ec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE8F0u;
        goto label_3ee8f0;
    }
    ctx->pc = 0x3EE8E8u;
    SET_GPR_U32(ctx, 31, 0x3EE8F0u);
    ctx->pc = 0x3EE8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE8E8u;
    // 0x3ee8ec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EE520u;
    goto label_3ee520;
    ctx->pc = 0x3EE8F0u;
label_3ee8f0:
    // 0x3ee8f0: 0x10000038  b           . + 4 + (0x38 << 2)
label_3ee8f4:
    if (ctx->pc == 0x3EE8F4u) {
        ctx->pc = 0x3EE8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE8F0u;
        // 0x3ee8f4: 0xaea20000  sw          $v0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE8F8u;
        goto label_3ee8f8;
    }
    ctx->pc = 0x3EE8F0u;
    {
        const bool branch_taken_0x3ee8f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EE8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE8F0u;
        // 0x3ee8f4: 0xaea20000  sw          $v0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee8f0) {
            ctx->pc = 0x3EE9D4u;
            goto label_3ee9d4;
        }
    }
    ctx->pc = 0x3EE8F8u;
label_3ee8f8:
    // 0x3ee8f8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3ee8f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3ee8fc:
    // 0x3ee8fc: 0xc1eba78  jal         func_7AE9E0
label_3ee900:
    if (ctx->pc == 0x3EE900u) {
        ctx->pc = 0x3EE900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE8FCu;
        // 0x3ee900: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE904u;
        goto label_3ee904;
    }
    ctx->pc = 0x3EE8FCu;
    SET_GPR_U32(ctx, 31, 0x3EE904u);
    ctx->pc = 0x3EE900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE8FCu;
    // 0x3ee900: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x3EE8FCu, 0x3EE904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE904u;
label_3ee904:
    // 0x3ee904: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x3ee904u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ee908:
    // 0x3ee908: 0xaeb40004  sw          $s4, 0x4($s5)
    ctx->pc = 0x3ee908u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 20));
label_3ee90c:
    // 0x3ee90c: 0x10000031  b           . + 4 + (0x31 << 2)
label_3ee910:
    if (ctx->pc == 0x3EE910u) {
        ctx->pc = 0x3EE910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE90Cu;
        // 0x3ee910: 0xaebe0008  sw          $fp, 0x8($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 30));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE914u;
        goto label_3ee914;
    }
    ctx->pc = 0x3EE90Cu;
    {
        const bool branch_taken_0x3ee90c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EE910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE90Cu;
        // 0x3ee910: 0xaebe0008  sw          $fp, 0x8($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee90c) {
            ctx->pc = 0x3EE9D4u;
            goto label_3ee9d4;
        }
    }
    ctx->pc = 0x3EE914u;
label_3ee914:
    // 0x3ee914: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3ee914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3ee918:
    // 0x3ee918: 0xc1eba78  jal         func_7AE9E0
label_3ee91c:
    if (ctx->pc == 0x3EE91Cu) {
        ctx->pc = 0x3EE91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE918u;
        // 0x3ee91c: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE920u;
        goto label_3ee920;
    }
    ctx->pc = 0x3EE918u;
    SET_GPR_U32(ctx, 31, 0x3EE920u);
    ctx->pc = 0x3EE91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE918u;
    // 0x3ee91c: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x3EE918u, 0x3EE920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE920u;
label_3ee920:
    // 0x3ee920: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3ee920u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ee924:
    // 0x3ee924: 0xc0fb948  jal         func_3EE520
label_3ee928:
    if (ctx->pc == 0x3EE928u) {
        ctx->pc = 0x3EE928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE924u;
        // 0x3ee928: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE92Cu;
        goto label_3ee92c;
    }
    ctx->pc = 0x3EE924u;
    SET_GPR_U32(ctx, 31, 0x3EE92Cu);
    ctx->pc = 0x3EE928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE924u;
    // 0x3ee928: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EE520u;
    goto label_3ee520;
    ctx->pc = 0x3EE92Cu;
label_3ee92c:
    // 0x3ee92c: 0x10000029  b           . + 4 + (0x29 << 2)
label_3ee930:
    if (ctx->pc == 0x3EE930u) {
        ctx->pc = 0x3EE930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE92Cu;
        // 0x3ee930: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE934u;
        goto label_3ee934;
    }
    ctx->pc = 0x3EE92Cu;
    {
        const bool branch_taken_0x3ee92c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EE930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE92Cu;
        // 0x3ee930: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee92c) {
            ctx->pc = 0x3EE9D4u;
            goto label_3ee9d4;
        }
    }
    ctx->pc = 0x3EE934u;
label_3ee934:
    // 0x3ee934: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3ee934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3ee938:
    // 0x3ee938: 0xc1eba78  jal         func_7AE9E0
label_3ee93c:
    if (ctx->pc == 0x3EE93Cu) {
        ctx->pc = 0x3EE93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE938u;
        // 0x3ee93c: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE940u;
        goto label_3ee940;
    }
    ctx->pc = 0x3EE938u;
    SET_GPR_U32(ctx, 31, 0x3EE940u);
    ctx->pc = 0x3EE93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE938u;
    // 0x3ee93c: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x3EE938u, 0x3EE940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE940u;
label_3ee940:
    // 0x3ee940: 0xafa2005c  sw          $v0, 0x5C($sp)
    ctx->pc = 0x3ee940u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 2));
label_3ee944:
    // 0x3ee944: 0xae910004  sw          $s1, 0x4($s4)
    ctx->pc = 0x3ee944u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 17));
label_3ee948:
    // 0x3ee948: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x3ee948u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_3ee94c:
    // 0x3ee94c: 0x10000021  b           . + 4 + (0x21 << 2)
label_3ee950:
    if (ctx->pc == 0x3EE950u) {
        ctx->pc = 0x3EE950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE94Cu;
        // 0x3ee950: 0xae840008  sw          $a0, 0x8($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE954u;
        goto label_3ee954;
    }
    ctx->pc = 0x3EE94Cu;
    {
        const bool branch_taken_0x3ee94c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EE950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE94Cu;
        // 0x3ee950: 0xae840008  sw          $a0, 0x8($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee94c) {
            ctx->pc = 0x3EE9D4u;
            goto label_3ee9d4;
        }
    }
    ctx->pc = 0x3EE954u;
label_3ee954:
    // 0x3ee954: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3ee954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3ee958:
    // 0x3ee958: 0xc1eba78  jal         func_7AE9E0
label_3ee95c:
    if (ctx->pc == 0x3EE95Cu) {
        ctx->pc = 0x3EE95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE958u;
        // 0x3ee95c: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE960u;
        goto label_3ee960;
    }
    ctx->pc = 0x3EE958u;
    SET_GPR_U32(ctx, 31, 0x3EE960u);
    ctx->pc = 0x3EE95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE958u;
    // 0x3ee95c: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x3EE958u, 0x3EE960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE960u;
label_3ee960:
    // 0x3ee960: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3ee960u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ee964:
    // 0x3ee964: 0xc0fb948  jal         func_3EE520
label_3ee968:
    if (ctx->pc == 0x3EE968u) {
        ctx->pc = 0x3EE968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE964u;
        // 0x3ee968: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE96Cu;
        goto label_3ee96c;
    }
    ctx->pc = 0x3EE964u;
    SET_GPR_U32(ctx, 31, 0x3EE96Cu);
    ctx->pc = 0x3EE968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE964u;
    // 0x3ee968: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EE520u;
    goto label_3ee520;
    ctx->pc = 0x3EE96Cu;
label_3ee96c:
    // 0x3ee96c: 0x10000019  b           . + 4 + (0x19 << 2)
label_3ee970:
    if (ctx->pc == 0x3EE970u) {
        ctx->pc = 0x3EE970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE96Cu;
        // 0x3ee970: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE974u;
        goto label_3ee974;
    }
    ctx->pc = 0x3EE96Cu;
    {
        const bool branch_taken_0x3ee96c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EE970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE96Cu;
        // 0x3ee970: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee96c) {
            ctx->pc = 0x3EE9D4u;
            goto label_3ee9d4;
        }
    }
    ctx->pc = 0x3EE974u;
label_3ee974:
    // 0x3ee974: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3ee974u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3ee978:
    // 0x3ee978: 0xc1eba78  jal         func_7AE9E0
label_3ee97c:
    if (ctx->pc == 0x3EE97Cu) {
        ctx->pc = 0x3EE97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE978u;
        // 0x3ee97c: 0x24100006  addiu       $s0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE980u;
        goto label_3ee980;
    }
    ctx->pc = 0x3EE978u;
    SET_GPR_U32(ctx, 31, 0x3EE980u);
    ctx->pc = 0x3EE97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE978u;
    // 0x3ee97c: 0x24100006  addiu       $s0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x3EE978u, 0x3EE980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE980u;
label_3ee980:
    // 0x3ee980: 0x10000014  b           . + 4 + (0x14 << 2)
label_3ee984:
    if (ctx->pc == 0x3EE984u) {
        ctx->pc = 0x3EE984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE980u;
        // 0x3ee984: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE988u;
        goto label_3ee988;
    }
    ctx->pc = 0x3EE980u;
    {
        const bool branch_taken_0x3ee980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EE984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE980u;
        // 0x3ee984: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee980) {
            ctx->pc = 0x3EE9D4u;
            goto label_3ee9d4;
        }
    }
    ctx->pc = 0x3EE988u;
label_3ee988:
    // 0x3ee988: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3ee988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3ee98c:
    // 0x3ee98c: 0xc1eba78  jal         func_7AE9E0
label_3ee990:
    if (ctx->pc == 0x3EE990u) {
        ctx->pc = 0x3EE990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE98Cu;
        // 0x3ee990: 0xafa00060  sw          $zero, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE994u;
        goto label_3ee994;
    }
    ctx->pc = 0x3EE98Cu;
    SET_GPR_U32(ctx, 31, 0x3EE994u);
    ctx->pc = 0x3EE990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE98Cu;
    // 0x3ee990: 0xafa00060  sw          $zero, 0x60($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x3EE98Cu, 0x3EE994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE994u;
label_3ee994:
    // 0x3ee994: 0x24100007  addiu       $s0, $zero, 0x7
    ctx->pc = 0x3ee994u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_3ee998:
    // 0x3ee998: 0x2c530001  sltiu       $s3, $v0, 0x1
    ctx->pc = 0x3ee998u;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3ee99c:
    // 0x3ee99c: 0x1000000d  b           . + 4 + (0xD << 2)
label_3ee9a0:
    if (ctx->pc == 0x3EE9A0u) {
        ctx->pc = 0x3EE9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE99Cu;
        // 0x3ee9a0: 0xae220028  sw          $v0, 0x28($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE9A4u;
        goto label_3ee9a4;
    }
    ctx->pc = 0x3EE99Cu;
    {
        const bool branch_taken_0x3ee99c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EE9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE99Cu;
        // 0x3ee9a0: 0xae220028  sw          $v0, 0x28($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee99c) {
            ctx->pc = 0x3EE9D4u;
            goto label_3ee9d4;
        }
    }
    ctx->pc = 0x3EE9A4u;
label_3ee9a4:
    // 0x3ee9a4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3ee9a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3ee9a8:
    // 0x3ee9a8: 0xc1eba78  jal         func_7AE9E0
label_3ee9ac:
    if (ctx->pc == 0x3EE9ACu) {
        ctx->pc = 0x3EE9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE9A8u;
        // 0x3ee9ac: 0x24100007  addiu       $s0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE9B0u;
        goto label_3ee9b0;
    }
    ctx->pc = 0x3EE9A8u;
    SET_GPR_U32(ctx, 31, 0x3EE9B0u);
    ctx->pc = 0x3EE9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE9A8u;
    // 0x3ee9ac: 0x24100007  addiu       $s0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x3EE9A8u, 0x3EE9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE9B0u;
label_3ee9b0:
    // 0x3ee9b0: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x3ee9b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_3ee9b4:
    // 0x3ee9b4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x3ee9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_3ee9b8:
    // 0x3ee9b8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x3ee9b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_3ee9bc:
    // 0x3ee9bc: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x3ee9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_3ee9c0:
    // 0x3ee9c0: 0xafa40060  sw          $a0, 0x60($sp)
    ctx->pc = 0x3ee9c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 4));
label_3ee9c4:
    // 0x3ee9c4: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x3ee9c4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_3ee9c8:
    // 0x3ee9c8: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x3ee9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_3ee9cc:
    // 0x3ee9cc: 0x821026  xor         $v0, $a0, $v0
    ctx->pc = 0x3ee9ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 2));
label_3ee9d0:
    // 0x3ee9d0: 0x2c530001  sltiu       $s3, $v0, 0x1
    ctx->pc = 0x3ee9d0u;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3ee9d4:
    // 0x3ee9d4: 0x12600033  beqz        $s3, . + 4 + (0x33 << 2)
label_3ee9d8:
    if (ctx->pc == 0x3EE9D8u) {
        ctx->pc = 0x3EE9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE9D4u;
        // 0x3ee9d8: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE9DCu;
        goto label_3ee9dc;
    }
    ctx->pc = 0x3EE9D4u;
    {
        const bool branch_taken_0x3ee9d4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EE9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE9D4u;
        // 0x3ee9d8: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee9d4) {
            ctx->pc = 0x3EEAA4u;
            goto label_3eeaa4;
        }
    }
    ctx->pc = 0x3EE9DCu;
label_3ee9dc:
    // 0x3ee9dc: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_3ee9e0:
    if (ctx->pc == 0x3EE9E0u) {
        ctx->pc = 0x3EE9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE9DCu;
        // 0x3ee9e0: 0x3c030010  lui         $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EE9E4u;
        goto label_3ee9e4;
    }
    ctx->pc = 0x3EE9DCu;
    {
        const bool branch_taken_0x3ee9dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EE9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE9DCu;
        // 0x3ee9e0: 0x3c030010  lui         $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee9dc) {
            ctx->pc = 0x3EEA30u;
            goto label_3eea30;
        }
    }
    ctx->pc = 0x3EE9E4u;
label_3ee9e4:
    // 0x3ee9e4: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x3ee9e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_3ee9e8:
    // 0x3ee9e8: 0x8fa80064  lw          $t0, 0x64($sp)
    ctx->pc = 0x3ee9e8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
label_3ee9ec:
    // 0x3ee9ec: 0x246717e0  addiu       $a3, $v1, 0x17E0
    ctx->pc = 0x3ee9ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 6112));
label_3ee9f0:
    // 0x3ee9f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3ee9f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ee9f4:
    // 0x3ee9f4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3ee9f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ee9f8:
    // 0x3ee9f8: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x3ee9f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_3ee9fc:
    // 0x3ee9fc: 0xc0f7b0c  jal         func_3DEC30
label_3eea00:
    if (ctx->pc == 0x3EEA00u) {
        ctx->pc = 0x3EEA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE9FCu;
        // 0x3eea00: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEA04u;
        goto label_3eea04;
    }
    ctx->pc = 0x3EE9FCu;
    SET_GPR_U32(ctx, 31, 0x3EEA04u);
    ctx->pc = 0x3EEA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE9FCu;
    // 0x3eea00: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3EE9FCu, 0x3EEA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EEA04u;
label_3eea04:
    // 0x3eea04: 0x83a30040  lb          $v1, 0x40($sp)
    ctx->pc = 0x3eea04u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
label_3eea08:
    // 0x3eea08: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
label_3eea0c:
    if (ctx->pc == 0x3EEA0Cu) {
        ctx->pc = 0x3EEA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEA08u;
        // 0x3eea0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEA10u;
        goto label_3eea10;
    }
    ctx->pc = 0x3EEA08u;
    {
        const bool branch_taken_0x3eea08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EEA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEA08u;
        // 0x3eea0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eea08) {
            ctx->pc = 0x3EEA18u;
            goto label_3eea18;
        }
    }
    ctx->pc = 0x3EEA10u;
label_3eea10:
    // 0x3eea10: 0x10000004  b           . + 4 + (0x4 << 2)
label_3eea14:
    if (ctx->pc == 0x3EEA14u) {
        ctx->pc = 0x3EEA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEA10u;
        // 0x3eea14: 0xae20002c  sw          $zero, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEA18u;
        goto label_3eea18;
    }
    ctx->pc = 0x3EEA10u;
    {
        const bool branch_taken_0x3eea10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EEA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEA10u;
        // 0x3eea14: 0xae20002c  sw          $zero, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eea10) {
            ctx->pc = 0x3EEA24u;
            goto label_3eea24;
        }
    }
    ctx->pc = 0x3EEA18u;
label_3eea18:
    // 0x3eea18: 0xc0f755e  jal         func_3DD578
label_3eea1c:
    if (ctx->pc == 0x3EEA1Cu) {
        ctx->pc = 0x3EEA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEA18u;
        // 0x3eea1c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEA20u;
        goto label_3eea20;
    }
    ctx->pc = 0x3EEA18u;
    SET_GPR_U32(ctx, 31, 0x3EEA20u);
    ctx->pc = 0x3EEA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EEA18u;
    // 0x3eea1c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD578u, 0x3EEA18u, 0x3EEA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EEA20u;
label_3eea20:
    // 0x3eea20: 0xae22002c  sw          $v0, 0x2C($s1)
    ctx->pc = 0x3eea20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
label_3eea24:
    // 0x3eea24: 0x8fa40064  lw          $a0, 0x64($sp)
    ctx->pc = 0x3eea24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
label_3eea28:
    // 0x3eea28: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x3eea28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_3eea2c:
    // 0x3eea2c: 0xafa40064  sw          $a0, 0x64($sp)
    ctx->pc = 0x3eea2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 4));
label_3eea30:
    // 0x3eea30: 0x8fa2005c  lw          $v0, 0x5C($sp)
    ctx->pc = 0x3eea30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_3eea34:
    // 0x3eea34: 0x26310030  addiu       $s1, $s1, 0x30
    ctx->pc = 0x3eea34u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
label_3eea38:
    // 0x3eea38: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3eea38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3eea3c:
    // 0x3eea3c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3eea40:
    if (ctx->pc == 0x3EEA40u) {
        ctx->pc = 0x3EEA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEA3Cu;
        // 0x3eea40: 0xafa2005c  sw          $v0, 0x5C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEA44u;
        goto label_3eea44;
    }
    ctx->pc = 0x3EEA3Cu;
    {
        const bool branch_taken_0x3eea3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EEA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEA3Cu;
        // 0x3eea40: 0xafa2005c  sw          $v0, 0x5C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eea3c) {
            ctx->pc = 0x3EEA4Cu;
            goto label_3eea4c;
        }
    }
    ctx->pc = 0x3EEA44u;
label_3eea44:
    // 0x3eea44: 0x10000017  b           . + 4 + (0x17 << 2)
label_3eea48:
    if (ctx->pc == 0x3EEA48u) {
        ctx->pc = 0x3EEA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEA44u;
        // 0x3eea48: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEA4Cu;
        goto label_3eea4c;
    }
    ctx->pc = 0x3EEA44u;
    {
        const bool branch_taken_0x3eea44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EEA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEA44u;
        // 0x3eea48: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eea44) {
            ctx->pc = 0x3EEAA4u;
            goto label_3eeaa4;
        }
    }
    ctx->pc = 0x3EEA4Cu;
label_3eea4c:
    // 0x3eea4c: 0x27deffff  addiu       $fp, $fp, -0x1
    ctx->pc = 0x3eea4cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967295));
label_3eea50:
    // 0x3eea50: 0x13c00003  beqz        $fp, . + 4 + (0x3 << 2)
label_3eea54:
    if (ctx->pc == 0x3EEA54u) {
        ctx->pc = 0x3EEA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEA50u;
        // 0x3eea54: 0x2694000c  addiu       $s4, $s4, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEA58u;
        goto label_3eea58;
    }
    ctx->pc = 0x3EEA50u;
    {
        const bool branch_taken_0x3eea50 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EEA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEA50u;
        // 0x3eea54: 0x2694000c  addiu       $s4, $s4, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eea50) {
            ctx->pc = 0x3EEA60u;
            goto label_3eea60;
        }
    }
    ctx->pc = 0x3EEA58u;
label_3eea58:
    // 0x3eea58: 0x10000012  b           . + 4 + (0x12 << 2)
label_3eea5c:
    if (ctx->pc == 0x3EEA5Cu) {
        ctx->pc = 0x3EEA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEA58u;
        // 0x3eea5c: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEA60u;
        goto label_3eea60;
    }
    ctx->pc = 0x3EEA58u;
    {
        const bool branch_taken_0x3eea58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EEA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEA58u;
        // 0x3eea5c: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eea58) {
            ctx->pc = 0x3EEAA4u;
            goto label_3eeaa4;
        }
    }
    ctx->pc = 0x3EEA60u;
label_3eea60:
    // 0x3eea60: 0x8fa30058  lw          $v1, 0x58($sp)
    ctx->pc = 0x3eea60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_3eea64:
    // 0x3eea64: 0x26b5000c  addiu       $s5, $s5, 0xC
    ctx->pc = 0x3eea64u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 12));
label_3eea68:
    // 0x3eea68: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x3eea68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_3eea6c:
    // 0x3eea6c: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
label_3eea70:
    if (ctx->pc == 0x3EEA70u) {
        ctx->pc = 0x3EEA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEA6Cu;
        // 0x3eea70: 0xafa30058  sw          $v1, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEA74u;
        goto label_3eea74;
    }
    ctx->pc = 0x3EEA6Cu;
    {
        const bool branch_taken_0x3eea6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EEA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEA6Cu;
        // 0x3eea70: 0xafa30058  sw          $v1, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eea6c) {
            ctx->pc = 0x3EEAA0u;
            goto label_3eeaa0;
        }
    }
    ctx->pc = 0x3EEA74u;
label_3eea74:
    // 0x3eea74: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x3eea74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_3eea78:
    // 0x3eea78: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x3eea78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_3eea7c:
    // 0x3eea7c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x3eea7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_3eea80:
    // 0x3eea80: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
label_3eea84:
    if (ctx->pc == 0x3EEA84u) {
        ctx->pc = 0x3EEA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEA80u;
        // 0x3eea84: 0xae420020  sw          $v0, 0x20($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEA88u;
        goto label_3eea88;
    }
    ctx->pc = 0x3EEA80u;
    {
        const bool branch_taken_0x3eea80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EEA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEA80u;
        // 0x3eea84: 0xae420020  sw          $v0, 0x20($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eea80) {
            ctx->pc = 0x3EEADCu;
            goto label_3eeadc;
        }
    }
    ctx->pc = 0x3EEA88u;
label_3eea88:
    // 0x3eea88: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3eea88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3eea8c:
    // 0x3eea8c: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x3eea8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_3eea90:
    // 0x3eea90: 0x60f809  jalr        $v1
label_3eea94:
    if (ctx->pc == 0x3EEA94u) {
        ctx->pc = 0x3EEA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEA90u;
        // 0x3eea94: 0x8c86001c  lw          $a2, 0x1C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEA98u;
        goto label_3eea98;
    }
    ctx->pc = 0x3EEA90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3EEA98u);
        ctx->pc = 0x3EEA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEA90u;
        // 0x3eea94: 0x8c86001c  lw          $a2, 0x1C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EEA90u, 0x3EEA98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3EEA98u;
label_3eea98:
    // 0x3eea98: 0x10000011  b           . + 4 + (0x11 << 2)
label_3eea9c:
    if (ctx->pc == 0x3EEA9Cu) {
        ctx->pc = 0x3EEA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEA98u;
        // 0x3eea9c: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEAA0u;
        goto label_3eeaa0;
    }
    ctx->pc = 0x3EEA98u;
    {
        const bool branch_taken_0x3eea98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EEA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEA98u;
        // 0x3eea9c: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eea98) {
            ctx->pc = 0x3EEAE0u;
            goto label_3eeae0;
        }
    }
    ctx->pc = 0x3EEAA0u;
label_3eeaa0:
    // 0x3eeaa0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3eeaa0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3eeaa4:
    // 0x3eeaa4: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x3eeaa4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_3eeaa8:
    // 0x3eeaa8: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3eeaa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
label_3eeaac:
    // 0x3eeaac: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x3eeaacu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3eeab0:
    // 0x3eeab0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x3eeab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_3eeab4:
    // 0x3eeab4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3eeab4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3eeab8:
    // 0x3eeab8: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x3eeab8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_3eeabc:
    // 0x3eeabc: 0x244717e0  addiu       $a3, $v0, 0x17E0
    ctx->pc = 0x3eeabcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 6112));
label_3eeac0:
    // 0x3eeac0: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x3eeac0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3eeac4:
    // 0x3eeac4: 0xc0f7b0c  jal         func_3DEC30
label_3eeac8:
    if (ctx->pc == 0x3EEAC8u) {
        ctx->pc = 0x3EEAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEAC4u;
        // 0x3eeac8: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEACCu;
        goto label_3eeacc;
    }
    ctx->pc = 0x3EEAC4u;
    SET_GPR_U32(ctx, 31, 0x3EEACCu);
    ctx->pc = 0x3EEAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EEAC4u;
    // 0x3eeac8: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3EEAC4u, 0x3EEACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EEACCu;
label_3eeacc:
    // 0x3eeacc: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
label_3eead0:
    if (ctx->pc == 0x3EEAD0u) {
        ctx->pc = 0x3EEAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEACCu;
        // 0x3eead0: 0x83a20000  lb          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEAD4u;
        goto label_3eead4;
    }
    ctx->pc = 0x3EEACCu;
    {
        const bool branch_taken_0x3eeacc = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3EEAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEACCu;
        // 0x3eead0: 0x83a20000  lb          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eeacc) {
            ctx->pc = 0x3EEADCu;
            goto label_3eeadc;
        }
    }
    ctx->pc = 0x3EEAD4u;
label_3eead4:
    // 0x3eead4: 0x1440ff78  bnez        $v0, . + 4 + (-0x88 << 2)
label_3eead8:
    if (ctx->pc == 0x3EEAD8u) {
        ctx->pc = 0x3EEAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEAD4u;
        // 0x3eead8: 0x2e020008  sltiu       $v0, $s0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEADCu;
        goto label_3eeadc;
    }
    ctx->pc = 0x3EEAD4u;
    {
        const bool branch_taken_0x3eead4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EEAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEAD4u;
        // 0x3eead8: 0x2e020008  sltiu       $v0, $s0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eead4) {
            ctx->pc = 0x3EE8B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ee8b8;
        }
    }
    ctx->pc = 0x3EEADCu;
label_3eeadc:
    // 0x3eeadc: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x3eeadcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_3eeae0:
    // 0x3eeae0: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x3eeae0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_3eeae4:
    // 0x3eeae4: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x3eeae4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_3eeae8:
    // 0x3eeae8: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x3eeae8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_3eeaec:
    // 0x3eeaec: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x3eeaecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_3eeaf0:
    // 0x3eeaf0: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x3eeaf0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_3eeaf4:
    // 0x3eeaf4: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x3eeaf4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3eeaf8:
    // 0x3eeaf8: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x3eeaf8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3eeafc:
    // 0x3eeafc: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x3eeafcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3eeb00:
    // 0x3eeb00: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x3eeb00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_3eeb04:
    // 0x3eeb04: 0x3e00008  jr          $ra
label_3eeb08:
    if (ctx->pc == 0x3EEB08u) {
        ctx->pc = 0x3EEB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEB04u;
        // 0x3eeb08: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEB0Cu;
        goto label_3eeb0c;
    }
    ctx->pc = 0x3EEB04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EEB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEB04u;
        // 0x3eeb08: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EEB04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EEB0Cu;
label_3eeb0c:
    // 0x3eeb0c: 0x0  nop
    ctx->pc = 0x3eeb0cu;
    // NOP
label_3eeb10:
    // 0x3eeb10: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3eeb10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3eeb14:
    // 0x3eeb14: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3eeb14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3eeb18:
    // 0x3eeb18: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3eeb18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3eeb1c:
    // 0x3eeb1c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3eeb1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3eeb20:
    // 0x3eeb20: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3eeb20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_3eeb24:
    // 0x3eeb24: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x3eeb24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_3eeb28:
    // 0x3eeb28: 0xc0f6ae2  jal         func_3DAB88
label_3eeb2c:
    if (ctx->pc == 0x3EEB2Cu) {
        ctx->pc = 0x3EEB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEB28u;
        // 0x3eeb2c: 0x8e110000  lw          $s1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEB30u;
        goto label_3eeb30;
    }
    ctx->pc = 0x3EEB28u;
    SET_GPR_U32(ctx, 31, 0x3EEB30u);
    ctx->pc = 0x3EEB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EEB28u;
    // 0x3eeb2c: 0x8e110000  lw          $s1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAB88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAB88u, 0x3EEB28u, 0x3EEB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EEB30u;
label_3eeb30:
    // 0x3eeb30: 0x9603007e  lhu         $v1, 0x7E($s0)
    ctx->pc = 0x3eeb30u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 126)));
label_3eeb34:
    // 0x3eeb34: 0x54430010  bnel        $v0, $v1, . + 4 + (0x10 << 2)
label_3eeb38:
    if (ctx->pc == 0x3EEB38u) {
        ctx->pc = 0x3EEB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEB34u;
        // 0x3eeb38: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEB3Cu;
        goto label_3eeb3c;
    }
    ctx->pc = 0x3EEB34u;
    {
        const bool branch_taken_0x3eeb34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3eeb34) {
            ctx->pc = 0x3EEB38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EEB34u;
            // 0x3eeb38: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EEB78u;
            goto label_3eeb78;
        }
    }
    ctx->pc = 0x3EEB3Cu;
label_3eeb3c:
    // 0x3eeb3c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3eeb3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3eeb40:
    // 0x3eeb40: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x3eeb40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
label_3eeb44:
    // 0x3eeb44: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x3eeb44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_3eeb48:
    // 0x3eeb48: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
label_3eeb4c:
    if (ctx->pc == 0x3EEB4Cu) {
        ctx->pc = 0x3EEB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEB48u;
        // 0x3eeb4c: 0x3c026c69  lui         $v0, 0x6C69 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27753 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEB50u;
        goto label_3eeb50;
    }
    ctx->pc = 0x3EEB48u;
    {
        const bool branch_taken_0x3eeb48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EEB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEB48u;
        // 0x3eeb4c: 0x3c026c69  lui         $v0, 0x6C69 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27753 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eeb48) {
            ctx->pc = 0x3EEB74u;
            goto label_3eeb74;
        }
    }
    ctx->pc = 0x3EEB50u;
label_3eeb50:
    // 0x3eeb50: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x3eeb50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
label_3eeb54:
    // 0x3eeb54: 0x34427374  ori         $v0, $v0, 0x7374
    ctx->pc = 0x3eeb54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29556);
label_3eeb58:
    // 0x3eeb58: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x3eeb58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_3eeb5c:
    // 0x3eeb5c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x3eeb5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_3eeb60:
    // 0x3eeb60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3eeb60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3eeb64:
    // 0x3eeb64: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3eeb64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3eeb68:
    // 0x3eeb68: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x3eeb68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_3eeb6c:
    // 0x3eeb6c: 0x40f809  jalr        $v0
label_3eeb70:
    if (ctx->pc == 0x3EEB70u) {
        ctx->pc = 0x3EEB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEB6Cu;
        // 0x3eeb70: 0x8c86001c  lw          $a2, 0x1C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEB74u;
        goto label_3eeb74;
    }
    ctx->pc = 0x3EEB6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3EEB74u);
        ctx->pc = 0x3EEB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEB6Cu;
        // 0x3eeb70: 0x8c86001c  lw          $a2, 0x1C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EEB6Cu, 0x3EEB74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3EEB74u;
label_3eeb74:
    // 0x3eeb74: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3eeb74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3eeb78:
    // 0x3eeb78: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3eeb78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3eeb7c:
    // 0x3eeb7c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3eeb7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_3eeb80:
    // 0x3eeb80: 0x3e00008  jr          $ra
label_3eeb84:
    if (ctx->pc == 0x3EEB84u) {
        ctx->pc = 0x3EEB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEB80u;
        // 0x3eeb84: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEB88u;
        goto label_3eeb88;
    }
    ctx->pc = 0x3EEB80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EEB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEB80u;
        // 0x3eeb84: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EEB80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EEB88u;
label_3eeb88:
    // 0x3eeb88: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x3eeb88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_3eeb8c:
    // 0x3eeb8c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3eeb8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3eeb90:
    // 0x3eeb90: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x3eeb90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_3eeb94:
    // 0x3eeb94: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x3eeb94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_3eeb98:
    // 0x3eeb98: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x3eeb98u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3eeb9c:
    // 0x3eeb9c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x3eeb9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_3eeba0:
    // 0x3eeba0: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x3eeba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_3eeba4:
    // 0x3eeba4: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x3eeba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_3eeba8:
    // 0x3eeba8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x3eeba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_3eebac:
    // 0x3eebac: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x3eebacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_3eebb0:
    // 0x3eebb0: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x3eebb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_3eebb4:
    // 0x3eebb4: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x3eebb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
label_3eebb8:
    // 0x3eebb8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3eebb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3eebbc:
    // 0x3eebbc: 0xae60004c  sw          $zero, 0x4C($s3)
    ctx->pc = 0x3eebbcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 76), GPR_U32(ctx, 0));
label_3eebc0:
    // 0x3eebc0: 0x8e630024  lw          $v1, 0x24($s3)
    ctx->pc = 0x3eebc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_3eebc4:
    // 0x3eebc4: 0x146200f1  bne         $v1, $v0, . + 4 + (0xF1 << 2)
label_3eebc8:
    if (ctx->pc == 0x3EEBC8u) {
        ctx->pc = 0x3EEBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEBC4u;
        // 0x3eebc8: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEBCCu;
        goto label_3eebcc;
    }
    ctx->pc = 0x3EEBC4u;
    {
        const bool branch_taken_0x3eebc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3EEBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEBC4u;
        // 0x3eebc8: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eebc4) {
            ctx->pc = 0x3EEF8Cu;
            goto label_3eef8c;
        }
    }
    ctx->pc = 0x3EEBCCu;
label_3eebcc:
    // 0x3eebcc: 0xae600024  sw          $zero, 0x24($s3)
    ctx->pc = 0x3eebccu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 0));
label_3eebd0:
    // 0x3eebd0: 0x8e83000c  lw          $v1, 0xC($s4)
    ctx->pc = 0x3eebd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_3eebd4:
    // 0x3eebd4: 0x10600019  beqz        $v1, . + 4 + (0x19 << 2)
label_3eebd8:
    if (ctx->pc == 0x3EEBD8u) {
        ctx->pc = 0x3EEBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEBD4u;
        // 0x3eebd8: 0x3c026f76  lui         $v0, 0x6F76 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28534 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEBDCu;
        goto label_3eebdc;
    }
    ctx->pc = 0x3EEBD4u;
    {
        const bool branch_taken_0x3eebd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EEBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEBD4u;
        // 0x3eebd8: 0x3c026f76  lui         $v0, 0x6F76 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28534 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eebd4) {
            ctx->pc = 0x3EEC3Cu;
            goto label_3eec3c;
        }
    }
    ctx->pc = 0x3EEBDCu;
label_3eebdc:
    // 0x3eebdc: 0x34426572  ori         $v0, $v0, 0x6572
    ctx->pc = 0x3eebdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25970);
label_3eebe0:
    // 0x3eebe0: 0x10620079  beq         $v1, $v0, . + 4 + (0x79 << 2)
label_3eebe4:
    if (ctx->pc == 0x3EEBE4u) {
        ctx->pc = 0x3EEBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEBE0u;
        // 0x3eebe4: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEBE8u;
        goto label_3eebe8;
    }
    ctx->pc = 0x3EEBE0u;
    {
        const bool branch_taken_0x3eebe0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3EEBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEBE0u;
        // 0x3eebe4: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eebe0) {
            ctx->pc = 0x3EEDC8u;
            goto label_3eedc8;
        }
    }
    ctx->pc = 0x3EEBE8u;
label_3eebe8:
    // 0x3eebe8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_3eebec:
    if (ctx->pc == 0x3EEBECu) {
        ctx->pc = 0x3EEBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEBE8u;
        // 0x3eebec: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEBF0u;
        goto label_3eebf0;
    }
    ctx->pc = 0x3EEBE8u;
    {
        const bool branch_taken_0x3eebe8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EEBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEBE8u;
        // 0x3eebec: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eebe8) {
            ctx->pc = 0x3EEC08u;
            goto label_3eec08;
        }
    }
    ctx->pc = 0x3EEBF0u;
label_3eebf0:
    // 0x3eebf0: 0x3c026462  lui         $v0, 0x6462
    ctx->pc = 0x3eebf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25698 << 16));
label_3eebf4:
    // 0x3eebf4: 0x34426572  ori         $v0, $v0, 0x6572
    ctx->pc = 0x3eebf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25970);
label_3eebf8:
    // 0x3eebf8: 0x10620073  beq         $v1, $v0, . + 4 + (0x73 << 2)
label_3eebfc:
    if (ctx->pc == 0x3EEBFCu) {
        ctx->pc = 0x3EEBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEBF8u;
        // 0x3eebfc: 0x3c026970  lui         $v0, 0x6970 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26992 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEC00u;
        goto label_3eec00;
    }
    ctx->pc = 0x3EEBF8u;
    {
        const bool branch_taken_0x3eebf8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3EEBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEBF8u;
        // 0x3eebfc: 0x3c026970  lui         $v0, 0x6970 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26992 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eebf8) {
            ctx->pc = 0x3EEDC8u;
            goto label_3eedc8;
        }
    }
    ctx->pc = 0x3EEC00u;
label_3eec00:
    // 0x3eec00: 0x10000071  b           . + 4 + (0x71 << 2)
label_3eec04:
    if (ctx->pc == 0x3EEC04u) {
        ctx->pc = 0x3EEC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEC00u;
        // 0x3eec04: 0x34426572  ori         $v0, $v0, 0x6572 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25970);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEC08u;
        goto label_3eec08;
    }
    ctx->pc = 0x3EEC00u;
    {
        const bool branch_taken_0x3eec00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EEC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEC00u;
        // 0x3eec04: 0x34426572  ori         $v0, $v0, 0x6572 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25970);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eec00) {
            ctx->pc = 0x3EEDC8u;
            goto label_3eedc8;
        }
    }
    ctx->pc = 0x3EEC08u;
label_3eec08:
    // 0x3eec08: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x3eec08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
label_3eec0c:
    // 0x3eec0c: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
label_3eec10:
    if (ctx->pc == 0x3EEC10u) {
        ctx->pc = 0x3EEC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEC0Cu;
        // 0x3eec10: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEC14u;
        goto label_3eec14;
    }
    ctx->pc = 0x3EEC0Cu;
    {
        const bool branch_taken_0x3eec0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3EEC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEC0Cu;
        // 0x3eec10: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eec0c) {
            ctx->pc = 0x3EEC30u;
            goto label_3eec30;
        }
    }
    ctx->pc = 0x3EEC14u;
label_3eec14:
    // 0x3eec14: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_3eec18:
    if (ctx->pc == 0x3EEC18u) {
        ctx->pc = 0x3EEC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEC14u;
        // 0x3eec18: 0x3c02756c  lui         $v0, 0x756C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30060 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEC1Cu;
        goto label_3eec1c;
    }
    ctx->pc = 0x3EEC14u;
    {
        const bool branch_taken_0x3eec14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EEC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEC14u;
        // 0x3eec18: 0x3c02756c  lui         $v0, 0x756C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30060 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eec14) {
            ctx->pc = 0x3EEC28u;
            goto label_3eec28;
        }
    }
    ctx->pc = 0x3EEC1Cu;
label_3eec1c:
    // 0x3eec1c: 0x3c027374  lui         $v0, 0x7374
    ctx->pc = 0x3eec1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29556 << 16));
label_3eec20:
    // 0x3eec20: 0x10000069  b           . + 4 + (0x69 << 2)
label_3eec24:
    if (ctx->pc == 0x3EEC24u) {
        ctx->pc = 0x3EEC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEC20u;
        // 0x3eec24: 0x34427274  ori         $v0, $v0, 0x7274 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29300);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEC28u;
        goto label_3eec28;
    }
    ctx->pc = 0x3EEC20u;
    {
        const bool branch_taken_0x3eec20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EEC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEC20u;
        // 0x3eec24: 0x34427274  ori         $v0, $v0, 0x7274 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29300);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eec20) {
            ctx->pc = 0x3EEDC8u;
            goto label_3eedc8;
        }
    }
    ctx->pc = 0x3EEC28u;
label_3eec28:
    // 0x3eec28: 0x10000067  b           . + 4 + (0x67 << 2)
label_3eec2c:
    if (ctx->pc == 0x3EEC2Cu) {
        ctx->pc = 0x3EEC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEC28u;
        // 0x3eec2c: 0x34427374  ori         $v0, $v0, 0x7374 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29556);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEC30u;
        goto label_3eec30;
    }
    ctx->pc = 0x3EEC28u;
    {
        const bool branch_taken_0x3eec28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EEC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEC28u;
        // 0x3eec2c: 0x34427374  ori         $v0, $v0, 0x7374 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29556);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eec28) {
            ctx->pc = 0x3EEDC8u;
            goto label_3eedc8;
        }
    }
    ctx->pc = 0x3EEC30u;
label_3eec30:
    // 0x3eec30: 0x2402fff8  addiu       $v0, $zero, -0x8
    ctx->pc = 0x3eec30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
label_3eec34:
    // 0x3eec34: 0x100000c9  b           . + 4 + (0xC9 << 2)
label_3eec38:
    if (ctx->pc == 0x3EEC38u) {
        ctx->pc = 0x3EEC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEC34u;
        // 0x3eec38: 0xae620050  sw          $v0, 0x50($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 80), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEC3Cu;
        goto label_3eec3c;
    }
    ctx->pc = 0x3EEC34u;
    {
        const bool branch_taken_0x3eec34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EEC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEC34u;
        // 0x3eec38: 0xae620050  sw          $v0, 0x50($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 80), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eec34) {
            ctx->pc = 0x3EEF5Cu;
            goto label_3eef5c;
        }
    }
    ctx->pc = 0x3EEC3Cu;
label_3eec3c:
    // 0x3eec3c: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x3eec3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_3eec40:
    // 0x3eec40: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3eec40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3eec44:
    // 0x3eec44: 0xc0f7284  jal         func_3DCA10
label_3eec48:
    if (ctx->pc == 0x3EEC48u) {
        ctx->pc = 0x3EEC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEC44u;
        // 0x3eec48: 0x24a51830  addiu       $a1, $a1, 0x1830 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEC4Cu;
        goto label_3eec4c;
    }
    ctx->pc = 0x3EEC44u;
    SET_GPR_U32(ctx, 31, 0x3EEC4Cu);
    ctx->pc = 0x3EEC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EEC44u;
    // 0x3eec48: 0x24a51830  addiu       $a1, $a1, 0x1830 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EEC44u, 0x3EEC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EEC4Cu;
label_3eec4c:
    // 0x3eec4c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3eec4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3eec50:
    // 0x3eec50: 0xc0f73f0  jal         func_3DCFC0
label_3eec54:
    if (ctx->pc == 0x3EEC54u) {
        ctx->pc = 0x3EEC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEC50u;
        // 0x3eec54: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEC58u;
        goto label_3eec58;
    }
    ctx->pc = 0x3EEC50u;
    SET_GPR_U32(ctx, 31, 0x3EEC58u);
    ctx->pc = 0x3EEC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EEC50u;
    // 0x3eec54: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3EEC50u, 0x3EEC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EEC58u;
label_3eec58:
    // 0x3eec58: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3eec58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3eec5c:
    // 0x3eec5c: 0x600005a  bltz        $s0, . + 4 + (0x5A << 2)
label_3eec60:
    if (ctx->pc == 0x3EEC60u) {
        ctx->pc = 0x3EEC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEC5Cu;
        // 0x3eec60: 0x2610fffb  addiu       $s0, $s0, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967291));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEC64u;
        goto label_3eec64;
    }
    ctx->pc = 0x3EEC5Cu;
    {
        const bool branch_taken_0x3eec5c = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x3EEC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEC5Cu;
        // 0x3eec60: 0x2610fffb  addiu       $s0, $s0, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eec5c) {
            ctx->pc = 0x3EEDC8u;
            goto label_3eedc8;
        }
    }
    ctx->pc = 0x3EEC64u;
label_3eec64:
    // 0x3eec64: 0x8e620030  lw          $v0, 0x30($s3)
    ctx->pc = 0x3eec64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
label_3eec68:
    // 0x3eec68: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x3eec68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3eec6c:
    // 0x3eec6c: 0x10400056  beqz        $v0, . + 4 + (0x56 << 2)
label_3eec70:
    if (ctx->pc == 0x3EEC70u) {
        ctx->pc = 0x3EEC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEC6Cu;
        // 0x3eec70: 0x24020094  addiu       $v0, $zero, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEC74u;
        goto label_3eec74;
    }
    ctx->pc = 0x3EEC6Cu;
    {
        const bool branch_taken_0x3eec6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EEC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEC6Cu;
        // 0x3eec70: 0x24020094  addiu       $v0, $zero, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eec6c) {
            ctx->pc = 0x3EEDC8u;
            goto label_3eedc8;
        }
    }
    ctx->pc = 0x3EEC74u;
label_3eec74:
    // 0x3eec74: 0x8e63002c  lw          $v1, 0x2C($s3)
    ctx->pc = 0x3eec74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
label_3eec78:
    // 0x3eec78: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x3eec78u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_3eec7c:
    // 0x3eec7c: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x3eec7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_3eec80:
    // 0x3eec80: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3eec80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3eec84:
    // 0x3eec84: 0x24a51838  addiu       $a1, $a1, 0x1838
    ctx->pc = 0x3eec84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6200));
label_3eec88:
    // 0x3eec88: 0xc0f7284  jal         func_3DCA10
label_3eec8c:
    if (ctx->pc == 0x3EEC8Cu) {
        ctx->pc = 0x3EEC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEC88u;
        // 0x3eec8c: 0x628821  addu        $s1, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEC90u;
        goto label_3eec90;
    }
    ctx->pc = 0x3EEC88u;
    SET_GPR_U32(ctx, 31, 0x3EEC90u);
    ctx->pc = 0x3EEC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EEC88u;
    // 0x3eec8c: 0x628821  addu        $s1, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EEC88u, 0x3EEC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EEC90u;
label_3eec90:
    // 0x3eec90: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3eec90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3eec94:
    // 0x3eec94: 0xc0f73f0  jal         func_3DCFC0
label_3eec98:
    if (ctx->pc == 0x3EEC98u) {
        ctx->pc = 0x3EEC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEC94u;
        // 0x3eec98: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEC9Cu;
        goto label_3eec9c;
    }
    ctx->pc = 0x3EEC94u;
    SET_GPR_U32(ctx, 31, 0x3EEC9Cu);
    ctx->pc = 0x3EEC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EEC94u;
    // 0x3eec98: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3EEC94u, 0x3EEC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EEC9Cu;
label_3eec9c:
    // 0x3eec9c: 0x8e23002c  lw          $v1, 0x2C($s1)
    ctx->pc = 0x3eec9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_3eeca0:
    // 0x3eeca0: 0x544300bb  bnel        $v0, $v1, . + 4 + (0xBB << 2)
label_3eeca4:
    if (ctx->pc == 0x3EECA4u) {
        ctx->pc = 0x3EECA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EECA0u;
        // 0x3eeca4: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EECA8u;
        goto label_3eeca8;
    }
    ctx->pc = 0x3EECA0u;
    {
        const bool branch_taken_0x3eeca0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3eeca0) {
            ctx->pc = 0x3EECA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EECA0u;
            // 0x3eeca4: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EEF90u;
            goto label_3eef90;
        }
    }
    ctx->pc = 0x3EECA8u;
label_3eeca8:
    // 0x3eeca8: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x3eeca8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_3eecac:
    // 0x3eecac: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3eecacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3eecb0:
    // 0x3eecb0: 0x24a51840  addiu       $a1, $a1, 0x1840
    ctx->pc = 0x3eecb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6208));
label_3eecb4:
    // 0x3eecb4: 0xc0f7284  jal         func_3DCA10
label_3eecb8:
    if (ctx->pc == 0x3EECB8u) {
        ctx->pc = 0x3EECB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EECB4u;
        // 0x3eecb8: 0x26100005  addiu       $s0, $s0, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EECBCu;
        goto label_3eecbc;
    }
    ctx->pc = 0x3EECB4u;
    SET_GPR_U32(ctx, 31, 0x3EECBCu);
    ctx->pc = 0x3EECB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EECB4u;
    // 0x3eecb8: 0x26100005  addiu       $s0, $s0, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EECB4u, 0x3EECBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EECBCu;
label_3eecbc:
    // 0x3eecbc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3eecbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3eecc0:
    // 0x3eecc0: 0xc0f73f0  jal         func_3DCFC0
label_3eecc4:
    if (ctx->pc == 0x3EECC4u) {
        ctx->pc = 0x3EECC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EECC0u;
        // 0x3eecc4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EECC8u;
        goto label_3eecc8;
    }
    ctx->pc = 0x3EECC0u;
    SET_GPR_U32(ctx, 31, 0x3EECC8u);
    ctx->pc = 0x3EECC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EECC0u;
    // 0x3eecc4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3EECC0u, 0x3EECC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EECC8u;
label_3eecc8:
    // 0x3eecc8: 0xa622007e  sh          $v0, 0x7E($s1)
    ctx->pc = 0x3eecc8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 126), (uint16_t)GPR_U32(ctx, 2));
label_3eeccc:
    // 0x3eeccc: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3eecccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3eecd0:
    // 0x3eecd0: 0x24a51848  addiu       $a1, $a1, 0x1848
    ctx->pc = 0x3eecd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6216));
label_3eecd4:
    // 0x3eecd4: 0xc0f7284  jal         func_3DCA10
label_3eecd8:
    if (ctx->pc == 0x3EECD8u) {
        ctx->pc = 0x3EECD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EECD4u;
        // 0x3eecd8: 0x8e840010  lw          $a0, 0x10($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EECDCu;
        goto label_3eecdc;
    }
    ctx->pc = 0x3EECD4u;
    SET_GPR_U32(ctx, 31, 0x3EECDCu);
    ctx->pc = 0x3EECD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EECD4u;
    // 0x3eecd8: 0x8e840010  lw          $a0, 0x10($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EECD4u, 0x3EECDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EECDCu;
label_3eecdc:
    // 0x3eecdc: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x3eecdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
label_3eece0:
    // 0x3eece0: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x3eece0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3eece4:
    // 0x3eece4: 0x247517e0  addiu       $s5, $v1, 0x17E0
    ctx->pc = 0x3eece4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), 6112));
label_3eece8:
    // 0x3eece8: 0x26250004  addiu       $a1, $s1, 0x4
    ctx->pc = 0x3eece8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_3eecec:
    // 0x3eecec: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x3eececu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3eecf0:
    // 0x3eecf0: 0xc0f75f4  jal         func_3DD7D0
label_3eecf4:
    if (ctx->pc == 0x3EECF4u) {
        ctx->pc = 0x3EECF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EECF0u;
        // 0x3eecf4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EECF8u;
        goto label_3eecf8;
    }
    ctx->pc = 0x3EECF0u;
    SET_GPR_U32(ctx, 31, 0x3EECF8u);
    ctx->pc = 0x3EECF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EECF0u;
    // 0x3eecf4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3EECF0u, 0x3EECF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EECF8u;
label_3eecf8:
    // 0x3eecf8: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x3eecf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_3eecfc:
    // 0x3eecfc: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3eecfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3eed00:
    // 0x3eed00: 0xc0f7284  jal         func_3DCA10
label_3eed04:
    if (ctx->pc == 0x3EED04u) {
        ctx->pc = 0x3EED04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EED00u;
        // 0x3eed04: 0x24a517e8  addiu       $a1, $a1, 0x17E8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EED08u;
        goto label_3eed08;
    }
    ctx->pc = 0x3EED00u;
    SET_GPR_U32(ctx, 31, 0x3EED08u);
    ctx->pc = 0x3EED04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EED00u;
    // 0x3eed04: 0x24a517e8  addiu       $a1, $a1, 0x17E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EED00u, 0x3EED08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EED08u;
label_3eed08:
    // 0x3eed08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3eed08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3eed0c:
    // 0x3eed0c: 0xc0f73f0  jal         func_3DCFC0
label_3eed10:
    if (ctx->pc == 0x3EED10u) {
        ctx->pc = 0x3EED10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EED0Cu;
        // 0x3eed10: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EED14u;
        goto label_3eed14;
    }
    ctx->pc = 0x3EED0Cu;
    SET_GPR_U32(ctx, 31, 0x3EED14u);
    ctx->pc = 0x3EED10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EED0Cu;
    // 0x3eed10: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3EED0Cu, 0x3EED14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EED14u;
label_3eed14:
    // 0x3eed14: 0xa622007c  sh          $v0, 0x7C($s1)
    ctx->pc = 0x3eed14u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 124), (uint16_t)GPR_U32(ctx, 2));
label_3eed18:
    // 0x3eed18: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3eed18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3eed1c:
    // 0x3eed1c: 0x24a51850  addiu       $a1, $a1, 0x1850
    ctx->pc = 0x3eed1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6224));
label_3eed20:
    // 0x3eed20: 0xc0f7284  jal         func_3DCA10
label_3eed24:
    if (ctx->pc == 0x3EED24u) {
        ctx->pc = 0x3EED24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EED20u;
        // 0x3eed24: 0x8e840010  lw          $a0, 0x10($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EED28u;
        goto label_3eed28;
    }
    ctx->pc = 0x3EED20u;
    SET_GPR_U32(ctx, 31, 0x3EED28u);
    ctx->pc = 0x3EED24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EED20u;
    // 0x3eed24: 0x8e840010  lw          $a0, 0x10($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EED20u, 0x3EED28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EED28u;
label_3eed28:
    // 0x3eed28: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3eed28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3eed2c:
    // 0x3eed2c: 0xc0f73f0  jal         func_3DCFC0
label_3eed30:
    if (ctx->pc == 0x3EED30u) {
        ctx->pc = 0x3EED30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EED2Cu;
        // 0x3eed30: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EED34u;
        goto label_3eed34;
    }
    ctx->pc = 0x3EED2Cu;
    SET_GPR_U32(ctx, 31, 0x3EED34u);
    ctx->pc = 0x3EED30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EED2Cu;
    // 0x3eed30: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3EED2Cu, 0x3EED34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EED34u;
label_3eed34:
    // 0x3eed34: 0x8e260028  lw          $a2, 0x28($s1)
    ctx->pc = 0x3eed34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_3eed38:
    // 0x3eed38: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
label_3eed3c:
    if (ctx->pc == 0x3EED3Cu) {
        ctx->pc = 0x3EED3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EED38u;
        // 0x3eed3c: 0xa6220080  sh          $v0, 0x80($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 128), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EED40u;
        goto label_3eed40;
    }
    ctx->pc = 0x3EED38u;
    {
        const bool branch_taken_0x3eed38 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EED3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EED38u;
        // 0x3eed3c: 0xa6220080  sh          $v0, 0x80($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 128), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eed38) {
            ctx->pc = 0x3EED50u;
            goto label_3eed50;
        }
    }
    ctx->pc = 0x3EED40u;
label_3eed40:
    // 0x3eed40: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x3eed40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_3eed44:
    // 0x3eed44: 0xc0f6384  jal         func_3D8E10
label_3eed48:
    if (ctx->pc == 0x3EED48u) {
        ctx->pc = 0x3EED48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EED44u;
        // 0x3eed48: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EED4Cu;
        goto label_3eed4c;
    }
    ctx->pc = 0x3EED44u;
    SET_GPR_U32(ctx, 31, 0x3EED4Cu);
    ctx->pc = 0x3EED48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EED44u;
    // 0x3eed48: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8E10u, 0x3EED44u, 0x3EED4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EED4Cu;
label_3eed4c:
    // 0x3eed4c: 0xae200028  sw          $zero, 0x28($s1)
    ctx->pc = 0x3eed4cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 0));
label_3eed50:
    // 0x3eed50: 0xc0f47c0  jal         func_3D1F00
label_3eed54:
    if (ctx->pc == 0x3EED54u) {
        ctx->pc = 0x3EED54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EED50u;
        // 0x3eed54: 0x8e640008  lw          $a0, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EED58u;
        goto label_3eed58;
    }
    ctx->pc = 0x3EED50u;
    SET_GPR_U32(ctx, 31, 0x3EED58u);
    ctx->pc = 0x3EED54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EED50u;
    // 0x3eed54: 0x8e640008  lw          $a0, 0x8($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F00u, 0x3EED50u, 0x3EED58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EED58u;
label_3eed58:
    // 0x3eed58: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x3eed58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_3eed5c:
    // 0x3eed5c: 0x3c06003f  lui         $a2, 0x3F
    ctx->pc = 0x3eed5cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)63 << 16));
label_3eed60:
    // 0x3eed60: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3eed60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3eed64:
    // 0x3eed64: 0x24c6eb10  addiu       $a2, $a2, -0x14F0
    ctx->pc = 0x3eed64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294961936));
label_3eed68:
    // 0x3eed68: 0xc0f6358  jal         func_3D8D60
label_3eed6c:
    if (ctx->pc == 0x3EED6Cu) {
        ctx->pc = 0x3EED6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EED68u;
        // 0x3eed6c: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EED70u;
        goto label_3eed70;
    }
    ctx->pc = 0x3EED68u;
    SET_GPR_U32(ctx, 31, 0x3EED70u);
    ctx->pc = 0x3EED6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EED68u;
    // 0x3eed6c: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8D60u, 0x3EED68u, 0x3EED70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EED70u;
label_3eed70:
    // 0x3eed70: 0xc0f47ce  jal         func_3D1F38
label_3eed74:
    if (ctx->pc == 0x3EED74u) {
        ctx->pc = 0x3EED74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EED70u;
        // 0x3eed74: 0xae220028  sw          $v0, 0x28($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EED78u;
        goto label_3eed78;
    }
    ctx->pc = 0x3EED70u;
    SET_GPR_U32(ctx, 31, 0x3EED78u);
    ctx->pc = 0x3EED74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EED70u;
    // 0x3eed74: 0xae220028  sw          $v0, 0x28($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F38u, 0x3EED70u, 0x3EED78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EED78u;
label_3eed78:
    // 0x3eed78: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x3eed78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_3eed7c:
    // 0x3eed7c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_3eed80:
    if (ctx->pc == 0x3EED80u) {
        ctx->pc = 0x3EED80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EED7Cu;
        // 0x3eed80: 0x2402fff9  addiu       $v0, $zero, -0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EED84u;
        goto label_3eed84;
    }
    ctx->pc = 0x3EED7Cu;
    {
        const bool branch_taken_0x3eed7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EED80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EED7Cu;
        // 0x3eed80: 0x2402fff9  addiu       $v0, $zero, -0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eed7c) {
            ctx->pc = 0x3EEDCCu;
            goto label_3eedcc;
        }
    }
    ctx->pc = 0x3EED84u;
label_3eed84:
    // 0x3eed84: 0x8e240024  lw          $a0, 0x24($s1)
    ctx->pc = 0x3eed84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_3eed88:
    // 0x3eed88: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
label_3eed8c:
    if (ctx->pc == 0x3EED8Cu) {
        ctx->pc = 0x3EED8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EED88u;
        // 0x3eed8c: 0x9622007c  lhu         $v0, 0x7C($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 124)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EED90u;
        goto label_3eed90;
    }
    ctx->pc = 0x3EED88u;
    {
        const bool branch_taken_0x3eed88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3eed88) {
            ctx->pc = 0x3EED8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EED88u;
            // 0x3eed8c: 0x9622007c  lhu         $v0, 0x7C($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 124)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EEDA8u;
            goto label_3eeda8;
        }
    }
    ctx->pc = 0x3EED90u;
label_3eed90:
    // 0x3eed90: 0x3c056c72  lui         $a1, 0x6C72
    ctx->pc = 0x3eed90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27762 << 16));
label_3eed94:
    // 0x3eed94: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x3eed94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_3eed98:
    // 0x3eed98: 0xc115b8a  jal         func_456E28
label_3eed9c:
    if (ctx->pc == 0x3EED9Cu) {
        ctx->pc = 0x3EED9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EED98u;
        // 0x3eed9c: 0x34a56e6b  ori         $a1, $a1, 0x6E6B (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28267);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEDA0u;
        goto label_3eeda0;
    }
    ctx->pc = 0x3EED98u;
    SET_GPR_U32(ctx, 31, 0x3EEDA0u);
    ctx->pc = 0x3EED9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EED98u;
    // 0x3eed9c: 0x34a56e6b  ori         $a1, $a1, 0x6E6B (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28267);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3EED98u, 0x3EEDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EEDA0u;
label_3eeda0:
    // 0x3eeda0: 0xae200024  sw          $zero, 0x24($s1)
    ctx->pc = 0x3eeda0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 0));
label_3eeda4:
    // 0x3eeda4: 0x9622007c  lhu         $v0, 0x7C($s1)
    ctx->pc = 0x3eeda4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 124)));
label_3eeda8:
    // 0x3eeda8: 0x2404008c  addiu       $a0, $zero, 0x8C
    ctx->pc = 0x3eeda8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
label_3eedac:
    // 0x3eedac: 0x3c056c72  lui         $a1, 0x6C72
    ctx->pc = 0x3eedacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27762 << 16));
label_3eedb0:
    // 0x3eedb0: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x3eedb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_3eedb4:
    // 0x3eedb4: 0x442018  mult        $a0, $v0, $a0
    ctx->pc = 0x3eedb4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_3eedb8:
    // 0x3eedb8: 0xc115b48  jal         func_456D20
label_3eedbc:
    if (ctx->pc == 0x3EEDBCu) {
        ctx->pc = 0x3EEDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEDB8u;
        // 0x3eedbc: 0x34a56e6b  ori         $a1, $a1, 0x6E6B (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28267);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEDC0u;
        goto label_3eedc0;
    }
    ctx->pc = 0x3EEDB8u;
    SET_GPR_U32(ctx, 31, 0x3EEDC0u);
    ctx->pc = 0x3EEDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EEDB8u;
    // 0x3eedbc: 0x34a56e6b  ori         $a1, $a1, 0x6E6B (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28267);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3EEDB8u, 0x3EEDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EEDC0u;
label_3eedc0:
    // 0x3eedc0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_3eedc4:
    if (ctx->pc == 0x3EEDC4u) {
        ctx->pc = 0x3EEDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEDC0u;
        // 0x3eedc4: 0xae220024  sw          $v0, 0x24($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEDC8u;
        goto label_3eedc8;
    }
    ctx->pc = 0x3EEDC0u;
    {
        const bool branch_taken_0x3eedc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EEDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEDC0u;
        // 0x3eedc4: 0xae220024  sw          $v0, 0x24($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eedc0) {
            ctx->pc = 0x3EEDD4u;
            goto label_3eedd4;
        }
    }
    ctx->pc = 0x3EEDC8u;
label_3eedc8:
    // 0x3eedc8: 0x2402fff9  addiu       $v0, $zero, -0x7
    ctx->pc = 0x3eedc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
label_3eedcc:
    // 0x3eedcc: 0x10000063  b           . + 4 + (0x63 << 2)
label_3eedd0:
    if (ctx->pc == 0x3EEDD0u) {
        ctx->pc = 0x3EEDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEDCCu;
        // 0x3eedd0: 0xae620050  sw          $v0, 0x50($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 80), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEDD4u;
        goto label_3eedd4;
    }
    ctx->pc = 0x3EEDCCu;
    {
        const bool branch_taken_0x3eedcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EEDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEDCCu;
        // 0x3eedd0: 0xae620050  sw          $v0, 0x50($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 80), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eedcc) {
            ctx->pc = 0x3EEF5Cu;
            goto label_3eef5c;
        }
    }
    ctx->pc = 0x3EEDD4u;
label_3eedd4:
    // 0x3eedd4: 0x9622007c  lhu         $v0, 0x7C($s1)
    ctx->pc = 0x3eedd4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 124)));
label_3eedd8:
    // 0x3eedd8: 0x1040005a  beqz        $v0, . + 4 + (0x5A << 2)
label_3eeddc:
    if (ctx->pc == 0x3EEDDCu) {
        ctx->pc = 0x3EEDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEDD8u;
        // 0x3eeddc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEDE0u;
        goto label_3eede0;
    }
    ctx->pc = 0x3EEDD8u;
    {
        const bool branch_taken_0x3eedd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EEDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEDD8u;
        // 0x3eeddc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eedd8) {
            ctx->pc = 0x3EEF44u;
            goto label_3eef44;
        }
    }
    ctx->pc = 0x3EEDE0u;
label_3eede0:
    // 0x3eede0: 0x3c1e0010  lui         $fp, 0x10
    ctx->pc = 0x3eede0u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)16 << 16));
label_3eede4:
    // 0x3eede4: 0x3c170010  lui         $s7, 0x10
    ctx->pc = 0x3eede4u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)16 << 16));
label_3eede8:
    // 0x3eede8: 0x3c160010  lui         $s6, 0x10
    ctx->pc = 0x3eede8u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)16 << 16));
label_3eedec:
    // 0x3eedec: 0x2402008c  addiu       $v0, $zero, 0x8C
    ctx->pc = 0x3eedecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
label_3eedf0:
    // 0x3eedf0: 0x8e300024  lw          $s0, 0x24($s1)
    ctx->pc = 0x3eedf0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_3eedf4:
    // 0x3eedf4: 0x2421018  mult        $v0, $s2, $v0
    ctx->pc = 0x3eedf4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_3eedf8:
    // 0x3eedf8: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x3eedf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
label_3eedfc:
    // 0x3eedfc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3eedfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3eee00:
    // 0x3eee00: 0x24661858  addiu       $a2, $v1, 0x1858
    ctx->pc = 0x3eee00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 6232));
label_3eee04:
    // 0x3eee04: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3eee04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3eee08:
    // 0x3eee08: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x3eee08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_3eee0c:
    // 0x3eee0c: 0xc0f7ff6  jal         func_3DFFD8
label_3eee10:
    if (ctx->pc == 0x3EEE10u) {
        ctx->pc = 0x3EEE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEE0Cu;
        // 0x3eee10: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEE14u;
        goto label_3eee14;
    }
    ctx->pc = 0x3EEE0Cu;
    SET_GPR_U32(ctx, 31, 0x3EEE14u);
    ctx->pc = 0x3EEE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EEE0Cu;
    // 0x3eee10: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3EEE0Cu, 0x3EEE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EEE14u;
label_3eee14:
    // 0x3eee14: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x3eee14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_3eee18:
    // 0x3eee18: 0xc0f7284  jal         func_3DCA10
label_3eee1c:
    if (ctx->pc == 0x3EEE1Cu) {
        ctx->pc = 0x3EEE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEE18u;
        // 0x3eee1c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEE20u;
        goto label_3eee20;
    }
    ctx->pc = 0x3EEE18u;
    SET_GPR_U32(ctx, 31, 0x3EEE20u);
    ctx->pc = 0x3EEE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EEE18u;
    // 0x3eee1c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EEE18u, 0x3EEE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EEE20u;
label_3eee20:
    // 0x3eee20: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3eee20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3eee24:
    // 0x3eee24: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3eee24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3eee28:
    // 0x3eee28: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x3eee28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3eee2c:
    // 0x3eee2c: 0xc0f75f4  jal         func_3DD7D0
label_3eee30:
    if (ctx->pc == 0x3EEE30u) {
        ctx->pc = 0x3EEE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEE2Cu;
        // 0x3eee30: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEE34u;
        goto label_3eee34;
    }
    ctx->pc = 0x3EEE2Cu;
    SET_GPR_U32(ctx, 31, 0x3EEE34u);
    ctx->pc = 0x3EEE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EEE2Cu;
    // 0x3eee30: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3EEE2Cu, 0x3EEE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EEE34u;
label_3eee34:
    // 0x3eee34: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3eee34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
label_3eee38:
    // 0x3eee38: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3eee38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3eee3c:
    // 0x3eee3c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3eee3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3eee40:
    // 0x3eee40: 0x24461860  addiu       $a2, $v0, 0x1860
    ctx->pc = 0x3eee40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 6240));
label_3eee44:
    // 0x3eee44: 0xc0f7ff6  jal         func_3DFFD8
label_3eee48:
    if (ctx->pc == 0x3EEE48u) {
        ctx->pc = 0x3EEE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEE44u;
        // 0x3eee48: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEE4Cu;
        goto label_3eee4c;
    }
    ctx->pc = 0x3EEE44u;
    SET_GPR_U32(ctx, 31, 0x3EEE4Cu);
    ctx->pc = 0x3EEE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EEE44u;
    // 0x3eee48: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3EEE44u, 0x3EEE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EEE4Cu;
label_3eee4c:
    // 0x3eee4c: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x3eee4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_3eee50:
    // 0x3eee50: 0xc0f7284  jal         func_3DCA10
label_3eee54:
    if (ctx->pc == 0x3EEE54u) {
        ctx->pc = 0x3EEE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEE50u;
        // 0x3eee54: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEE58u;
        goto label_3eee58;
    }
    ctx->pc = 0x3EEE50u;
    SET_GPR_U32(ctx, 31, 0x3EEE58u);
    ctx->pc = 0x3EEE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EEE50u;
    // 0x3eee54: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EEE50u, 0x3EEE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EEE58u;
label_3eee58:
    // 0x3eee58: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3eee58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3eee5c:
    // 0x3eee5c: 0x26050020  addiu       $a1, $s0, 0x20
    ctx->pc = 0x3eee5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_3eee60:
    // 0x3eee60: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x3eee60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_3eee64:
    // 0x3eee64: 0xc0f75f4  jal         func_3DD7D0
label_3eee68:
    if (ctx->pc == 0x3EEE68u) {
        ctx->pc = 0x3EEE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEE64u;
        // 0x3eee68: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEE6Cu;
        goto label_3eee6c;
    }
    ctx->pc = 0x3EEE64u;
    SET_GPR_U32(ctx, 31, 0x3EEE6Cu);
    ctx->pc = 0x3EEE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EEE64u;
    // 0x3eee68: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3EEE64u, 0x3EEE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EEE6Cu;
label_3eee6c:
    // 0x3eee6c: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x3eee6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
label_3eee70:
    // 0x3eee70: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3eee70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3eee74:
    // 0x3eee74: 0x24661868  addiu       $a2, $v1, 0x1868
    ctx->pc = 0x3eee74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 6248));
label_3eee78:
    // 0x3eee78: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3eee78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3eee7c:
    // 0x3eee7c: 0xc0f7ff6  jal         func_3DFFD8
label_3eee80:
    if (ctx->pc == 0x3EEE80u) {
        ctx->pc = 0x3EEE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEE7Cu;
        // 0x3eee80: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEE84u;
        goto label_3eee84;
    }
    ctx->pc = 0x3EEE7Cu;
    SET_GPR_U32(ctx, 31, 0x3EEE84u);
    ctx->pc = 0x3EEE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EEE7Cu;
    // 0x3eee80: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3EEE7Cu, 0x3EEE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EEE84u;
label_3eee84:
    // 0x3eee84: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x3eee84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_3eee88:
    // 0x3eee88: 0xc0f7284  jal         func_3DCA10
label_3eee8c:
    if (ctx->pc == 0x3EEE8Cu) {
        ctx->pc = 0x3EEE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEE88u;
        // 0x3eee8c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEE90u;
        goto label_3eee90;
    }
    ctx->pc = 0x3EEE88u;
    SET_GPR_U32(ctx, 31, 0x3EEE90u);
    ctx->pc = 0x3EEE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EEE88u;
    // 0x3eee8c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EEE88u, 0x3EEE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EEE90u;
label_3eee90:
    // 0x3eee90: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3eee90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3eee94:
    // 0x3eee94: 0x26050060  addiu       $a1, $s0, 0x60
    ctx->pc = 0x3eee94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
label_3eee98:
    // 0x3eee98: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x3eee98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3eee9c:
    // 0x3eee9c: 0xc0f75f4  jal         func_3DD7D0
label_3eeea0:
    if (ctx->pc == 0x3EEEA0u) {
        ctx->pc = 0x3EEEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEE9Cu;
        // 0x3eeea0: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEEA4u;
        goto label_3eeea4;
    }
    ctx->pc = 0x3EEE9Cu;
    SET_GPR_U32(ctx, 31, 0x3EEEA4u);
    ctx->pc = 0x3EEEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EEE9Cu;
    // 0x3eeea0: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3EEE9Cu, 0x3EEEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EEEA4u;
label_3eeea4:
    // 0x3eeea4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3eeea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3eeea8:
    // 0x3eeea8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3eeea8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3eeeac:
    // 0x3eeeac: 0x27c61870  addiu       $a2, $fp, 0x1870
    ctx->pc = 0x3eeeacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 30), 6256));
label_3eeeb0:
    // 0x3eeeb0: 0xc0f7ff6  jal         func_3DFFD8
label_3eeeb4:
    if (ctx->pc == 0x3EEEB4u) {
        ctx->pc = 0x3EEEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEEB0u;
        // 0x3eeeb4: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEEB8u;
        goto label_3eeeb8;
    }
    ctx->pc = 0x3EEEB0u;
    SET_GPR_U32(ctx, 31, 0x3EEEB8u);
    ctx->pc = 0x3EEEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EEEB0u;
    // 0x3eeeb4: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3EEEB0u, 0x3EEEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EEEB8u;
label_3eeeb8:
    // 0x3eeeb8: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x3eeeb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_3eeebc:
    // 0x3eeebc: 0xc0f7284  jal         func_3DCA10
label_3eeec0:
    if (ctx->pc == 0x3EEEC0u) {
        ctx->pc = 0x3EEEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEEBCu;
        // 0x3eeec0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEEC4u;
        goto label_3eeec4;
    }
    ctx->pc = 0x3EEEBCu;
    SET_GPR_U32(ctx, 31, 0x3EEEC4u);
    ctx->pc = 0x3EEEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EEEBCu;
    // 0x3eeec0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EEEBCu, 0x3EEEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EEEC4u;
label_3eeec4:
    // 0x3eeec4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3eeec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3eeec8:
    // 0x3eeec8: 0xc0f73f0  jal         func_3DCFC0
label_3eeecc:
    if (ctx->pc == 0x3EEECCu) {
        ctx->pc = 0x3EEECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEEC8u;
        // 0x3eeecc: 0x24050038  addiu       $a1, $zero, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEED0u;
        goto label_3eeed0;
    }
    ctx->pc = 0x3EEEC8u;
    SET_GPR_U32(ctx, 31, 0x3EEED0u);
    ctx->pc = 0x3EEECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EEEC8u;
    // 0x3eeecc: 0x24050038  addiu       $a1, $zero, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3EEEC8u, 0x3EEED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EEED0u;
label_3eeed0:
    // 0x3eeed0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3eeed0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3eeed4:
    // 0x3eeed4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3eeed4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3eeed8:
    // 0x3eeed8: 0x26e61878  addiu       $a2, $s7, 0x1878
    ctx->pc = 0x3eeed8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), 6264));
label_3eeedc:
    // 0x3eeedc: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x3eeedcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_3eeee0:
    // 0x3eeee0: 0xc0f7ff6  jal         func_3DFFD8
label_3eeee4:
    if (ctx->pc == 0x3EEEE4u) {
        ctx->pc = 0x3EEEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEEE0u;
        // 0x3eeee4: 0xae020080  sw          $v0, 0x80($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEEE8u;
        goto label_3eeee8;
    }
    ctx->pc = 0x3EEEE0u;
    SET_GPR_U32(ctx, 31, 0x3EEEE8u);
    ctx->pc = 0x3EEEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EEEE0u;
    // 0x3eeee4: 0xae020080  sw          $v0, 0x80($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3EEEE0u, 0x3EEEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EEEE8u;
label_3eeee8:
    // 0x3eeee8: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x3eeee8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_3eeeec:
    // 0x3eeeec: 0xc0f7284  jal         func_3DCA10
label_3eeef0:
    if (ctx->pc == 0x3EEEF0u) {
        ctx->pc = 0x3EEEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEEECu;
        // 0x3eeef0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEEF4u;
        goto label_3eeef4;
    }
    ctx->pc = 0x3EEEECu;
    SET_GPR_U32(ctx, 31, 0x3EEEF4u);
    ctx->pc = 0x3EEEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EEEECu;
    // 0x3eeef0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EEEECu, 0x3EEEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EEEF4u;
label_3eeef4:
    // 0x3eeef4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3eeef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3eeef8:
    // 0x3eeef8: 0xc0f73f0  jal         func_3DCFC0
label_3eeefc:
    if (ctx->pc == 0x3EEEFCu) {
        ctx->pc = 0x3EEEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEEF8u;
        // 0x3eeefc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEF00u;
        goto label_3eef00;
    }
    ctx->pc = 0x3EEEF8u;
    SET_GPR_U32(ctx, 31, 0x3EEF00u);
    ctx->pc = 0x3EEEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EEEF8u;
    // 0x3eeefc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3EEEF8u, 0x3EEF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EEF00u;
label_3eef00:
    // 0x3eef00: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3eef00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3eef04:
    // 0x3eef04: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3eef04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3eef08:
    // 0x3eef08: 0x26c61880  addiu       $a2, $s6, 0x1880
    ctx->pc = 0x3eef08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), 6272));
label_3eef0c:
    // 0x3eef0c: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x3eef0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_3eef10:
    // 0x3eef10: 0xae020084  sw          $v0, 0x84($s0)
    ctx->pc = 0x3eef10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 132), GPR_U32(ctx, 2));
label_3eef14:
    // 0x3eef14: 0xc0f7ff6  jal         func_3DFFD8
label_3eef18:
    if (ctx->pc == 0x3EEF18u) {
        ctx->pc = 0x3EEF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEF14u;
        // 0x3eef18: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEF1Cu;
        goto label_3eef1c;
    }
    ctx->pc = 0x3EEF14u;
    SET_GPR_U32(ctx, 31, 0x3EEF1Cu);
    ctx->pc = 0x3EEF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EEF14u;
    // 0x3eef18: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3EEF14u, 0x3EEF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EEF1Cu;
label_3eef1c:
    // 0x3eef1c: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x3eef1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_3eef20:
    // 0x3eef20: 0xc0f7284  jal         func_3DCA10
label_3eef24:
    if (ctx->pc == 0x3EEF24u) {
        ctx->pc = 0x3EEF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEF20u;
        // 0x3eef24: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEF28u;
        goto label_3eef28;
    }
    ctx->pc = 0x3EEF20u;
    SET_GPR_U32(ctx, 31, 0x3EEF28u);
    ctx->pc = 0x3EEF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EEF20u;
    // 0x3eef24: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EEF20u, 0x3EEF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EEF28u;
label_3eef28:
    // 0x3eef28: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3eef28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3eef2c:
    // 0x3eef2c: 0xc0f73f0  jal         func_3DCFC0
label_3eef30:
    if (ctx->pc == 0x3EEF30u) {
        ctx->pc = 0x3EEF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEF2Cu;
        // 0x3eef30: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEF34u;
        goto label_3eef34;
    }
    ctx->pc = 0x3EEF2Cu;
    SET_GPR_U32(ctx, 31, 0x3EEF34u);
    ctx->pc = 0x3EEF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EEF2Cu;
    // 0x3eef30: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3EEF2Cu, 0x3EEF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EEF34u;
label_3eef34:
    // 0x3eef34: 0xae020088  sw          $v0, 0x88($s0)
    ctx->pc = 0x3eef34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 136), GPR_U32(ctx, 2));
label_3eef38:
    // 0x3eef38: 0x9622007c  lhu         $v0, 0x7C($s1)
    ctx->pc = 0x3eef38u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 124)));
label_3eef3c:
    // 0x3eef3c: 0x1642ffac  bne         $s2, $v0, . + 4 + (-0x54 << 2)
label_3eef40:
    if (ctx->pc == 0x3EEF40u) {
        ctx->pc = 0x3EEF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEF3Cu;
        // 0x3eef40: 0x2402008c  addiu       $v0, $zero, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEF44u;
        goto label_3eef44;
    }
    ctx->pc = 0x3EEF3Cu;
    {
        const bool branch_taken_0x3eef3c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x3EEF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEF3Cu;
        // 0x3eef40: 0x2402008c  addiu       $v0, $zero, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eef3c) {
            ctx->pc = 0x3EEDF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3eedf0;
        }
    }
    ctx->pc = 0x3EEF44u;
label_3eef44:
    // 0x3eef44: 0xae600050  sw          $zero, 0x50($s3)
    ctx->pc = 0x3eef44u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 80), GPR_U32(ctx, 0));
label_3eef48:
    // 0x3eef48: 0x9622007e  lhu         $v0, 0x7E($s1)
    ctx->pc = 0x3eef48u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 126)));
label_3eef4c:
    // 0x3eef4c: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
label_3eef50:
    if (ctx->pc == 0x3EEF50u) {
        ctx->pc = 0x3EEF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEF4Cu;
        // 0x3eef50: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEF54u;
        goto label_3eef54;
    }
    ctx->pc = 0x3EEF4Cu;
    {
        const bool branch_taken_0x3eef4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EEF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEF4Cu;
        // 0x3eef50: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eef4c) {
            ctx->pc = 0x3EEF90u;
            goto label_3eef90;
        }
    }
    ctx->pc = 0x3EEF54u;
label_3eef54:
    // 0x3eef54: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3eef54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3eef58:
    // 0x3eef58: 0xae22002c  sw          $v0, 0x2C($s1)
    ctx->pc = 0x3eef58u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
label_3eef5c:
    // 0x3eef5c: 0x8e620018  lw          $v0, 0x18($s3)
    ctx->pc = 0x3eef5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
label_3eef60:
    // 0x3eef60: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_3eef64:
    if (ctx->pc == 0x3EEF64u) {
        ctx->pc = 0x3EEF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEF60u;
        // 0x3eef64: 0x3c026c69  lui         $v0, 0x6C69 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27753 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEF68u;
        goto label_3eef68;
    }
    ctx->pc = 0x3EEF60u;
    {
        const bool branch_taken_0x3eef60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EEF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEF60u;
        // 0x3eef64: 0x3c026c69  lui         $v0, 0x6C69 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27753 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eef60) {
            ctx->pc = 0x3EEF8Cu;
            goto label_3eef8c;
        }
    }
    ctx->pc = 0x3EEF68u;
label_3eef68:
    // 0x3eef68: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3eef68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3eef6c:
    // 0x3eef6c: 0x34427374  ori         $v0, $v0, 0x7374
    ctx->pc = 0x3eef6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29556);
label_3eef70:
    // 0x3eef70: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3eef70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3eef74:
    // 0x3eef74: 0xae820008  sw          $v0, 0x8($s4)
    ctx->pc = 0x3eef74u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 2));
label_3eef78:
    // 0x3eef78: 0x8e630050  lw          $v1, 0x50($s3)
    ctx->pc = 0x3eef78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 80)));
label_3eef7c:
    // 0x3eef7c: 0xae83000c  sw          $v1, 0xC($s4)
    ctx->pc = 0x3eef7cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 3));
label_3eef80:
    // 0x3eef80: 0x8e620018  lw          $v0, 0x18($s3)
    ctx->pc = 0x3eef80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
label_3eef84:
    // 0x3eef84: 0x40f809  jalr        $v0
label_3eef88:
    if (ctx->pc == 0x3EEF88u) {
        ctx->pc = 0x3EEF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEF84u;
        // 0x3eef88: 0x8c86001c  lw          $a2, 0x1C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEF8Cu;
        goto label_3eef8c;
    }
    ctx->pc = 0x3EEF84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3EEF8Cu);
        ctx->pc = 0x3EEF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEF84u;
        // 0x3eef88: 0x8c86001c  lw          $a2, 0x1C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EEF84u, 0x3EEF8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3EEF8Cu;
label_3eef8c:
    // 0x3eef8c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x3eef8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3eef90:
    // 0x3eef90: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x3eef90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3eef94:
    // 0x3eef94: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x3eef94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3eef98:
    // 0x3eef98: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x3eef98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3eef9c:
    // 0x3eef9c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x3eef9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3eefa0:
    // 0x3eefa0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x3eefa0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3eefa4:
    // 0x3eefa4: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x3eefa4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3eefa8:
    // 0x3eefa8: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x3eefa8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3eefac:
    // 0x3eefac: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x3eefacu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3eefb0:
    // 0x3eefb0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3eefb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3eefb4:
    // 0x3eefb4: 0x3e00008  jr          $ra
label_3eefb8:
    if (ctx->pc == 0x3EEFB8u) {
        ctx->pc = 0x3EEFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEFB4u;
        // 0x3eefb8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEFBCu;
        goto label_3eefbc;
    }
    ctx->pc = 0x3EEFB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EEFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEFB4u;
        // 0x3eefb8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EEFB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EEFBCu;
label_3eefbc:
    // 0x3eefbc: 0x0  nop
    ctx->pc = 0x3eefbcu;
    // NOP
}
