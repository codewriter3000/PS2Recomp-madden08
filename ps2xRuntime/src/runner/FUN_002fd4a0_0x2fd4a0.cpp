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

// Function: FUN_002fd4a0
// Address: 0x2fd4a0 - 0x2fda48
void FUN_002fd4a0_0x2fd4a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002fd4a0_0x2fd4a0");
#endif

    switch (ctx->pc) {
        case 0x2fd4a0u: goto label_2fd4a0;
        case 0x2fd4a4u: goto label_2fd4a4;
        case 0x2fd4a8u: goto label_2fd4a8;
        case 0x2fd4acu: goto label_2fd4ac;
        case 0x2fd4b0u: goto label_2fd4b0;
        case 0x2fd4b4u: goto label_2fd4b4;
        case 0x2fd4b8u: goto label_2fd4b8;
        case 0x2fd4bcu: goto label_2fd4bc;
        case 0x2fd4c0u: goto label_2fd4c0;
        case 0x2fd4c4u: goto label_2fd4c4;
        case 0x2fd4c8u: goto label_2fd4c8;
        case 0x2fd4ccu: goto label_2fd4cc;
        case 0x2fd4d0u: goto label_2fd4d0;
        case 0x2fd4d4u: goto label_2fd4d4;
        case 0x2fd4d8u: goto label_2fd4d8;
        case 0x2fd4dcu: goto label_2fd4dc;
        case 0x2fd4e0u: goto label_2fd4e0;
        case 0x2fd4e4u: goto label_2fd4e4;
        case 0x2fd4e8u: goto label_2fd4e8;
        case 0x2fd4ecu: goto label_2fd4ec;
        case 0x2fd4f0u: goto label_2fd4f0;
        case 0x2fd4f4u: goto label_2fd4f4;
        case 0x2fd4f8u: goto label_2fd4f8;
        case 0x2fd4fcu: goto label_2fd4fc;
        case 0x2fd500u: goto label_2fd500;
        case 0x2fd504u: goto label_2fd504;
        case 0x2fd508u: goto label_2fd508;
        case 0x2fd50cu: goto label_2fd50c;
        case 0x2fd510u: goto label_2fd510;
        case 0x2fd514u: goto label_2fd514;
        case 0x2fd518u: goto label_2fd518;
        case 0x2fd51cu: goto label_2fd51c;
        case 0x2fd520u: goto label_2fd520;
        case 0x2fd524u: goto label_2fd524;
        case 0x2fd528u: goto label_2fd528;
        case 0x2fd52cu: goto label_2fd52c;
        case 0x2fd530u: goto label_2fd530;
        case 0x2fd534u: goto label_2fd534;
        case 0x2fd538u: goto label_2fd538;
        case 0x2fd53cu: goto label_2fd53c;
        case 0x2fd540u: goto label_2fd540;
        case 0x2fd544u: goto label_2fd544;
        case 0x2fd548u: goto label_2fd548;
        case 0x2fd54cu: goto label_2fd54c;
        case 0x2fd550u: goto label_2fd550;
        case 0x2fd554u: goto label_2fd554;
        case 0x2fd558u: goto label_2fd558;
        case 0x2fd55cu: goto label_2fd55c;
        case 0x2fd560u: goto label_2fd560;
        case 0x2fd564u: goto label_2fd564;
        case 0x2fd568u: goto label_2fd568;
        case 0x2fd56cu: goto label_2fd56c;
        case 0x2fd570u: goto label_2fd570;
        case 0x2fd574u: goto label_2fd574;
        case 0x2fd578u: goto label_2fd578;
        case 0x2fd57cu: goto label_2fd57c;
        case 0x2fd580u: goto label_2fd580;
        case 0x2fd584u: goto label_2fd584;
        case 0x2fd588u: goto label_2fd588;
        case 0x2fd58cu: goto label_2fd58c;
        case 0x2fd590u: goto label_2fd590;
        case 0x2fd594u: goto label_2fd594;
        case 0x2fd598u: goto label_2fd598;
        case 0x2fd59cu: goto label_2fd59c;
        case 0x2fd5a0u: goto label_2fd5a0;
        case 0x2fd5a4u: goto label_2fd5a4;
        case 0x2fd5a8u: goto label_2fd5a8;
        case 0x2fd5acu: goto label_2fd5ac;
        case 0x2fd5b0u: goto label_2fd5b0;
        case 0x2fd5b4u: goto label_2fd5b4;
        case 0x2fd5b8u: goto label_2fd5b8;
        case 0x2fd5bcu: goto label_2fd5bc;
        case 0x2fd5c0u: goto label_2fd5c0;
        case 0x2fd5c4u: goto label_2fd5c4;
        case 0x2fd5c8u: goto label_2fd5c8;
        case 0x2fd5ccu: goto label_2fd5cc;
        case 0x2fd5d0u: goto label_2fd5d0;
        case 0x2fd5d4u: goto label_2fd5d4;
        case 0x2fd5d8u: goto label_2fd5d8;
        case 0x2fd5dcu: goto label_2fd5dc;
        case 0x2fd5e0u: goto label_2fd5e0;
        case 0x2fd5e4u: goto label_2fd5e4;
        case 0x2fd5e8u: goto label_2fd5e8;
        case 0x2fd5ecu: goto label_2fd5ec;
        case 0x2fd5f0u: goto label_2fd5f0;
        case 0x2fd5f4u: goto label_2fd5f4;
        case 0x2fd5f8u: goto label_2fd5f8;
        case 0x2fd5fcu: goto label_2fd5fc;
        case 0x2fd600u: goto label_2fd600;
        case 0x2fd604u: goto label_2fd604;
        case 0x2fd608u: goto label_2fd608;
        case 0x2fd60cu: goto label_2fd60c;
        case 0x2fd610u: goto label_2fd610;
        case 0x2fd614u: goto label_2fd614;
        case 0x2fd618u: goto label_2fd618;
        case 0x2fd61cu: goto label_2fd61c;
        case 0x2fd620u: goto label_2fd620;
        case 0x2fd624u: goto label_2fd624;
        case 0x2fd628u: goto label_2fd628;
        case 0x2fd62cu: goto label_2fd62c;
        case 0x2fd630u: goto label_2fd630;
        case 0x2fd634u: goto label_2fd634;
        case 0x2fd638u: goto label_2fd638;
        case 0x2fd63cu: goto label_2fd63c;
        case 0x2fd640u: goto label_2fd640;
        case 0x2fd644u: goto label_2fd644;
        case 0x2fd648u: goto label_2fd648;
        case 0x2fd64cu: goto label_2fd64c;
        case 0x2fd650u: goto label_2fd650;
        case 0x2fd654u: goto label_2fd654;
        case 0x2fd658u: goto label_2fd658;
        case 0x2fd65cu: goto label_2fd65c;
        case 0x2fd660u: goto label_2fd660;
        case 0x2fd664u: goto label_2fd664;
        case 0x2fd668u: goto label_2fd668;
        case 0x2fd66cu: goto label_2fd66c;
        case 0x2fd670u: goto label_2fd670;
        case 0x2fd674u: goto label_2fd674;
        case 0x2fd678u: goto label_2fd678;
        case 0x2fd67cu: goto label_2fd67c;
        case 0x2fd680u: goto label_2fd680;
        case 0x2fd684u: goto label_2fd684;
        case 0x2fd688u: goto label_2fd688;
        case 0x2fd68cu: goto label_2fd68c;
        case 0x2fd690u: goto label_2fd690;
        case 0x2fd694u: goto label_2fd694;
        case 0x2fd698u: goto label_2fd698;
        case 0x2fd69cu: goto label_2fd69c;
        case 0x2fd6a0u: goto label_2fd6a0;
        case 0x2fd6a4u: goto label_2fd6a4;
        case 0x2fd6a8u: goto label_2fd6a8;
        case 0x2fd6acu: goto label_2fd6ac;
        case 0x2fd6b0u: goto label_2fd6b0;
        case 0x2fd6b4u: goto label_2fd6b4;
        case 0x2fd6b8u: goto label_2fd6b8;
        case 0x2fd6bcu: goto label_2fd6bc;
        case 0x2fd6c0u: goto label_2fd6c0;
        case 0x2fd6c4u: goto label_2fd6c4;
        case 0x2fd6c8u: goto label_2fd6c8;
        case 0x2fd6ccu: goto label_2fd6cc;
        case 0x2fd6d0u: goto label_2fd6d0;
        case 0x2fd6d4u: goto label_2fd6d4;
        case 0x2fd6d8u: goto label_2fd6d8;
        case 0x2fd6dcu: goto label_2fd6dc;
        case 0x2fd6e0u: goto label_2fd6e0;
        case 0x2fd6e4u: goto label_2fd6e4;
        case 0x2fd6e8u: goto label_2fd6e8;
        case 0x2fd6ecu: goto label_2fd6ec;
        case 0x2fd6f0u: goto label_2fd6f0;
        case 0x2fd6f4u: goto label_2fd6f4;
        case 0x2fd6f8u: goto label_2fd6f8;
        case 0x2fd6fcu: goto label_2fd6fc;
        case 0x2fd700u: goto label_2fd700;
        case 0x2fd704u: goto label_2fd704;
        case 0x2fd708u: goto label_2fd708;
        case 0x2fd70cu: goto label_2fd70c;
        case 0x2fd710u: goto label_2fd710;
        case 0x2fd714u: goto label_2fd714;
        case 0x2fd718u: goto label_2fd718;
        case 0x2fd71cu: goto label_2fd71c;
        case 0x2fd720u: goto label_2fd720;
        case 0x2fd724u: goto label_2fd724;
        case 0x2fd728u: goto label_2fd728;
        case 0x2fd72cu: goto label_2fd72c;
        case 0x2fd730u: goto label_2fd730;
        case 0x2fd734u: goto label_2fd734;
        case 0x2fd738u: goto label_2fd738;
        case 0x2fd73cu: goto label_2fd73c;
        case 0x2fd740u: goto label_2fd740;
        case 0x2fd744u: goto label_2fd744;
        case 0x2fd748u: goto label_2fd748;
        case 0x2fd74cu: goto label_2fd74c;
        case 0x2fd750u: goto label_2fd750;
        case 0x2fd754u: goto label_2fd754;
        case 0x2fd758u: goto label_2fd758;
        case 0x2fd75cu: goto label_2fd75c;
        case 0x2fd760u: goto label_2fd760;
        case 0x2fd764u: goto label_2fd764;
        case 0x2fd768u: goto label_2fd768;
        case 0x2fd76cu: goto label_2fd76c;
        case 0x2fd770u: goto label_2fd770;
        case 0x2fd774u: goto label_2fd774;
        case 0x2fd778u: goto label_2fd778;
        case 0x2fd77cu: goto label_2fd77c;
        case 0x2fd780u: goto label_2fd780;
        case 0x2fd784u: goto label_2fd784;
        case 0x2fd788u: goto label_2fd788;
        case 0x2fd78cu: goto label_2fd78c;
        case 0x2fd790u: goto label_2fd790;
        case 0x2fd794u: goto label_2fd794;
        case 0x2fd798u: goto label_2fd798;
        case 0x2fd79cu: goto label_2fd79c;
        case 0x2fd7a0u: goto label_2fd7a0;
        case 0x2fd7a4u: goto label_2fd7a4;
        case 0x2fd7a8u: goto label_2fd7a8;
        case 0x2fd7acu: goto label_2fd7ac;
        case 0x2fd7b0u: goto label_2fd7b0;
        case 0x2fd7b4u: goto label_2fd7b4;
        case 0x2fd7b8u: goto label_2fd7b8;
        case 0x2fd7bcu: goto label_2fd7bc;
        case 0x2fd7c0u: goto label_2fd7c0;
        case 0x2fd7c4u: goto label_2fd7c4;
        case 0x2fd7c8u: goto label_2fd7c8;
        case 0x2fd7ccu: goto label_2fd7cc;
        case 0x2fd7d0u: goto label_2fd7d0;
        case 0x2fd7d4u: goto label_2fd7d4;
        case 0x2fd7d8u: goto label_2fd7d8;
        case 0x2fd7dcu: goto label_2fd7dc;
        case 0x2fd7e0u: goto label_2fd7e0;
        case 0x2fd7e4u: goto label_2fd7e4;
        case 0x2fd7e8u: goto label_2fd7e8;
        case 0x2fd7ecu: goto label_2fd7ec;
        case 0x2fd7f0u: goto label_2fd7f0;
        case 0x2fd7f4u: goto label_2fd7f4;
        case 0x2fd7f8u: goto label_2fd7f8;
        case 0x2fd7fcu: goto label_2fd7fc;
        case 0x2fd800u: goto label_2fd800;
        case 0x2fd804u: goto label_2fd804;
        case 0x2fd808u: goto label_2fd808;
        case 0x2fd80cu: goto label_2fd80c;
        case 0x2fd810u: goto label_2fd810;
        case 0x2fd814u: goto label_2fd814;
        case 0x2fd818u: goto label_2fd818;
        case 0x2fd81cu: goto label_2fd81c;
        case 0x2fd820u: goto label_2fd820;
        case 0x2fd824u: goto label_2fd824;
        case 0x2fd828u: goto label_2fd828;
        case 0x2fd82cu: goto label_2fd82c;
        case 0x2fd830u: goto label_2fd830;
        case 0x2fd834u: goto label_2fd834;
        case 0x2fd838u: goto label_2fd838;
        case 0x2fd83cu: goto label_2fd83c;
        case 0x2fd840u: goto label_2fd840;
        case 0x2fd844u: goto label_2fd844;
        case 0x2fd848u: goto label_2fd848;
        case 0x2fd84cu: goto label_2fd84c;
        case 0x2fd850u: goto label_2fd850;
        case 0x2fd854u: goto label_2fd854;
        case 0x2fd858u: goto label_2fd858;
        case 0x2fd85cu: goto label_2fd85c;
        case 0x2fd860u: goto label_2fd860;
        case 0x2fd864u: goto label_2fd864;
        case 0x2fd868u: goto label_2fd868;
        case 0x2fd86cu: goto label_2fd86c;
        case 0x2fd870u: goto label_2fd870;
        case 0x2fd874u: goto label_2fd874;
        case 0x2fd878u: goto label_2fd878;
        case 0x2fd87cu: goto label_2fd87c;
        case 0x2fd880u: goto label_2fd880;
        case 0x2fd884u: goto label_2fd884;
        case 0x2fd888u: goto label_2fd888;
        case 0x2fd88cu: goto label_2fd88c;
        case 0x2fd890u: goto label_2fd890;
        case 0x2fd894u: goto label_2fd894;
        case 0x2fd898u: goto label_2fd898;
        case 0x2fd89cu: goto label_2fd89c;
        case 0x2fd8a0u: goto label_2fd8a0;
        case 0x2fd8a4u: goto label_2fd8a4;
        case 0x2fd8a8u: goto label_2fd8a8;
        case 0x2fd8acu: goto label_2fd8ac;
        case 0x2fd8b0u: goto label_2fd8b0;
        case 0x2fd8b4u: goto label_2fd8b4;
        case 0x2fd8b8u: goto label_2fd8b8;
        case 0x2fd8bcu: goto label_2fd8bc;
        case 0x2fd8c0u: goto label_2fd8c0;
        case 0x2fd8c4u: goto label_2fd8c4;
        case 0x2fd8c8u: goto label_2fd8c8;
        case 0x2fd8ccu: goto label_2fd8cc;
        case 0x2fd8d0u: goto label_2fd8d0;
        case 0x2fd8d4u: goto label_2fd8d4;
        case 0x2fd8d8u: goto label_2fd8d8;
        case 0x2fd8dcu: goto label_2fd8dc;
        case 0x2fd8e0u: goto label_2fd8e0;
        case 0x2fd8e4u: goto label_2fd8e4;
        case 0x2fd8e8u: goto label_2fd8e8;
        case 0x2fd8ecu: goto label_2fd8ec;
        case 0x2fd8f0u: goto label_2fd8f0;
        case 0x2fd8f4u: goto label_2fd8f4;
        case 0x2fd8f8u: goto label_2fd8f8;
        case 0x2fd8fcu: goto label_2fd8fc;
        case 0x2fd900u: goto label_2fd900;
        case 0x2fd904u: goto label_2fd904;
        case 0x2fd908u: goto label_2fd908;
        case 0x2fd90cu: goto label_2fd90c;
        case 0x2fd910u: goto label_2fd910;
        case 0x2fd914u: goto label_2fd914;
        case 0x2fd918u: goto label_2fd918;
        case 0x2fd91cu: goto label_2fd91c;
        case 0x2fd920u: goto label_2fd920;
        case 0x2fd924u: goto label_2fd924;
        case 0x2fd928u: goto label_2fd928;
        case 0x2fd92cu: goto label_2fd92c;
        case 0x2fd930u: goto label_2fd930;
        case 0x2fd934u: goto label_2fd934;
        case 0x2fd938u: goto label_2fd938;
        case 0x2fd93cu: goto label_2fd93c;
        case 0x2fd940u: goto label_2fd940;
        case 0x2fd944u: goto label_2fd944;
        case 0x2fd948u: goto label_2fd948;
        case 0x2fd94cu: goto label_2fd94c;
        case 0x2fd950u: goto label_2fd950;
        case 0x2fd954u: goto label_2fd954;
        case 0x2fd958u: goto label_2fd958;
        case 0x2fd95cu: goto label_2fd95c;
        case 0x2fd960u: goto label_2fd960;
        case 0x2fd964u: goto label_2fd964;
        case 0x2fd968u: goto label_2fd968;
        case 0x2fd96cu: goto label_2fd96c;
        case 0x2fd970u: goto label_2fd970;
        case 0x2fd974u: goto label_2fd974;
        case 0x2fd978u: goto label_2fd978;
        case 0x2fd97cu: goto label_2fd97c;
        case 0x2fd980u: goto label_2fd980;
        case 0x2fd984u: goto label_2fd984;
        case 0x2fd988u: goto label_2fd988;
        case 0x2fd98cu: goto label_2fd98c;
        case 0x2fd990u: goto label_2fd990;
        case 0x2fd994u: goto label_2fd994;
        case 0x2fd998u: goto label_2fd998;
        case 0x2fd99cu: goto label_2fd99c;
        case 0x2fd9a0u: goto label_2fd9a0;
        case 0x2fd9a4u: goto label_2fd9a4;
        case 0x2fd9a8u: goto label_2fd9a8;
        case 0x2fd9acu: goto label_2fd9ac;
        case 0x2fd9b0u: goto label_2fd9b0;
        case 0x2fd9b4u: goto label_2fd9b4;
        case 0x2fd9b8u: goto label_2fd9b8;
        case 0x2fd9bcu: goto label_2fd9bc;
        case 0x2fd9c0u: goto label_2fd9c0;
        case 0x2fd9c4u: goto label_2fd9c4;
        case 0x2fd9c8u: goto label_2fd9c8;
        case 0x2fd9ccu: goto label_2fd9cc;
        case 0x2fd9d0u: goto label_2fd9d0;
        case 0x2fd9d4u: goto label_2fd9d4;
        case 0x2fd9d8u: goto label_2fd9d8;
        case 0x2fd9dcu: goto label_2fd9dc;
        case 0x2fd9e0u: goto label_2fd9e0;
        case 0x2fd9e4u: goto label_2fd9e4;
        case 0x2fd9e8u: goto label_2fd9e8;
        case 0x2fd9ecu: goto label_2fd9ec;
        case 0x2fd9f0u: goto label_2fd9f0;
        case 0x2fd9f4u: goto label_2fd9f4;
        case 0x2fd9f8u: goto label_2fd9f8;
        case 0x2fd9fcu: goto label_2fd9fc;
        case 0x2fda00u: goto label_2fda00;
        case 0x2fda04u: goto label_2fda04;
        case 0x2fda08u: goto label_2fda08;
        case 0x2fda0cu: goto label_2fda0c;
        case 0x2fda10u: goto label_2fda10;
        case 0x2fda14u: goto label_2fda14;
        case 0x2fda18u: goto label_2fda18;
        case 0x2fda1cu: goto label_2fda1c;
        case 0x2fda20u: goto label_2fda20;
        case 0x2fda24u: goto label_2fda24;
        case 0x2fda28u: goto label_2fda28;
        case 0x2fda2cu: goto label_2fda2c;
        case 0x2fda30u: goto label_2fda30;
        case 0x2fda34u: goto label_2fda34;
        case 0x2fda38u: goto label_2fda38;
        case 0x2fda3cu: goto label_2fda3c;
        case 0x2fda40u: goto label_2fda40;
        case 0x2fda44u: goto label_2fda44;
        default: break;
    }

    ctx->pc = 0x2fd4a0u;

