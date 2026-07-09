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

// Function: sub_003BE280
// Address: 0x3be280 - 0x3be940
void sub_003BE280_0x3be280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003BE280_0x3be280");
#endif

    switch (ctx->pc) {
        case 0x3be280u: goto label_3be280;
        case 0x3be284u: goto label_3be284;
        case 0x3be288u: goto label_3be288;
        case 0x3be28cu: goto label_3be28c;
        case 0x3be290u: goto label_3be290;
        case 0x3be294u: goto label_3be294;
        case 0x3be298u: goto label_3be298;
        case 0x3be29cu: goto label_3be29c;
        case 0x3be2a0u: goto label_3be2a0;
        case 0x3be2a4u: goto label_3be2a4;
        case 0x3be2a8u: goto label_3be2a8;
        case 0x3be2acu: goto label_3be2ac;
        case 0x3be2b0u: goto label_3be2b0;
        case 0x3be2b4u: goto label_3be2b4;
        case 0x3be2b8u: goto label_3be2b8;
        case 0x3be2bcu: goto label_3be2bc;
        case 0x3be2c0u: goto label_3be2c0;
        case 0x3be2c4u: goto label_3be2c4;
        case 0x3be2c8u: goto label_3be2c8;
        case 0x3be2ccu: goto label_3be2cc;
        case 0x3be2d0u: goto label_3be2d0;
        case 0x3be2d4u: goto label_3be2d4;
        case 0x3be2d8u: goto label_3be2d8;
        case 0x3be2dcu: goto label_3be2dc;
        case 0x3be2e0u: goto label_3be2e0;
        case 0x3be2e4u: goto label_3be2e4;
        case 0x3be2e8u: goto label_3be2e8;
        case 0x3be2ecu: goto label_3be2ec;
        case 0x3be2f0u: goto label_3be2f0;
        case 0x3be2f4u: goto label_3be2f4;
        case 0x3be2f8u: goto label_3be2f8;
        case 0x3be2fcu: goto label_3be2fc;
        case 0x3be300u: goto label_3be300;
        case 0x3be304u: goto label_3be304;
        case 0x3be308u: goto label_3be308;
        case 0x3be30cu: goto label_3be30c;
        case 0x3be310u: goto label_3be310;
        case 0x3be314u: goto label_3be314;
        case 0x3be318u: goto label_3be318;
        case 0x3be31cu: goto label_3be31c;
        case 0x3be320u: goto label_3be320;
        case 0x3be324u: goto label_3be324;
        case 0x3be328u: goto label_3be328;
        case 0x3be32cu: goto label_3be32c;
        case 0x3be330u: goto label_3be330;
        case 0x3be334u: goto label_3be334;
        case 0x3be338u: goto label_3be338;
        case 0x3be33cu: goto label_3be33c;
        case 0x3be340u: goto label_3be340;
        case 0x3be344u: goto label_3be344;
        case 0x3be348u: goto label_3be348;
        case 0x3be34cu: goto label_3be34c;
        case 0x3be350u: goto label_3be350;
        case 0x3be354u: goto label_3be354;
        case 0x3be358u: goto label_3be358;
        case 0x3be35cu: goto label_3be35c;
        case 0x3be360u: goto label_3be360;
        case 0x3be364u: goto label_3be364;
        case 0x3be368u: goto label_3be368;
        case 0x3be36cu: goto label_3be36c;
        case 0x3be370u: goto label_3be370;
        case 0x3be374u: goto label_3be374;
        case 0x3be378u: goto label_3be378;
        case 0x3be37cu: goto label_3be37c;
        case 0x3be380u: goto label_3be380;
        case 0x3be384u: goto label_3be384;
        case 0x3be388u: goto label_3be388;
        case 0x3be38cu: goto label_3be38c;
        case 0x3be390u: goto label_3be390;
        case 0x3be394u: goto label_3be394;
        case 0x3be398u: goto label_3be398;
        case 0x3be39cu: goto label_3be39c;
        case 0x3be3a0u: goto label_3be3a0;
        case 0x3be3a4u: goto label_3be3a4;
        case 0x3be3a8u: goto label_3be3a8;
        case 0x3be3acu: goto label_3be3ac;
        case 0x3be3b0u: goto label_3be3b0;
        case 0x3be3b4u: goto label_3be3b4;
        case 0x3be3b8u: goto label_3be3b8;
        case 0x3be3bcu: goto label_3be3bc;
        case 0x3be3c0u: goto label_3be3c0;
        case 0x3be3c4u: goto label_3be3c4;
        case 0x3be3c8u: goto label_3be3c8;
        case 0x3be3ccu: goto label_3be3cc;
        case 0x3be3d0u: goto label_3be3d0;
        case 0x3be3d4u: goto label_3be3d4;
        case 0x3be3d8u: goto label_3be3d8;
        case 0x3be3dcu: goto label_3be3dc;
        case 0x3be3e0u: goto label_3be3e0;
        case 0x3be3e4u: goto label_3be3e4;
        case 0x3be3e8u: goto label_3be3e8;
        case 0x3be3ecu: goto label_3be3ec;
        case 0x3be3f0u: goto label_3be3f0;
        case 0x3be3f4u: goto label_3be3f4;
        case 0x3be3f8u: goto label_3be3f8;
        case 0x3be3fcu: goto label_3be3fc;
        case 0x3be400u: goto label_3be400;
        case 0x3be404u: goto label_3be404;
        case 0x3be408u: goto label_3be408;
        case 0x3be40cu: goto label_3be40c;
        case 0x3be410u: goto label_3be410;
        case 0x3be414u: goto label_3be414;
        case 0x3be418u: goto label_3be418;
        case 0x3be41cu: goto label_3be41c;
        case 0x3be420u: goto label_3be420;
        case 0x3be424u: goto label_3be424;
        case 0x3be428u: goto label_3be428;
        case 0x3be42cu: goto label_3be42c;
        case 0x3be430u: goto label_3be430;
        case 0x3be434u: goto label_3be434;
        case 0x3be438u: goto label_3be438;
        case 0x3be43cu: goto label_3be43c;
        case 0x3be440u: goto label_3be440;
        case 0x3be444u: goto label_3be444;
        case 0x3be448u: goto label_3be448;
        case 0x3be44cu: goto label_3be44c;
        case 0x3be450u: goto label_3be450;
        case 0x3be454u: goto label_3be454;
        case 0x3be458u: goto label_3be458;
        case 0x3be45cu: goto label_3be45c;
        case 0x3be460u: goto label_3be460;
        case 0x3be464u: goto label_3be464;
        case 0x3be468u: goto label_3be468;
        case 0x3be46cu: goto label_3be46c;
        case 0x3be470u: goto label_3be470;
        case 0x3be474u: goto label_3be474;
        case 0x3be478u: goto label_3be478;
        case 0x3be47cu: goto label_3be47c;
        case 0x3be480u: goto label_3be480;
        case 0x3be484u: goto label_3be484;
        case 0x3be488u: goto label_3be488;
        case 0x3be48cu: goto label_3be48c;
        case 0x3be490u: goto label_3be490;
        case 0x3be494u: goto label_3be494;
        case 0x3be498u: goto label_3be498;
        case 0x3be49cu: goto label_3be49c;
        case 0x3be4a0u: goto label_3be4a0;
        case 0x3be4a4u: goto label_3be4a4;
        case 0x3be4a8u: goto label_3be4a8;
        case 0x3be4acu: goto label_3be4ac;
        case 0x3be4b0u: goto label_3be4b0;
        case 0x3be4b4u: goto label_3be4b4;
        case 0x3be4b8u: goto label_3be4b8;
        case 0x3be4bcu: goto label_3be4bc;
        case 0x3be4c0u: goto label_3be4c0;
        case 0x3be4c4u: goto label_3be4c4;
        case 0x3be4c8u: goto label_3be4c8;
        case 0x3be4ccu: goto label_3be4cc;
        case 0x3be4d0u: goto label_3be4d0;
        case 0x3be4d4u: goto label_3be4d4;
        case 0x3be4d8u: goto label_3be4d8;
        case 0x3be4dcu: goto label_3be4dc;
        case 0x3be4e0u: goto label_3be4e0;
        case 0x3be4e4u: goto label_3be4e4;
        case 0x3be4e8u: goto label_3be4e8;
        case 0x3be4ecu: goto label_3be4ec;
        case 0x3be4f0u: goto label_3be4f0;
        case 0x3be4f4u: goto label_3be4f4;
        case 0x3be4f8u: goto label_3be4f8;
        case 0x3be4fcu: goto label_3be4fc;
        case 0x3be500u: goto label_3be500;
        case 0x3be504u: goto label_3be504;
        case 0x3be508u: goto label_3be508;
        case 0x3be50cu: goto label_3be50c;
        case 0x3be510u: goto label_3be510;
        case 0x3be514u: goto label_3be514;
        case 0x3be518u: goto label_3be518;
        case 0x3be51cu: goto label_3be51c;
        case 0x3be520u: goto label_3be520;
        case 0x3be524u: goto label_3be524;
        case 0x3be528u: goto label_3be528;
        case 0x3be52cu: goto label_3be52c;
        case 0x3be530u: goto label_3be530;
        case 0x3be534u: goto label_3be534;
        case 0x3be538u: goto label_3be538;
        case 0x3be53cu: goto label_3be53c;
        case 0x3be540u: goto label_3be540;
        case 0x3be544u: goto label_3be544;
        case 0x3be548u: goto label_3be548;
        case 0x3be54cu: goto label_3be54c;
        case 0x3be550u: goto label_3be550;
        case 0x3be554u: goto label_3be554;
        case 0x3be558u: goto label_3be558;
        case 0x3be55cu: goto label_3be55c;
        case 0x3be560u: goto label_3be560;
        case 0x3be564u: goto label_3be564;
        case 0x3be568u: goto label_3be568;
        case 0x3be56cu: goto label_3be56c;
        case 0x3be570u: goto label_3be570;
        case 0x3be574u: goto label_3be574;
        case 0x3be578u: goto label_3be578;
        case 0x3be57cu: goto label_3be57c;
        case 0x3be580u: goto label_3be580;
        case 0x3be584u: goto label_3be584;
        case 0x3be588u: goto label_3be588;
        case 0x3be58cu: goto label_3be58c;
        case 0x3be590u: goto label_3be590;
        case 0x3be594u: goto label_3be594;
        case 0x3be598u: goto label_3be598;
        case 0x3be59cu: goto label_3be59c;
        case 0x3be5a0u: goto label_3be5a0;
        case 0x3be5a4u: goto label_3be5a4;
        case 0x3be5a8u: goto label_3be5a8;
        case 0x3be5acu: goto label_3be5ac;
        case 0x3be5b0u: goto label_3be5b0;
        case 0x3be5b4u: goto label_3be5b4;
        case 0x3be5b8u: goto label_3be5b8;
        case 0x3be5bcu: goto label_3be5bc;
        case 0x3be5c0u: goto label_3be5c0;
        case 0x3be5c4u: goto label_3be5c4;
        case 0x3be5c8u: goto label_3be5c8;
        case 0x3be5ccu: goto label_3be5cc;
        case 0x3be5d0u: goto label_3be5d0;
        case 0x3be5d4u: goto label_3be5d4;
        case 0x3be5d8u: goto label_3be5d8;
        case 0x3be5dcu: goto label_3be5dc;
        case 0x3be5e0u: goto label_3be5e0;
        case 0x3be5e4u: goto label_3be5e4;
        case 0x3be5e8u: goto label_3be5e8;
        case 0x3be5ecu: goto label_3be5ec;
        case 0x3be5f0u: goto label_3be5f0;
        case 0x3be5f4u: goto label_3be5f4;
        case 0x3be5f8u: goto label_3be5f8;
        case 0x3be5fcu: goto label_3be5fc;
        case 0x3be600u: goto label_3be600;
        case 0x3be604u: goto label_3be604;
        case 0x3be608u: goto label_3be608;
        case 0x3be60cu: goto label_3be60c;
        case 0x3be610u: goto label_3be610;
        case 0x3be614u: goto label_3be614;
        case 0x3be618u: goto label_3be618;
        case 0x3be61cu: goto label_3be61c;
        case 0x3be620u: goto label_3be620;
        case 0x3be624u: goto label_3be624;
        case 0x3be628u: goto label_3be628;
        case 0x3be62cu: goto label_3be62c;
        case 0x3be630u: goto label_3be630;
        case 0x3be634u: goto label_3be634;
        case 0x3be638u: goto label_3be638;
        case 0x3be63cu: goto label_3be63c;
        case 0x3be640u: goto label_3be640;
        case 0x3be644u: goto label_3be644;
        case 0x3be648u: goto label_3be648;
        case 0x3be64cu: goto label_3be64c;
        case 0x3be650u: goto label_3be650;
        case 0x3be654u: goto label_3be654;
        case 0x3be658u: goto label_3be658;
        case 0x3be65cu: goto label_3be65c;
        case 0x3be660u: goto label_3be660;
        case 0x3be664u: goto label_3be664;
        case 0x3be668u: goto label_3be668;
        case 0x3be66cu: goto label_3be66c;
        case 0x3be670u: goto label_3be670;
        case 0x3be674u: goto label_3be674;
        case 0x3be678u: goto label_3be678;
        case 0x3be67cu: goto label_3be67c;
        case 0x3be680u: goto label_3be680;
        case 0x3be684u: goto label_3be684;
        case 0x3be688u: goto label_3be688;
        case 0x3be68cu: goto label_3be68c;
        case 0x3be690u: goto label_3be690;
        case 0x3be694u: goto label_3be694;
        case 0x3be698u: goto label_3be698;
        case 0x3be69cu: goto label_3be69c;
        case 0x3be6a0u: goto label_3be6a0;
        case 0x3be6a4u: goto label_3be6a4;
        case 0x3be6a8u: goto label_3be6a8;
        case 0x3be6acu: goto label_3be6ac;
        case 0x3be6b0u: goto label_3be6b0;
        case 0x3be6b4u: goto label_3be6b4;
        case 0x3be6b8u: goto label_3be6b8;
        case 0x3be6bcu: goto label_3be6bc;
        case 0x3be6c0u: goto label_3be6c0;
        case 0x3be6c4u: goto label_3be6c4;
        case 0x3be6c8u: goto label_3be6c8;
        case 0x3be6ccu: goto label_3be6cc;
        case 0x3be6d0u: goto label_3be6d0;
        case 0x3be6d4u: goto label_3be6d4;
        case 0x3be6d8u: goto label_3be6d8;
        case 0x3be6dcu: goto label_3be6dc;
        case 0x3be6e0u: goto label_3be6e0;
        case 0x3be6e4u: goto label_3be6e4;
        case 0x3be6e8u: goto label_3be6e8;
        case 0x3be6ecu: goto label_3be6ec;
        case 0x3be6f0u: goto label_3be6f0;
        case 0x3be6f4u: goto label_3be6f4;
        case 0x3be6f8u: goto label_3be6f8;
        case 0x3be6fcu: goto label_3be6fc;
        case 0x3be700u: goto label_3be700;
        case 0x3be704u: goto label_3be704;
        case 0x3be708u: goto label_3be708;
        case 0x3be70cu: goto label_3be70c;
        case 0x3be710u: goto label_3be710;
        case 0x3be714u: goto label_3be714;
        case 0x3be718u: goto label_3be718;
        case 0x3be71cu: goto label_3be71c;
        case 0x3be720u: goto label_3be720;
        case 0x3be724u: goto label_3be724;
        case 0x3be728u: goto label_3be728;
        case 0x3be72cu: goto label_3be72c;
        case 0x3be730u: goto label_3be730;
        case 0x3be734u: goto label_3be734;
        case 0x3be738u: goto label_3be738;
        case 0x3be73cu: goto label_3be73c;
        case 0x3be740u: goto label_3be740;
        case 0x3be744u: goto label_3be744;
        case 0x3be748u: goto label_3be748;
        case 0x3be74cu: goto label_3be74c;
        case 0x3be750u: goto label_3be750;
        case 0x3be754u: goto label_3be754;
        case 0x3be758u: goto label_3be758;
        case 0x3be75cu: goto label_3be75c;
        case 0x3be760u: goto label_3be760;
        case 0x3be764u: goto label_3be764;
        case 0x3be768u: goto label_3be768;
        case 0x3be76cu: goto label_3be76c;
        case 0x3be770u: goto label_3be770;
        case 0x3be774u: goto label_3be774;
        case 0x3be778u: goto label_3be778;
        case 0x3be77cu: goto label_3be77c;
        case 0x3be780u: goto label_3be780;
        case 0x3be784u: goto label_3be784;
        case 0x3be788u: goto label_3be788;
        case 0x3be78cu: goto label_3be78c;
        case 0x3be790u: goto label_3be790;
        case 0x3be794u: goto label_3be794;
        case 0x3be798u: goto label_3be798;
        case 0x3be79cu: goto label_3be79c;
        case 0x3be7a0u: goto label_3be7a0;
        case 0x3be7a4u: goto label_3be7a4;
        case 0x3be7a8u: goto label_3be7a8;
        case 0x3be7acu: goto label_3be7ac;
        case 0x3be7b0u: goto label_3be7b0;
        case 0x3be7b4u: goto label_3be7b4;
        case 0x3be7b8u: goto label_3be7b8;
        case 0x3be7bcu: goto label_3be7bc;
        case 0x3be7c0u: goto label_3be7c0;
        case 0x3be7c4u: goto label_3be7c4;
        case 0x3be7c8u: goto label_3be7c8;
        case 0x3be7ccu: goto label_3be7cc;
        case 0x3be7d0u: goto label_3be7d0;
        case 0x3be7d4u: goto label_3be7d4;
        case 0x3be7d8u: goto label_3be7d8;
        case 0x3be7dcu: goto label_3be7dc;
        case 0x3be7e0u: goto label_3be7e0;
        case 0x3be7e4u: goto label_3be7e4;
        case 0x3be7e8u: goto label_3be7e8;
        case 0x3be7ecu: goto label_3be7ec;
        case 0x3be7f0u: goto label_3be7f0;
        case 0x3be7f4u: goto label_3be7f4;
        case 0x3be7f8u: goto label_3be7f8;
        case 0x3be7fcu: goto label_3be7fc;
        case 0x3be800u: goto label_3be800;
        case 0x3be804u: goto label_3be804;
        case 0x3be808u: goto label_3be808;
        case 0x3be80cu: goto label_3be80c;
        case 0x3be810u: goto label_3be810;
        case 0x3be814u: goto label_3be814;
        case 0x3be818u: goto label_3be818;
        case 0x3be81cu: goto label_3be81c;
        case 0x3be820u: goto label_3be820;
        case 0x3be824u: goto label_3be824;
        case 0x3be828u: goto label_3be828;
        case 0x3be82cu: goto label_3be82c;
        case 0x3be830u: goto label_3be830;
        case 0x3be834u: goto label_3be834;
        case 0x3be838u: goto label_3be838;
        case 0x3be83cu: goto label_3be83c;
        case 0x3be840u: goto label_3be840;
        case 0x3be844u: goto label_3be844;
        case 0x3be848u: goto label_3be848;
        case 0x3be84cu: goto label_3be84c;
        case 0x3be850u: goto label_3be850;
        case 0x3be854u: goto label_3be854;
        case 0x3be858u: goto label_3be858;
        case 0x3be85cu: goto label_3be85c;
        case 0x3be860u: goto label_3be860;
        case 0x3be864u: goto label_3be864;
        case 0x3be868u: goto label_3be868;
        case 0x3be86cu: goto label_3be86c;
        case 0x3be870u: goto label_3be870;
        case 0x3be874u: goto label_3be874;
        case 0x3be878u: goto label_3be878;
        case 0x3be87cu: goto label_3be87c;
        case 0x3be880u: goto label_3be880;
        case 0x3be884u: goto label_3be884;
        case 0x3be888u: goto label_3be888;
        case 0x3be88cu: goto label_3be88c;
        case 0x3be890u: goto label_3be890;
        case 0x3be894u: goto label_3be894;
        case 0x3be898u: goto label_3be898;
        case 0x3be89cu: goto label_3be89c;
        case 0x3be8a0u: goto label_3be8a0;
        case 0x3be8a4u: goto label_3be8a4;
        case 0x3be8a8u: goto label_3be8a8;
        case 0x3be8acu: goto label_3be8ac;
        case 0x3be8b0u: goto label_3be8b0;
        case 0x3be8b4u: goto label_3be8b4;
        case 0x3be8b8u: goto label_3be8b8;
        case 0x3be8bcu: goto label_3be8bc;
        case 0x3be8c0u: goto label_3be8c0;
        case 0x3be8c4u: goto label_3be8c4;
        case 0x3be8c8u: goto label_3be8c8;
        case 0x3be8ccu: goto label_3be8cc;
        case 0x3be8d0u: goto label_3be8d0;
        case 0x3be8d4u: goto label_3be8d4;
        case 0x3be8d8u: goto label_3be8d8;
        case 0x3be8dcu: goto label_3be8dc;
        case 0x3be8e0u: goto label_3be8e0;
        case 0x3be8e4u: goto label_3be8e4;
        case 0x3be8e8u: goto label_3be8e8;
        case 0x3be8ecu: goto label_3be8ec;
        case 0x3be8f0u: goto label_3be8f0;
        case 0x3be8f4u: goto label_3be8f4;
        case 0x3be8f8u: goto label_3be8f8;
        case 0x3be8fcu: goto label_3be8fc;
        case 0x3be900u: goto label_3be900;
        case 0x3be904u: goto label_3be904;
        case 0x3be908u: goto label_3be908;
        case 0x3be90cu: goto label_3be90c;
        case 0x3be910u: goto label_3be910;
        case 0x3be914u: goto label_3be914;
        case 0x3be918u: goto label_3be918;
        case 0x3be91cu: goto label_3be91c;
        case 0x3be920u: goto label_3be920;
        case 0x3be924u: goto label_3be924;
        case 0x3be928u: goto label_3be928;
        case 0x3be92cu: goto label_3be92c;
        case 0x3be930u: goto label_3be930;
        case 0x3be934u: goto label_3be934;
        case 0x3be938u: goto label_3be938;
        case 0x3be93cu: goto label_3be93c;
        default: break;
    }

    ctx->pc = 0x3be280u;