label_2fd4a0:
    // 0x2fd4a0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x2fd4a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
label_2fd4a4:
    // 0x2fd4a4: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x2fd4a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
label_2fd4a8:
    // 0x2fd4a8: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x2fd4a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
label_2fd4ac:
    // 0x2fd4ac: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2fd4acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2fd4b0:
    // 0x2fd4b0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2fd4b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
label_2fd4b4:
    // 0x2fd4b4: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x2fd4b4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2fd4b8:
    // 0x2fd4b8: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x2fd4b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
label_2fd4bc:
    // 0x2fd4bc: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x2fd4bcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2fd4c0:
    // 0x2fd4c0: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x2fd4c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
label_2fd4c4:
    // 0x2fd4c4: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x2fd4c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
label_2fd4c8:
    // 0x2fd4c8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2fd4c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2fd4cc:
    // 0x2fd4cc: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x2fd4ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
label_2fd4d0:
    // 0x2fd4d0: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x2fd4d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
label_2fd4d4:
    // 0x2fd4d4: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x2fd4d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
label_2fd4d8:
    // 0x2fd4d8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2fd4d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_2fd4dc:
    // 0x2fd4dc: 0xc0ca38c  jal         func_328E30
label_2fd4e0:
    if (ctx->pc == 0x2FD4E0u) {
        ctx->pc = 0x2FD4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD4DCu;
        // 0x2fd4e0: 0xafa70014  sw          $a3, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD4E4u;
        goto label_2fd4e4;
    }
    ctx->pc = 0x2FD4DCu;
    SET_GPR_U32(ctx, 31, 0x2FD4E4u);
    ctx->pc = 0x2FD4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD4DCu;
    // 0x2fd4e0: 0xafa70014  sw          $a3, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2FD4DCu, 0x2FD4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD4E4u;
label_2fd4e4:
    // 0x2fd4e4: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x2fd4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_2fd4e8:
    // 0x2fd4e8: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_2fd4ec:
    if (ctx->pc == 0x2FD4ECu) {
        ctx->pc = 0x2FD4F0u;
        goto label_2fd4f0;
    }
    ctx->pc = 0x2FD4E8u;
    {
        const bool branch_taken_0x2fd4e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2fd4e8) {
            ctx->pc = 0x2FD4FCu;
            goto label_2fd4fc;
        }
    }
    ctx->pc = 0x2FD4F0u;
label_2fd4f0:
    // 0x2fd4f0: 0xc0ca3f4  jal         func_328FD0
label_2fd4f4:
    if (ctx->pc == 0x2FD4F4u) {
        ctx->pc = 0x2FD4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD4F0u;
        // 0x2fd4f4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD4F8u;
        goto label_2fd4f8;
    }
    ctx->pc = 0x2FD4F0u;
    SET_GPR_U32(ctx, 31, 0x2FD4F8u);
    ctx->pc = 0x2FD4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD4F0u;
    // 0x2fd4f4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2FD4F0u, 0x2FD4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD4F8u;
label_2fd4f8:
    // 0x2fd4f8: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x2fd4f8u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fd4fc:
    // 0x2fd4fc: 0x16000146  bnez        $s0, . + 4 + (0x146 << 2)
label_2fd500:
    if (ctx->pc == 0x2FD500u) {
        ctx->pc = 0x2FD500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD4FCu;
        // 0x2fd500: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD504u;
        goto label_2fd504;
    }
    ctx->pc = 0x2FD4FCu;
    {
        const bool branch_taken_0x2fd4fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2FD500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD4FCu;
        // 0x2fd500: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fd4fc) {
            ctx->pc = 0x2FDA18u;
            goto label_2fda18;
        }
    }
    ctx->pc = 0x2FD504u;
label_2fd504:
    // 0x2fd504: 0x8e720048  lw          $s2, 0x48($s3)
    ctx->pc = 0x2fd504u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 72)));
label_2fd508:
    // 0x2fd508: 0x8e440020  lw          $a0, 0x20($s2)
    ctx->pc = 0x2fd508u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_2fd50c:
    // 0x2fd50c: 0x108000aa  beqz        $a0, . + 4 + (0xAA << 2)
label_2fd510:
    if (ctx->pc == 0x2FD510u) {
        ctx->pc = 0x2FD510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD50Cu;
        // 0x2fd510: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD514u;
        goto label_2fd514;
    }
    ctx->pc = 0x2FD50Cu;
    {
        const bool branch_taken_0x2fd50c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FD510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD50Cu;
        // 0x2fd510: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fd50c) {
            ctx->pc = 0x2FD7B8u;
            goto label_2fd7b8;
        }
    }
    ctx->pc = 0x2FD514u;
label_2fd514:
    // 0x2fd514: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2fd514u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2fd518:
    // 0x2fd518: 0x184000a7  blez        $v0, . + 4 + (0xA7 << 2)
label_2fd51c:
    if (ctx->pc == 0x2FD51Cu) {
        ctx->pc = 0x2FD51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD518u;
        // 0x2fd51c: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD520u;
        goto label_2fd520;
    }
    ctx->pc = 0x2FD518u;
    {
        const bool branch_taken_0x2fd518 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2FD51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD518u;
        // 0x2fd51c: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fd518) {
            ctx->pc = 0x2FD7B8u;
            goto label_2fd7b8;
        }
    }
    ctx->pc = 0x2FD520u;
label_2fd520:
    // 0x2fd520: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2fd520u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2fd524:
    // 0x2fd524: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x2fd524u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
label_2fd528:
    // 0x2fd528: 0x2454317c  addiu       $s4, $v0, 0x317C
    ctx->pc = 0x2fd528u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 12668));
label_2fd52c:
    // 0x2fd52c: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x2fd52cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
label_2fd530:
    // 0x2fd530: 0x161442  srl         $v0, $s6, 17
    ctx->pc = 0x2fd530u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 22), 17));
label_2fd534:
    // 0x2fd534: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x2fd534u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
label_2fd538:
    // 0x2fd538: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x2fd538u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
label_2fd53c:
    // 0x2fd53c: 0x27b70010  addiu       $s7, $sp, 0x10
    ctx->pc = 0x2fd53cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2fd540:
    // 0x2fd540: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x2fd540u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_2fd544:
    // 0x2fd544: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x2fd544u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
label_2fd548:
    // 0x2fd548: 0x832821  addu        $a1, $a0, $v1
    ctx->pc = 0x2fd548u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_2fd54c:
    // 0x2fd54c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2fd54cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2fd550:
    // 0x2fd550: 0x551024  and         $v0, $v0, $s5
    ctx->pc = 0x2fd550u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 21));
label_2fd554:
    // 0x2fd554: 0x10400088  beqz        $v0, . + 4 + (0x88 << 2)
label_2fd558:
    if (ctx->pc == 0x2FD558u) {
        ctx->pc = 0x2FD558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD554u;
        // 0x2fd558: 0x24020200  addiu       $v0, $zero, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD55Cu;
        goto label_2fd55c;
    }
    ctx->pc = 0x2FD554u;
    {
        const bool branch_taken_0x2fd554 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FD558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD554u;
        // 0x2fd558: 0x24020200  addiu       $v0, $zero, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fd554) {
            ctx->pc = 0x2FD778u;
            goto label_2fd778;
        }
    }
    ctx->pc = 0x2FD55Cu;
label_2fd55c:
    // 0x2fd55c: 0x12a20024  beq         $s5, $v0, . + 4 + (0x24 << 2)
label_2fd560:
    if (ctx->pc == 0x2FD560u) {
        ctx->pc = 0x2FD560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD55Cu;
        // 0x2fd560: 0x2aa20201  slti        $v0, $s5, 0x201 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)513) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD564u;
        goto label_2fd564;
    }
    ctx->pc = 0x2FD55Cu;
    {
        const bool branch_taken_0x2fd55c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x2FD560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD55Cu;
        // 0x2fd560: 0x2aa20201  slti        $v0, $s5, 0x201 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)513) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fd55c) {
            ctx->pc = 0x2FD5F0u;
            goto label_2fd5f0;
        }
    }
    ctx->pc = 0x2FD564u;
label_2fd564:
    // 0x2fd564: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_2fd568:
    if (ctx->pc == 0x2FD568u) {
        ctx->pc = 0x2FD568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD564u;
        // 0x2fd568: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD56Cu;
        goto label_2fd56c;
    }
    ctx->pc = 0x2FD564u;
    {
        const bool branch_taken_0x2fd564 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FD568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD564u;
        // 0x2fd568: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fd564) {
            ctx->pc = 0x2FD584u;
            goto label_2fd584;
        }
    }
    ctx->pc = 0x2FD56Cu;
label_2fd56c:
    // 0x2fd56c: 0x12a2000c  beq         $s5, $v0, . + 4 + (0xC << 2)
label_2fd570:
    if (ctx->pc == 0x2FD570u) {
        ctx->pc = 0x2FD570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD56Cu;
        // 0x2fd570: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD574u;
        goto label_2fd574;
    }
    ctx->pc = 0x2FD56Cu;
    {
        const bool branch_taken_0x2fd56c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x2FD570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD56Cu;
        // 0x2fd570: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fd56c) {
            ctx->pc = 0x2FD5A0u;
            goto label_2fd5a0;
        }
    }
    ctx->pc = 0x2FD574u;
label_2fd574:
    // 0x2fd574: 0x12a2001f  beq         $s5, $v0, . + 4 + (0x1F << 2)
label_2fd578:
    if (ctx->pc == 0x2FD578u) {
        ctx->pc = 0x2FD578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD574u;
        // 0x2fd578: 0x2403006b  addiu       $v1, $zero, 0x6B (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 107));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD57Cu;
        goto label_2fd57c;
    }
    ctx->pc = 0x2FD574u;
    {
        const bool branch_taken_0x2fd574 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x2FD578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD574u;
        // 0x2fd578: 0x2403006b  addiu       $v1, $zero, 0x6B (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 107));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fd574) {
            ctx->pc = 0x2FD5F4u;
            goto label_2fd5f4;
        }
    }
    ctx->pc = 0x2FD57Cu;
label_2fd57c:
    // 0x2fd57c: 0x10000074  b           . + 4 + (0x74 << 2)
label_2fd580:
    if (ctx->pc == 0x2FD580u) {
        ctx->pc = 0x2FD580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD57Cu;
        // 0x2fd580: 0x8e420020  lw          $v0, 0x20($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD584u;
        goto label_2fd584;
    }
    ctx->pc = 0x2FD57Cu;
    {
        const bool branch_taken_0x2fd57c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FD580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD57Cu;
        // 0x2fd580: 0x8e420020  lw          $v0, 0x20($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fd57c) {
            ctx->pc = 0x2FD750u;
            goto label_2fd750;
        }
    }
    ctx->pc = 0x2FD584u;
label_2fd584:
    // 0x2fd584: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x2fd584u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
label_2fd588:
    // 0x2fd588: 0x12a2000c  beq         $s5, $v0, . + 4 + (0xC << 2)
label_2fd58c:
    if (ctx->pc == 0x2FD58Cu) {
        ctx->pc = 0x2FD58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD588u;
        // 0x2fd58c: 0x3c020004  lui         $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD590u;
        goto label_2fd590;
    }
    ctx->pc = 0x2FD588u;
    {
        const bool branch_taken_0x2fd588 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x2FD58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD588u;
        // 0x2fd58c: 0x3c020004  lui         $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fd588) {
            ctx->pc = 0x2FD5BCu;
            goto label_2fd5bc;
        }
    }
    ctx->pc = 0x2FD590u;