label_3be280:
    // 0x3be280: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3be280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3be284:
    // 0x3be284: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3be284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3be288:
    // 0x3be288: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3be288u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3be28c:
    // 0x3be28c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3be28cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3be290:
    // 0x3be290: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3be290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3be294:
    // 0x3be294: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3be294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3be298:
    // 0x3be298: 0xc115cd0  jal         func_457340
label_3be29c:
    if (ctx->pc == 0x3BE29Cu) {
        ctx->pc = 0x3BE29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE298u;
        // 0x3be29c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE2A0u;
        goto label_3be2a0;
    }
    ctx->pc = 0x3BE298u;
    SET_GPR_U32(ctx, 31, 0x3BE2A0u);
    ctx->pc = 0x3BE29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE298u;
    // 0x3be29c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3BE298u, 0x3BE2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE2A0u;
label_3be2a0:
    // 0x3be2a0: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3be2a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3be2a4:
    // 0x3be2a4: 0x2644019c  addiu       $a0, $s2, 0x19C
    ctx->pc = 0x3be2a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 412));
label_3be2a8:
    // 0x3be2a8: 0x24632a28  addiu       $v1, $v1, 0x2A28
    ctx->pc = 0x3be2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10792));
label_3be2ac:
    // 0x3be2ac: 0xae430004  sw          $v1, 0x4($s2)
    ctx->pc = 0x3be2acu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