label_2fd590:
    // 0x2fd590: 0x12a20018  beq         $s5, $v0, . + 4 + (0x18 << 2)
label_2fd594:
    if (ctx->pc == 0x2FD594u) {
        ctx->pc = 0x2FD594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD590u;
        // 0x2fd594: 0x2403006b  addiu       $v1, $zero, 0x6B (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 107));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD598u;
        goto label_2fd598;
    }
    ctx->pc = 0x2FD590u;
    {
        const bool branch_taken_0x2fd590 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x2FD594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD590u;
        // 0x2fd594: 0x2403006b  addiu       $v1, $zero, 0x6B (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 107));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fd590) {
            ctx->pc = 0x2FD5F4u;
            goto label_2fd5f4;
        }
    }
    ctx->pc = 0x2FD598u;
label_2fd598:
    // 0x2fd598: 0x1000006d  b           . + 4 + (0x6D << 2)
label_2fd59c:
    if (ctx->pc == 0x2FD59Cu) {
        ctx->pc = 0x2FD59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD598u;
        // 0x2fd59c: 0x8e420020  lw          $v0, 0x20($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD5A0u;
        goto label_2fd5a0;
    }
    ctx->pc = 0x2FD598u;
    {
        const bool branch_taken_0x2fd598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FD59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD598u;
        // 0x2fd59c: 0x8e420020  lw          $v0, 0x20($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fd598) {
            ctx->pc = 0x2FD750u;
            goto label_2fd750;
        }
    }
    ctx->pc = 0x2FD5A0u;
label_2fd5a0:
    // 0x2fd5a0: 0x3c070097  lui         $a3, 0x97
    ctx->pc = 0x2fd5a0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)151 << 16));
label_2fd5a4:
    // 0x2fd5a4: 0x3c0b0089  lui         $t3, 0x89
    ctx->pc = 0x2fd5a4u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)137 << 16));
label_2fd5a8:
    // 0x2fd5a8: 0x8ce43128  lw          $a0, 0x3128($a3)
    ctx->pc = 0x2fd5a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12584)));
label_2fd5ac:
    // 0x2fd5ac: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x2fd5acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
label_2fd5b0:
    // 0x2fd5b0: 0x8d671628  lw          $a3, 0x1628($t3)
    ctx->pc = 0x2fd5b0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 5672)));
label_2fd5b4:
    // 0x2fd5b4: 0x1000000a  b           . + 4 + (0xA << 2)
label_2fd5b8:
    if (ctx->pc == 0x2FD5B8u) {
        ctx->pc = 0x2FD5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD5B4u;
        // 0x2fd5b8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD5BCu;
        goto label_2fd5bc;
    }
    ctx->pc = 0x2FD5B4u;
    {
        const bool branch_taken_0x2fd5b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FD5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD5B4u;
        // 0x2fd5b8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fd5b4) {
            ctx->pc = 0x2FD5E0u;
            goto label_2fd5e0;
        }
    }
    ctx->pc = 0x2FD5BCu;
label_2fd5bc:
    // 0x2fd5bc: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2fd5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2fd5c0:
    // 0x2fd5c0: 0x8fac001c  lw          $t4, 0x1C($sp)
    ctx->pc = 0x2fd5c0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_2fd5c4:
    // 0x2fd5c4: 0x144c006d  bne         $v0, $t4, . + 4 + (0x6D << 2)
label_2fd5c8:
    if (ctx->pc == 0x2FD5C8u) {
        ctx->pc = 0x2FD5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD5C4u;
        // 0x2fd5c8: 0x8fa30018  lw          $v1, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD5CCu;
        goto label_2fd5cc;
    }
    ctx->pc = 0x2FD5C4u;
    {
        const bool branch_taken_0x2fd5c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 12));
        ctx->pc = 0x2FD5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD5C4u;
        // 0x2fd5c8: 0x8fa30018  lw          $v1, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fd5c4) {
            ctx->pc = 0x2FD77Cu;
            goto label_2fd77c;
        }
    }
    ctx->pc = 0x2FD5CCu;
label_2fd5cc:
    // 0x2fd5cc: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2fd5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2fd5d0:
    // 0x2fd5d0: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x2fd5d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
label_2fd5d4:
    // 0x2fd5d4: 0x8c443128  lw          $a0, 0x3128($v0)
    ctx->pc = 0x2fd5d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12584)));
label_2fd5d8:
    // 0x2fd5d8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2fd5d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2fd5dc:
    // 0x2fd5dc: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x2fd5dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2fd5e0:
    // 0x2fd5e0: 0xc0bbefe  jal         func_2EFBF8
label_2fd5e4:
    if (ctx->pc == 0x2FD5E4u) {
        ctx->pc = 0x2FD5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD5E0u;
        // 0x2fd5e4: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD5E8u;
        goto label_2fd5e8;
    }
    ctx->pc = 0x2FD5E0u;
    SET_GPR_U32(ctx, 31, 0x2FD5E8u);
    ctx->pc = 0x2FD5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD5E0u;
    // 0x2fd5e4: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EFBF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EFBF8u, 0x2FD5E0u, 0x2FD5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD5E8u;
label_2fd5e8:
    // 0x2fd5e8: 0x10000064  b           . + 4 + (0x64 << 2)
label_2fd5ec:
    if (ctx->pc == 0x2FD5ECu) {
        ctx->pc = 0x2FD5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD5E8u;
        // 0x2fd5ec: 0x8fa30018  lw          $v1, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD5F0u;
        goto label_2fd5f0;
    }
    ctx->pc = 0x2FD5E8u;
    {
        const bool branch_taken_0x2fd5e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FD5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD5E8u;
        // 0x2fd5ec: 0x8fa30018  lw          $v1, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fd5e8) {
            ctx->pc = 0x2FD77Cu;
            goto label_2fd77c;
        }
    }
    ctx->pc = 0x2FD5F0u;
label_2fd5f0:
    // 0x2fd5f0: 0x2403006b  addiu       $v1, $zero, 0x6B
    ctx->pc = 0x2fd5f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 107));
label_2fd5f4:
    // 0x2fd5f4: 0x3aa20200  xori        $v0, $s5, 0x200
    ctx->pc = 0x2fd5f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) ^ (uint64_t)(uint16_t)512);
label_2fd5f8:
    // 0x2fd5f8: 0x24100075  addiu       $s0, $zero, 0x75
    ctx->pc = 0x2fd5f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
label_2fd5fc:
    // 0x2fd5fc: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x2fd5fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_2fd600:
    // 0x2fd600: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x2fd600u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_2fd604:
    // 0x2fd604: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x2fd604u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2fd608:
    // 0x2fd608: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2fd608u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2fd60c:
    // 0x2fd60c: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x2fd60cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_2fd610:
    // 0x2fd610: 0x24634408  addiu       $v1, $v1, 0x4408
    ctx->pc = 0x2fd610u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17416));
label_2fd614:
    // 0x2fd614: 0xc0b614a  jal         func_2D8528
label_2fd618:
    if (ctx->pc == 0x2FD618u) {
        ctx->pc = 0x2FD618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD614u;
        // 0x2fd618: 0x2038021  addu        $s0, $s0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD61Cu;
        goto label_2fd61c;
    }
    ctx->pc = 0x2FD614u;
    SET_GPR_U32(ctx, 31, 0x2FD61Cu);
    ctx->pc = 0x2FD618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD614u;
    // 0x2fd618: 0x2038021  addu        $s0, $s0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x2FD614u, 0x2FD61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD61Cu;
label_2fd61c:
    // 0x2fd61c: 0x8e430020  lw          $v1, 0x20($s2)
    ctx->pc = 0x2fd61cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_2fd620:
    // 0x2fd620: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2fd620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2fd624:
    // 0x2fd624: 0x8e080000  lw          $t0, 0x0($s0)
    ctx->pc = 0x2fd624u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2fd628:
    // 0x2fd628: 0x3c050097  lui         $a1, 0x97
    ctx->pc = 0x2fd628u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)151 << 16));
label_2fd62c:
    // 0x2fd62c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2fd62cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2fd630:
    // 0x2fd630: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x2fd630u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2fd634:
    // 0x2fd634: 0x24a3317c  addiu       $v1, $a1, 0x317C
    ctx->pc = 0x2fd634u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 12668));
label_2fd638:
    // 0x2fd638: 0x68670007  ldl         $a3, 0x7($v1)
    ctx->pc = 0x2fd638u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
label_2fd63c:
    // 0x2fd63c: 0x6c670000  ldr         $a3, 0x0($v1)
    ctx->pc = 0x2fd63cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
label_2fd640:
    // 0x2fd640: 0xb3a70007  sdl         $a3, 0x7($sp)
    ctx->pc = 0x2fd640u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_2fd644:
    // 0x2fd644: 0xb7a70000  sdr         $a3, 0x0($sp)
    ctx->pc = 0x2fd644u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_2fd648:
    // 0x2fd648: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x2fd648u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2fd64c:
    // 0x2fd64c: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x2fd64cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_2fd650:
    // 0x2fd650: 0x25080008  addiu       $t0, $t0, 0x8
    ctx->pc = 0x2fd650u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
label_2fd654:
    // 0x2fd654: 0xdfa70000  ld          $a3, 0x0($sp)
    ctx->pc = 0x2fd654u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2fd658:
    // 0x2fd658: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x2fd658u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2fd65c:
    // 0x2fd65c: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x2fd65cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_2fd660:
    // 0x2fd660: 0xc0c722c  jal         func_31C8B0
label_2fd664:
    if (ctx->pc == 0x2FD664u) {
        ctx->pc = 0x2FD664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD660u;
        // 0x2fd664: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD668u;
        goto label_2fd668;
    }
    ctx->pc = 0x2FD660u;
    SET_GPR_U32(ctx, 31, 0x2FD668u);
    ctx->pc = 0x2FD664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD660u;
    // 0x2fd664: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C8B0u, 0x2FD660u, 0x2FD668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD668u;
label_2fd668:
    // 0x2fd668: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2fd668u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2fd66c:
    // 0x2fd66c: 0x3c040097  lui         $a0, 0x97
    ctx->pc = 0x2fd66cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
label_2fd670:
    // 0x2fd670: 0x24843148  addiu       $a0, $a0, 0x3148
    ctx->pc = 0x2fd670u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12616));
label_2fd674:
    // 0x2fd674: 0xc0b71a8  jal         func_2DC6A0
label_2fd678:
    if (ctx->pc == 0x2FD678u) {
        ctx->pc = 0x2FD678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD674u;
        // 0x2fd678: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD67Cu;
        goto label_2fd67c;
    }
    ctx->pc = 0x2FD674u;
    SET_GPR_U32(ctx, 31, 0x2FD67Cu);
    ctx->pc = 0x2FD678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD674u;
    // 0x2fd678: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DC6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DC6A0u, 0x2FD674u, 0x2FD67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD67Cu;
label_2fd67c:
    // 0x2fd67c: 0x3c070097  lui         $a3, 0x97
    ctx->pc = 0x2fd67cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)151 << 16));
label_2fd680:
    // 0x2fd680: 0x8e83fff0  lw          $v1, -0x10($s4)
    ctx->pc = 0x2fd680u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294967280)));
label_2fd684:
    // 0x2fd684: 0x24e7316c  addiu       $a3, $a3, 0x316C
    ctx->pc = 0x2fd684u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12652));
label_2fd688:
    // 0x2fd688: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2fd688u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2fd68c:
    // 0x2fd68c: 0x8ce40008  lw          $a0, 0x8($a3)
    ctx->pc = 0x2fd68cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_2fd690:
    // 0x2fd690: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2fd690u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2fd694:
    // 0x2fd694: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2fd694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2fd698:
    // 0x2fd698: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2fd698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2fd69c:
    // 0x2fd69c: 0xac530000  sw          $s3, 0x0($v0)
    ctx->pc = 0x2fd69cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 19));
label_2fd6a0:
    // 0x2fd6a0: 0xae83fff0  sw          $v1, -0x10($s4)
    ctx->pc = 0x2fd6a0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4294967280), GPR_U32(ctx, 3));
label_2fd6a4:
    // 0x2fd6a4: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x2fd6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2fd6a8:
    // 0x2fd6a8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2fd6a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2fd6ac:
    // 0x2fd6ac: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2fd6acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2fd6b0:
    // 0x2fd6b0: 0x60f809  jalr        $v1
label_2fd6b4:
    if (ctx->pc == 0x2FD6B4u) {
        ctx->pc = 0x2FD6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD6B0u;
        // 0x2fd6b4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD6B8u;
        goto label_2fd6b8;
    }
    ctx->pc = 0x2FD6B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2FD6B8u);
        ctx->pc = 0x2FD6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD6B0u;
        // 0x2fd6b4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FD6B0u, 0x2FD6B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FD6B8u;
label_2fd6b8:
    // 0x2fd6b8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2fd6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2fd6bc:
    // 0x2fd6bc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2fd6bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2fd6c0:
    // 0x2fd6c0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2fd6c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2fd6c4:
    // 0x2fd6c4: 0x60f809  jalr        $v1
label_2fd6c8:
    if (ctx->pc == 0x2FD6C8u) {
        ctx->pc = 0x2FD6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD6C4u;
        // 0x2fd6c8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD6CCu;
        goto label_2fd6cc;
    }
    ctx->pc = 0x2FD6C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2FD6CCu);
        ctx->pc = 0x2FD6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD6C4u;
        // 0x2fd6c8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FD6C4u, 0x2FD6CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FD6CCu;
label_2fd6cc:
    // 0x2fd6cc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2fd6ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2fd6d0:
    // 0x2fd6d0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2fd6d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2fd6d4:
    // 0x2fd6d4: 0x3c040097  lui         $a0, 0x97
    ctx->pc = 0x2fd6d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
label_2fd6d8:
    // 0x2fd6d8: 0x24843148  addiu       $a0, $a0, 0x3148
    ctx->pc = 0x2fd6d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12616));
label_2fd6dc:
    // 0x2fd6dc: 0xc0b7014  jal         func_2DC050
label_2fd6e0:
    if (ctx->pc == 0x2FD6E0u) {
        ctx->pc = 0x2FD6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD6DCu;
        // 0x2fd6e0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD6E4u;
        goto label_2fd6e4;
    }
    ctx->pc = 0x2FD6DCu;
    SET_GPR_U32(ctx, 31, 0x2FD6E4u);
    ctx->pc = 0x2FD6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD6DCu;
    // 0x2fd6e0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DC050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DC050u, 0x2FD6DCu, 0x2FD6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD6E4u;
label_2fd6e4:
    // 0x2fd6e4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2fd6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2fd6e8:
    // 0x2fd6e8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2fd6e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2fd6ec:
    // 0x2fd6ec: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2fd6ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2fd6f0:
    // 0x2fd6f0: 0x60f809  jalr        $v1
label_2fd6f4:
    if (ctx->pc == 0x2FD6F4u) {
        ctx->pc = 0x2FD6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD6F0u;
        // 0x2fd6f4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD6F8u;
        goto label_2fd6f8;
    }
    ctx->pc = 0x2FD6F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2FD6F8u);
        ctx->pc = 0x2FD6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD6F0u;
        // 0x2fd6f4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FD6F0u, 0x2FD6F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FD6F8u;
label_2fd6f8:
    // 0x2fd6f8: 0x3c0b0097  lui         $t3, 0x97
    ctx->pc = 0x2fd6f8u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)151 << 16));
label_2fd6fc:
    // 0x2fd6fc: 0x8e82fff0  lw          $v0, -0x10($s4)
    ctx->pc = 0x2fd6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294967280)));
label_2fd700:
    // 0x2fd700: 0x256b316c  addiu       $t3, $t3, 0x316C
    ctx->pc = 0x2fd700u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 12652));
label_2fd704:
    // 0x2fd704: 0x8d630008  lw          $v1, 0x8($t3)
    ctx->pc = 0x2fd704u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
label_2fd708:
    // 0x2fd708: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2fd708u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2fd70c:
    // 0x2fd70c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2fd70cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2fd710:
    // 0x2fd710: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2fd710u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2fd714:
    // 0x2fd714: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2fd714u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2fd718:
    // 0x2fd718: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2fd718u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2fd71c:
    // 0x2fd71c: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2fd71cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2fd720:
    // 0x2fd720: 0xa0f809  jalr        $a1
label_2fd724:
    if (ctx->pc == 0x2FD724u) {
        ctx->pc = 0x2FD724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD720u;
        // 0x2fd724: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD728u;
        goto label_2fd728;
    }
    ctx->pc = 0x2FD720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2FD728u);
        ctx->pc = 0x2FD724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD720u;
        // 0x2fd724: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FD720u, 0x2FD728u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FD728u;
label_2fd728:
    // 0x2fd728: 0x8e82fff0  lw          $v0, -0x10($s4)
    ctx->pc = 0x2fd728u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294967280)));
label_2fd72c:
    // 0x2fd72c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2fd72cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2fd730:
    // 0x2fd730: 0x3c040097  lui         $a0, 0x97
    ctx->pc = 0x2fd730u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
label_2fd734:
    // 0x2fd734: 0x24843148  addiu       $a0, $a0, 0x3148
    ctx->pc = 0x2fd734u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12616));
label_2fd738:
    // 0x2fd738: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x2fd738u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_2fd73c:
    // 0x2fd73c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2fd73cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2fd740:
    // 0x2fd740: 0xc0b71b2  jal         func_2DC6C8
label_2fd744:
    if (ctx->pc == 0x2FD744u) {
        ctx->pc = 0x2FD744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD740u;
        // 0x2fd744: 0xae82fff0  sw          $v0, -0x10($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4294967280), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD748u;
        goto label_2fd748;
    }
    ctx->pc = 0x2FD740u;
    SET_GPR_U32(ctx, 31, 0x2FD748u);
    ctx->pc = 0x2FD744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD740u;
    // 0x2fd744: 0xae82fff0  sw          $v0, -0x10($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 4294967280), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DC6C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DC6C8u, 0x2FD740u, 0x2FD748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD748u;
label_2fd748:
    // 0x2fd748: 0x1000000c  b           . + 4 + (0xC << 2)
label_2fd74c:
    if (ctx->pc == 0x2FD74Cu) {
        ctx->pc = 0x2FD74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD748u;
        // 0x2fd74c: 0x8fa30018  lw          $v1, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD750u;
        goto label_2fd750;
    }
    ctx->pc = 0x2FD748u;
    {
        const bool branch_taken_0x2fd748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FD74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD748u;
        // 0x2fd74c: 0x8fa30018  lw          $v1, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fd748) {
            ctx->pc = 0x2FD77Cu;
            goto label_2fd77c;
        }
    }
    ctx->pc = 0x2FD750u;
label_2fd750:
    // 0x2fd750: 0x3c0c0097  lui         $t4, 0x97
    ctx->pc = 0x2fd750u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)151 << 16));
label_2fd754:
    // 0x2fd754: 0x8d843128  lw          $a0, 0x3128($t4)
    ctx->pc = 0x2fd754u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12584)));
label_2fd758:
    // 0x2fd758: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2fd758u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2fd75c:
    // 0x2fd75c: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x2fd75cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_2fd760:
    // 0x2fd760: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x2fd760u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2fd764:
    // 0x2fd764: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x2fd764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_2fd768:
    // 0x2fd768: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x2fd768u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2fd76c:
    // 0x2fd76c: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x2fd76cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_2fd770:
    // 0x2fd770: 0xc0bbed4  jal         func_2EFB50
label_2fd774:
    if (ctx->pc == 0x2FD774u) {
        ctx->pc = 0x2FD774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD770u;
        // 0x2fd774: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD778u;
        goto label_2fd778;
    }
    ctx->pc = 0x2FD770u;
    SET_GPR_U32(ctx, 31, 0x2FD778u);
    ctx->pc = 0x2FD774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD770u;
    // 0x2fd774: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EFB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EFB50u, 0x2FD770u, 0x2FD778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD778u;
label_2fd778:
    // 0x2fd778: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x2fd778u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_2fd77c:
    // 0x2fd77c: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x2fd77cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_2fd780:
    // 0x2fd780: 0x8fa70028  lw          $a3, 0x28($sp)
    ctx->pc = 0x2fd780u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_2fd784:
    // 0x2fd784: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2fd784u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2fd788:
    // 0x2fd788: 0x8e440020  lw          $a0, 0x20($s2)
    ctx->pc = 0x2fd788u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_2fd78c:
    // 0x2fd78c: 0x24a5000c  addiu       $a1, $a1, 0xC
    ctx->pc = 0x2fd78cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
label_2fd790:
    // 0x2fd790: 0x24e7000c  addiu       $a3, $a3, 0xC
    ctx->pc = 0x2fd790u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12));
label_2fd794:
    // 0x2fd794: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x2fd794u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
label_2fd798:
    // 0x2fd798: 0xafa50024  sw          $a1, 0x24($sp)
    ctx->pc = 0x2fd798u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 5));
label_2fd79c:
    // 0x2fd79c: 0xafa70028  sw          $a3, 0x28($sp)
    ctx->pc = 0x2fd79cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 7));
label_2fd7a0:
    // 0x2fd7a0: 0x8fab002c  lw          $t3, 0x2C($sp)
    ctx->pc = 0x2fd7a0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
label_2fd7a4:
    // 0x2fd7a4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2fd7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2fd7a8:
    // 0x2fd7a8: 0x256b000c  addiu       $t3, $t3, 0xC
    ctx->pc = 0x2fd7a8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 12));