label_3be2b0:
    // 0x3be2b0: 0xc0dd934  jal         func_3764D0
label_3be2b4:
    if (ctx->pc == 0x3BE2B4u) {
        ctx->pc = 0x3BE2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE2B0u;
        // 0x3be2b4: 0x8e05018c  lw          $a1, 0x18C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE2B8u;
        goto label_3be2b8;
    }
    ctx->pc = 0x3BE2B0u;
    SET_GPR_U32(ctx, 31, 0x3BE2B8u);
    ctx->pc = 0x3BE2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE2B0u;
    // 0x3be2b4: 0x8e05018c  lw          $a1, 0x18C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 396)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3764D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3764D0u, 0x3BE2B0u, 0x3BE2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE2B8u;
label_3be2b8:
    // 0x3be2b8: 0x26430008  addiu       $v1, $s2, 0x8
    ctx->pc = 0x3be2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_3be2bc:
    // 0x3be2bc: 0x2031025  or          $v0, $s0, $v1
    ctx->pc = 0x3be2bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 3));
label_3be2c0:
    // 0x3be2c0: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x3be2c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
label_3be2c4:
    // 0x3be2c4: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
label_3be2c8:
    if (ctx->pc == 0x3BE2C8u) {
        ctx->pc = 0x3BE2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE2C4u;
        // 0x3be2c8: 0x26020180  addiu       $v0, $s0, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 384));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE2CCu;
        goto label_3be2cc;
    }
    ctx->pc = 0x3BE2C4u;
    {
        const bool branch_taken_0x3be2c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BE2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE2C4u;
        // 0x3be2c8: 0x26020180  addiu       $v0, $s0, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3be2c4) {
            ctx->pc = 0x3BE324u;
            goto label_3be324;
        }
    }
    ctx->pc = 0x3BE2CCu;
label_3be2cc:
    // 0x3be2cc: 0x26510148  addiu       $s1, $s2, 0x148
    ctx->pc = 0x3be2ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 328));
label_3be2d0:
    // 0x3be2d0: 0x6a040007  ldl         $a0, 0x7($s0)
    ctx->pc = 0x3be2d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_3be2d4:
    // 0x3be2d4: 0x6e040000  ldr         $a0, 0x0($s0)
    ctx->pc = 0x3be2d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_3be2d8:
    // 0x3be2d8: 0x6a05000f  ldl         $a1, 0xF($s0)
    ctx->pc = 0x3be2d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
label_3be2dc:
    // 0x3be2dc: 0x6e050008  ldr         $a1, 0x8($s0)
    ctx->pc = 0x3be2dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_3be2e0:
    // 0x3be2e0: 0x6a060017  ldl         $a2, 0x17($s0)
    ctx->pc = 0x3be2e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_3be2e4:
    // 0x3be2e4: 0x6e060010  ldr         $a2, 0x10($s0)
    ctx->pc = 0x3be2e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_3be2e8:
    // 0x3be2e8: 0x6a07001f  ldl         $a3, 0x1F($s0)
    ctx->pc = 0x3be2e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
label_3be2ec:
    // 0x3be2ec: 0x6e070018  ldr         $a3, 0x18($s0)
    ctx->pc = 0x3be2ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
label_3be2f0:
    // 0x3be2f0: 0xb0640007  sdl         $a0, 0x7($v1)
    ctx->pc = 0x3be2f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_3be2f4:
    // 0x3be2f4: 0xb4640000  sdr         $a0, 0x0($v1)
    ctx->pc = 0x3be2f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_3be2f8:
    // 0x3be2f8: 0xb065000f  sdl         $a1, 0xF($v1)
    ctx->pc = 0x3be2f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_3be2fc:
    // 0x3be2fc: 0xb4650008  sdr         $a1, 0x8($v1)
    ctx->pc = 0x3be2fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_3be300:
    // 0x3be300: 0xb0660017  sdl         $a2, 0x17($v1)
    ctx->pc = 0x3be300u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_3be304:
    // 0x3be304: 0xb4660010  sdr         $a2, 0x10($v1)
    ctx->pc = 0x3be304u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_3be308:
    // 0x3be308: 0xb067001f  sdl         $a3, 0x1F($v1)
    ctx->pc = 0x3be308u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_3be30c:
    // 0x3be30c: 0xb4670018  sdr         $a3, 0x18($v1)
    ctx->pc = 0x3be30cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_3be310:
    // 0x3be310: 0x26100020  addiu       $s0, $s0, 0x20
    ctx->pc = 0x3be310u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_3be314:
    // 0x3be314: 0x1602ffee  bne         $s0, $v0, . + 4 + (-0x12 << 2)
label_3be318:
    if (ctx->pc == 0x3BE318u) {
        ctx->pc = 0x3BE318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE314u;
        // 0x3be318: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE31Cu;
        goto label_3be31c;
    }
    ctx->pc = 0x3BE314u;
    {
        const bool branch_taken_0x3be314 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x3BE318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE314u;
        // 0x3be318: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3be314) {
            ctx->pc = 0x3BE2D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3be2d0;
        }
    }
    ctx->pc = 0x3BE31Cu;
label_3be31c:
    // 0x3be31c: 0x1000000d  b           . + 4 + (0xD << 2)
label_3be320:
    if (ctx->pc == 0x3BE320u) {
        ctx->pc = 0x3BE324u;
        goto label_3be324;
    }
    ctx->pc = 0x3BE31Cu;
    {
        const bool branch_taken_0x3be31c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3be31c) {
            ctx->pc = 0x3BE354u;
            goto label_3be354;
        }
    }
    ctx->pc = 0x3BE324u;
label_3be324:
    // 0x3be324: 0x26510148  addiu       $s1, $s2, 0x148
    ctx->pc = 0x3be324u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 328));
label_3be328:
    // 0x3be328: 0xde040000  ld          $a0, 0x0($s0)
    ctx->pc = 0x3be328u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 16), 0)));
label_3be32c:
    // 0x3be32c: 0xde050008  ld          $a1, 0x8($s0)
    ctx->pc = 0x3be32cu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 16), 8)));
label_3be330:
    // 0x3be330: 0xde060010  ld          $a2, 0x10($s0)
    ctx->pc = 0x3be330u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 16), 16)));
label_3be334:
    // 0x3be334: 0xde070018  ld          $a3, 0x18($s0)
    ctx->pc = 0x3be334u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 16), 24)));
label_3be338:
    // 0x3be338: 0xfc640000  sd          $a0, 0x0($v1)
    ctx->pc = 0x3be338u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 4));
label_3be33c:
    // 0x3be33c: 0xfc650008  sd          $a1, 0x8($v1)
    ctx->pc = 0x3be33cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 5));
label_3be340:
    // 0x3be340: 0xfc660010  sd          $a2, 0x10($v1)
    ctx->pc = 0x3be340u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 6));
label_3be344:
    // 0x3be344: 0xfc670018  sd          $a3, 0x18($v1)
    ctx->pc = 0x3be344u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 7));
label_3be348:
    // 0x3be348: 0x26100020  addiu       $s0, $s0, 0x20
    ctx->pc = 0x3be348u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_3be34c:
    // 0x3be34c: 0x1602fff6  bne         $s0, $v0, . + 4 + (-0xA << 2)
label_3be350:
    if (ctx->pc == 0x3BE350u) {
        ctx->pc = 0x3BE350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE34Cu;
        // 0x3be350: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE354u;
        goto label_3be354;
    }
    ctx->pc = 0x3BE34Cu;
    {
        const bool branch_taken_0x3be34c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x3BE350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE34Cu;
        // 0x3be350: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3be34c) {
            ctx->pc = 0x3BE328u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3be328;
        }
    }
    ctx->pc = 0x3BE354u;