label_2fd7ac:
    // 0x2fd7ac: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x2fd7acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2fd7b0:
    // 0x2fd7b0: 0x1440ff63  bnez        $v0, . + 4 + (-0x9D << 2)
label_2fd7b4:
    if (ctx->pc == 0x2FD7B4u) {
        ctx->pc = 0x2FD7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD7B0u;
        // 0x2fd7b4: 0xafab002c  sw          $t3, 0x2C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD7B8u;
        goto label_2fd7b8;
    }
    ctx->pc = 0x2FD7B0u;
    {
        const bool branch_taken_0x2fd7b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2FD7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD7B0u;
        // 0x2fd7b4: 0xafab002c  sw          $t3, 0x2C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fd7b0) {
            ctx->pc = 0x2FD540u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2fd540;
        }
    }
    ctx->pc = 0x2FD7B8u;
label_2fd7b8:
    // 0x2fd7b8: 0x8fac0014  lw          $t4, 0x14($sp)
    ctx->pc = 0x2fd7b8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_2fd7bc:
    // 0x2fd7bc: 0x11800095  beqz        $t4, . + 4 + (0x95 << 2)
label_2fd7c0:
    if (ctx->pc == 0x2FD7C0u) {
        ctx->pc = 0x2FD7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD7BCu;
        // 0x2fd7c0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD7C4u;
        goto label_2fd7c4;
    }
    ctx->pc = 0x2FD7BCu;
    {
        const bool branch_taken_0x2fd7bc = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FD7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD7BCu;
        // 0x2fd7c0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fd7bc) {
            ctx->pc = 0x2FDA14u;
            goto label_2fda14;
        }
    }
    ctx->pc = 0x2FD7C4u;
label_2fd7c4:
    // 0x2fd7c4: 0x3c170097  lui         $s7, 0x97
    ctx->pc = 0x2fd7c4u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)151 << 16));
label_2fd7c8:
    // 0x2fd7c8: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x2fd7c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_2fd7cc:
    // 0x2fd7cc: 0x0  nop
    ctx->pc = 0x2fd7ccu;
    // NOP
label_2fd7d0:
    // 0x2fd7d0: 0x1218c0  sll         $v1, $s2, 3
    ctx->pc = 0x2fd7d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
label_2fd7d4:
    // 0x2fd7d4: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x2fd7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_2fd7d8:
    // 0x2fd7d8: 0x24841c20  addiu       $a0, $a0, 0x1C20
    ctx->pc = 0x2fd7d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7200));
label_2fd7dc:
    // 0x2fd7dc: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x2fd7dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_2fd7e0:
    // 0x2fd7e0: 0x648821  addu        $s1, $v1, $a0
    ctx->pc = 0x2fd7e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2fd7e4:
    // 0x2fd7e4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2fd7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2fd7e8:
    // 0x2fd7e8: 0x551024  and         $v0, $v0, $s5
    ctx->pc = 0x2fd7e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 21));
label_2fd7ec:
    // 0x2fd7ec: 0x10400085  beqz        $v0, . + 4 + (0x85 << 2)
label_2fd7f0:
    if (ctx->pc == 0x2FD7F0u) {
        ctx->pc = 0x2FD7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD7ECu;
        // 0x2fd7f0: 0x60a02d  daddu       $s4, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD7F4u;
        goto label_2fd7f4;
    }
    ctx->pc = 0x2FD7ECu;
    {
        const bool branch_taken_0x2fd7ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FD7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD7ECu;
        // 0x2fd7f0: 0x60a02d  daddu       $s4, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fd7ec) {
            ctx->pc = 0x2FDA04u;
            goto label_2fda04;
        }
    }
    ctx->pc = 0x2FD7F4u;
label_2fd7f4:
    // 0x2fd7f4: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x2fd7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2fd7f8:
    // 0x2fd7f8: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x2fd7f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_2fd7fc:
    // 0x2fd7fc: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x2fd7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_2fd800:
    // 0x2fd800: 0x40f809  jalr        $v0
label_2fd804:
    if (ctx->pc == 0x2FD804u) {
        ctx->pc = 0x2FD804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD800u;
        // 0x2fd804: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD808u;
        goto label_2fd808;
    }
    ctx->pc = 0x2FD800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2FD808u);
        ctx->pc = 0x2FD804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD800u;
        // 0x2fd804: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FD800u, 0x2FD808u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FD808u;
label_2fd808:
    // 0x2fd808: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x2fd808u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_2fd80c:
    // 0x2fd80c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2fd80cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2fd810:
    // 0x2fd810: 0x24a51c24  addiu       $a1, $a1, 0x1C24
    ctx->pc = 0x2fd810u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7204));
label_2fd814:
    // 0x2fd814: 0x3c070097  lui         $a3, 0x97
    ctx->pc = 0x2fd814u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)151 << 16));
label_2fd818:
    // 0x2fd818: 0x2851021  addu        $v0, $s4, $a1
    ctx->pc = 0x2fd818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
label_2fd81c:
    // 0x2fd81c: 0x24e74408  addiu       $a3, $a3, 0x4408
    ctx->pc = 0x2fd81cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 17416));
label_2fd820:
    // 0x2fd820: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x2fd820u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2fd824:
    // 0x2fd824: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2fd824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2fd828:
    // 0x2fd828: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x2fd828u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_2fd82c:
    // 0x2fd82c: 0xc0c45ce  jal         func_311738
label_2fd830:
    if (ctx->pc == 0x2FD830u) {
        ctx->pc = 0x2FD830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD82Cu;
        // 0x2fd830: 0xa72821  addu        $a1, $a1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD834u;
        goto label_2fd834;
    }
    ctx->pc = 0x2FD82Cu;
    SET_GPR_U32(ctx, 31, 0x2FD834u);
    ctx->pc = 0x2FD830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD82Cu;
    // 0x2fd830: 0xa72821  addu        $a1, $a1, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x2FD82Cu, 0x2FD834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD834u;
label_2fd834:
    // 0x2fd834: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2fd834u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2fd838:
    // 0x2fd838: 0x10c00015  beqz        $a2, . + 4 + (0x15 << 2)
label_2fd83c:
    if (ctx->pc == 0x2FD83Cu) {
        ctx->pc = 0x2FD83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD838u;
        // 0x2fd83c: 0x240b4000  addiu       $t3, $zero, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD840u;
        goto label_2fd840;
    }
    ctx->pc = 0x2FD838u;
    {
        const bool branch_taken_0x2fd838 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FD83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD838u;
        // 0x2fd83c: 0x240b4000  addiu       $t3, $zero, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fd838) {
            ctx->pc = 0x2FD890u;
            goto label_2fd890;
        }
    }
    ctx->pc = 0x2FD840u;
label_2fd840:
    // 0x2fd840: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2fd840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2fd844:
    // 0x2fd844: 0x104b0003  beq         $v0, $t3, . + 4 + (0x3 << 2)
label_2fd848:
    if (ctx->pc == 0x2FD848u) {
        ctx->pc = 0x2FD848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD844u;
        // 0x2fd848: 0x240c2000  addiu       $t4, $zero, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD84Cu;
        goto label_2fd84c;
    }
    ctx->pc = 0x2FD844u;
    {
        const bool branch_taken_0x2fd844 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 11));
        ctx->pc = 0x2FD848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD844u;
        // 0x2fd848: 0x240c2000  addiu       $t4, $zero, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fd844) {
            ctx->pc = 0x2FD854u;
            goto label_2fd854;
        }
    }
    ctx->pc = 0x2FD84Cu;
label_2fd84c:
    // 0x2fd84c: 0x144c0008  bne         $v0, $t4, . + 4 + (0x8 << 2)
label_2fd850:
    if (ctx->pc == 0x2FD850u) {
        ctx->pc = 0x2FD850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD84Cu;
        // 0x2fd850: 0x8ee43128  lw          $a0, 0x3128($s7) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12584)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD854u;
        goto label_2fd854;
    }
    ctx->pc = 0x2FD84Cu;
    {
        const bool branch_taken_0x2fd84c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 12));
        ctx->pc = 0x2FD850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD84Cu;
        // 0x2fd850: 0x8ee43128  lw          $a0, 0x3128($s7) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12584)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fd84c) {
            ctx->pc = 0x2FD870u;
            goto label_2fd870;
        }
    }
    ctx->pc = 0x2FD854u;
label_2fd854:
    // 0x2fd854: 0x8ee43128  lw          $a0, 0x3128($s7)
    ctx->pc = 0x2fd854u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12584)));
label_2fd858:
    // 0x2fd858: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2fd858u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2fd85c:
    // 0x2fd85c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2fd85cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2fd860:
    // 0x2fd860: 0xc0bbf28  jal         func_2EFCA0
label_2fd864:
    if (ctx->pc == 0x2FD864u) {
        ctx->pc = 0x2FD864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD860u;
        // 0x2fd864: 0x2c0402d  daddu       $t0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD868u;
        goto label_2fd868;
    }
    ctx->pc = 0x2FD860u;
    SET_GPR_U32(ctx, 31, 0x2FD868u);
    ctx->pc = 0x2FD864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD860u;
    // 0x2fd864: 0x2c0402d  daddu       $t0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EFCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EFCA0u, 0x2FD860u, 0x2FD868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD868u;
label_2fd868:
    // 0x2fd868: 0x10000006  b           . + 4 + (0x6 << 2)
label_2fd86c:
    if (ctx->pc == 0x2FD86Cu) {
        ctx->pc = 0x2FD86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD868u;
        // 0x2fd86c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD870u;
        goto label_2fd870;
    }
    ctx->pc = 0x2FD868u;
    {
        const bool branch_taken_0x2fd868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FD86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD868u;
        // 0x2fd86c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fd868) {
            ctx->pc = 0x2FD884u;
            goto label_2fd884;
        }
    }
    ctx->pc = 0x2FD870u;
label_2fd870:
    // 0x2fd870: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2fd870u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2fd874:
    // 0x2fd874: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2fd874u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2fd878:
    // 0x2fd878: 0xc0bbf5c  jal         func_2EFD70
label_2fd87c:
    if (ctx->pc == 0x2FD87Cu) {
        ctx->pc = 0x2FD87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD878u;
        // 0x2fd87c: 0x2c0402d  daddu       $t0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD880u;
        goto label_2fd880;
    }
    ctx->pc = 0x2FD878u;
    SET_GPR_U32(ctx, 31, 0x2FD880u);
    ctx->pc = 0x2FD87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD878u;
    // 0x2fd87c: 0x2c0402d  daddu       $t0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EFD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EFD70u, 0x2FD878u, 0x2FD880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD880u;
label_2fd880:
    // 0x2fd880: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2fd880u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_2fd884:
    // 0x2fd884: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x2fd884u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2fd888:
    // 0x2fd888: 0x1000005e  b           . + 4 + (0x5E << 2)
label_2fd88c:
    if (ctx->pc == 0x2FD88Cu) {
        ctx->pc = 0x2FD88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD888u;
        // 0x2fd88c: 0xafb20020  sw          $s2, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD890u;
        goto label_2fd890;
    }
    ctx->pc = 0x2FD888u;
    {
        const bool branch_taken_0x2fd888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FD88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD888u;
        // 0x2fd88c: 0xafb20020  sw          $s2, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fd888) {
            ctx->pc = 0x2FDA04u;
            goto label_2fda04;
        }
    }
    ctx->pc = 0x2FD890u;
label_2fd890:
    // 0x2fd890: 0x8e120008  lw          $s2, 0x8($s0)
    ctx->pc = 0x2fd890u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2fd894:
    // 0x2fd894: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2fd894u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2fd898:
    // 0x2fd898: 0x10000009  b           . + 4 + (0x9 << 2)
label_2fd89c:
    if (ctx->pc == 0x2FD89Cu) {
        ctx->pc = 0x2FD89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD898u;
        // 0x2fd89c: 0x8e10000c  lw          $s0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD8A0u;
        goto label_2fd8a0;
    }
    ctx->pc = 0x2FD898u;
    {
        const bool branch_taken_0x2fd898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FD89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD898u;
        // 0x2fd89c: 0x8e10000c  lw          $s0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fd898) {
            ctx->pc = 0x2FD8C0u;
            goto label_2fd8c0;
        }
    }
    ctx->pc = 0x2FD8A0u;
label_2fd8a0:
    // 0x2fd8a0: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2fd8a4:
    if (ctx->pc == 0x2FD8A4u) {
        ctx->pc = 0x2FD8A8u;
        goto label_2fd8a8;
    }
    ctx->pc = 0x2FD8A0u;
    {
        const bool branch_taken_0x2fd8a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fd8a0) {
            ctx->pc = 0x2FD910u;
            goto label_2fd910;
        }
    }
    ctx->pc = 0x2FD8A8u;
label_2fd8a8:
    // 0x2fd8a8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x2fd8a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2fd8ac:
    // 0x2fd8ac: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x2fd8acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_2fd8b0:
    // 0x2fd8b0: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x2fd8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_2fd8b4:
    // 0x2fd8b4: 0x40f809  jalr        $v0
label_2fd8b8:
    if (ctx->pc == 0x2FD8B8u) {
        ctx->pc = 0x2FD8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD8B4u;
        // 0x2fd8b8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD8BCu;
        goto label_2fd8bc;
    }
    ctx->pc = 0x2FD8B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2FD8BCu);
        ctx->pc = 0x2FD8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD8B4u;
        // 0x2fd8b8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FD8B4u, 0x2FD8BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FD8BCu;
label_2fd8bc:
    // 0x2fd8bc: 0x8c520008  lw          $s2, 0x8($v0)
    ctx->pc = 0x2fd8bcu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2fd8c0:
    // 0x2fd8c0: 0x12000013  beqz        $s0, . + 4 + (0x13 << 2)
label_2fd8c4:
    if (ctx->pc == 0x2FD8C4u) {
        ctx->pc = 0x2FD8C8u;
        goto label_2fd8c8;
    }
    ctx->pc = 0x2FD8C0u;
    {
        const bool branch_taken_0x2fd8c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fd8c0) {
            ctx->pc = 0x2FD910u;
            goto label_2fd910;
        }
    }
    ctx->pc = 0x2FD8C8u;
label_2fd8c8:
    // 0x2fd8c8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x2fd8c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2fd8cc:
    // 0x2fd8cc: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x2fd8ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_2fd8d0:
    // 0x2fd8d0: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x2fd8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_2fd8d4:
    // 0x2fd8d4: 0x40f809  jalr        $v0
label_2fd8d8:
    if (ctx->pc == 0x2FD8D8u) {
        ctx->pc = 0x2FD8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD8D4u;
        // 0x2fd8d8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD8DCu;
        goto label_2fd8dc;
    }
    ctx->pc = 0x2FD8D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2FD8DCu);
        ctx->pc = 0x2FD8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD8D4u;
        // 0x2fd8d8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FD8D4u, 0x2FD8DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FD8DCu;
label_2fd8dc:
    // 0x2fd8dc: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x2fd8dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_2fd8e0:
    // 0x2fd8e0: 0x3c070097  lui         $a3, 0x97
    ctx->pc = 0x2fd8e0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)151 << 16));
label_2fd8e4:
    // 0x2fd8e4: 0x24841c24  addiu       $a0, $a0, 0x1C24
    ctx->pc = 0x2fd8e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7204));
label_2fd8e8:
    // 0x2fd8e8: 0x24e74408  addiu       $a3, $a3, 0x4408
    ctx->pc = 0x2fd8e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 17416));
label_2fd8ec:
    // 0x2fd8ec: 0x2841821  addu        $v1, $s4, $a0
    ctx->pc = 0x2fd8ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
label_2fd8f0:
    // 0x2fd8f0: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x2fd8f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2fd8f4:
    // 0x2fd8f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2fd8f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2fd8f8:
    // 0x2fd8f8: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x2fd8f8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_2fd8fc:
    // 0x2fd8fc: 0xc0c45ce  jal         func_311738
label_2fd900:
    if (ctx->pc == 0x2FD900u) {
        ctx->pc = 0x2FD900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD8FCu;
        // 0x2fd900: 0xa72821  addu        $a1, $a1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD904u;
        goto label_2fd904;
    }
    ctx->pc = 0x2FD8FCu;
    SET_GPR_U32(ctx, 31, 0x2FD904u);
    ctx->pc = 0x2FD900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD8FCu;
    // 0x2fd900: 0xa72821  addu        $a1, $a1, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x2FD8FCu, 0x2FD904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD904u;
label_2fd904:
    // 0x2fd904: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2fd904u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2fd908:
    // 0x2fd908: 0x5220ffe5  beql        $s1, $zero, . + 4 + (-0x1B << 2)
label_2fd90c:
    if (ctx->pc == 0x2FD90Cu) {
        ctx->pc = 0x2FD90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD908u;
        // 0x2fd90c: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD910u;
        goto label_2fd910;
    }
    ctx->pc = 0x2FD908u;
    {
        const bool branch_taken_0x2fd908 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fd908) {
            ctx->pc = 0x2FD90Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FD908u;
            // 0x2fd90c: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FD8A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2fd8a0;
        }
    }
    ctx->pc = 0x2FD910u;
label_2fd910:
    // 0x2fd910: 0x5220003d  beql        $s1, $zero, . + 4 + (0x3D << 2)
label_2fd914:
    if (ctx->pc == 0x2FD914u) {
        ctx->pc = 0x2FD914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD910u;
        // 0x2fd914: 0x8fb20020  lw          $s2, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD918u;
        goto label_2fd918;
    }
    ctx->pc = 0x2FD910u;
    {
        const bool branch_taken_0x2fd910 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fd910) {
            ctx->pc = 0x2FD914u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FD910u;
            // 0x2fd914: 0x8fb20020  lw          $s2, 0x20($sp) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FDA08u;
            goto label_2fda08;
        }
    }
    ctx->pc = 0x2FD918u;
label_2fd918:
    // 0x2fd918: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2fd918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2fd91c:
    // 0x2fd91c: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2fd91cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2fd920:
    // 0x2fd920: 0x50400039  beql        $v0, $zero, . + 4 + (0x39 << 2)
label_2fd924:
    if (ctx->pc == 0x2FD924u) {
        ctx->pc = 0x2FD924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD920u;
        // 0x2fd924: 0x8fb20020  lw          $s2, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD928u;
        goto label_2fd928;
    }
    ctx->pc = 0x2FD920u;
    {
        const bool branch_taken_0x2fd920 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fd920) {
            ctx->pc = 0x2FD924u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FD920u;
            // 0x2fd924: 0x8fb20020  lw          $s2, 0x20($sp) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FDA08u;
            goto label_2fda08;
        }
    }
    ctx->pc = 0x2FD928u;
label_2fd928:
    // 0x2fd928: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x2fd928u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_2fd92c:
    // 0x2fd92c: 0x1053001e  beq         $v0, $s3, . + 4 + (0x1E << 2)
label_2fd930:
    if (ctx->pc == 0x2FD930u) {
        ctx->pc = 0x2FD930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD92Cu;
        // 0x2fd930: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD934u;
        goto label_2fd934;
    }
    ctx->pc = 0x2FD92Cu;
    {
        const bool branch_taken_0x2fd92c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x2FD930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD92Cu;
        // 0x2fd930: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fd92c) {
            ctx->pc = 0x2FD9A8u;
            goto label_2fd9a8;
        }
    }
    ctx->pc = 0x2FD934u;
label_2fd934:
    // 0x2fd934: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x2fd934u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2fd938:
    // 0x2fd938: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x2fd938u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_2fd93c:
    // 0x2fd93c: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x2fd93cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_2fd940:
    // 0x2fd940: 0x40f809  jalr        $v0
label_2fd944:
    if (ctx->pc == 0x2FD944u) {
        ctx->pc = 0x2FD944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD940u;
        // 0x2fd944: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD948u;
        goto label_2fd948;
    }
    ctx->pc = 0x2FD940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2FD948u);
        ctx->pc = 0x2FD944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD940u;
        // 0x2fd944: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FD940u, 0x2FD948u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FD948u;
label_2fd948:
    // 0x2fd948: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2fd948u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2fd94c:
    // 0x2fd94c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2fd94cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_2fd950:
    // 0x2fd950: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2fd950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2fd954:
    // 0x2fd954: 0x3463c03f  ori         $v1, $v1, 0xC03F
    ctx->pc = 0x2fd954u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)49215);
label_2fd958:
    // 0x2fd958: 0x3c0b0089  lui         $t3, 0x89
    ctx->pc = 0x2fd958u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)137 << 16));
label_2fd95c:
    // 0x2fd95c: 0x240c4000  addiu       $t4, $zero, 0x4000
    ctx->pc = 0x2fd95cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
label_2fd960:
    // 0x2fd960: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x2fd960u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_2fd964:
    // 0x2fd964: 0x256b1c20  addiu       $t3, $t3, 0x1C20
    ctx->pc = 0x2fd964u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 7200));
label_2fd968:
    // 0x2fd968: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x2fd968u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
label_2fd96c:
    // 0x2fd96c: 0x28b2021  addu        $a0, $s4, $t3
    ctx->pc = 0x2fd96cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 11)));
label_2fd970:
    // 0x2fd970: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x2fd970u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_2fd974:
    // 0x2fd974: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2fd974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2fd978:
    // 0x2fd978: 0x104c0003  beq         $v0, $t4, . + 4 + (0x3 << 2)