label_3be354:
    // 0x3be354: 0x6a020007  ldl         $v0, 0x7($s0)
    ctx->pc = 0x3be354u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_3be358:
    // 0x3be358: 0x6e020000  ldr         $v0, 0x0($s0)
    ctx->pc = 0x3be358u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_3be35c:
    // 0x3be35c: 0x6a04000f  ldl         $a0, 0xF($s0)
    ctx->pc = 0x3be35cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_3be360:
    // 0x3be360: 0x6e040008  ldr         $a0, 0x8($s0)
    ctx->pc = 0x3be360u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_3be364:
    // 0x3be364: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x3be364u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3be368:
    // 0x3be368: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x3be368u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_3be36c:
    // 0x3be36c: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x3be36cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_3be370:
    // 0x3be370: 0xb064000f  sdl         $a0, 0xF($v1)
    ctx->pc = 0x3be370u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_3be374:
    // 0x3be374: 0xb4640008  sdr         $a0, 0x8($v1)
    ctx->pc = 0x3be374u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_3be378:
    // 0x3be378: 0xac650010  sw          $a1, 0x10($v1)
    ctx->pc = 0x3be378u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 5));
label_3be37c:
    // 0x3be37c: 0x8f85494c  lw          $a1, 0x494C($gp)
    ctx->pc = 0x3be37cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18764)));
label_3be380:
    // 0x3be380: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3be380u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3be384:
    // 0x3be384: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3be384u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3be388:
    // 0x3be388: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3be388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3be38c:
    // 0x3be38c: 0x40f809  jalr        $v0
label_3be390:
    if (ctx->pc == 0x3BE390u) {
        ctx->pc = 0x3BE390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE38Cu;
        // 0x3be390: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE394u;
        goto label_3be394;
    }
    ctx->pc = 0x3BE38Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BE394u);
        ctx->pc = 0x3BE390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE38Cu;
        // 0x3be390: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE38Cu, 0x3BE394u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BE394u;
label_3be394:
    // 0x3be394: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3be394u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3be398:
    // 0x3be398: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3be398u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3be39c:
    // 0x3be39c: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x3be39cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_3be3a0:
    // 0x3be3a0: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x3be3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_3be3a4:
    // 0x3be3a4: 0x40f809  jalr        $v0
label_3be3a8:
    if (ctx->pc == 0x3BE3A8u) {
        ctx->pc = 0x3BE3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE3A4u;
        // 0x3be3a8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE3ACu;
        goto label_3be3ac;
    }
    ctx->pc = 0x3BE3A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BE3ACu);
        ctx->pc = 0x3BE3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE3A4u;
        // 0x3be3a8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE3A4u, 0x3BE3ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BE3ACu;
label_3be3ac:
    // 0x3be3ac: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3be3acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3be3b0:
    // 0x3be3b0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3be3b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3be3b4:
    // 0x3be3b4: 0x8c510014  lw          $s1, 0x14($v0)
    ctx->pc = 0x3be3b4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3be3b8:
    // 0x3be3b8: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x3be3b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_3be3bc:
    // 0x3be3bc: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x3be3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_3be3c0:
    // 0x3be3c0: 0x40f809  jalr        $v0
label_3be3c4:
    if (ctx->pc == 0x3BE3C4u) {
        ctx->pc = 0x3BE3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE3C0u;
        // 0x3be3c4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE3C8u;
        goto label_3be3c8;
    }
    ctx->pc = 0x3BE3C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BE3C8u);
        ctx->pc = 0x3BE3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE3C0u;
        // 0x3be3c4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE3C0u, 0x3BE3C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BE3C8u;
label_3be3c8:
    // 0x3be3c8: 0x51102b  sltu        $v0, $v0, $s1
    ctx->pc = 0x3be3c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_3be3cc:
    // 0x3be3cc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3be3d0:
    if (ctx->pc == 0x3BE3D0u) {
        ctx->pc = 0x3BE3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE3CCu;
        // 0x3be3d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE3D4u;
        goto label_3be3d4;
    }
    ctx->pc = 0x3BE3CCu;
    {
        const bool branch_taken_0x3be3cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BE3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE3CCu;
        // 0x3be3d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3be3cc) {
            ctx->pc = 0x3BE3DCu;
            goto label_3be3dc;
        }
    }
    ctx->pc = 0x3BE3D4u;
label_3be3d4:
    // 0x3be3d4: 0x10000002  b           . + 4 + (0x2 << 2)
label_3be3d8:
    if (ctx->pc == 0x3BE3D8u) {
        ctx->pc = 0x3BE3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE3D4u;
        // 0x3be3d8: 0xae4001a8  sw          $zero, 0x1A8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 424), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE3DCu;
        goto label_3be3dc;
    }
    ctx->pc = 0x3BE3D4u;
    {
        const bool branch_taken_0x3be3d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BE3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE3D4u;
        // 0x3be3d8: 0xae4001a8  sw          $zero, 0x1A8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 424), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3be3d4) {
            ctx->pc = 0x3BE3E0u;
            goto label_3be3e0;
        }
    }
    ctx->pc = 0x3BE3DCu;
label_3be3dc:
    // 0x3be3dc: 0xae4201a8  sw          $v0, 0x1A8($s2)
    ctx->pc = 0x3be3dcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 424), GPR_U32(ctx, 2));
label_3be3e0:
    // 0x3be3e0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3be3e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3be3e4:
    // 0x3be3e4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3be3e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3be3e8:
    // 0x3be3e8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3be3e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3be3ec:
    // 0x3be3ec: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3be3ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3be3f0:
    // 0x3be3f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3be3f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3be3f4:
    // 0x3be3f4: 0x3e00008  jr          $ra
label_3be3f8:
    if (ctx->pc == 0x3BE3F8u) {
        ctx->pc = 0x3BE3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE3F4u;
        // 0x3be3f8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE3FCu;
        goto label_3be3fc;
    }
    ctx->pc = 0x3BE3F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BE3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE3F4u;
        // 0x3be3f8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE3F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BE3FCu;
label_3be3fc:
    // 0x3be3fc: 0x0  nop
    ctx->pc = 0x3be3fcu;
    // NOP
label_3be400:
    // 0x3be400: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3be400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3be404:
    // 0x3be404: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3be404u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3be408:
    // 0x3be408: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3be408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3be40c:
    // 0x3be40c: 0x24422a28  addiu       $v0, $v0, 0x2A28
    ctx->pc = 0x3be40cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10792));
label_3be410:
    // 0x3be410: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3be410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3be414:
    // 0x3be414: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3be414u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3be418:
    // 0x3be418: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3be418u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3be41c:
    // 0x3be41c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3be41cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3be420:
    // 0x3be420: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3be420u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3be424:
    // 0x3be424: 0x2624019c  addiu       $a0, $s1, 0x19C
    ctx->pc = 0x3be424u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 412));
label_3be428:
    // 0x3be428: 0xc0dd948  jal         func_376520
label_3be42c:
    if (ctx->pc == 0x3BE42Cu) {
        ctx->pc = 0x3BE42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE428u;
        // 0x3be42c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE430u;
        goto label_3be430;
    }
    ctx->pc = 0x3BE428u;
    SET_GPR_U32(ctx, 31, 0x3BE430u);
    ctx->pc = 0x3BE42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE428u;
    // 0x3be42c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x376520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x376520u, 0x3BE428u, 0x3BE430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE430u;
label_3be430:
    // 0x3be430: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3be430u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3be434:
    // 0x3be434: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3be434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3be438:
    // 0x3be438: 0x24422ab8  addiu       $v0, $v0, 0x2AB8
    ctx->pc = 0x3be438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10936));
label_3be43c:
    // 0x3be43c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3be43cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3be440:
    // 0x3be440: 0xc115cda  jal         func_457368
label_3be444:
    if (ctx->pc == 0x3BE444u) {
        ctx->pc = 0x3BE444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE440u;
        // 0x3be444: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE448u;
        goto label_3be448;
    }
    ctx->pc = 0x3BE440u;
    SET_GPR_U32(ctx, 31, 0x3BE448u);
    ctx->pc = 0x3BE444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE440u;
    // 0x3be444: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3BE440u, 0x3BE448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE448u;
label_3be448:
    // 0x3be448: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3be448u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3be44c:
    // 0x3be44c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3be450:
    if (ctx->pc == 0x3BE450u) {
        ctx->pc = 0x3BE450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE44Cu;
        // 0x3be450: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE454u;
        goto label_3be454;
    }
    ctx->pc = 0x3BE44Cu;
    {
        const bool branch_taken_0x3be44c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BE450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE44Cu;
        // 0x3be450: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3be44c) {
            ctx->pc = 0x3BE460u;
            goto label_3be460;
        }
    }
    ctx->pc = 0x3BE454u;
label_3be454:
    // 0x3be454: 0xc115cfa  jal         func_4573E8
label_3be458:
    if (ctx->pc == 0x3BE458u) {
        ctx->pc = 0x3BE458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE454u;
        // 0x3be458: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE45Cu;
        goto label_3be45c;
    }
    ctx->pc = 0x3BE454u;
    SET_GPR_U32(ctx, 31, 0x3BE45Cu);
    ctx->pc = 0x3BE458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE454u;
    // 0x3be458: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3BE454u, 0x3BE45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE45Cu;
label_3be45c:
    // 0x3be45c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3be45cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3be460:
    // 0x3be460: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3be460u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3be464:
    // 0x3be464: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3be464u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3be468:
    // 0x3be468: 0x3e00008  jr          $ra
label_3be46c:
    if (ctx->pc == 0x3BE46Cu) {
        ctx->pc = 0x3BE46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE468u;
        // 0x3be46c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE470u;
        goto label_3be470;
    }
    ctx->pc = 0x3BE468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BE46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE468u;
        // 0x3be46c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BE470u;
label_3be470:
    // 0x3be470: 0x3e00008  jr          $ra
label_3be474:
    if (ctx->pc == 0x3BE474u) {
        ctx->pc = 0x3BE474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE470u;
        // 0x3be474: 0x8c820198  lw          $v0, 0x198($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 408)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE478u;
        goto label_3be478;
    }
    ctx->pc = 0x3BE470u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BE474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE470u;
        // 0x3be474: 0x8c820198  lw          $v0, 0x198($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 408)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE470u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BE478u;
label_3be478:
    // 0x3be478: 0x3e00008  jr          $ra