label_2fd97c:
    if (ctx->pc == 0x2FD97Cu) {
        ctx->pc = 0x2FD97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD978u;
        // 0x2fd97c: 0x24032000  addiu       $v1, $zero, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD980u;
        goto label_2fd980;
    }
    ctx->pc = 0x2FD978u;
    {
        const bool branch_taken_0x2fd978 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 12));
        ctx->pc = 0x2FD97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD978u;
        // 0x2fd97c: 0x24032000  addiu       $v1, $zero, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fd978) {
            ctx->pc = 0x2FD988u;
            goto label_2fd988;
        }
    }
    ctx->pc = 0x2FD980u;
label_2fd980:
    // 0x2fd980: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_2fd984:
    if (ctx->pc == 0x2FD984u) {
        ctx->pc = 0x2FD984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD980u;
        // 0x2fd984: 0x8ee43128  lw          $a0, 0x3128($s7) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12584)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD988u;
        goto label_2fd988;
    }
    ctx->pc = 0x2FD980u;
    {
        const bool branch_taken_0x2fd980 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2FD984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD980u;
        // 0x2fd984: 0x8ee43128  lw          $a0, 0x3128($s7) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12584)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fd980) {
            ctx->pc = 0x2FD990u;
            goto label_2fd990;
        }
    }
    ctx->pc = 0x2FD988u;
label_2fd988:
    // 0x2fd988: 0x10000012  b           . + 4 + (0x12 << 2)
label_2fd98c:
    if (ctx->pc == 0x2FD98Cu) {
        ctx->pc = 0x2FD98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD988u;
        // 0x2fd98c: 0x8ee43128  lw          $a0, 0x3128($s7) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12584)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD990u;
        goto label_2fd990;
    }
    ctx->pc = 0x2FD988u;
    {
        const bool branch_taken_0x2fd988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FD98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD988u;
        // 0x2fd98c: 0x8ee43128  lw          $a0, 0x3128($s7) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12584)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fd988) {
            ctx->pc = 0x2FD9D4u;
            goto label_2fd9d4;
        }
    }
    ctx->pc = 0x2FD990u;
label_2fd990:
    // 0x2fd990: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2fd990u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2fd994:
    // 0x2fd994: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2fd994u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2fd998:
    // 0x2fd998: 0xc0bbf5c  jal         func_2EFD70
label_2fd99c:
    if (ctx->pc == 0x2FD99Cu) {
        ctx->pc = 0x2FD99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD998u;
        // 0x2fd99c: 0x2c0402d  daddu       $t0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD9A0u;
        goto label_2fd9a0;
    }
    ctx->pc = 0x2FD998u;
    SET_GPR_U32(ctx, 31, 0x2FD9A0u);
    ctx->pc = 0x2FD99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD998u;
    // 0x2fd99c: 0x2c0402d  daddu       $t0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EFD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EFD70u, 0x2FD998u, 0x2FD9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD9A0u;
label_2fd9a0:
    // 0x2fd9a0: 0x10000018  b           . + 4 + (0x18 << 2)
label_2fd9a4:
    if (ctx->pc == 0x2FD9A4u) {
        ctx->pc = 0x2FD9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD9A0u;
        // 0x2fd9a4: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD9A8u;
        goto label_2fd9a8;
    }
    ctx->pc = 0x2FD9A0u;
    {
        const bool branch_taken_0x2fd9a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FD9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD9A0u;
        // 0x2fd9a4: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fd9a0) {
            ctx->pc = 0x2FDA04u;
            goto label_2fda04;
        }
    }
    ctx->pc = 0x2FD9A8u;
label_2fd9a8:
    // 0x2fd9a8: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x2fd9a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_2fd9ac:
    // 0x2fd9ac: 0x24054000  addiu       $a1, $zero, 0x4000
    ctx->pc = 0x2fd9acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
label_2fd9b0:
    // 0x2fd9b0: 0x24841c20  addiu       $a0, $a0, 0x1C20
    ctx->pc = 0x2fd9b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7200));
label_2fd9b4:
    // 0x2fd9b4: 0x2841021  addu        $v0, $s4, $a0
    ctx->pc = 0x2fd9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
label_2fd9b8:
    // 0x2fd9b8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2fd9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2fd9bc:
    // 0x2fd9bc: 0x10450003  beq         $v0, $a1, . + 4 + (0x3 << 2)
label_2fd9c0:
    if (ctx->pc == 0x2FD9C0u) {
        ctx->pc = 0x2FD9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD9BCu;
        // 0x2fd9c0: 0x24072000  addiu       $a3, $zero, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD9C4u;
        goto label_2fd9c4;
    }
    ctx->pc = 0x2FD9BCu;
    {
        const bool branch_taken_0x2fd9bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x2FD9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD9BCu;
        // 0x2fd9c0: 0x24072000  addiu       $a3, $zero, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fd9bc) {
            ctx->pc = 0x2FD9CCu;
            goto label_2fd9cc;
        }
    }
    ctx->pc = 0x2FD9C4u;
label_2fd9c4:
    // 0x2fd9c4: 0x14470009  bne         $v0, $a3, . + 4 + (0x9 << 2)
label_2fd9c8:
    if (ctx->pc == 0x2FD9C8u) {
        ctx->pc = 0x2FD9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD9C4u;
        // 0x2fd9c8: 0x8ee43128  lw          $a0, 0x3128($s7) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12584)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD9CCu;
        goto label_2fd9cc;
    }
    ctx->pc = 0x2FD9C4u;
    {
        const bool branch_taken_0x2fd9c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        ctx->pc = 0x2FD9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD9C4u;
        // 0x2fd9c8: 0x8ee43128  lw          $a0, 0x3128($s7) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12584)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fd9c4) {
            ctx->pc = 0x2FD9ECu;
            goto label_2fd9ec;
        }
    }
    ctx->pc = 0x2FD9CCu;
label_2fd9cc:
    // 0x2fd9cc: 0x8ee43128  lw          $a0, 0x3128($s7)
    ctx->pc = 0x2fd9ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12584)));
label_2fd9d0:
    // 0x2fd9d0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2fd9d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2fd9d4:
    // 0x2fd9d4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2fd9d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2fd9d8:
    // 0x2fd9d8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2fd9d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2fd9dc:
    // 0x2fd9dc: 0xc0bbf28  jal         func_2EFCA0
label_2fd9e0:
    if (ctx->pc == 0x2FD9E0u) {
        ctx->pc = 0x2FD9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD9DCu;
        // 0x2fd9e0: 0x2c0402d  daddu       $t0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD9E4u;
        goto label_2fd9e4;
    }
    ctx->pc = 0x2FD9DCu;
    SET_GPR_U32(ctx, 31, 0x2FD9E4u);
    ctx->pc = 0x2FD9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD9DCu;
    // 0x2fd9e0: 0x2c0402d  daddu       $t0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EFCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EFCA0u, 0x2FD9DCu, 0x2FD9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD9E4u;
label_2fd9e4:
    // 0x2fd9e4: 0x10000007  b           . + 4 + (0x7 << 2)
label_2fd9e8:
    if (ctx->pc == 0x2FD9E8u) {
        ctx->pc = 0x2FD9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD9E4u;
        // 0x2fd9e8: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD9ECu;
        goto label_2fd9ec;
    }
    ctx->pc = 0x2FD9E4u;
    {
        const bool branch_taken_0x2fd9e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FD9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD9E4u;
        // 0x2fd9e8: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fd9e4) {
            ctx->pc = 0x2FDA04u;
            goto label_2fda04;
        }
    }
    ctx->pc = 0x2FD9ECu;
label_2fd9ec:
    // 0x2fd9ec: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2fd9ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2fd9f0:
    // 0x2fd9f0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2fd9f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2fd9f4:
    // 0x2fd9f4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2fd9f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2fd9f8:
    // 0x2fd9f8: 0xc0bbf5c  jal         func_2EFD70
label_2fd9fc:
    if (ctx->pc == 0x2FD9FCu) {
        ctx->pc = 0x2FD9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD9F8u;
        // 0x2fd9fc: 0x2c0402d  daddu       $t0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FDA00u;
        goto label_2fda00;
    }
    ctx->pc = 0x2FD9F8u;
    SET_GPR_U32(ctx, 31, 0x2FDA00u);
    ctx->pc = 0x2FD9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD9F8u;
    // 0x2fd9fc: 0x2c0402d  daddu       $t0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EFD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EFD70u, 0x2FD9F8u, 0x2FDA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDA00u;
label_2fda00:
    // 0x2fda00: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x2fda00u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2fda04:
    // 0x2fda04: 0x8fb20020  lw          $s2, 0x20($sp)
    ctx->pc = 0x2fda04u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2fda08:
    // 0x2fda08: 0x2a420006  slti        $v0, $s2, 0x6
    ctx->pc = 0x2fda08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)6) ? 1 : 0);
label_2fda0c:
    // 0x2fda0c: 0x1440ff70  bnez        $v0, . + 4 + (-0x90 << 2)
label_2fda10:
    if (ctx->pc == 0x2FDA10u) {
        ctx->pc = 0x2FDA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FDA0Cu;
        // 0x2fda10: 0x3c040089  lui         $a0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FDA14u;
        goto label_2fda14;
    }
    ctx->pc = 0x2FDA0Cu;
    {
        const bool branch_taken_0x2fda0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2FDA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FDA0Cu;
        // 0x2fda10: 0x3c040089  lui         $a0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fda0c) {
            ctx->pc = 0x2FD7D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2fd7d0;
        }
    }
    ctx->pc = 0x2FDA14u;
label_2fda14:
    // 0x2fda14: 0x3c0102d  daddu       $v0, $fp, $zero
    ctx->pc = 0x2fda14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_2fda18:
    // 0x2fda18: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x2fda18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_2fda1c:
    // 0x2fda1c: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x2fda1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_2fda20:
    // 0x2fda20: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x2fda20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_2fda24:
    // 0x2fda24: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x2fda24u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_2fda28:
    // 0x2fda28: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x2fda28u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2fda2c:
    // 0x2fda2c: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x2fda2cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2fda30:
    // 0x2fda30: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2fda30u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2fda34:
    // 0x2fda34: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x2fda34u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2fda38:
    // 0x2fda38: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x2fda38u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2fda3c:
    // 0x2fda3c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2fda3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2fda40:
    // 0x2fda40: 0x3e00008  jr          $ra
label_2fda44:
    if (ctx->pc == 0x2FDA44u) {
        ctx->pc = 0x2FDA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FDA40u;
        // 0x2fda44: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FDA48u;
        goto label_fallthrough_0x2fda40;
    }
    ctx->pc = 0x2FDA40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FDA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FDA40u;
        // 0x2fda44: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FDA40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2fda40:
    ctx->pc = 0x2FDA48u;
}