label_3be47c:
    if (ctx->pc == 0x3BE47Cu) {
        ctx->pc = 0x3BE47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE478u;
        // 0x3be47c: 0x24820108  addiu       $v0, $a0, 0x108 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 264));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE480u;
        goto label_3be480;
    }
    ctx->pc = 0x3BE478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BE47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE478u;
        // 0x3be47c: 0x24820108  addiu       $v0, $a0, 0x108 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 264));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BE480u;
label_3be480:
    // 0x3be480: 0x3e00008  jr          $ra
label_3be484:
    if (ctx->pc == 0x3BE484u) {
        ctx->pc = 0x3BE484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE480u;
        // 0x3be484: 0x24820008  addiu       $v0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE488u;
        goto label_3be488;
    }
    ctx->pc = 0x3BE480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BE484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE480u;
        // 0x3be484: 0x24820008  addiu       $v0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE480u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BE488u;
label_3be488:
    // 0x3be488: 0x3e00008  jr          $ra
label_3be48c:
    if (ctx->pc == 0x3BE48Cu) {
        ctx->pc = 0x3BE48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE488u;
        // 0x3be48c: 0x24820088  addiu       $v0, $a0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 136));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE490u;
        goto label_3be490;
    }
    ctx->pc = 0x3BE488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BE48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE488u;
        // 0x3be48c: 0x24820088  addiu       $v0, $a0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 136));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE488u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BE490u;
label_3be490:
    // 0x3be490: 0x3e00008  jr          $ra
label_3be494:
    if (ctx->pc == 0x3BE494u) {
        ctx->pc = 0x3BE494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE490u;
        // 0x3be494: 0x24820148  addiu       $v0, $a0, 0x148 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 328));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE498u;
        goto label_3be498;
    }
    ctx->pc = 0x3BE490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BE494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE490u;
        // 0x3be494: 0x24820148  addiu       $v0, $a0, 0x148 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 328));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BE498u;
label_3be498:
    // 0x3be498: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3be498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3be49c:
    // 0x3be49c: 0x8f85494c  lw          $a1, 0x494C($gp)
    ctx->pc = 0x3be49cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18764)));
label_3be4a0:
    // 0x3be4a0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3be4a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3be4a4:
    // 0x3be4a4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3be4a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3be4a8:
    // 0x3be4a8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3be4a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3be4ac:
    // 0x3be4ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3be4acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3be4b0:
    // 0x3be4b0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3be4b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3be4b4:
    // 0x3be4b4: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3be4b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3be4b8:
    // 0x3be4b8: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3be4b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3be4bc:
    // 0x3be4bc: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3be4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3be4c0:
    // 0x3be4c0: 0x40f809  jalr        $v0
label_3be4c4:
    if (ctx->pc == 0x3BE4C4u) {
        ctx->pc = 0x3BE4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE4C0u;
        // 0x3be4c4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE4C8u;
        goto label_3be4c8;
    }
    ctx->pc = 0x3BE4C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BE4C8u);
        ctx->pc = 0x3BE4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE4C0u;
        // 0x3be4c4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE4C0u, 0x3BE4C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BE4C8u;
label_3be4c8:
    // 0x3be4c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3be4c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3be4cc:
    // 0x3be4cc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3be4ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3be4d0:
    // 0x3be4d0: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x3be4d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_3be4d4:
    // 0x3be4d4: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x3be4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_3be4d8:
    // 0x3be4d8: 0x40f809  jalr        $v0
label_3be4dc:
    if (ctx->pc == 0x3BE4DCu) {
        ctx->pc = 0x3BE4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE4D8u;
        // 0x3be4dc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE4E0u;
        goto label_3be4e0;
    }
    ctx->pc = 0x3BE4D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BE4E0u);
        ctx->pc = 0x3BE4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE4D8u;
        // 0x3be4dc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE4D8u, 0x3BE4E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BE4E0u;
label_3be4e0:
    // 0x3be4e0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3be4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3be4e4:
    // 0x3be4e4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3be4e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3be4e8:
    // 0x3be4e8: 0x26450148  addiu       $a1, $s2, 0x148
    ctx->pc = 0x3be4e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 328));
label_3be4ec:
    // 0x3be4ec: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x3be4ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_3be4f0:
    // 0x3be4f0: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x3be4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_3be4f4:
    // 0x3be4f4: 0x40f809  jalr        $v0
label_3be4f8:
    if (ctx->pc == 0x3BE4F8u) {
        ctx->pc = 0x3BE4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE4F4u;
        // 0x3be4f8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE4FCu;
        goto label_3be4fc;
    }
    ctx->pc = 0x3BE4F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BE4FCu);
        ctx->pc = 0x3BE4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE4F4u;
        // 0x3be4f8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE4F4u, 0x3BE4FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BE4FCu;
label_3be4fc:
    // 0x3be4fc: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3be4fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_3be500:
    // 0x3be500: 0xc116efa  jal         func_45BBE8
label_3be504:
    if (ctx->pc == 0x3BE504u) {
        ctx->pc = 0x3BE504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE500u;
        // 0x3be504: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE508u;
        goto label_3be508;
    }
    ctx->pc = 0x3BE500u;
    SET_GPR_U32(ctx, 31, 0x3BE508u);
    ctx->pc = 0x3BE504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE500u;
    // 0x3be504: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3BE500u, 0x3BE508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE508u;
label_3be508:
    // 0x3be508: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3be508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3be50c:
    // 0x3be50c: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3be50cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3be510:
    // 0x3be510: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x3be510u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3be514:
    // 0x3be514: 0xa0f809  jalr        $a1
label_3be518:
    if (ctx->pc == 0x3BE518u) {
        ctx->pc = 0x3BE518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE514u;
        // 0x3be518: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE51Cu;
        goto label_3be51c;
    }
    ctx->pc = 0x3BE514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3BE51Cu);
        ctx->pc = 0x3BE518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE514u;
        // 0x3be518: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE514u, 0x3BE51Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BE51Cu;
label_3be51c:
    // 0x3be51c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3be51cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3be520:
    // 0x3be520: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3be520u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3be524:
    // 0x3be524: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3be524u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3be528:
    // 0x3be528: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3be528u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3be52c:
    // 0x3be52c: 0x3e00008  jr          $ra
label_3be530:
    if (ctx->pc == 0x3BE530u) {
        ctx->pc = 0x3BE530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE52Cu;
        // 0x3be530: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE534u;
        goto label_3be534;
    }
    ctx->pc = 0x3BE52Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BE530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE52Cu;
        // 0x3be530: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE52Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BE534u;
label_3be534:
    // 0x3be534: 0x0  nop
    ctx->pc = 0x3be534u;
    // NOP
label_3be538:
    // 0x3be538: 0x3e00008  jr          $ra
label_3be53c:
    if (ctx->pc == 0x3BE53Cu) {
        ctx->pc = 0x3BE53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE538u;
        // 0x3be53c: 0x2482019c  addiu       $v0, $a0, 0x19C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 412));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE540u;
        goto label_3be540;
    }
    ctx->pc = 0x3BE538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BE53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE538u;
        // 0x3be53c: 0x2482019c  addiu       $v0, $a0, 0x19C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 412));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE538u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BE540u;
label_3be540:
    // 0x3be540: 0x3e00008  jr          $ra
label_3be544:
    if (ctx->pc == 0x3BE544u) {
        ctx->pc = 0x3BE544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE540u;
        // 0x3be544: 0x8c820188  lw          $v0, 0x188($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 392)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE548u;
        goto label_3be548;
    }
    ctx->pc = 0x3BE540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BE544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE540u;
        // 0x3be544: 0x8c820188  lw          $v0, 0x188($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 392)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BE548u;
label_3be548:
    // 0x3be548: 0x3e00008  jr          $ra
label_3be54c:
    if (ctx->pc == 0x3BE54Cu) {
        ctx->pc = 0x3BE54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE548u;
        // 0x3be54c: 0x8c820184  lw          $v0, 0x184($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 388)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE550u;
        goto label_3be550;
    }
    ctx->pc = 0x3BE548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BE54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE548u;
        // 0x3be54c: 0x8c820184  lw          $v0, 0x184($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 388)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE548u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BE550u;
label_3be550:
    // 0x3be550: 0x8c8201a8  lw          $v0, 0x1A8($a0)
    ctx->pc = 0x3be550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 424)));
label_3be554:
    // 0x3be554: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_3be558:
    if (ctx->pc == 0x3BE558u) {
        ctx->pc = 0x3BE558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE554u;
        // 0x3be558: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE55Cu;
        goto label_3be55c;
    }
    ctx->pc = 0x3BE554u;
    {
        const bool branch_taken_0x3be554 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3BE558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE554u;
        // 0x3be558: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3be554) {
            ctx->pc = 0x3BE56Cu;
            goto label_3be56c;
        }
    }
    ctx->pc = 0x3BE55Cu;
label_3be55c:
    // 0x3be55c: 0x8c820180  lw          $v0, 0x180($a0)
    ctx->pc = 0x3be55cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 384)));
label_3be560:
    // 0x3be560: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x3be560u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_3be564:
    // 0x3be564: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_3be568:
    if (ctx->pc == 0x3BE568u) {
        ctx->pc = 0x3BE568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE564u;
        // 0x3be568: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE56Cu;
        goto label_3be56c;
    }
    ctx->pc = 0x3BE564u;
    {
        const bool branch_taken_0x3be564 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3be564) {
            ctx->pc = 0x3BE568u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BE564u;
            // 0x3be568: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BE57Cu;
            goto label_3be57c;
        }
    }
    ctx->pc = 0x3BE56Cu;
label_3be56c:
    // 0x3be56c: 0x8c82018c  lw          $v0, 0x18C($a0)
    ctx->pc = 0x3be56cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 396)));
label_3be570:
    // 0x3be570: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x3be570u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_3be574:
    // 0x3be574: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_3be578:
    if (ctx->pc == 0x3BE578u) {
        ctx->pc = 0x3BE578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE574u;
        // 0x3be578: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE57Cu;
        goto label_3be57c;
    }
    ctx->pc = 0x3BE574u;
    {
        const bool branch_taken_0x3be574 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3be574) {
            ctx->pc = 0x3BE578u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BE574u;
            // 0x3be578: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BE57Cu;
            goto label_3be57c;
        }
    }
    ctx->pc = 0x3BE57Cu;
label_3be57c:
    // 0x3be57c: 0x3e00008  jr          $ra
label_3be580:
    if (ctx->pc == 0x3BE580u) {
        ctx->pc = 0x3BE580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE57Cu;
        // 0x3be580: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE584u;
        goto label_3be584;
    }
    ctx->pc = 0x3BE57Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BE580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE57Cu;
        // 0x3be580: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE57Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BE584u;
label_3be584:
    // 0x3be584: 0x0  nop
    ctx->pc = 0x3be584u;
    // NOP
label_3be588:
    // 0x3be588: 0x8c820180  lw          $v0, 0x180($a0)
    ctx->pc = 0x3be588u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 384)));
label_3be58c:
    // 0x3be58c: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x3be58cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_3be590:
    // 0x3be590: 0x3e00008  jr          $ra
label_3be594:
    if (ctx->pc == 0x3BE594u) {
        ctx->pc = 0x3BE594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE590u;
        // 0x3be594: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE598u;
        goto label_3be598;
    }
    ctx->pc = 0x3BE590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BE594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE590u;
        // 0x3be594: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE590u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BE598u;
label_3be598:
    // 0x3be598: 0x3e00008  jr          $ra
label_3be59c:
    if (ctx->pc == 0x3BE59Cu) {
        ctx->pc = 0x3BE59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE598u;
        // 0x3be59c: 0x8c8201a8  lw          $v0, 0x1A8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 424)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE5A0u;
        goto label_3be5a0;
    }
    ctx->pc = 0x3BE598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BE59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE598u;
        // 0x3be59c: 0x8c8201a8  lw          $v0, 0x1A8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 424)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BE5A0u;
label_3be5a0:
    // 0x3be5a0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3be5a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_3be5a4:
    // 0x3be5a4: 0x8f8720f0  lw          $a3, 0x20F0($gp)
    ctx->pc = 0x3be5a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3be5a8:
    // 0x3be5a8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3be5a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_3be5ac:
    // 0x3be5ac: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3be5acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_3be5b0:
    // 0x3be5b0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x3be5b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_3be5b4:
    // 0x3be5b4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3be5b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3be5b8:
    // 0x3be5b8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x3be5b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_3be5bc:
    // 0x3be5bc: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x3be5bcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3be5c0:
    // 0x3be5c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3be5c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3be5c4:
    // 0x3be5c4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x3be5c4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3be5c8:
    // 0x3be5c8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3be5c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_3be5cc:
    // 0x3be5cc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3be5ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_3be5d0:
    // 0x3be5d0: 0x8ce20018  lw          $v0, 0x18($a3)
    ctx->pc = 0x3be5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
label_3be5d4:
    // 0x3be5d4: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x3be5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_3be5d8:
    // 0x3be5d8: 0x8c71000c  lw          $s1, 0xC($v1)
    ctx->pc = 0x3be5d8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3be5dc:
    // 0x3be5dc: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x3be5dcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3be5e0:
    // 0x3be5e0: 0x86020010  lh          $v0, 0x10($s0)
    ctx->pc = 0x3be5e0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_3be5e4:
    // 0x3be5e4: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x3be5e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_3be5e8:
    // 0x3be5e8: 0xc117a02  jal         func_45E808
label_3be5ec:
    if (ctx->pc == 0x3BE5ECu) {
        ctx->pc = 0x3BE5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE5E8u;
        // 0x3be5ec: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE5F0u;
        goto label_3be5f0;
    }
    ctx->pc = 0x3BE5E8u;
    SET_GPR_U32(ctx, 31, 0x3BE5F0u);
    ctx->pc = 0x3BE5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE5E8u;
    // 0x3be5ec: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3BE5E8u, 0x3BE5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE5F0u;
label_3be5f0:
    // 0x3be5f0: 0xc117170  jal         func_45C5C0
label_3be5f4:
    if (ctx->pc == 0x3BE5F4u) {
        ctx->pc = 0x3BE5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE5F0u;
        // 0x3be5f4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE5F8u;
        goto label_3be5f8;
    }
    ctx->pc = 0x3BE5F0u;
    SET_GPR_U32(ctx, 31, 0x3BE5F8u);
    ctx->pc = 0x3BE5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE5F0u;
    // 0x3be5f4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3BE5F0u, 0x3BE5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE5F8u;
label_3be5f8:
    // 0x3be5f8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3be5f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3be5fc:
    // 0x3be5fc: 0x24040038  addiu       $a0, $zero, 0x38
    ctx->pc = 0x3be5fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
label_3be600:
    // 0x3be600: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3be600u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3be604:
    // 0x3be604: 0xc115ce6  jal         func_457398
label_3be608:
    if (ctx->pc == 0x3BE608u) {
        ctx->pc = 0x3BE608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE604u;
        // 0x3be608: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE60Cu;
        goto label_3be60c;
    }
    ctx->pc = 0x3BE604u;
    SET_GPR_U32(ctx, 31, 0x3BE60Cu);
    ctx->pc = 0x3BE608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE604u;
    // 0x3be608: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3BE604u, 0x3BE60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE60Cu;
label_3be60c:
    // 0x3be60c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3be60cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3be610:
    // 0x3be610: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x3be610u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3be614:
    // 0x3be614: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x3be614u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3be618:
    // 0x3be618: 0xc0f0774  jal         func_3C1DD0
label_3be61c:
    if (ctx->pc == 0x3BE61Cu) {
        ctx->pc = 0x3BE61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE618u;
        // 0x3be61c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE620u;
        goto label_3be620;
    }
    ctx->pc = 0x3BE618u;
    SET_GPR_U32(ctx, 31, 0x3BE620u);
    ctx->pc = 0x3BE61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE618u;
    // 0x3be61c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C1DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C1DD0u, 0x3BE618u, 0x3BE620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE620u;
label_3be620:
    // 0x3be620: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3be620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3be624:
    // 0x3be624: 0xc117a4c  jal         func_45E930
label_3be628:
    if (ctx->pc == 0x3BE628u) {
        ctx->pc = 0x3BE628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE624u;
        // 0x3be628: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE62Cu;
        goto label_3be62c;
    }
    ctx->pc = 0x3BE624u;
    SET_GPR_U32(ctx, 31, 0x3BE62Cu);
    ctx->pc = 0x3BE628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE624u;
    // 0x3be628: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3BE624u, 0x3BE62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE62Cu;
label_3be62c:
    // 0x3be62c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3be62cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3be630:
    // 0x3be630: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x3be630u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3be634:
    // 0x3be634: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3be634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3be638:
    // 0x3be638: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x3be638u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_3be63c:
    // 0x3be63c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3be63cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3be640:
    // 0x3be640: 0x60f809  jalr        $v1
label_3be644:
    if (ctx->pc == 0x3BE644u) {
        ctx->pc = 0x3BE644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE640u;
        // 0x3be644: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE648u;
        goto label_3be648;
    }
    ctx->pc = 0x3BE640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3BE648u);
        ctx->pc = 0x3BE644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE640u;
        // 0x3be644: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE640u, 0x3BE648u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BE648u;
label_3be648:
    // 0x3be648: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3be648u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3be64c:
    // 0x3be64c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3be64cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3be650:
    // 0x3be650: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3be650u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3be654:
    // 0x3be654: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3be654u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3be658:
    // 0x3be658: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3be658u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3be65c:
    // 0x3be65c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x3be65cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3be660:
    // 0x3be660: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3be660u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3be664:
    // 0x3be664: 0x3e00008  jr          $ra
label_3be668:
    if (ctx->pc == 0x3BE668u) {
        ctx->pc = 0x3BE668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE664u;
        // 0x3be668: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE66Cu;
        goto label_3be66c;
    }
    ctx->pc = 0x3BE664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BE668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE664u;
        // 0x3be668: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BE66Cu;
label_3be66c:
    // 0x3be66c: 0x0  nop
    ctx->pc = 0x3be66cu;
    // NOP
label_3be670:
    // 0x3be670: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3be670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_3be674:
    // 0x3be674: 0x8f8620f0  lw          $a2, 0x20F0($gp)
    ctx->pc = 0x3be674u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3be678:
    // 0x3be678: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3be678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_3be67c:
    // 0x3be67c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3be67cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_3be680:
    // 0x3be680: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x3be680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_3be684:
    // 0x3be684: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3be684u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3be688:
    // 0x3be688: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x3be688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_3be68c:
    // 0x3be68c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3be68cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3be690:
    // 0x3be690: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3be690u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3be694:
    // 0x3be694: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3be694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_3be698:
    // 0x3be698: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3be698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_3be69c:
    // 0x3be69c: 0x8cc20018  lw          $v0, 0x18($a2)
    ctx->pc = 0x3be69cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
label_3be6a0:
    // 0x3be6a0: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x3be6a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_3be6a4:
    // 0x3be6a4: 0x8c73000c  lw          $s3, 0xC($v1)
    ctx->pc = 0x3be6a4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3be6a8:
    // 0x3be6a8: 0x8e720004  lw          $s2, 0x4($s3)
    ctx->pc = 0x3be6a8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_3be6ac:
    // 0x3be6ac: 0x86420010  lh          $v0, 0x10($s2)
    ctx->pc = 0x3be6acu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
label_3be6b0:
    // 0x3be6b0: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x3be6b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
label_3be6b4:
    // 0x3be6b4: 0xc117a02  jal         func_45E808
label_3be6b8:
    if (ctx->pc == 0x3BE6B8u) {
        ctx->pc = 0x3BE6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE6B4u;
        // 0x3be6b8: 0x2629821  addu        $s3, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE6BCu;
        goto label_3be6bc;
    }
    ctx->pc = 0x3BE6B4u;
    SET_GPR_U32(ctx, 31, 0x3BE6BCu);
    ctx->pc = 0x3BE6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE6B4u;
    // 0x3be6b8: 0x2629821  addu        $s3, $s3, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3BE6B4u, 0x3BE6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE6BCu;
label_3be6bc:
    // 0x3be6bc: 0xc117170  jal         func_45C5C0
label_3be6c0:
    if (ctx->pc == 0x3BE6C0u) {
        ctx->pc = 0x3BE6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE6BCu;
        // 0x3be6c0: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE6C4u;
        goto label_3be6c4;
    }
    ctx->pc = 0x3BE6BCu;
    SET_GPR_U32(ctx, 31, 0x3BE6C4u);
    ctx->pc = 0x3BE6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE6BCu;
    // 0x3be6c0: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3BE6BCu, 0x3BE6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE6C4u;
label_3be6c4:
    // 0x3be6c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3be6c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3be6c8:
    // 0x3be6c8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3be6c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3be6cc:
    // 0x3be6cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3be6ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3be6d0:
    // 0x3be6d0: 0xc115ce6  jal         func_457398
label_3be6d4:
    if (ctx->pc == 0x3BE6D4u) {
        ctx->pc = 0x3BE6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE6D0u;
        // 0x3be6d4: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE6D8u;
        goto label_3be6d8;
    }
    ctx->pc = 0x3BE6D0u;
    SET_GPR_U32(ctx, 31, 0x3BE6D8u);
    ctx->pc = 0x3BE6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE6D0u;
    // 0x3be6d4: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3BE6D0u, 0x3BE6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE6D8u;
label_3be6d8:
    // 0x3be6d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3be6d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3be6dc:
    // 0x3be6dc: 0xc0efb9e  jal         func_3BEE78
label_3be6e0:
    if (ctx->pc == 0x3BE6E0u) {
        ctx->pc = 0x3BE6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE6DCu;
        // 0x3be6e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE6E4u;
        goto label_3be6e4;
    }
    ctx->pc = 0x3BE6DCu;
    SET_GPR_U32(ctx, 31, 0x3BE6E4u);
    ctx->pc = 0x3BE6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE6DCu;
    // 0x3be6e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BEE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BEE78u, 0x3BE6DCu, 0x3BE6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE6E4u;
label_3be6e4:
    // 0x3be6e4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3be6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3be6e8:
    // 0x3be6e8: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3be6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3be6ec:
    // 0x3be6ec: 0x246329b8  addiu       $v1, $v1, 0x29B8
    ctx->pc = 0x3be6ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10680));
label_3be6f0:
    // 0x3be6f0: 0x244229e8  addiu       $v0, $v0, 0x29E8
    ctx->pc = 0x3be6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10728));
label_3be6f4:
    // 0x3be6f4: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x3be6f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_3be6f8:
    // 0x3be6f8: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x3be6f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_3be6fc:
    // 0x3be6fc: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x3be6fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_3be700:
    // 0x3be700: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x3be700u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_3be704:
    // 0x3be704: 0x8f85494c  lw          $a1, 0x494C($gp)
    ctx->pc = 0x3be704u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18764)));
label_3be708:
    // 0x3be708: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3be708u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3be70c:
    // 0x3be70c: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3be70cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3be710:
    // 0x3be710: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3be710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3be714:
    // 0x3be714: 0x40f809  jalr        $v0
label_3be718:
    if (ctx->pc == 0x3BE718u) {
        ctx->pc = 0x3BE718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE714u;
        // 0x3be718: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE71Cu;
        goto label_3be71c;
    }
    ctx->pc = 0x3BE714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BE71Cu);
        ctx->pc = 0x3BE718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE714u;
        // 0x3be718: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE714u, 0x3BE71Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BE71Cu;
label_3be71c:
    // 0x3be71c: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x3be71cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_3be720:
    // 0x3be720: 0x8c510010  lw          $s1, 0x10($v0)
    ctx->pc = 0x3be720u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_3be724:
    // 0x3be724: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3be724u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3be728:
    // 0x3be728: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3be728u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3be72c:
    // 0x3be72c: 0x40f809  jalr        $v0
label_3be730:
    if (ctx->pc == 0x3BE730u) {
        ctx->pc = 0x3BE730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE72Cu;
        // 0x3be730: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE734u;
        goto label_3be734;
    }
    ctx->pc = 0x3BE72Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BE734u);
        ctx->pc = 0x3BE730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE72Cu;
        // 0x3be730: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE72Cu, 0x3BE734u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BE734u;
label_3be734:
    // 0x3be734: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3be734u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3be738:
    // 0x3be738: 0xc0ff86a  jal         func_3FE1A8
label_3be73c:
    if (ctx->pc == 0x3BE73Cu) {
        ctx->pc = 0x3BE73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE738u;
        // 0x3be73c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE740u;
        goto label_3be740;
    }
    ctx->pc = 0x3BE738u;
    SET_GPR_U32(ctx, 31, 0x3BE740u);
    ctx->pc = 0x3BE73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE738u;
    // 0x3be73c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FE1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FE1A8u, 0x3BE738u, 0x3BE740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE740u;
label_3be740:
    // 0x3be740: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3be740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3be744:
    // 0x3be744: 0xc117a4c  jal         func_45E930
label_3be748:
    if (ctx->pc == 0x3BE748u) {
        ctx->pc = 0x3BE748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE744u;
        // 0x3be748: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE74Cu;
        goto label_3be74c;
    }
    ctx->pc = 0x3BE744u;
    SET_GPR_U32(ctx, 31, 0x3BE74Cu);
    ctx->pc = 0x3BE748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE744u;
    // 0x3be748: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3BE744u, 0x3BE74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE74Cu;
label_3be74c:
    // 0x3be74c: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3be74cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3be750:
    // 0x3be750: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x3be750u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3be754:
    // 0x3be754: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3be754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3be758:
    // 0x3be758: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x3be758u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_3be75c:
    // 0x3be75c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3be75cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3be760:
    // 0x3be760: 0x60f809  jalr        $v1
label_3be764:
    if (ctx->pc == 0x3BE764u) {
        ctx->pc = 0x3BE764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE760u;
        // 0x3be764: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE768u;
        goto label_3be768;
    }
    ctx->pc = 0x3BE760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3BE768u);
        ctx->pc = 0x3BE764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE760u;
        // 0x3be764: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE760u, 0x3BE768u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BE768u;
label_3be768:
    // 0x3be768: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3be768u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3be76c:
    // 0x3be76c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3be76cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3be770:
    // 0x3be770: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3be770u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3be774:
    // 0x3be774: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3be774u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3be778:
    // 0x3be778: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3be778u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3be77c:
    // 0x3be77c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x3be77cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3be780:
    // 0x3be780: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3be780u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3be784:
    // 0x3be784: 0x3e00008  jr          $ra
label_3be788:
    if (ctx->pc == 0x3BE788u) {
        ctx->pc = 0x3BE788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE784u;
        // 0x3be788: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE78Cu;
        goto label_3be78c;
    }
    ctx->pc = 0x3BE784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BE788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE784u;
        // 0x3be788: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BE78Cu;
label_3be78c:
    // 0x3be78c: 0x0  nop
    ctx->pc = 0x3be78cu;
    // NOP
label_3be790:
    // 0x3be790: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x3be790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_3be794:
    // 0x3be794: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x3be794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_3be798:
    // 0x3be798: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x3be798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_3be79c:
    // 0x3be79c: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x3be79cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_3be7a0:
    // 0x3be7a0: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x3be7a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
label_3be7a4:
    // 0x3be7a4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x3be7a4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3be7a8:
    // 0x3be7a8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x3be7a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_3be7ac:
    // 0x3be7ac: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x3be7acu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3be7b0:
    // 0x3be7b0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x3be7b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_3be7b4:
    // 0x3be7b4: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x3be7b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_3be7b8:
    // 0x3be7b8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x3be7b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_3be7bc:
    // 0x3be7bc: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x3be7bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_3be7c0:
    // 0x3be7c0: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x3be7c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_3be7c4:
    // 0x3be7c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3be7c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3be7c8:
    // 0x3be7c8: 0x8eb70180  lw          $s7, 0x180($s5)
    ctx->pc = 0x3be7c8u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 384)));
label_3be7cc:
    // 0x3be7cc: 0x10e00004  beqz        $a3, . + 4 + (0x4 << 2)
label_3be7d0:
    if (ctx->pc == 0x3BE7D0u) {
        ctx->pc = 0x3BE7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE7CCu;
        // 0x3be7d0: 0x8eb6018c  lw          $s6, 0x18C($s5) (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE7D4u;
        goto label_3be7d4;
    }
    ctx->pc = 0x3BE7CCu;
    {
        const bool branch_taken_0x3be7cc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BE7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE7CCu;
        // 0x3be7d0: 0x8eb6018c  lw          $s6, 0x18C($s5) (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3be7cc) {
            ctx->pc = 0x3BE7E0u;
            goto label_3be7e0;
        }
    }
    ctx->pc = 0x3BE7D4u;
label_3be7d4:
    // 0x3be7d4: 0x36f70001  ori         $s7, $s7, 0x1
    ctx->pc = 0x3be7d4u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)1);
label_3be7d8:
    // 0x3be7d8: 0x10000005  b           . + 4 + (0x5 << 2)
label_3be7dc:
    if (ctx->pc == 0x3BE7DCu) {
        ctx->pc = 0x3BE7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE7D8u;
        // 0x3be7dc: 0x36d60004  ori         $s6, $s6, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE7E0u;
        goto label_3be7e0;
    }
    ctx->pc = 0x3BE7D8u;
    {
        const bool branch_taken_0x3be7d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BE7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE7D8u;
        // 0x3be7dc: 0x36d60004  ori         $s6, $s6, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3be7d8) {
            ctx->pc = 0x3BE7F0u;
            goto label_3be7f0;
        }
    }
    ctx->pc = 0x3BE7E0u;
label_3be7e0:
    // 0x3be7e0: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x3be7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_3be7e4:
    // 0x3be7e4: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x3be7e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
label_3be7e8:
    // 0x3be7e8: 0x2e2b824  and         $s7, $s7, $v0
    ctx->pc = 0x3be7e8u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) & GPR_U64(ctx, 2));
label_3be7ec:
    // 0x3be7ec: 0x2c3b024  and         $s6, $s6, $v1
    ctx->pc = 0x3be7ecu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 3));
label_3be7f0:
    // 0x3be7f0: 0x14a00006  bnez        $a1, . + 4 + (0x6 << 2)
label_3be7f4:
    if (ctx->pc == 0x3BE7F4u) {
        ctx->pc = 0x3BE7F8u;
        goto label_3be7f8;
    }
    ctx->pc = 0x3BE7F0u;
    {
        const bool branch_taken_0x3be7f0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x3be7f0) {
            ctx->pc = 0x3BE80Cu;
            goto label_3be80c;
        }
    }
    ctx->pc = 0x3BE7F8u;
label_3be7f8:
    // 0x3be7f8: 0x8ea30004  lw          $v1, 0x4($s5)
    ctx->pc = 0x3be7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_3be7fc:
    // 0x3be7fc: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3be7fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3be800:
    // 0x3be800: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3be800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3be804:
    // 0x3be804: 0x40f809  jalr        $v0
label_3be808:
    if (ctx->pc == 0x3BE808u) {
        ctx->pc = 0x3BE808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE804u;
        // 0x3be808: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE80Cu;
        goto label_3be80c;
    }
    ctx->pc = 0x3BE804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BE80Cu);
        ctx->pc = 0x3BE808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE804u;
        // 0x3be808: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE804u, 0x3BE80Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BE80Cu;
label_3be80c:
    // 0x3be80c: 0x17c00008  bnez        $fp, . + 4 + (0x8 << 2)
label_3be810:
    if (ctx->pc == 0x3BE810u) {
        ctx->pc = 0x3BE810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE80Cu;
        // 0x3be810: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE814u;
        goto label_3be814;
    }
    ctx->pc = 0x3BE80Cu;
    {
        const bool branch_taken_0x3be80c = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x3BE810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE80Cu;
        // 0x3be810: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3be80c) {
            ctx->pc = 0x3BE830u;
            goto label_3be830;
        }
    }
    ctx->pc = 0x3BE814u;
label_3be814:
    // 0x3be814: 0x8ea30004  lw          $v1, 0x4($s5)
    ctx->pc = 0x3be814u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_3be818:
    // 0x3be818: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3be818u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3be81c:
    // 0x3be81c: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x3be81cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3be820:
    // 0x3be820: 0x40f809  jalr        $v0
label_3be824:
    if (ctx->pc == 0x3BE824u) {
        ctx->pc = 0x3BE824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE820u;
        // 0x3be824: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE828u;
        goto label_3be828;
    }
    ctx->pc = 0x3BE820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BE828u);
        ctx->pc = 0x3BE824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE820u;
        // 0x3be824: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE820u, 0x3BE828u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BE828u;
label_3be828:
    // 0x3be828: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x3be828u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3be82c:
    // 0x3be82c: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x3be82cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3be830:
    // 0x3be830: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3be830u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_3be834:
    // 0x3be834: 0x8c640024  lw          $a0, 0x24($v1)
    ctx->pc = 0x3be834u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3be838:
    // 0x3be838: 0x8c92000c  lw          $s2, 0xC($a0)
    ctx->pc = 0x3be838u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_3be83c:
    // 0x3be83c: 0x8e510004  lw          $s1, 0x4($s2)
    ctx->pc = 0x3be83cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3be840:
    // 0x3be840: 0x86220010  lh          $v0, 0x10($s1)
    ctx->pc = 0x3be840u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
label_3be844:
    // 0x3be844: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x3be844u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_3be848:
    // 0x3be848: 0xc117a02  jal         func_45E808
label_3be84c:
    if (ctx->pc == 0x3BE84Cu) {
        ctx->pc = 0x3BE84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE848u;
        // 0x3be84c: 0x2429021  addu        $s2, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE850u;
        goto label_3be850;
    }
    ctx->pc = 0x3BE848u;
    SET_GPR_U32(ctx, 31, 0x3BE850u);
    ctx->pc = 0x3BE84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE848u;
    // 0x3be84c: 0x2429021  addu        $s2, $s2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3BE848u, 0x3BE850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE850u;
label_3be850:
    // 0x3be850: 0xc117170  jal         func_45C5C0
label_3be854:
    if (ctx->pc == 0x3BE854u) {
        ctx->pc = 0x3BE854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE850u;
        // 0x3be854: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE858u;
        goto label_3be858;
    }
    ctx->pc = 0x3BE850u;
    SET_GPR_U32(ctx, 31, 0x3BE858u);
    ctx->pc = 0x3BE854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE850u;
    // 0x3be854: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3BE850u, 0x3BE858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE858u;
label_3be858:
    // 0x3be858: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3be858u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3be85c:
    // 0x3be85c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3be85cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3be860:
    // 0x3be860: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3be860u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3be864:
    // 0x3be864: 0xc115ce6  jal         func_457398
label_3be868:
    if (ctx->pc == 0x3BE868u) {
        ctx->pc = 0x3BE868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE864u;
        // 0x3be868: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE86Cu;
        goto label_3be86c;
    }
    ctx->pc = 0x3BE864u;
    SET_GPR_U32(ctx, 31, 0x3BE86Cu);
    ctx->pc = 0x3BE868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE864u;
    // 0x3be868: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3BE864u, 0x3BE86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE86Cu;
label_3be86c:
    // 0x3be86c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3be86cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3be870:
    // 0x3be870: 0xc0efb9e  jal         func_3BEE78
label_3be874:
    if (ctx->pc == 0x3BE874u) {
        ctx->pc = 0x3BE874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE870u;
        // 0x3be874: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE878u;
        goto label_3be878;
    }
    ctx->pc = 0x3BE870u;
    SET_GPR_U32(ctx, 31, 0x3BE878u);
    ctx->pc = 0x3BE874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE870u;
    // 0x3be874: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BEE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BEE78u, 0x3BE870u, 0x3BE878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE878u;
label_3be878:
    // 0x3be878: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3be878u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3be87c:
    // 0x3be87c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3be87cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3be880:
    // 0x3be880: 0x24632948  addiu       $v1, $v1, 0x2948
    ctx->pc = 0x3be880u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10568));
label_3be884:
    // 0x3be884: 0x24422978  addiu       $v0, $v0, 0x2978
    ctx->pc = 0x3be884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10616));
label_3be888:
    // 0x3be888: 0xae13001c  sw          $s3, 0x1C($s0)
    ctx->pc = 0x3be888u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 19));
label_3be88c:
    // 0x3be88c: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x3be88cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_3be890:
    // 0x3be890: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x3be890u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_3be894:
    // 0x3be894: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x3be894u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_3be898:
    // 0x3be898: 0x8f85494c  lw          $a1, 0x494C($gp)
    ctx->pc = 0x3be898u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18764)));
label_3be89c:
    // 0x3be89c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3be89cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3be8a0:
    // 0x3be8a0: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3be8a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3be8a4:
    // 0x3be8a4: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3be8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3be8a8:
    // 0x3be8a8: 0x40f809  jalr        $v0
label_3be8ac:
    if (ctx->pc == 0x3BE8ACu) {
        ctx->pc = 0x3BE8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE8A8u;
        // 0x3be8ac: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE8B0u;
        goto label_3be8b0;
    }
    ctx->pc = 0x3BE8A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BE8B0u);
        ctx->pc = 0x3BE8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE8A8u;
        // 0x3be8ac: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE8A8u, 0x3BE8B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BE8B0u;
label_3be8b0:
    // 0x3be8b0: 0x8ea30004  lw          $v1, 0x4($s5)
    ctx->pc = 0x3be8b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_3be8b4:
    // 0x3be8b4: 0x8c530010  lw          $s3, 0x10($v0)
    ctx->pc = 0x3be8b4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_3be8b8:
    // 0x3be8b8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3be8b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3be8bc:
    // 0x3be8bc: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3be8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3be8c0:
    // 0x3be8c0: 0x40f809  jalr        $v0
label_3be8c4:
    if (ctx->pc == 0x3BE8C4u) {
        ctx->pc = 0x3BE8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE8C0u;
        // 0x3be8c4: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE8C8u;
        goto label_3be8c8;
    }
    ctx->pc = 0x3BE8C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BE8C8u);
        ctx->pc = 0x3BE8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE8C0u;
        // 0x3be8c4: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE8C0u, 0x3BE8C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BE8C8u;
label_3be8c8:
    // 0x3be8c8: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x3be8c8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3be8cc:
    // 0x3be8cc: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x3be8ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_3be8d0:
    // 0x3be8d0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3be8d0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3be8d4:
    // 0x3be8d4: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x3be8d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_3be8d8:
    // 0x3be8d8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3be8d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3be8dc:
    // 0x3be8dc: 0xc0ff6be  jal         func_3FDAF8
label_3be8e0:
    if (ctx->pc == 0x3BE8E0u) {
        ctx->pc = 0x3BE8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE8DCu;
        // 0x3be8e0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE8E4u;
        goto label_3be8e4;
    }
    ctx->pc = 0x3BE8DCu;
    SET_GPR_U32(ctx, 31, 0x3BE8E4u);
    ctx->pc = 0x3BE8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE8DCu;
    // 0x3be8e0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FDAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FDAF8u, 0x3BE8DCu, 0x3BE8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE8E4u;
label_3be8e4:
    // 0x3be8e4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3be8e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3be8e8:
    // 0x3be8e8: 0xc117a4c  jal         func_45E930
label_3be8ec:
    if (ctx->pc == 0x3BE8ECu) {
        ctx->pc = 0x3BE8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE8E8u;
        // 0x3be8ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE8F0u;
        goto label_3be8f0;
    }
    ctx->pc = 0x3BE8E8u;
    SET_GPR_U32(ctx, 31, 0x3BE8F0u);
    ctx->pc = 0x3BE8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE8E8u;
    // 0x3be8ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3BE8E8u, 0x3BE8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE8F0u;
label_3be8f0:
    // 0x3be8f0: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3be8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3be8f4:
    // 0x3be8f4: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x3be8f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3be8f8:
    // 0x3be8f8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3be8f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3be8fc:
    // 0x3be8fc: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x3be8fcu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_3be900:
    // 0x3be900: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3be900u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3be904:
    // 0x3be904: 0x60f809  jalr        $v1
label_3be908:
    if (ctx->pc == 0x3BE908u) {
        ctx->pc = 0x3BE908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE904u;
        // 0x3be908: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE90Cu;
        goto label_3be90c;
    }
    ctx->pc = 0x3BE904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3BE90Cu);
        ctx->pc = 0x3BE908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE904u;
        // 0x3be908: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE904u, 0x3BE90Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BE90Cu;
label_3be90c:
    // 0x3be90c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x3be90cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3be910:
    // 0x3be910: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x3be910u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3be914:
    // 0x3be914: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x3be914u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3be918:
    // 0x3be918: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x3be918u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3be91c:
    // 0x3be91c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x3be91cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3be920:
    // 0x3be920: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x3be920u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3be924:
    // 0x3be924: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x3be924u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3be928:
    // 0x3be928: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x3be928u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3be92c:
    // 0x3be92c: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x3be92cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3be930:
    // 0x3be930: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3be930u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3be934:
    // 0x3be934: 0x3e00008  jr          $ra
label_3be938:
    if (ctx->pc == 0x3BE938u) {
        ctx->pc = 0x3BE938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE934u;
        // 0x3be938: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE93Cu;
        goto label_3be93c;
    }
    ctx->pc = 0x3BE934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BE938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE934u;
        // 0x3be938: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE934u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BE93Cu;
label_3be93c:
    // 0x3be93c: 0x0  nop
    ctx->pc = 0x3be93cu;
    // NOP
}
